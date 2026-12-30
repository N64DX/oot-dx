#include "sram.h"

#include "libc64/qrand.h"
#include "array_count.h"
#include "file_select_state.h"
#include "controller.h"
#include "memory_utils.h"
#include "printf.h"
#include "terminal.h"
#include "translation.h"
#include "versions.h"
#include "audio.h"
#include "game.h"
#include "interface.h"
#include "message.h"
#include "ocarina.h"
#include "save.h"
#include "scene.h"
#include "ss_sram.h"
#include "regs.h"
#include "z_lib.h"
#include "play_state.h"
#include "padmgr.h"

#define SLOT_SIZE (sizeof(SaveContext))
#define SLOT_EXTENDED_SIZE (sizeof(SaveContextExtended))
#define CHECKSUM_SIZE (sizeof(Save) / 2)

#define DEATHS offsetof(SaveContext, save.info.playerData.deaths)
#define NAME offsetof(SaveContext, save.info.playerData.playerName)
#define N64DD offsetof(SaveContext, save.info.playerData.n64ddFlag)
#define HEALTH_CAP offsetof(SaveContext, save.info.playerData.healthCapacity)
#define QUEST offsetof(SaveContext, save.info.inventory.questItems)
#define DEFENSE offsetof(SaveContext, save.info.playerData.isDoubleDefenseAcquired)
#define HEALTH offsetof(SaveContext, save.info.playerData.health)

#define SLOT_OFFSET(index) (SRAM_HEADER_SIZE + (index * SLOT_SIZE))
#define SLOT_EXTENDED_OFFSET(index) (SRAM_HEADER_SIZE + (6 * SLOT_SIZE) + (index * SLOT_EXTENDED_SIZE))

#define SRAM_READ(addr, dramAddr, size) SsSram_ReadWrite(addr, dramAddr, size, OS_READ)
#define SRAM_WRITE(addr, dramAddr, size) SsSram_ReadWrite(addr, dramAddr, size, OS_WRITE)

u16 gSramSlotOffsets[] = {
    SLOT_OFFSET(0),
    SLOT_OFFSET(1),
    SLOT_OFFSET(2),
    // the latter three saves are backup saves for the former saves
    SLOT_OFFSET(3),
    SLOT_OFFSET(4),
    SLOT_OFFSET(5),
};

static u8 sSramDefaultHeader[] = {
    SOUND_SETTING_STEREO,    // SRAM_HEADER_SOUND
    Z_TARGET_SETTING_HOLD,   // SRAM_HEADER_Z_TARGET
#if OOT_NTSC && !OOT_NTSC_N64
    LANGUAGE_JPN, // SRAM_HEADER_LANGUAGE
#else
    LANGUAGE_ENG, // SRAM_HEADER_LANGUAGE
#endif

    // SRAM_HEADER_MAGIC
    0x98,
    0x09,
    0x10,
    0x21,
    'Z',
    'E',
    'L',
    'D',
    'A',
};

static SavePlayerData sNewSavePlayerData = {
    { '\0', '\0', '\0', '\0', '\0', '\0' }, // newf
    0,                                      // deaths
    {
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
    },                  // playerName
    0,                  // n64ddFlag
    0x30,               // healthCapacity
    0x30,               // defense
    0,                  // magicLevel
    MAGIC_NORMAL_METER, // magic
    0,                  // rupees
    0,                  // swordHealth
    0,                  // naviTimer
    false,              // isMagicAcquired
    0,                  // unk_1F
    false,              // isDoubleMagicAcquired
    false,              // isDoubleDefenseAcquired
    0,                  // bgsFlag
    0,                  // ocarinaGameRoundNum
    {
        { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE }, // buttonItems
        { SLOT_NONE, SLOT_NONE, SLOT_NONE },            // cButtonSlots
        0,                                              // equipment
    },                                                  // childEquips
    {
        { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE }, // buttonItems
        { SLOT_NONE, SLOT_NONE, SLOT_NONE },            // cButtonSlots
        0,                                              // equipment
    },                                                  // adultEquips
    0,                                                  // unk_38
    0,                                                  // dpadDualSet
    {
        { SLOT_LENS_OF_TRUTH, SLOT_BOOTS_HOVER, SLOT_OCARINA, SLOT_BOOTS_IRON }, // dpadItems (set 1 adult)
        { SLOT_LENS_OF_TRUTH, SLOT_TRADE_CHILD, SLOT_OCARINA, SLOT_DEKU_NUT   }, // dpadItems (set 1 child)
        { SLOT_SWORDS,        SLOT_BOOTS,       SLOT_SHIELDS, SLOT_TUNICS     }, // dpadItems (set 2 adult)
        { SLOT_SWORDS,        SLOT_BOOTS,       SLOT_SHIELDS, SLOT_TUNICS     }, // dpadItems (set 2 child)
    },
    SCENE_LINKS_HOUSE,                                  // savedSceneId
};

static ItemEquips sNewSaveEquips = {
    { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE }, // buttonItems
    { SLOT_NONE, SLOT_NONE, SLOT_NONE },            // cButtonSlots
    0x1100,                                         // equipment
};

static Inventory sNewSaveInventory = {
    // items
    {
        ITEM_NONE, // SLOT_DEKU_STICK
        ITEM_NONE, // SLOT_DEKU_NUT
        ITEM_NONE, // SLOT_BOMB
        ITEM_NONE, // SLOT_BOW
        ITEM_NONE, // SLOT_ARROW_FIRE
        ITEM_NONE, // SLOT_DINS_FIRE
        ITEM_NONE, // SLOT_SLINGSHOT
        ITEM_NONE, // SLOT_OCARINA
        ITEM_NONE, // SLOT_BOMBCHU
        ITEM_NONE, // SLOT_HOOKSHOT
        ITEM_NONE, // SLOT_ARROW_ICE
        ITEM_NONE, // SLOT_FARORES_WIND
        ITEM_NONE, // SLOT_BOOMERANG
        ITEM_NONE, // SLOT_LENS_OF_TRUTH
        ITEM_NONE, // SLOT_MAGIC_BEAN
        ITEM_NONE, // SLOT_HAMMER
        ITEM_NONE, // SLOT_ARROW_LIGHT
        ITEM_NONE, // SLOT_NAYRUS_LOVE
        ITEM_NONE, // SLOT_BOTTLE_1
        ITEM_NONE, // SLOT_BOTTLE_2
        ITEM_NONE, // SLOT_BOTTLE_3
        ITEM_NONE, // SLOT_BOTTLE_4
        ITEM_NONE, // SLOT_TRADE_ADULT
        ITEM_NONE, // SLOT_TRADE_CHILD
    },
    // ammo
    {
        0, // SLOT_DEKU_STICK
        0, // SLOT_DEKU_NUT
        0, // SLOT_BOMB
        0, // SLOT_BOW
        0, // SLOT_ARROW_FIRE
        0, // SLOT_DINS_FIRE
        0, // SLOT_SLINGSHOT
        0, // SLOT_OCARINA
        0, // SLOT_BOMBCHU
        0, // SLOT_HOOKSHOT
        0, // SLOT_ARROW_ICE
        0, // SLOT_FARORES_WIND
        0, // SLOT_BOOMERANG
        0, // SLOT_LENS_OF_TRUTH
        0, // SLOT_MAGIC_BEAN
        0, // SLOT_HAMMER
    },
    // equipment
    (((1 << EQUIP_INV_TUNIC_KOKIRI) << (EQUIP_TYPE_TUNIC * 4)) |
     ((1 << EQUIP_INV_BOOTS_KOKIRI) << (EQUIP_TYPE_BOOTS * 4))),
    0,                                                              // upgrades
    0,                                                              // questItems
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, // dungeonItems
    {
        0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
        0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    }, // dungeonKeys
    0, // defenseHearts
    0, // gsTokens
};

static Checksum sNewSaveChecksum = { 0 };

/**
 *  Initialize new save.
 *  This save has an empty inventory with 3 hearts and single magic.
 */
void Sram_InitNewSave(void) {
    bzero(&gSaveContextExtended, sizeof(gSaveContextExtended));
    bzero(&gSaveContext.save.info, sizeof(SaveInfo));
    gSaveContext.save.totalDays = 0;
    gSaveContext.save.bgsDayCount = 0;
    gSaveContext.gameProgress = GAME_PROGRESS_NOT_STARTED;
    gSaveContext.save.info.energy = 0;

    gSaveContext.save.info.playerData = sNewSavePlayerData;
    gSaveContext.save.info.equips = sNewSaveEquips;
    gSaveContext.save.info.inventory = sNewSaveInventory;
    gSaveContext.save.info.checksum = sNewSaveChecksum;

    gSaveContext.save.info.horseData.sceneId = SCENE_HYRULE_FIELD;
    gSaveContext.save.info.horseData.pos.x = -1840;
    gSaveContext.save.info.horseData.pos.y = 72;
    gSaveContext.save.info.horseData.pos.z = 5497;
    gSaveContext.save.info.horseData.angle = -0x6AD9;
    gSaveContext.save.info.playerData.magicLevel = 0;
    gSaveContext.save.info.infTable[INFTABLE_INDEX_1DX] = 1;
    gSaveContext.save.info.sceneFlags[SCENE_WATER_TEMPLE].swch = 0x40000000;
}

static SavePlayerData sDebugSavePlayerData = {
    { 'Z', 'E', 'L', 'D', 'A', 'Z' }, // newf
    0,                                // deaths
#if OOT_VERSION < PAL_1_0 && !OOT_NTSC_N64
    {
        0x81, // リ
        0x87, // ン
        0x61, // ク
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
    }, // playerName
#else
    {
        FILENAME_UPPERCASE('L'),
        FILENAME_UPPERCASE('I'),
        FILENAME_UPPERCASE('N'),
        FILENAME_UPPERCASE('K'),
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
        FILENAME_SPACE,
    }, // playerName
#endif
    0,                  // n64ddFlag
    0xE0,               // healthCapacity
    0xE0,               // health
    0,                  // magicLevel
    MAGIC_NORMAL_METER, // magic
    150,                // rupees
    8,                  // swordHealth
    0,                  // naviTimer
    true,               // isMagicAcquired
    0,                  // unk_1F
    false,              // isDoubleMagicAcquired
    false,              // isDoubleDefenseAcquired
    0,                  // bgsFlag
    0,                  // ocarinaGameRoundNum
    {
        { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE }, // buttonItems
        { SLOT_NONE, SLOT_NONE, SLOT_NONE },            // cButtonSlots
        0,                                              // equipment
    },                                                  // childEquips
    {
        { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE }, // buttonItems
        { SLOT_NONE, SLOT_NONE, SLOT_NONE },            // cButtonSlots
        0,                                              // equipment
    },                                                  // adultEquips
    0,                                                  // unk_38
    0,                                                  // dpadDualSet
    {
        { SLOT_LENS_OF_TRUTH, SLOT_BOOTS_HOVER, SLOT_OCARINA, SLOT_BOOTS_IRON }, // dpadItems (set 1 adult)
        { SLOT_LENS_OF_TRUTH, SLOT_TRADE_CHILD, SLOT_OCARINA, SLOT_DEKU_NUT   }, // dpadItems (set 1 child)
        { SLOT_SWORDS,        SLOT_BOOTS,       SLOT_SHIELDS, SLOT_TUNICS     }, // dpadItems (set 2 adult)
        { SLOT_SWORDS,        SLOT_BOOTS,       SLOT_SHIELDS, SLOT_TUNICS     }, // dpadItems (set 2 child)
    },
    SCENE_HYRULE_FIELD,                                 // savedSceneId
};

static ItemEquips sDebugSaveEquips = {
    { ITEM_SWORD_MASTER, ITEM_BOW, ITEM_BOMB, ITEM_OCARINA_FAIRY }, // buttonItems
    { SLOT_BOW, SLOT_BOMB, SLOT_OCARINA },                          // cButtonSlots
    // equipment
    (EQUIP_VALUE_SWORD_MASTER << (EQUIP_TYPE_SWORD * 4)) | (EQUIP_VALUE_SHIELD_HYLIAN << (EQUIP_TYPE_SHIELD * 4)) |
        (EQUIP_VALUE_TUNIC_KOKIRI << (EQUIP_TYPE_TUNIC * 4)) | (EQUIP_VALUE_BOOTS_KOKIRI << (EQUIP_TYPE_BOOTS * 4)),
};

static Inventory sDebugSaveInventory = {
    // items
    {
        ITEM_DEKU_STICK,          // SLOT_DEKU_STICK
        ITEM_DEKU_NUT,            // SLOT_DEKU_NUT
        ITEM_BOMB,                // SLOT_BOMB
        ITEM_BOW,                 // SLOT_BOW
        ITEM_ARROW_FIRE,          // SLOT_ARROW_FIRE
        ITEM_DINS_FIRE,           // SLOT_DINS_FIRE
        ITEM_SLINGSHOT,           // SLOT_SLINGSHOT
        ITEM_OCARINA_FAIRY,       // SLOT_OCARINA
        ITEM_BOMBCHU,             // SLOT_BOMBCHU
        ITEM_HOOKSHOT,            // SLOT_HOOKSHOT
        ITEM_ARROW_ICE,           // SLOT_ARROW_ICE
        ITEM_FARORES_WIND,        // SLOT_FARORES_WIND
        ITEM_BOOMERANG,           // SLOT_BOOMERANG
        ITEM_LENS_OF_TRUTH,       // SLOT_LENS_OF_TRUTH
        ITEM_MAGIC_BEAN,          // SLOT_MAGIC_BEAN
        ITEM_HAMMER,              // SLOT_HAMMER
        ITEM_ARROW_LIGHT,         // SLOT_ARROW_LIGHT
        ITEM_NAYRUS_LOVE,         // SLOT_NAYRUS_LOVE
        ITEM_BOTTLE_EMPTY,        // SLOT_BOTTLE_1
        ITEM_BOTTLE_POTION_RED,   // SLOT_BOTTLE_2
        ITEM_BOTTLE_POTION_GREEN, // SLOT_BOTTLE_3
        ITEM_BOTTLE_POTION_BLUE,  // SLOT_BOTTLE_4
        ITEM_POCKET_EGG,          // SLOT_TRADE_ADULT
        ITEM_WEIRD_EGG,           // SLOT_TRADE_CHILD
    },
    // ammo
    {
        10, // SLOT_DEKU_STICK
        20, // SLOT_DEKU_NUT
        20, // SLOT_BOMB
        30, // SLOT_BOW
        1,  // SLOT_ARROW_FIRE
        1,  // SLOT_DINS_FIRE
        30, // SLOT_SLINGSHOT
        1,  // SLOT_OCARINA
        50, // SLOT_BOMBCHU
        1,  // SLOT_HOOKSHOT
        1,  // SLOT_ARROW_ICE
        1,  // SLOT_FARORES_WIND
        1,  // SLOT_BOOMERANG
        1,  // SLOT_LENS_OF_TRUTH
        1,  // SLOT_MAGIC_BEAN
        1   // SLOT_HAMMER
    },
    // equipment
    ((((1 << EQUIP_INV_SWORD_KOKIRI) << (EQUIP_TYPE_SWORD * 4)) |
      ((1 << EQUIP_INV_SWORD_MASTER) << (EQUIP_TYPE_SWORD * 4)) |
      ((1 << EQUIP_INV_SWORD_BIGGORON) << (EQUIP_TYPE_SWORD * 4))) |
     (((1 << EQUIP_INV_SHIELD_DEKU) << (EQUIP_TYPE_SHIELD * 4)) |
      ((1 << EQUIP_INV_SHIELD_HYLIAN) << (EQUIP_TYPE_SHIELD * 4)) |
      ((1 << EQUIP_INV_SHIELD_MIRROR) << (EQUIP_TYPE_SHIELD * 4))) |
     (((1 << EQUIP_INV_TUNIC_KOKIRI) << (EQUIP_TYPE_TUNIC * 4)) |
      ((1 << EQUIP_INV_TUNIC_GORON) << (EQUIP_TYPE_TUNIC * 4)) |
      ((1 << EQUIP_INV_TUNIC_ZORA) << (EQUIP_TYPE_TUNIC * 4))) |
     (((1 << EQUIP_INV_BOOTS_KOKIRI) << (EQUIP_TYPE_BOOTS * 4)) |
      ((1 << EQUIP_INV_BOOTS_IRON) << (EQUIP_TYPE_BOOTS * 4)) |
      ((1 << EQUIP_INV_BOOTS_HOVER) << (EQUIP_TYPE_BOOTS * 4)))),
    0x125249,                                                       // upgrades
    0x1E3FFFF,                                                      // questItems
    { 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, // dungeonItems
    { 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8 },    // dungeonKeys
    0,                                                              // defenseHearts
    0,                                                              // gsTokens
};

static Checksum sDebugSaveChecksum = { 0 };

void Sram_SetRushQuestFlags(void) {
    if (!IS_RUSH_QUEST)
        return;

    SET_EVENTCHKINF(EVENTCHKINF_OPENED_DOOR_OF_TIME);
    SET_EVENTCHKINF(EVENTCHKINF_REVEALED_MASTER_SWORD);
    SET_EVENTCHKINF(EVENTCHKINF_37);
    SET_EVENTCHKINF(EVENTCHKINF_55);
    SET_EVENTCHKINF(EVENTCHKINF_C4);
    SET_EVENTCHKINF(EVENTCHKINF_C5);
    SET_EVENTCHKINF(EVENTCHKINF_AC);

    SET_EVENTCHKINF(EVENTCHKINF_A7);
    SET_EVENTCHKINF(EVENTCHKINF_A8);
    SET_EVENTCHKINF(EVENTCHKINF_B0);
    SET_EVENTCHKINF(EVENTCHKINF_B5);
    SET_EVENTCHKINF(EVENTCHKINF_95);
    SET_INFTABLE(INFTABLE_11A);
    gSaveContext.save.info.sceneFlags[SCENE_WATER_TEMPLE].swch |= 0x10000;

    SET_EVENTCHKINF(EVENTCHKINF_BEGAN_GOHMA_BATTLE);
    SET_EVENTCHKINF(EVENTCHKINF_BEGAN_KING_DODONGO_BATTLE);
    SET_EVENTCHKINF(EVENTCHKINF_BEGAN_BARINADE_BATTLE);
    SET_EVENTCHKINF(EVENTCHKINF_BEGAN_PHANTOM_GANON_BATTLE);
    SET_EVENTCHKINF(EVENTCHKINF_BEGAN_VOLVAGIA_BATTLE);
    SET_EVENTCHKINF(EVENTCHKINF_BEGAN_MORPHA_BATTLE);
    SET_EVENTCHKINF(EVENTCHKINF_BEGAN_BONGO_BONGO_BATTLE);
    SET_EVENTCHKINF(EVENTCHKINF_3B);
    SET_EVENTCHKINF(EVENTCHKINF_C0);
    SET_EVENTCHKINF(EVENTCHKINF_BEGAN_TWINROVA_BATTLE);
    SET_EVENTCHKINF(EVENTCHKINF_BEGAN_GANONDORF_BATTLE);
    SET_EVENTCHKINF(EVENTCHKINF_BEGAN_HYPER_GOHMA_BATTLE);
    SET_EVENTCHKINF(EVENTCHKINF_C7);
}

void Sram_SetRoyalVaultCode(void) {
    s8 i, prev = -1, rand;

    Rand_Seed((u32)osGetTime());
    for (i=0; i<6; i++) {
        do {
            rand = Rand_S16Offset(0, 4);
        } while (rand == prev);

        R_ROYAL_VAULT_CODE(i) = rand;
        prev = rand;
    }
}

/**
 *  Initialize debug save. This is also used on the Title Screen
 *  This save has a mostly full inventory with 10 hearts and single magic.
 *
 *  Some noteable flags that are set:
 *  Showed Mido sword/shield, met Deku Tree, Deku Tree mouth opened,
 *  used blue warp in Gohmas room, Zelda fled castle, light arrow cutscene watched,
 *  and set water level in Water Temple to lowest level.
 */
void Sram_InitDebugSave(void) {
    bzero(&gSaveContextExtended, sizeof(gSaveContextExtended));
    bzero(&gSaveContext.save.info, sizeof(SaveInfo));
    gSaveContext.save.totalDays = 0;
    gSaveContext.save.bgsDayCount = 0;

    gSaveContext.save.info.playerData = sDebugSavePlayerData;
    gSaveContext.save.info.equips = sDebugSaveEquips;
    gSaveContext.save.info.inventory = sDebugSaveInventory;
    gSaveContext.save.info.checksum = sDebugSaveChecksum;

    if (IS_CHILD_QUEST) {
        gSaveContext.save.info.inventory.equipment |= OWNED_EQUIP_FLAG(EQUIP_TYPE_SWORD, 3);
        gSaveContext.save.info.inventory.equipment |= OWNED_EQUIP_FLAG(EQUIP_TYPE_SHIELD, 3);
        gSaveContext.save.info.inventory.equipment |= OWNED_EQUIP_FLAG(EQUIP_TYPE_TUNIC, 3);
        gSaveContext.save.info.inventory.items[SLOT_FEATHER]      = ITEM_GOLDEN_FEATHER;
        gSaveContext.save.info.inventory.items[SLOT_SWORD_FAIRYS] = ITEM_SWORD_FAIRYS;
        gSaveContext.save.info.inventory.items[SLOT_QUEST]        = ITEM_PICTOBOX;
    }

    gSaveContext.save.info.horseData.sceneId = SCENE_HYRULE_FIELD;
    gSaveContext.save.info.horseData.pos.x = -1840;
    gSaveContext.save.info.horseData.pos.y = 72;
    gSaveContext.save.info.horseData.pos.z = 5497;
    gSaveContext.save.info.horseData.angle = -0x6AD9;
    gSaveContext.save.info.infTable[INFTABLE_INDEX_0] |= INFTABLE_MASK(INFTABLE_SARIA_GREETED_LINK) |
                                                         INFTABLE_MASK(INFTABLE_SARIA_WAS_TOLD_ABOUT_MIDO) |
                                                         INFTABLE_MASK(INFTABLE_0C) | INFTABLE_MASK(INFTABLE_0E);

    gSaveContext.save.info.eventChkInf[EVENTCHKINF_INDEX_0] |=
        EVENTCHKINF_MASK(EVENTCHKINF_00_UNUSED) | EVENTCHKINF_MASK(EVENTCHKINF_01_UNUSED) |
        EVENTCHKINF_MASK(EVENTCHKINF_MIDO_DENIED_DEKU_TREE_ACCESS) |
        EVENTCHKINF_MASK(EVENTCHKINF_SARIA_WAS_TOLD_ABOUT_MIDO) | EVENTCHKINF_MASK(EVENTCHKINF_04) |
        EVENTCHKINF_MASK(EVENTCHKINF_05) | EVENTCHKINF_MASK(EVENTCHKINF_09) | EVENTCHKINF_MASK(EVENTCHKINF_0C);

    SET_EVENTCHKINF(EVENTCHKINF_80);
    SET_EVENTCHKINF(EVENTCHKINF_C4);

    if (LINK_AGE_IN_YEARS == YEARS_CHILD) {
        gSaveContext.save.info.equips.buttonItems[0] = IS_CHILD_QUEST ? ITEM_SWORD_MASTER : ITEM_SWORD_KOKIRI;
        Inventory_ChangeEquipment(EQUIP_TYPE_SWORD, IS_CHILD_QUEST ? EQUIP_VALUE_SWORD_MASTER: EQUIP_VALUE_SWORD_KOKIRI);
        if (gSaveContext.fileNum == 0xFF) {
            if (!IS_CHILD_QUEST) {
                gSaveContext.save.info.equips.buttonItems[1] = ITEM_SLINGSHOT;
                gSaveContext.save.info.equips.cButtonSlots[0] = SLOT_SLINGSHOT;
            }
            Inventory_ChangeEquipment(EQUIP_TYPE_SHIELD, IS_CHILD_QUEST ? EQUIP_VALUE_SHIELD_HEROS : EQUIP_VALUE_SHIELD_DEKU);
        }
    }

    gSaveContext.save.info.shields[EQUIP_INV_SHIELD_DEKU].upgrade = gSaveContext.save.info.shields[EQUIP_INV_SHIELD_HYLIAN].upgrade = gSaveContext.save.info.shields[EQUIP_INV_SHIELD_MIRROR].upgrade = gSaveContext.save.info.shields[EQUIP_INV_SHIELD_HEROS].upgrade = 3;
    gSaveContext.save.info.shields[EQUIP_INV_SHIELD_DEKU].durability   = Player_GetMaxShieldDurability(PLAYER_SHIELD_DEKU);
    gSaveContext.save.info.shields[EQUIP_INV_SHIELD_HYLIAN].durability = Player_GetMaxShieldDurability(PLAYER_SHIELD_HYLIAN);
    gSaveContext.save.info.shields[EQUIP_INV_SHIELD_MIRROR].durability = Player_GetMaxShieldDurability(PLAYER_SHIELD_MIRROR);
    gSaveContext.save.info.shields[EQUIP_INV_SHIELD_HEROS].durability  = Player_GetMaxShieldDurability(PLAYER_SHIELD_HEROS);

    Sram_SetRushQuestFlags();
    Sram_SetRoyalVaultCode();
    gSaveContext.save.entranceIndex = ENTR_HYRULE_FIELD_0;
    gSaveContext.save.info.playerData.magicLevel = 0;
    gSaveContext.save.info.sceneFlags[SCENE_WATER_TEMPLE].swch = 0x40000000;
    gSaveContext.gameProgress = GAME_PROGRESS_CHEATED;
    gSaveContext.save.info.energy = 50;
}

static s16 sDungeonEntrances[] = {
    ENTR_DEKU_TREE_0,                      // SCENE_DEKU_TREE
    ENTR_DODONGOS_CAVERN_0,                // SCENE_DODONGOS_CAVERN
    ENTR_JABU_JABU_0,                      // SCENE_JABU_JABU
    ENTR_FOREST_TEMPLE_0,                  // SCENE_FOREST_TEMPLE
    ENTR_FIRE_TEMPLE_0,                    // SCENE_FIRE_TEMPLE
    ENTR_WATER_TEMPLE_0,                   // SCENE_WATER_TEMPLE
    ENTR_SPIRIT_TEMPLE_0,                  // SCENE_SPIRIT_TEMPLE
    ENTR_SHADOW_TEMPLE_0,                  // SCENE_SHADOW_TEMPLE
    ENTR_BOTTOM_OF_THE_WELL_0,             // SCENE_BOTTOM_OF_THE_WELL
    ENTR_ICE_CAVERN_0,                     // SCENE_ICE_CAVERN
    ENTR_GANONS_TOWER_0,                   // SCENE_GANONS_TOWER
    ENTR_GERUDO_TRAINING_GROUND_0,         // SCENE_GERUDO_TRAINING_GROUND
    ENTR_THIEVES_HIDEOUT_0,                // SCENE_THIEVES_HIDEOUT
    ENTR_INSIDE_GANONS_CASTLE_0,           // SCENE_INSIDE_GANONS_CASTLE
    ENTR_GANONS_TOWER_COLLAPSE_INTERIOR_0, // SCENE_GANONS_TOWER_COLLAPSE_INTERIOR
    ENTR_INSIDE_GANONS_CASTLE_COLLAPSE_0,  // SCENE_INSIDE_GANONS_CASTLE_COLLAPSE
};

/**
 *  Copy save currently on the buffer to Save Context and complete various tasks to open the save.
 *  This includes:
 *  - Set proper entrance depending on where the game was saved
 *  - If health is less than 3 hearts, give 3 hearts
 *  - If either scarecrow song is set, copy them from save context to the proper location
 *  - Handle a case where the player saved and quit after zelda cutscene but didnt get the song
 *  - Give and equip master sword if player is adult and doesn't have master sword
 *  - Revert any trade items that spoil
 */
void Sram_OpenSave(SramContext* sramCtx) {
    u16 i;
    u16 j;
    u8* ptr;
    u16 lastEntranceIndex;
    u8 fileNum = gSaveContext.fileNum;

    PRINTF(T("個人Ｆｉｌｅ作成\n", "Create personal file\n"));
    i = gSramSlotOffsets[gSaveContext.fileNum];
    PRINTF(T("ぽいんと＝%x(%d)\n", "Point=%x(%d)\n"), i, gSaveContext.fileNum);

    MemCopy(&gSaveContext,         sramCtx->readBuff + i,                                  sizeof(Save));
    MemCopy(&gSaveContext.respawn, sramCtx->readBuff + i + offsetof(SaveContext, respawn), sizeof(gSaveContext.respawn));
    MemCopy(&gSaveContextExtended, sramCtx->readBuff + SLOT_EXTENDED_OFFSET(fileNum),      sizeof(gSaveContextExtended));

    PRINTF_COLOR_YELLOW();
    PRINTF("SCENE_DATA_ID = %d   SceneNo = %d\n", gSaveContext.save.info.playerData.savedSceneId,
           ((void)0, gSaveContext.save.entranceIndex));

    R_BEATEN_RUSH_MODE = 0;
    R_ENABLE_MIRROR    = MIRROR_MODE ? 1 : 0;
    R_QUEST_MODE       = QUEST_MODE;

    lastEntranceIndex = gSaveContext.save.entranceIndex;
    switch (gSaveContext.save.info.playerData.savedSceneId) {
        case SCENE_DEKU_TREE:
        case SCENE_DODONGOS_CAVERN:
        case SCENE_JABU_JABU:
        case SCENE_FOREST_TEMPLE:
        case SCENE_FIRE_TEMPLE:
        case SCENE_WATER_TEMPLE:
        case SCENE_SPIRIT_TEMPLE:
        case SCENE_SHADOW_TEMPLE:
        case SCENE_BOTTOM_OF_THE_WELL:
        case SCENE_ICE_CAVERN:
        case SCENE_GANONS_TOWER:
        case SCENE_GERUDO_TRAINING_GROUND:
        case SCENE_THIEVES_HIDEOUT:
        case SCENE_INSIDE_GANONS_CASTLE:
            gSaveContext.save.entranceIndex = sDungeonEntrances[gSaveContext.save.info.playerData.savedSceneId];
            break;

        case SCENE_DEKU_TREE_BOSS:
            gSaveContext.save.entranceIndex = ENTR_DEKU_TREE_0;
            break;

        case SCENE_DODONGOS_CAVERN_BOSS:
            gSaveContext.save.entranceIndex = ENTR_DODONGOS_CAVERN_0;
            break;

        case SCENE_JABU_JABU_BOSS:
            gSaveContext.save.entranceIndex = ENTR_JABU_JABU_0;
            break;

        case SCENE_FOREST_TEMPLE_BOSS:
            gSaveContext.save.entranceIndex = ENTR_FOREST_TEMPLE_0;
            break;

        case SCENE_FIRE_TEMPLE_BOSS:
            gSaveContext.save.entranceIndex = ENTR_FIRE_TEMPLE_0;
            break;

        case SCENE_WATER_TEMPLE_BOSS:
            gSaveContext.save.entranceIndex = ENTR_WATER_TEMPLE_0;
            break;

        case SCENE_SPIRIT_TEMPLE_BOSS:
            gSaveContext.save.entranceIndex = ENTR_SPIRIT_TEMPLE_0;
            break;

        case SCENE_SHADOW_TEMPLE_BOSS:
            gSaveContext.save.entranceIndex = ENTR_SHADOW_TEMPLE_0;
            break;

        case SCENE_GANONS_TOWER_COLLAPSE_INTERIOR:
        case SCENE_INSIDE_GANONS_CASTLE_COLLAPSE:
        case SCENE_GANONDORF_BOSS:
        case SCENE_GANONS_TOWER_COLLAPSE_EXTERIOR:
        case SCENE_GANON_BOSS:
            gSaveContext.save.entranceIndex = ENTR_GANONS_TOWER_0;
            break;

        case SCENE_PURPLE_ICE_CAVERN:       gSaveContext.save.entranceIndex = ENTR_PURPLE_ICE_CAVERN_0;      break;
        case SCENE_ANCIENT_HOLLOW:          gSaveContext.save.entranceIndex = ENTR_ANCIENT_HOLLOW_0;         break;
        case SCENE_GORON_MINES:             gSaveContext.save.entranceIndex = ENTR_GORON_MINES_0;            break;
        case SCENE_WOODFALL_TEMPLE:
        case SCENE_WOODFALL_TEMPLE_BOSS:    gSaveContext.save.entranceIndex = ENTR_WOODFALL_TEMPLE_0;        break;
        case SCENE_STONE_TOWER_TEMPLE:      gSaveContext.save.entranceIndex = ENTR_STONE_TOWER_TEMPLE_0;     break;
        case SCENE_STONE_TOWER_TEMPLE_INV:
        case SCENE_STONE_TOWER_TEMPLE_BOSS: gSaveContext.save.entranceIndex = ENTR_STONE_TOWER_TEMPLE_INV_0; break;

        case SCENE_DESERT_COLOSSUS:
            if (IS_RUSH_QUEST) {
                gSaveContext.save.entranceIndex = ENTR_SPIRIT_TEMPLE_0;
                break;
            }

        default:
            if (!RESUME_LAST_AREA) {
                if (gSaveContext.save.info.playerData.savedSceneId != SCENE_LINKS_HOUSE)
                    gSaveContext.save.entranceIndex = (!LINK_IS_ADULT_OR_TIMESKIP) ? ENTR_LINKS_HOUSE_0 : ENTR_TEMPLE_OF_TIME_7;
                else gSaveContext.save.entranceIndex = ENTR_LINKS_HOUSE_0;
            }
            break;
    }

    if (DEBUG_MODE)
        gSaveContext.save.entranceIndex = lastEntranceIndex;

    if ( (SKIP_INTROS || IS_RUSH_QUEST) && gSaveContext.save.entranceIndex == ENTR_LINKS_HOUSE_0)
        gSaveContext.save.cutsceneIndex = 0;

    Sram_SetRushQuestFlags();
    Sram_SetRoyalVaultCode();
    if (IS_BOSS_RUSH) {
        for (i=0; i<4; i++)
            for (j=0; j<4; j++)
                gSaveContext.save.info.playerData.dpadItems[i][j] = 0;
        for (i=SCENE_DEKU_TREE_BOSS; i<=SCENE_SHADOW_TEMPLE_BOSS; i++)
            MemSet(&gSaveContext.save.info.sceneFlags[i], 0, sizeof(SavedSceneFlags));

        gSaveContext.save.info.playtime = 0;
        gSaveContext.save.entranceIndex = ENTR_LINKS_HOUSE_0;
        gSaveContext.save.info.equips = gSaveContext.save.info.playerData.adultEquips = gSaveContext.save.info.playerData.childEquips = sNewSaveEquips;
        gSaveContext.save.info.inventory = sNewSaveInventory;
        gSaveContext.save.info.playerData.healthCapacity = gSaveContext.save.info.playerData.health = 0x30;
        gSaveContext.save.info.playerData.magicLevel = gSaveContext.save.info.playerData.magic = 0;
        gSaveContext.save.info.playerData.isMagicAcquired = gSaveContext.save.info.playerData.isDoubleMagicAcquired = gSaveContext.save.info.playerData.isDoubleDefenseAcquired = gSaveContext.save.info.playerData.bgsFlag = gSaveContext.save.info.playerData.dpadDualSet = false;
        gSaveContext.save.info.upgradeItems = 0;
    }

    PRINTF("scene_no = %d\n", gSaveContext.save.entranceIndex);
    PRINTF_RST();

    if (gSaveContext.save.info.playerData.health < 0x30) {
        gSaveContext.save.info.playerData.health = 0x30;
    }

    if (gSaveContext.save.info.scarecrowLongSongSet) {
        PRINTF_COLOR_BLUE();
        PRINTF("\n====================================================================\n");

        MemCopy(gScarecrowLongSongPtr, gSaveContext.save.info.scarecrowLongSong,
                sizeof(gSaveContext.save.info.scarecrowLongSong));

        ptr = (u8*)gScarecrowLongSongPtr;
        for (i = 0; i < ARRAY_COUNT(gSaveContext.save.info.scarecrowLongSong); i++, ptr++) {
            PRINTF("%d, ", *ptr);
        }

        PRINTF("\n====================================================================\n");
        PRINTF_RST();
    }

    if (gSaveContext.save.info.scarecrowSpawnSongSet) {
        PRINTF_COLOR_GREEN();
        PRINTF("\n====================================================================\n");

        MemCopy(gScarecrowSpawnSongPtr, gSaveContext.save.info.scarecrowSpawnSong,
                sizeof(gSaveContext.save.info.scarecrowSpawnSong));

        ptr = gScarecrowSpawnSongPtr;
        for (i = 0; i < ARRAY_COUNT(gSaveContext.save.info.scarecrowSpawnSong); i++, ptr++) {
            PRINTF("%d, ", *ptr);
        }

        PRINTF("\n====================================================================\n");
        PRINTF_RST();
    }

    // if zelda cutscene has been watched but lullaby was not obtained, restore cutscene and take away letter
    if (GET_EVENTCHKINF(EVENTCHKINF_40) && !CHECK_QUEST_ITEM(QUEST_SONG_LULLABY)) {
        i = gSaveContext.save.info.eventChkInf[EVENTCHKINF_INDEX_40];
        i &= ~EVENTCHKINF_MASK(EVENTCHKINF_40);
        gSaveContext.save.info.eventChkInf[EVENTCHKINF_INDEX_40] = i;

        INV_CONTENT(ITEM_ZELDAS_LETTER) = ITEM_CHICKEN;

        for (j = 1; j < 4; j++) {
            if (gSaveContext.save.info.equips.buttonItems[j] == ITEM_ZELDAS_LETTER) {
                gSaveContext.save.info.equips.buttonItems[j] = ITEM_CHICKEN;
            }
        }
    }

    if (LINK_IS_ADULT_OR_TIMESKIP && !CHECK_OWNED_EQUIP(EQUIP_TYPE_SWORD, EQUIP_INV_SWORD_MASTER) && !(IS_CHILD_QUEST && GET_EVENTCHKINF(EVENTCHKINF_PURIFIED_WOODFALL) && !CHECK_UPGRADE_ITEM(UPGRADE_SWORD_MASTER))) {
        gSaveContext.save.info.inventory.equipment |= OWNED_EQUIP_FLAG(EQUIP_TYPE_SWORD, EQUIP_INV_SWORD_MASTER);
        gSaveContext.save.info.equips.buttonItems[0] = ITEM_SWORD_MASTER;
        gSaveContext.save.info.equips.equipment &= ~(0xF << (EQUIP_TYPE_SWORD * 4));
        gSaveContext.save.info.equips.equipment |= EQUIP_VALUE_SWORD_MASTER << (EQUIP_TYPE_SWORD * 4);
    }

    for (i = 0; i < ARRAY_COUNT(gSpoilingItems); i++) {
        if (INV_CONTENT(ITEM_TRADE_ADULT) == gSpoilingItems[i]) {
            INV_CONTENT(gSpoilingItemReverts[i]) = gSpoilingItemReverts[i];

            for (j = 1; j < 4; j++) {
                if (gSaveContext.save.info.equips.buttonItems[j] == gSpoilingItems[i]) {
                    gSaveContext.save.info.equips.buttonItems[j] = gSpoilingItemReverts[i];
                }
            }
        }
    }

    gSaveContext.save.info.playerData.magicLevel = 0;

    if (HasDuplicateDpadItems()) {
        gSaveContext.save.info.playerData.dpadItems[0][1] = SLOT_BOOTS_HOVER;
        gSaveContext.save.info.playerData.dpadItems[0][3] = SLOT_BOOTS_IRON;
        
        gSaveContext.save.info.playerData.dpadItems[1][1] = SLOT_TRADE_CHILD;
        gSaveContext.save.info.playerData.dpadItems[1][3] = SLOT_DEKU_NUT;
        
        gSaveContext.save.info.playerData.dpadItems[0][0] = gSaveContext.save.info.playerData.dpadItems[1][0] = SLOT_LENS_OF_TRUTH;
        gSaveContext.save.info.playerData.dpadItems[0][2] = gSaveContext.save.info.playerData.dpadItems[1][2] = SLOT_OCARINA;
        
        gSaveContext.save.info.playerData.dpadItems[2][0] = gSaveContext.save.info.playerData.dpadItems[3][0] = SLOT_SWORDS;
        gSaveContext.save.info.playerData.dpadItems[2][1] = gSaveContext.save.info.playerData.dpadItems[3][1] = SLOT_BOOTS;
        gSaveContext.save.info.playerData.dpadItems[2][2] = gSaveContext.save.info.playerData.dpadItems[3][2] = SLOT_SHIELDS;
        gSaveContext.save.info.playerData.dpadItems[2][3] = gSaveContext.save.info.playerData.dpadItems[3][3] = SLOT_TUNICS;
    }

    if (IS_CHILD_QUEST)
        gSaveContext.save.linkAge = LINK_AGE_CHILD;

    if (INV_CONTENT(ITEM_ARROW_FIRE) == ITEM_ARROW_FIRE)
        gSaveContext.save.info.upgradeItems |= gBitFlags[UPGRADE_ARROW_FIRE];
    if (INV_CONTENT(ITEM_ARROW_FIRE) == ITEM_ARROW_ICE)
       gSaveContext.save.info.upgradeItems |= gBitFlags[UPGRADE_ARROW_ICE];
    if (INV_CONTENT(ITEM_ARROW_LIGHT) == ITEM_ARROW_LIGHT)
        gSaveContext.save.info.upgradeItems |= gBitFlags[UPGRADE_ARROW_LIGHT];
    if (INV_CONTENT(ITEM_ARROW_SILVER) == ITEM_ARROW_SILVER)
        gSaveContext.save.info.upgradeItems |= gBitFlags[UPGRADE_ARROW_SILVER];

    for (i=0; i<4; i++)
        if (CHECK_OWNED_EQUIP_ALT(EQUIP_TYPE_SHIELD, i) && (gSaveContext.save.info.shields[i].durability == 0 || gSaveContext.save.info.shields[i].durability>= Player_GetMaxShieldDurability(i+1)) && ( (i == 3 && !CHECK_UPGRADE_ITEM(UPGRADE_SHIELD_MIRROR_BROKEN)) || i != 3) )
            gSaveContext.save.info.shields[i].durability = Player_GetMaxShieldDurability(i+1);

    if (TIMER_CHALLENGE > 0) {
        if (gSaveContext.gameProgress == GAME_PROGRESS_NOT_STARTED)
            gSaveContext.save.dayTime = CLOCK_TIME(6, 0);
        FORCE_AUTOSAVE;
    }

    if (gSaveContext.gameProgress == GAME_PROGRESS_NOT_STARTED)
        gSaveContext.gameProgress = GAME_PROGRESS_STARTED;

    // Cheating
    if (DAMAGE_TAKEN == 7 || MONSTER_HP == 7 || ELITE_HP == 7 || BOSS_HP == 7 || DEBUG_MODE || DEBUG_FEATURES || INFINITE_HEALTH)
        gSaveContext.gameProgress = GAME_PROGRESS_CHEATED;
}

void Sram_OpenSaveOptions(SramContext* sramCtx) {
    MemCopy(&gSaveContext, sramCtx->readBuff + gSramSlotOffsets[gSaveContext.fileNum], sizeof(Save));
}

/**
 *  Write the contents of the Save Context to a main and backup slot in SRAM.
 *  Note: The whole Save Context is written even though only the `save` substruct is read back later
 */
void Sram_WriteSave(SramContext* sramCtx) {
    u16 offset;
    u16 checksum;
    u16 j;
    u16* ptr;

    if (gSaveContext.fileNum == 0xFF)
        return;

    gSaveContext.save.info.checksum.value = 0;

    ptr = (u16*)&gSaveContext;
    checksum = j = 0;

    for (offset = 0; offset < CHECKSUM_SIZE; offset++) {
        if (++j == 0x20) {
            j = 0;
        }
        checksum += *ptr++;
    }

    gSaveContext.save.info.checksum.value = checksum;

    offset = gSramSlotOffsets[gSaveContext.fileNum];
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + offset, &gSaveContext, SLOT_SIZE);
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + SLOT_EXTENDED_OFFSET(gSaveContext.fileNum), &gSaveContextExtended, sizeof(gSaveContextExtended));

    if (EXTRA_SAVE_SLOTS)
        return;

    offset = gSramSlotOffsets[gSaveContext.fileNum + 3];
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + offset, &gSaveContext, SLOT_SIZE);
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + SLOT_EXTENDED_OFFSET(gSaveContext.fileNum + 3), &gSaveContextExtended, sizeof(gSaveContextExtended));
}

void Sram_WriteSaveOptions(FileSelectState* fileSelect, SramContext* sramCtx) {
    u16 offset;
    u16 checksum = 0;
    u16 j = 0;
    u16* ptr = (u16*)&gSaveContext;

    gSaveContext.save.info.checksum.value = 0;

    for (offset = 0; offset < CHECKSUM_SIZE; offset++) {
        if (++j == 0x20)
            j = 0;
        checksum += *ptr++;
    }

    gSaveContext.save.info.checksum.value = checksum;

    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + gSramSlotOffsets[gSaveContext.fileNum]     + offsetof(SaveContext, options),            &fileSelect->fileOptions[gSaveContext.fileNum], sizeof(gSaveContext.options));
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + gSramSlotOffsets[gSaveContext.fileNum]     + offsetof(SaveContext, save.info.checksum), &gSaveContext.save.info.checksum,               sizeof(gSaveContext.save.info.checksum));
    
    if (EXTRA_SAVE_SLOTS)
        return;

    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + gSramSlotOffsets[gSaveContext.fileNum + 3] + offsetof(SaveContext, options),            &fileSelect->fileOptions[gSaveContext.fileNum], sizeof(gSaveContext.options));
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + gSramSlotOffsets[gSaveContext.fileNum + 3] + offsetof(SaveContext, save.info.checksum), &gSaveContext.save.info.checksum,               sizeof(gSaveContext.save.info.checksum));
}

/**
 *  For all 3 slots, verify that the checksum is correct. If corrupted, attempt to load a backup save.
 *  If backup is also corrupted, default to a new save (or debug save for slot 0 on debug rom).
 *
 *  After verifying all 3 saves, pass relevant data to File Select to be displayed.
 */
void Sram_VerifyAndLoadAllSaves(FileSelectState* fileSelect, SramContext* sramCtx) {
    u16 i;
    u16 newChecksum;
    u16 slotNum;
    u16 offset;
    u16 j;
    u16 oldChecksum;
    u16* ptr;
    u16 dayTime;
    u8 fileSlots = EXTRA_SAVE_SLOTS ? FILE_SLOTS_SIZE : 3;

    PRINTF("ＳＲＡＭ ＳＴＡＲＴ─ＬＯＡＤ\n");
    bzero(sramCtx->readBuff, SRAM_SIZE);
    SRAM_READ(OS_K1_TO_PHYSICAL(0xA8000000), sramCtx->readBuff, SRAM_SIZE);

    dayTime = ((void)0, gSaveContext.save.dayTime);

    for (slotNum = 0; slotNum < fileSlots; slotNum++) {
        offset = gSramSlotOffsets[slotNum];
        PRINTF(T("ぽいんと＝%x(%d)    SAVE_MAX=%d\n", "Point=%x(%d)    SAVE_MAX=%d\n"), offset, gSaveContext.fileNum,
               sizeof(Save));
        MemCopy(&gSaveContext, sramCtx->readBuff + offset, sizeof(Save));

        oldChecksum = gSaveContext.save.info.checksum.value;
        gSaveContext.save.info.checksum.value = 0;
        ptr = (u16*)&gSaveContext;
        PRINTF("\n＝＝＝＝＝＝＝＝＝＝＝＝＝  Ｓ（%d） ＝＝＝＝＝＝＝＝＝＝＝＝＝\n", slotNum);

        for (i = newChecksum = j = 0; i < CHECKSUM_SIZE; i++, offset += 2) {
#if OOT_VERSION < PAL_1_0
            if (j) {}
            j += 2;
            if (j == 0x20) {
                j = 0;
            }
#endif
            newChecksum += *ptr++;
        }

        PRINTF(T("\nＳＡＶＥチェックサム計算  j=%x  mmm=%x  ", "\nSAVE checksum calculation  j=%x  mmm=%x  "),
               newChecksum, oldChecksum);

        if (newChecksum != oldChecksum && !EXTRA_SAVE_SLOTS) {
            // checksum didnt match, try backup save
            PRINTF("ＥＲＲＯＲ！！！ ＝ %x(%d)\n", gSramSlotOffsets[slotNum], slotNum);
            offset = gSramSlotOffsets[slotNum + 3];
            MemCopy(&gSaveContext, sramCtx->readBuff + offset, sizeof(Save));

            oldChecksum = gSaveContext.save.info.checksum.value;
            gSaveContext.save.info.checksum.value = 0;
            ptr = (u16*)&gSaveContext;
            PRINTF("================= ＢＡＣＫ─ＵＰ ========================\n");

            for (i = newChecksum = j = 0; i < CHECKSUM_SIZE; i++, offset += 2) {
#if OOT_VERSION < PAL_1_0
                if (j) {}
                j += 2;
                if (j == 0x20) {
                    j = 0;
                }
#endif
                newChecksum += *ptr++;
            }
            PRINTF(T("\n（Ｂ）ＳＡＶＥチェックサム計算  j=%x  mmm=%x  ",
                     "\n(B) SAVE checksum calculation  j=%x  mmm=%x  "),
                   newChecksum, oldChecksum);

            if (newChecksum != oldChecksum) {
                // backup save didnt work, make new save
                PRINTF("ＥＲＲＯＲ！！！ ＝ %x(%d+3)\n", gSramSlotOffsets[slotNum + 3], slotNum);
                bzero(&gSaveContext.save.entranceIndex, sizeof(s32));
                bzero(&gSaveContext.save.linkAge, sizeof(s32));
                bzero(&gSaveContext.save.cutsceneIndex, sizeof(s32));
                //! @bug gSaveContext.save.dayTime is a u16 but is cleared as a 32-bit value. This is harmless as-is
                //! since it is followed by nightFlag which is also reset here, but can become an issue if the save
                //! layout is changed.
                bzero(&gSaveContext.save.dayTime, sizeof(s32));
                bzero(&gSaveContext.save.nightFlag, sizeof(s32));
                bzero(&gSaveContext.save.totalDays, sizeof(s32));
                bzero(&gSaveContext.save.bgsDayCount, sizeof(s32));

#if DEBUG_FEATURES
                if (!slotNum) {
                    Sram_InitDebugSave();
                    gSaveContext.save.info.playerData.newf[0] = 'Z';
                    gSaveContext.save.info.playerData.newf[1] = 'E';
                    gSaveContext.save.info.playerData.newf[2] = 'L';
                    gSaveContext.save.info.playerData.newf[3] = 'D';
                    gSaveContext.save.info.playerData.newf[4] = 'A';
                    gSaveContext.save.info.playerData.newf[5] = 'Z';
                    PRINTF("newf=%x,%x,%x,%x,%x,%x\n", gSaveContext.save.info.playerData.newf[0],
                           gSaveContext.save.info.playerData.newf[1], gSaveContext.save.info.playerData.newf[2],
                           gSaveContext.save.info.playerData.newf[3], gSaveContext.save.info.playerData.newf[4],
                           gSaveContext.save.info.playerData.newf[5]);
                } else {
                    Sram_InitNewSave();
                }
#else
                Sram_InitNewSave();
#endif

                ptr = (u16*)&gSaveContext;
                PRINTF("\n--------------------------------------------------------------\n");

                for (i = newChecksum = j = 0; i < CHECKSUM_SIZE; i++) {
                    PRINTF("%x ", *ptr);
                    if (++j == 0x20) {
                        PRINTF("\n");
                        j = 0;
                    }
                    newChecksum += *ptr++;
                }

                gSaveContext.save.info.checksum.value = newChecksum;
                PRINTF("\nCheck_Sum=%x(%x)\n", gSaveContext.save.info.checksum.value, newChecksum);

                i = gSramSlotOffsets[slotNum + 3];
                SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + i, &gSaveContext, SLOT_SIZE);

                //! @bug The ??= below is interpreted as a trigraph for # by IDO
                PRINTF("?=%x,%x,%x,%x,%x,%x\n", gSaveContext.save.info.playerData.newf[0],
                       gSaveContext.save.info.playerData.newf[1], gSaveContext.save.info.playerData.newf[2],
                       gSaveContext.save.info.playerData.newf[3], gSaveContext.save.info.playerData.newf[4],
                       gSaveContext.save.info.playerData.newf[5]);
                PRINTF(T("\nぽいんと＝%x(%d+3)  check_sum=%x(%x)\n", "\npoints=%x(%d+3) check_sum=%x(%x)\n"), i,
                       slotNum, gSaveContext.save.info.checksum.value, newChecksum);
            }

            i = gSramSlotOffsets[slotNum];
            SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + i, &gSaveContext, SLOT_SIZE);

            PRINTF(T("ぽいんと＝%x(%d)  check_sum=%x(%x)\n", "point=%x(%d) check_sum=%x(%x)\n"), i, slotNum,
                   gSaveContext.save.info.checksum.value, newChecksum);
        } else if (newChecksum != oldChecksum && EXTRA_SAVE_SLOTS) {
            bzero(&gSaveContext.save.entranceIndex, sizeof(s32));
            bzero(&gSaveContext.save.linkAge, sizeof(s32));
            bzero(&gSaveContext.save.cutsceneIndex, sizeof(s32));
            bzero(&gSaveContext.save.dayTime, sizeof(u16));
            bzero(&gSaveContext.save.nightFlag, sizeof(s32));
            bzero(&gSaveContext.save.totalDays, sizeof(s32));
            bzero(&gSaveContext.save.bgsDayCount, sizeof(s32));
            Sram_InitNewSave();

            ptr = (u16*)&gSaveContext;
            for (i = newChecksum = j = 0; i < CHECKSUM_SIZE; i++) {
                if (++j == 0x20)
                    j = 0;
                newChecksum += *ptr++;
            }
            gSaveContext.save.info.checksum.value = newChecksum;
            SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + gSramSlotOffsets[slotNum], &gSaveContext, SLOT_SIZE);
        } else {
            PRINTF(T("\nＳＡＶＥデータ ＯＫ！！！！\n", "\nSAVE data OK!!!!\n"));
        }
    }

    bzero(sramCtx->readBuff, SRAM_SIZE);
    SRAM_READ(OS_K1_TO_PHYSICAL(0xA8000000), sramCtx->readBuff, SRAM_SIZE);
    gSaveContext.save.dayTime = dayTime;

    PRINTF("SAVECT=%x, NAME=%x, LIFE=%x, ITEM=%x,  64DD=%x,  HEART=%x\n", DEATHS, NAME, HEALTH_CAP, QUEST, N64DD,
           DEFENSE);

    for (i=0; i<fileSlots; i++) {
        MemCopy(&fileSelect->deaths[i],           sramCtx->readBuff + SLOT_OFFSET(i) + DEATHS,                                               sizeof(fileSelect->deaths[i]));
        MemCopy(&fileSelect->fileNames[i],        sramCtx->readBuff + SLOT_OFFSET(i) + NAME,                                                 sizeof(fileSelect->fileNames[i]));
        MemCopy(&fileSelect->healthCapacities[i], sramCtx->readBuff + SLOT_OFFSET(i) + HEALTH_CAP,                                           sizeof(fileSelect->healthCapacities[i]));
        MemCopy(&fileSelect->questItems[i],       sramCtx->readBuff + SLOT_OFFSET(i) + QUEST,                                                sizeof(fileSelect->questItems[i]));
        MemCopy(&fileSelect->n64ddFlags[i],       sramCtx->readBuff + SLOT_OFFSET(i) + N64DD,                                                sizeof(fileSelect->n64ddFlags[i]));
        MemCopy(&fileSelect->defense[i],          sramCtx->readBuff + SLOT_OFFSET(i) + DEFENSE,                                              sizeof(fileSelect->defense[i]));
        MemCopy(&fileSelect->health[i],           sramCtx->readBuff + SLOT_OFFSET(i) + HEALTH,                                               sizeof(fileSelect->health[i]));
        MemCopy(&fileSelect->fileOptions[i],      sramCtx->readBuff + SLOT_OFFSET(i) + offsetof(SaveContext, options),                       sizeof(fileSelect->fileOptions[i]));
        MemCopy(&fileSelect->questMode[i],        sramCtx->readBuff + SLOT_OFFSET(i) + offsetof(SaveContext, save.info.questMode),           sizeof(fileSelect->questMode[i]));
        MemCopy(&fileSelect->equipment[i],        sramCtx->readBuff + SLOT_OFFSET(i) + offsetof(SaveContext, save.info.inventory.equipment), sizeof(fileSelect->equipment[i]));
        MemCopy(&fileSelect->items[i],            sramCtx->readBuff + SLOT_OFFSET(i) + offsetof(SaveContext, save.info.inventory.items),     sizeof(fileSelect->items[i]));
        MemCopy(&fileSelect->upgradeItems[i],     sramCtx->readBuff + SLOT_OFFSET(i) + offsetof(SaveContext, save.info.upgradeItems),        sizeof(fileSelect->upgradeItems[i]));
    }

    PRINTF("f_64dd=%d, %d, %d\n", fileSelect->n64ddFlags[0], fileSelect->n64ddFlags[1], fileSelect->n64ddFlags[2]);
    PRINTF("heart_status=%d, %d, %d\n", fileSelect->defense[0], fileSelect->defense[1], fileSelect->defense[2]);
    PRINTF("now_life=%d, %d, %d\n", fileSelect->health[0], fileSelect->health[1], fileSelect->health[2]);
}

void Sram_InitSave(FileSelectState* fileSelect, SramContext* sramCtx) {
    u16 offset;
    u16 j;
    u16* ptr;
    u16 checksum;

#if DEBUG_FEATURES
    if (fileSelect->buttonIndex != 0) {
        Sram_InitNewSave();
    } else {
        Sram_InitDebugSave();
    }
#else
    Sram_InitNewSave();
#endif

    gSaveContext.save.entranceIndex = ENTR_LINKS_HOUSE_0;
    gSaveContext.save.linkAge = LINK_AGE_CHILD;
    gSaveContext.save.dayTime = CLOCK_TIME(10, 0);
    gSaveContext.save.cutsceneIndex = CS_INDEX_1;

#if DEBUG_FEATURES
    if (fileSelect->buttonIndex == 0) {
        gSaveContext.save.cutsceneIndex = CS_INDEX_NONE;
    }
#endif

    for (offset = 0; offset < 8; offset++) {
#if !PLATFORM_IQUE
        gSaveContext.save.info.playerData.playerName[offset] = fileSelect->fileNames[fileSelect->buttonIndex][offset];
#else
        // Workaround for EGCS internal compiler error (see docs/compilers.md)
        u8* fileName = fileSelect->fileNames[fileSelect->buttonIndex];

        gSaveContext.save.info.playerData.playerName[offset] = fileName[offset];
#endif
    }

#if OOT_VERSION <= PAL_1_1
    gSaveContext.save.info.questMode = fileSelect->questMode[fileSelect->buttonIndex];
#else
    gSaveContext.save.info.questMode = 0;
#endif

    gSaveContext.save.info.playerData.newf[0] = 'Z';
    gSaveContext.save.info.playerData.newf[1] = 'E';
    gSaveContext.save.info.playerData.newf[2] = 'L';
    gSaveContext.save.info.playerData.newf[3] = 'D';
    gSaveContext.save.info.playerData.newf[4] = 'A';
    gSaveContext.save.info.playerData.newf[5] = 'Z';

    gSaveContext.save.info.playerData.n64ddFlag = fileSelect->n64ddFlag;
    PRINTF(T("６４ＤＤフラグ=%d\n", "64DD flags=%d\n"), fileSelect->n64ddFlag);
    PRINTF("newf=%x,%x,%x,%x,%x,%x\n", gSaveContext.save.info.playerData.newf[0],
           gSaveContext.save.info.playerData.newf[1], gSaveContext.save.info.playerData.newf[2],
           gSaveContext.save.info.playerData.newf[3], gSaveContext.save.info.playerData.newf[4],
           gSaveContext.save.info.playerData.newf[5]);
    PRINTF("\n$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$\n");

    ptr = (u16*)&gSaveContext;

    for (j = 0, checksum = 0, offset = 0; offset < CHECKSUM_SIZE; offset++) {
        PRINTF("%x ", *ptr);
        checksum += *ptr++;
        if (++j == 0x20) {
            PRINTF("\n");
            j = 0;
        }
    }

    gSaveContext.save.info.checksum.value = checksum;
    PRINTF(T("\nチェックサム＝%x\n", "\nChecksum = %x\n"), gSaveContext.save.info.checksum.value);

    offset = gSramSlotOffsets[gSaveContext.fileNum];
    PRINTF("I=%x no=%d\n", offset, gSaveContext.fileNum);
    MemCopy(sramCtx->readBuff + offset, &gSaveContext, sizeof(Save));
    MemCopy(sramCtx->readBuff + SLOT_EXTENDED_OFFSET(gSaveContext.fileNum), &gSaveContextExtended, sizeof(gSaveContextExtended));

    if (!EXTRA_SAVE_SLOTS) {
        offset = gSramSlotOffsets[gSaveContext.fileNum + 3];
        PRINTF("I=%x no=%d\n", offset, gSaveContext.fileNum + 3);
        MemCopy(sramCtx->readBuff + offset, &gSaveContext, sizeof(Save));
        MemCopy(sramCtx->readBuff + SLOT_EXTENDED_OFFSET(gSaveContext.fileNum + 3), &gSaveContextExtended, sizeof(gSaveContextExtended));
    }

    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000), sramCtx->readBuff, SRAM_SIZE);
    Mempak_EraseSave(gSaveContext.fileNum);

    PRINTF(T("ＳＡＶＥ終了\n", "SAVE end\n"));
    PRINTF("z_common_data.file_no = %d\n", gSaveContext.fileNum);
    PRINTF("SAVECT=%x, NAME=%x, LIFE=%x, ITEM=%x,  SAVE_64DD=%x\n", DEATHS, NAME, HEALTH_CAP, QUEST, N64DD);

    j = gSramSlotOffsets[gSaveContext.fileNum];

    MemCopy(&fileSelect->deaths[gSaveContext.fileNum], sramCtx->readBuff + j + DEATHS, sizeof(fileSelect->deaths[0]));
    MemCopy(&fileSelect->fileNames[gSaveContext.fileNum], sramCtx->readBuff + j + NAME,
           sizeof(fileSelect->fileNames[0]));
    MemCopy(&fileSelect->healthCapacities[gSaveContext.fileNum], sramCtx->readBuff + j + HEALTH_CAP,
           sizeof(fileSelect->healthCapacities[0]));
    MemCopy(&fileSelect->questItems[gSaveContext.fileNum], sramCtx->readBuff + j + QUEST,
           sizeof(fileSelect->questItems[0]));
    MemCopy(&fileSelect->n64ddFlags[gSaveContext.fileNum], sramCtx->readBuff + j + N64DD,
           sizeof(fileSelect->n64ddFlags[0]));
    MemCopy(&fileSelect->defense[gSaveContext.fileNum], sramCtx->readBuff + j + DEFENSE, sizeof(fileSelect->defense[0]));
    MemCopy(&fileSelect->health[gSaveContext.fileNum], sramCtx->readBuff + j + HEALTH, sizeof(fileSelect->health[0]));
    MemCopy(&fileSelect->fileOptions[gSaveContext.fileNum], sramCtx->readBuff + j + offsetof(SaveContext, options), sizeof(fileSelect->fileOptions[0]));

    PRINTF("f_64dd[%d]=%d\n", gSaveContext.fileNum, fileSelect->n64ddFlags[gSaveContext.fileNum]);
    PRINTF("heart_status[%d]=%d\n", gSaveContext.fileNum, fileSelect->defense[gSaveContext.fileNum]);
    PRINTF("now_life[%d]=%d\n", gSaveContext.fileNum, fileSelect->health[gSaveContext.fileNum]);
}

void Sram_EraseSave(FileSelectState* fileSelect, SramContext* sramCtx) {
    u8 fileNum;
    u16 offset;

    Sram_InitNewSave();

    fileNum = fileSelect->selectedFileIndex;
    offset = gSramSlotOffsets[fileNum];
    
    MemCopy(sramCtx->readBuff + offset, &gSaveContext, SLOT_SIZE);
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + offset, &gSaveContext, SLOT_SIZE);
    MemCopy(sramCtx->readBuff + SLOT_EXTENDED_OFFSET(fileNum), &gSaveContextExtended, sizeof(gSaveContextExtended));
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + SLOT_EXTENDED_OFFSET(fileNum), &gSaveContextExtended, sizeof(gSaveContextExtended));

    MemCopy(&fileSelect->n64ddFlags[fileSelect->selectedFileIndex], sramCtx->readBuff + offset + N64DD,
            sizeof(fileSelect->n64ddFlags[0]));
    Mempak_EraseSave(fileNum);

    if (EXTRA_SAVE_SLOTS)
        return;

    offset = gSramSlotOffsets[fileNum + 3];

    MemCopy(sramCtx->readBuff + offset, &gSaveContext, SLOT_SIZE);
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + offset, &gSaveContext, SLOT_SIZE);
    MemCopy(sramCtx->readBuff + SLOT_EXTENDED_OFFSET(fileNum + 3), &gSaveContextExtended, sizeof(gSaveContextExtended));
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + SLOT_EXTENDED_OFFSET(fileNum + 3), &gSaveContextExtended, sizeof(gSaveContextExtended));

    PRINTF(T("ＣＬＥＡＲ終了\n", "CLEAR END\n"));
}

void Sram_EraseBackupSaves(FileSelectState* fileSelect, SramContext* sramCtx) {
    u16 offset, i, originalChecksum, backupChecksum;

    for (i=3; i<FILE_SLOTS_SIZE; i++) {
        MemCopy(&gSaveContext, sramCtx->readBuff + gSramSlotOffsets[i-3], sizeof(Save));
        originalChecksum = gSaveContext.save.info.checksum.value;
        MemCopy(&gSaveContext, sramCtx->readBuff + gSramSlotOffsets[i], sizeof(Save));
        backupChecksum = gSaveContext.save.info.checksum.value;

        if (originalChecksum == backupChecksum) {
            Sram_InitNewSave();
            offset = gSramSlotOffsets[i];
            MemCopy(&fileSelect->n64ddFlags[i], sramCtx->readBuff + offset + N64DD, sizeof(fileSelect->n64ddFlags[0]));
            MemCopy(sramCtx->readBuff + offset, &gSaveContext, SLOT_SIZE);
            SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + offset, &gSaveContext, SLOT_SIZE);
            fileSelect->doRefresh = true;
        }
    }
}

void Sram_CopySave(FileSelectState* fileSelect, SramContext* sramCtx) {
    u16 offset;

    PRINTF("ＲＥＡＤ=%d(%x)  ＣＯＰＹ=%d(%x)\n", fileSelect->selectedFileIndex,
           gSramSlotOffsets[fileSelect->selectedFileIndex], fileSelect->copyDestFileIndex,
           gSramSlotOffsets[fileSelect->copyDestFileIndex]);

    offset = gSramSlotOffsets[fileSelect->selectedFileIndex];
    MemCopy(&gSaveContext, sramCtx->readBuff + offset, sizeof(Save));
    MemCopy(&gSaveContextExtended, sramCtx->readBuff + SLOT_EXTENDED_OFFSET(fileSelect->selectedFileIndex), sizeof(gSaveContextExtended));

    offset = gSramSlotOffsets[fileSelect->copyDestFileIndex];
    MemCopy(sramCtx->readBuff + offset, &gSaveContext, sizeof(Save));
    MemCopy(sramCtx->readBuff + SLOT_EXTENDED_OFFSET(fileSelect->copyDestFileIndex), &gSaveContextExtended, sizeof(gSaveContextExtended));

    if (!EXTRA_SAVE_SLOTS) {
        offset = gSramSlotOffsets[fileSelect->copyDestFileIndex + 3];
        MemCopy(sramCtx->readBuff + offset, &gSaveContext, sizeof(Save));
        MemCopy(sramCtx->readBuff + SLOT_EXTENDED_OFFSET(fileSelect->copyDestFileIndex + 3), &gSaveContextExtended, sizeof(gSaveContextExtended));
    }

    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000), sramCtx->readBuff, SRAM_SIZE);

    offset = gSramSlotOffsets[fileSelect->copyDestFileIndex];

    MemCopy(&fileSelect->deaths[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + DEATHS,
           sizeof(fileSelect->deaths[0]));
    MemCopy(&fileSelect->fileNames[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + NAME,
           sizeof(fileSelect->fileNames[0]));
    MemCopy(&fileSelect->healthCapacities[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + HEALTH_CAP,
           sizeof(fileSelect->healthCapacities[0]));
    MemCopy(&fileSelect->questItems[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + QUEST,
           sizeof(fileSelect->questItems[0]));
    MemCopy(&fileSelect->n64ddFlags[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + N64DD,
           sizeof(fileSelect->n64ddFlags[0]));
    MemCopy(&fileSelect->defense[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + DEFENSE,
           sizeof(fileSelect->defense[0]));
    MemCopy(&fileSelect->health[fileSelect->copyDestFileIndex], (sramCtx->readBuff + offset) + HEALTH,
           sizeof(fileSelect->health[0]));
    MemCopy(&fileSelect->questMode[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + offsetof(SaveContext, save.info.questMode), sizeof(fileSelect->questMode[0]));
    MemCopy(&fileSelect->fileOptions[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + offsetof(SaveContext, options), sizeof(fileSelect->fileOptions[0]));
    MemCopy(&fileSelect->equipment[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + offsetof(SaveContext, save.info.inventory.equipment), sizeof(fileSelect->equipment[0]));
    MemCopy(&fileSelect->items[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + offsetof(SaveContext, save.info.inventory.items), sizeof(fileSelect->items[0]));
    MemCopy(&fileSelect->upgradeItems[fileSelect->copyDestFileIndex], sramCtx->readBuff + offset + offsetof(SaveContext, save.info.upgradeItems), sizeof(fileSelect->upgradeItems[0]));

    PRINTF("f_64dd[%d]=%d\n", gSaveContext.fileNum, fileSelect->n64ddFlags[gSaveContext.fileNum]);
    PRINTF("heart_status[%d]=%d\n", gSaveContext.fileNum, fileSelect->defense[gSaveContext.fileNum]);
    PRINTF(T("ＣＯＰＹ終了\n", "Copy end\n"));
}

/**
 *  Write the first 16 bytes of the read buffer to the SRAM header
 */
void Sram_WriteSramHeader(SramContext* sramCtx) {
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000), sramCtx->readBuff, SRAM_HEADER_SIZE);
}

void Sram_InitSram(GameState* gameState, SramContext* sramCtx) {
    u16 i;

    PRINTF("sram_initialize( Game *game, Sram *sram )\n");
    SRAM_READ(OS_K1_TO_PHYSICAL(0xA8000000), sramCtx->readBuff, SRAM_SIZE);

    for (i = 0; i < ARRAY_COUNTU(sSramDefaultHeader) - SRAM_HEADER_MAGIC; i++) {
        if (sSramDefaultHeader[i + SRAM_HEADER_MAGIC] != sramCtx->readBuff[i + SRAM_HEADER_MAGIC]) {
            PRINTF(T("ＳＲＡＭ破壊！！！！！！\n", "SRAM destruction!!!!!!\n"));
#if PLATFORM_GC && OOT_PAL
            gSaveContext.language = sramCtx->readBuff[SRAM_HEADER_LANGUAGE];
#endif

            MemCopy(sramCtx->readBuff, sSramDefaultHeader, sizeof(sSramDefaultHeader));
            sramCtx->readBuff[SRAM_HEADER_GLOBAL_SETTINGS_1] = sramCtx->readBuff[SRAM_HEADER_GLOBAL_SETTINGS_2] = 0;

#if PLATFORM_GC && OOT_PAL
            sramCtx->readBuff[SRAM_HEADER_LANGUAGE] = gSaveContext.language;
#endif
            Sram_WriteSramHeader(sramCtx);
        }
    }

    for (i=0x10; i<0x20; i++)
        if (sramCtx->readBuff[i] != 255)
            break;
    if (i == 0x20) {
        for (i=0x10; i<0x20; i++)
            sramCtx->readBuff[i] = 0;
        Sram_WriteSramHeader(sramCtx);
    }

    gSaveContext.soundSetting = sramCtx->readBuff[SRAM_HEADER_SOUND] & 3;
    gSaveContext.zTargetSetting = sramCtx->readBuff[SRAM_HEADER_Z_TARGET] & 1;
    gSaveContext.globalSettings = sramCtx->readBuff[SRAM_HEADER_GLOBAL_SETTINGS_1] | (sramCtx->readBuff[SRAM_HEADER_GLOBAL_SETTINGS_2] << 8);

#if INGAME_ASPECT_RATIO
    if (ASPECT_RATIO > 2) {
        gSaveContext.globalSettings &= ~0x3;
        sramCtx->readBuff[SRAM_HEADER_GLOBAL_SETTINGS_1] = (gSaveContext.globalSettings >> 8) & 0xFF;
        Sram_WriteSramHeader(sramCtx);
    }
#endif

#if OOT_PAL || OOT_NTSC_N64
    gSaveContext.language = sramCtx->readBuff[SRAM_HEADER_LANGUAGE];
    if (gSaveContext.language >= LANGUAGE_MAX) {
        gSaveContext.language = LANGUAGE_ENG;
        sramCtx->readBuff[SRAM_HEADER_LANGUAGE] = gSaveContext.language;
        Sram_WriteSramHeader(sramCtx);
    }
#endif

    PRINTF(T("ＧＯＯＤ！ＧＯＯＤ！ サイズ＝%d + %d ＝ %d\n", "GOOD! GOOD! Size = %d + %d = %d\n"), sizeof(SaveInfo), 4,
           sizeof(SaveInfo) + 4);
    PRINTF_COLOR_BLUE();
    PRINTF("Na_SetSoundOutputMode = %d\n", gSaveContext.soundSetting);
    PRINTF("Na_SetSoundOutputMode = %d\n", gSaveContext.soundSetting);
    PRINTF("Na_SetSoundOutputMode = %d\n", gSaveContext.soundSetting);
    PRINTF_RST();
    Audio_SetSoundOutputMode(gSaveContext.soundSetting);
}

void Sram_Alloc(GameState* gameState, SramContext* sramCtx) {
    sramCtx->readBuff = GAME_STATE_ALLOC(gameState, SRAM_SIZE, "../z_sram.c", 1294);
    ASSERT(sramCtx->readBuff != NULL, "sram->read_buff != NULL", "../z_sram.c", 1295);
}

void Sram_Init(GameState* gameState, SramContext* sramCtx) {
}

u8 HasDuplicateDpadItems(void) {
    u8 col, i, j;

    for (col=0; col<4; col++)
        for (i=0; i<4; i++)
            for (j=i+1; j<4; j++)
                if (gSaveContext.save.info.playerData.dpadItems[col][i] == gSaveContext.save.info.playerData.dpadItems[col][j])
                    return true;
    return false;
}

static SaveContext sMempakSave;
static SaveContextExtended sMempakSaveExt;

static u8 Mempak_CheckRamArea(OSMesgQueue* queue, s32 channel) {
    OSPfs pfs;
    u8 i, ret, temp1[BLOCKSIZE], temp2[BLOCKSIZE], saveReg[BLOCKSIZE];

    pfs.queue   = queue;
    pfs.channel = channel;
    pfs.status  = 0;

    if ((ret = __osPfsSelectBank(&pfs, PFS_ID_BANK_256K)) || (ret = __osContRamRead(queue, channel, 0, saveReg)))
        return ret;
    for (i=0; i<BLOCKSIZE; i++)
        temp1[i] = i;
    if ((ret = __osContRamWrite(queue, channel, 0, temp1, PFS_FORCE)) || (ret = __osContRamRead(queue, channel, 0, temp2)))
        return ret;
    if (bcmp(temp1, temp2, BLOCKSIZE) != 0)
        return PFS_ERR_DEVICE;
    return __osContRamWrite(queue, channel, 0, saveReg, PFS_FORCE);
}

static s8 Mempak_GetChannel(OSMesgQueue* queue) {
    u8 pattern, i;

    if (!osPfsIsPlug(queue, &pattern))
        for (i=0; i < MAXCONTROLLERS; i++)
            if ((pattern & (1 << i)) && !__osPfsGetStatus(queue, i) && !Mempak_CheckRamArea(queue, i))
                return i;
    return -1;
}

s8 Mempak_GetFirstChannel(void) {
    OSMesgQueue* queue = PadMgr_AcquireSerialEventQueue(&gPadMgr);
    s8 memPakIndex = Mempak_GetChannel(queue);

    PadMgr_ReleaseSerialEventQueue(&gPadMgr, queue);
    return memPakIndex;
}

u8 Mempak_IsPlugged(void) {
    return Mempak_GetFirstChannel() >= 0;
}

u8 Mempak_ReadWrite(u16 offset, void* dramAddr, size_t size, s32 direction) {
    OSMesgQueue* queue = PadMgr_AcquireSerialEventQueue(&gPadMgr);
    size_t bytesToCopy;
    u8* ptr = (u8*)dramAddr;
    u16 blockIdx, blockOffset;
    u8 block[BLOCKSIZE];
    s8 channel = Mempak_GetChannel(queue);

    if (channel < 0) {
        PadMgr_ReleaseSerialEventQueue(&gPadMgr, queue);
        return false;
    }

    while (size > 0) {
        blockIdx = offset / BLOCKSIZE;
        blockOffset = offset % BLOCKSIZE;
        bytesToCopy = BLOCKSIZE - blockOffset;
        if (bytesToCopy > size)
            bytesToCopy = size;

        if (direction == OS_READ) {
            if (__osContRamRead(queue, channel, blockIdx, block) != 0) {
                PadMgr_ReleaseSerialEventQueue(&gPadMgr, queue);
                return false;
            }
            MemCopy(ptr, block + blockOffset, bytesToCopy);
        } else {
            if (blockOffset != 0 || bytesToCopy != BLOCKSIZE) {
                if (__osContRamRead(queue, channel, blockIdx, block) != 0) {
                    PadMgr_ReleaseSerialEventQueue(&gPadMgr, queue);
                    return false;
                }
            }
            MemCopy(block + blockOffset, ptr, bytesToCopy);
            if (__osContRamWrite(queue, channel, blockIdx, block, PFS_FORCE) != 0) {
                PadMgr_ReleaseSerialEventQueue(&gPadMgr, queue);
                return false;
            }
        }

        offset += bytesToCopy;
        ptr += bytesToCopy;
        size -= bytesToCopy;
    }

    PadMgr_ReleaseSerialEventQueue(&gPadMgr, queue);
    return true;
}

s8 Mempak_HasSaveData(u8 fileNum) {
    u16* ptr;
    u16 oldChecksum, newChecksum = 0, i;

    if (fileNum >= FILE_SLOTS_SIZE || !Mempak_IsPlugged() || !Mempak_ReadWrite(SLOT_OFFSET(fileNum), &sMempakSave, SLOT_SIZE, OS_READ))
        return -1;

    oldChecksum = sMempakSave.save.info.checksum.value;
    sMempakSave.save.info.checksum.value = 0;
    ptr = (u16*)&sMempakSave;
    
    for (i=0; i<CHECKSUM_SIZE; i++)
        newChecksum += *ptr++;
    sMempakSave.save.info.checksum.value = oldChecksum;

    if (oldChecksum == 0 || newChecksum != oldChecksum || (sMempakSave.save.info.playerData.newf[0] != 'Z' || sMempakSave.save.info.playerData.newf[1] != 'E' || sMempakSave.save.info.playerData.newf[2] != 'L' || sMempakSave.save.info.playerData.newf[3] != 'D' || sMempakSave.save.info.playerData.newf[4] != 'A' || sMempakSave.save.info.playerData.newf[5] != 'Z'))
        return 0;
    return 1;
}

void Sram_MempakWriteSave(u8 fileNum) {
    u16 offset;
    u16 checksum = 0;
    u16 j = 0;
    u16* ptr = (u16*)&gSaveContext;

    if (fileNum >= FILE_SLOTS_SIZE)
        return;

    gSaveContext.save.info.checksum.value = 0;
    for (offset=0; offset<CHECKSUM_SIZE; offset++) {
        if (++j == 0x20)
            j = 0;
        checksum += *ptr++;
    }
    gSaveContext.save.info.checksum.value = checksum;

    Mempak_ReadWrite(SLOT_OFFSET(fileNum), &gSaveContext, SLOT_SIZE, OS_WRITE);
    Mempak_ReadWrite(SLOT_EXTENDED_OFFSET(fileNum), &gSaveContextExtended, sizeof(gSaveContextExtended), OS_WRITE);
}

void Mempak_EraseSave(u8 fileNum) {
    if (fileNum >= FILE_SLOTS_SIZE)
        return;

    bzero(&sMempakSave, sizeof(sMempakSave));
    bzero(&sMempakSaveExt, sizeof(sMempakSaveExt));
    Mempak_ReadWrite(SLOT_OFFSET(fileNum), &sMempakSave, SLOT_SIZE, OS_WRITE);
    Mempak_ReadWrite(SLOT_EXTENDED_OFFSET(fileNum), &sMempakSaveExt, sizeof(SaveContextExtended), OS_WRITE);
}

void Sram_TimerChallengeEraseSave(u8 fileNum) {
    u16* ptr;
    u16 i, oldChecksum, newChecksum = 0;

    if (fileNum >= FILE_SLOTS_SIZE)
        return;

    if (Mempak_IsPlugged()) {
        if (Mempak_ReadWrite(SLOT_OFFSET(fileNum), &sMempakSave, SLOT_SIZE, OS_READ) &&
            Mempak_ReadWrite(SLOT_EXTENDED_OFFSET(fileNum), &sMempakSaveExt, sizeof(SaveContextExtended), OS_READ)) {
            oldChecksum = sMempakSave.save.info.checksum.value;
            sMempakSave.save.info.checksum.value = 0;
            ptr = (u16*)&sMempakSave;
            for (i=0; i<CHECKSUM_SIZE; i++)
                newChecksum += *ptr++;
            sMempakSave.save.info.checksum.value = oldChecksum;

            if (oldChecksum != 0 && newChecksum == oldChecksum && sMempakSave.save.info.playerData.newf[0] == 'Z' && sMempakSave.save.info.playerData.newf[1] == 'E' && sMempakSave.save.info.playerData.newf[2] == 'L' && sMempakSave.save.info.playerData.newf[3] == 'D' && sMempakSave.save.info.playerData.newf[4] == 'A' && sMempakSave.save.info.playerData.newf[5] == 'Z') {
                MemCopy(&sMempakSave.options, &gSaveContext.options, sizeof(sMempakSave.options));
                SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + gSramSlotOffsets[fileNum], &sMempakSave, SLOT_SIZE);
                SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + SLOT_EXTENDED_OFFSET(fileNum), &sMempakSaveExt, sizeof(SaveContextExtended));
                if (!EXTRA_SAVE_SLOTS && fileNum < 3) {
                    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + gSramSlotOffsets[fileNum + 3], &sMempakSave, SLOT_SIZE);
                    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + SLOT_EXTENDED_OFFSET(fileNum + 3), &sMempakSaveExt, sizeof(SaveContextExtended));
                }
                return;
            }
        }
    }

    Sram_InitNewSave();
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + gSramSlotOffsets[fileNum], &gSaveContext, SLOT_SIZE);
    SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + SLOT_EXTENDED_OFFSET(fileNum), &gSaveContextExtended, sizeof(SaveContextExtended));
    if (!EXTRA_SAVE_SLOTS && fileNum < 3) {
        SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + gSramSlotOffsets[fileNum + 3], &gSaveContext, SLOT_SIZE);
        SRAM_WRITE(OS_K1_TO_PHYSICAL(0xA8000000) + SLOT_EXTENDED_OFFSET(fileNum + 3), &gSaveContextExtended, sizeof(SaveContextExtended));
    }
    Mempak_EraseSave(fileNum);
}
