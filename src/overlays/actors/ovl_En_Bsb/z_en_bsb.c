/*
 * File: z_en_bsb.c
 * Overlay: ovl_En_Bsb
 * Description: Captain Keeta
 */

#include "z_en_bsb.h"

#include "rand.h"
#include "gfx_setupdl.h"
#include "sfx.h"
#include "sys_matrix.h"
#include "sys_math.h"
#include "z_lib.h"
#include "play_state.h"
#include "audio.h"
#include "effect.h"
#include "rumble.h"
#include "attributes.h"
#include "letterbox.h"
#include "regs.h"
#include "ocarina.h"
#include "save.h"
#include "one_point_cutscene.h"
#include "array_count.h"

#include "z_en_bsb_cutscene_data.c"
#include "assets/scenes/overworld/ikana_graveyard/ikana_graveyard_scene.h"

#include "overlays/effects/ovl_Effect_Ss_Hahen/z_eff_ss_hahen.h"
#include "overlays/effects/ovl_Effect_Ss_HitMark/z_eff_ss_hitmark.h"

#include "assets/objects/gameplay_keep/gameplay_keep_extra.h"

#define FLAGS (ACTOR_FLAG_ATTENTION_ENABLED | ACTOR_FLAG_HOSTILE | ACTOR_FLAG_UPDATE_CULLING_DISABLED | ACTOR_FLAG_DRAW_CULLING_DISABLED | ACTOR_FLAG_UPDATE_DURING_OCARINA)

void EnBsb_Init(Actor* thisx, struct PlayState* play);
void EnBsb_Destroy(Actor* thisx, struct PlayState* play);
void EnBsb_Update(Actor* thisx, struct PlayState* play);
void EnBsb_Draw(Actor* thisx, struct PlayState* play);

void EnBsb_80C0BF2C(EnBsb* this);
void EnBsb_80C0BFE8(EnBsb* this, struct PlayState* play);
void EnBsb_80C0C0F4(EnBsb* this, struct PlayState* play);
void EnBsb_80C0C238(EnBsb* this, struct PlayState* play);
void EnBsb_80C0C32C(EnBsb* this);
void EnBsb_80C0C364(EnBsb* this, struct PlayState* play);
void EnBsb_80C0C430(EnBsb* this);
void EnBsb_80C0C484(EnBsb* this, struct PlayState* play);
void EnBsb_80C0C6A8(EnBsb* this, struct PlayState* play);
void EnBsb_80C0C86C(EnBsb* this);
void EnBsb_80C0C8EC(EnBsb* this, struct PlayState* play);
void EnBsb_80C0CA28(EnBsb* this, struct PlayState* play);
void EnBsb_80C0CB3C(EnBsb* this, struct PlayState* play);
void EnBsb_80C0CCCC(EnBsb* this);
void EnBsb_80C0CD04(EnBsb* this, struct PlayState* play);
void EnBsb_80C0CD90(EnBsb* this);
void EnBsb_80C0CDE4(EnBsb* this, struct PlayState* play);
void EnBsb_80C0CF4C(EnBsb* this);
void EnBsb_80C0CFDC(EnBsb* this, struct PlayState* play);
void EnBsb_80C0D10C(EnBsb* this, struct PlayState* play);
void EnBsb_80C0D27C(EnBsb* this, struct PlayState* play);
void EnBsb_80C0D384(EnBsb* this, struct PlayState* play);
void EnBsb_80C0D51C(EnBsb* this, struct PlayState* play);
void EnBsb_80C0D964(EnBsb* this, struct PlayState* play);
void EnBsb_80C0D9B4(EnBsb* this, struct PlayState* play);
void EnBsb_80C0DA58(EnBsb* this);
void EnBsb_80C0DB18(EnBsb* this, struct PlayState* play);
void EnBsb_80C0E178(EnBsb* this);
void EnBsb_80C0E1C0(EnBsb* this, struct PlayState* play);
void EnBsb_80C0E3B8(EnBsb* this);
void EnBsb_80C0E480(EnBsb* this, struct PlayState* play);
void EnBsb_80C0E4FC(EnBsb* this, struct PlayState* play);

u8 EnBsb_80C0E9CC(EnBsb* this, struct PlayState* play);

void EnBsb_StartCutscene(EnBsb* this, PlayState* play);
void EnBsb_EndCutscene(EnBsb* this, PlayState* play);
void EnBsb_StartWakeupCutscene(EnBsb* this, PlayState* play);
void EnBsb_InitializeEffect(EnBsb* this, Vec3f* pos, Vec3f* velocity, Vec3f* accel, f32 scale, s16 life);
void EnBsb_UpdateEffects(EnBsb* this, struct PlayState* play);
void EnBsb_DrawEffects(EnBsb* this, struct PlayState* play);

f32 D_80C0F8D0 = 0.0f;

static ColliderJntSphElementInit sJntSphElementsInit[7] = {
    {
        {
            ELEM_MATERIAL_UNK0,
            { 0x00000000, 0x00, 0x00 },
            { 0xFFCFFFFF, 0x00, 0x00 },
            ATELEM_NONE | ATELEM_SFX_NORMAL,
            ACELEM_ON,
            OCELEM_ON,
        },
        { 10, { { 1000, 400, 0 }, 40 }, 100 },
    }, {
        {
            ELEM_MATERIAL_UNK0,
            { 0xFFCFFFFF, 0x04, 0x20 },
            { 0x00000000, 0x00, 0x00 },
            ATELEM_ON | ATELEM_SFX_NORMAL,
            ACELEM_ON,
            OCELEM_ON,
        },
        { 9, { { 0, 700, 200 }, 80 }, 100 },
    }, {
        {
            ELEM_MATERIAL_UNK0,
            { 0x00000000, 0x00, 0x00 },
            { 0xFFCFFFFF, 0x00, 0x00 },
            ATELEM_NONE | ATELEM_SFX_NORMAL,
            ACELEM_ON,
            OCELEM_ON,
        },
        { 6, { { 100, 600, 0 }, 35 }, 100 },
    }, {
        {
            ELEM_MATERIAL_UNK0,
            { 0x00000000, 0x00, 0x00 },
            { 0xFFCFFFFF, 0x00, 0x00 },
            ATELEM_NONE | ATELEM_SFX_NORMAL,
            ACELEM_ON,
            OCELEM_NONE,
        },
        { 3, { { 400, 200, 0 }, 40 }, 100 },
    }, {
        {
            ELEM_MATERIAL_UNK0,
            { 0x00000000, 0x00, 0x00 },
            { 0xFFCFFFFF, 0x00, 0x00 },
            ATELEM_NONE | ATELEM_SFX_NORMAL,
            ACELEM_ON,
            OCELEM_ON,
        },
        { 13, { { 700, -100, 0 }, 35 }, 100 },
    }, {
        {
            ELEM_MATERIAL_UNK0,
            { 0x00000000, 0x00, 0x00 },
            { 0xFFCFFFFF, 0x00, 0x00 },
            ATELEM_NONE | ATELEM_SFX_NORMAL,
            ACELEM_ON,
            OCELEM_ON,
        },
        { 16, { { 200, 300, 0 }, 30 }, 100 },
    }, {
        {
            ELEM_MATERIAL_UNK0,
            { 0x00000000, 0x00, 0x00 },
            { 0xFFCFFFFF, 0x00, 0x00 },
            ATELEM_NONE | ATELEM_SFX_NORMAL,
            ACELEM_ON,
            OCELEM_ON,
        },
        { 19, { { 200, 300, 0 }, 30 }, 100 },
    },
};

static ColliderJntSphInit sJntSphInit = {
    {
        COL_MATERIAL_HIT6,
        AT_ON | AT_TYPE_ENEMY,
        AC_ON | AC_TYPE_PLAYER,
        OC1_ON | OC1_TYPE_PLAYER,
        OC2_TYPE_1,
        COLSHAPE_JNTSPH,
    },
    ARRAY_COUNT(sJntSphElementsInit),
    sJntSphElementsInit,
};

static DamageTable sDamageTable = {
    /* Deku nut      */ DMG_ENTRY(0, 0x1),
    /* Deku stick    */ DMG_ENTRY(2, 0xD),
    /* Slingshot     */ DMG_ENTRY(1, 0x0),
    /* Explosive     */ DMG_ENTRY(2, 0xE),
    /* Boomerang     */ DMG_ENTRY(0, 0xF),
    /* Normal arrow  */ DMG_ENTRY(2, 0xF),
    /* Hammer swing  */ DMG_ENTRY(2, 0xD),
    /* Hookshot      */ DMG_ENTRY(0, 0xF),
    /* Kokiri sword  */ DMG_ENTRY(1, 0xD),
    /* Master sword  */ DMG_ENTRY(2, 0xD),
    /* Giant's Knife */ DMG_ENTRY(4, 0xD),
    /* Fire arrow    */ DMG_ENTRY(2, 0x2),
    /* Ice arrow     */ DMG_ENTRY(4, 0x3),
    /* Light arrow   */ DMG_ENTRY(2, 0x4),
    /* Unk arrow 1   */ DMG_ENTRY(2, 0xE),
    /* Unk arrow 2   */ DMG_ENTRY(2, 0x0),
    /* Unk arrow 3   */ DMG_ENTRY(2, 0x0),
    /* Fire magic    */ DMG_ENTRY(0, 0x2),
    /* Ice magic     */ DMG_ENTRY(3, 0x0),
    /* Light magic   */ DMG_ENTRY(0, 0x0),
    /* Shield        */ DMG_ENTRY(0, 0x0),
    /* Mirror Ray    */ DMG_ENTRY(0, 0x0),
    /* Kokiri spin   */ DMG_ENTRY(1, 0xD),
    /* Giant spin    */ DMG_ENTRY(4, 0xD),
    /* Master spin   */ DMG_ENTRY(2, 0xD),
    /* Kokiri jump   */ DMG_ENTRY(2, 0xD),
    /* Giant jump    */ DMG_ENTRY(8, 0xD),
    /* Master jump   */ DMG_ENTRY(4, 0xD),
    /* Unknown 1     */ DMG_ENTRY(0, 0x0),
    /* Unblockable   */ DMG_ENTRY(0, 0x0),
    /* Hammer jump   */ DMG_ENTRY(4, 0xD),
    /* Unknown 2     */ DMG_ENTRY(0, 0x0),
};

ActorProfile En_Bsb_Profile = {
    /**/ ACTOR_EN_BSB,
    /**/ ACTORCAT_PROP,
    /**/ FLAGS,
    /**/ OBJECT_BSB,
    /**/ sizeof(EnBsb),
    /**/ EnBsb_Init,
    /**/ EnBsb_Destroy,
    /**/ EnBsb_Update,
    /**/ EnBsb_Draw,
};

static AnimationHeader* sAnimations[ENBSB_ANIM_MAX] = {
    &object_bsb_Anim_0086BC, // ENBSB_ANIM_0
    &object_bsb_Anim_00CD88, // ENBSB_ANIM_1
    &object_bsb_Anim_000400, // ENBSB_ANIM_2
    &object_bsb_Anim_0065D8, // ENBSB_ANIM_3
    &object_bsb_Anim_000FF0, // ENBSB_ANIM_4
    &object_bsb_Anim_000C50, // ENBSB_ANIM_5
    &object_bsb_Anim_006C48, // ENBSB_ANIM_6
    &object_bsb_Anim_001390, // ENBSB_ANIM_7
    &object_bsb_Anim_002AF4, // ENBSB_ANIM_8
    &object_bsb_Anim_002590, // ENBSB_ANIM_9
    &object_bsb_Anim_007120, // ENBSB_ANIM_10
    &object_bsb_Anim_0043A4, // ENBSB_ANIM_11
    &object_bsb_Anim_007B18, // ENBSB_ANIM_12
    &object_bsb_Anim_001CD8, // ENBSB_ANIM_13
    &object_bsb_Anim_003E1C, // ENBSB_ANIM_14
    &object_bsb_Anim_003238, // ENBSB_ANIM_15
    &object_bsb_Anim_00606C, // ENBSB_ANIM_16
    &object_bsb_Anim_005440, // ENBSB_ANIM_17
    &object_bsb_Anim_004E2C, // ENBSB_ANIM_18
    &object_bsb_Anim_004894, // ENBSB_ANIM_19
    &object_bsb_Anim_004208, // ENBSB_ANIM_20
    &object_bsb_Anim_00D3CC, // ENBSB_ANIM_21
    &object_bsb_Anim_004510, // ENBSB_ANIM_22
    &object_bsb_Anim_001F90, // ENBSB_ANIM_23
    &object_bsb_Anim_00C790, // ENBSB_ANIM_24
};

static u8 sAnimationModes[ENBSB_ANIM_MAX] = {
    ANIMMODE_ONCE, // ENBSB_ANIM_0
    ANIMMODE_LOOP, // ENBSB_ANIM_1
    ANIMMODE_ONCE, // ENBSB_ANIM_2
    ANIMMODE_LOOP, // ENBSB_ANIM_3
    ANIMMODE_LOOP, // ENBSB_ANIM_4
    ANIMMODE_ONCE, // ENBSB_ANIM_5
    ANIMMODE_LOOP, // ENBSB_ANIM_6
    ANIMMODE_LOOP, // ENBSB_ANIM_7
    ANIMMODE_ONCE, // ENBSB_ANIM_8
    ANIMMODE_ONCE, // ENBSB_ANIM_9
    ANIMMODE_LOOP, // ENBSB_ANIM_10
    ANIMMODE_ONCE, // ENBSB_ANIM_11
    ANIMMODE_LOOP, // ENBSB_ANIM_12
    ANIMMODE_LOOP, // ENBSB_ANIM_13
    ANIMMODE_ONCE, // ENBSB_ANIM_14
    ANIMMODE_LOOP, // ENBSB_ANIM_15
    ANIMMODE_ONCE, // ENBSB_ANIM_16
    ANIMMODE_LOOP, // ENBSB_ANIM_17
    ANIMMODE_ONCE, // ENBSB_ANIM_18
    ANIMMODE_LOOP, // ENBSB_ANIM_19
    ANIMMODE_LOOP, // ENBSB_ANIM_20
    ANIMMODE_LOOP, // ENBSB_ANIM_21
    ANIMMODE_ONCE, // ENBSB_ANIM_22
    ANIMMODE_ONCE, // ENBSB_ANIM_23
    ANIMMODE_ONCE, // ENBSB_ANIM_24
};

void EnBsb_ChangeAnim(EnBsb* this, s32 animIndex) {
    this->animIndex = animIndex;
    this->animEndFrame = Animation_GetLastFrame(sAnimations[animIndex]);
    Animation_Change(&this->skelAnime, sAnimations[this->animIndex], 1.0f, 0.0f, this->animEndFrame, sAnimationModes[this->animIndex], -2.0f);
}

void func_80C0B31C(PlayState* play, EnBsb* this, Vec3f* pos) {
    Vec3f effectPos, effectAccel, effectVelocity, hahenVelocity = { 0.0f, 8.0f, 0.0f }, hahenAccel = { 0.0f, -1.5f, 0.0f };
    f32 angle = (Rand_ZeroOne() - 0.5f) * 12.56f, effectScale;
    u8 i;

    effectPos.y = this->actor.floorHeight;
    effectPos.x = Math_SinF(angle) * 5.0f + pos->x;
    effectPos.z = Math_CosF(angle) * 5.0f + pos->z;
    hahenAccel.x = Rand_CenteredFloat(1.0f) * 0.5f;
    hahenAccel.z = Rand_CenteredFloat(1.0f) * 0.5f;
    hahenVelocity.y += (Rand_ZeroOne() - 0.5f) * 15.0f;

    EffectSsHahen_Spawn(play, &effectPos, &hahenVelocity, &hahenAccel, 0, Rand_ZeroOne() * 5.0f + 10.0f, HAHEN_OBJECT_DEFAULT, 10, NULL);
    func_80033480(play, &effectPos, 20.0f, 1, 300, 10, 5);

    if (!this->unk_02AE) {
        this->unk_02AE = true;

        for (i=0; i<10; i++) {
            if ((i % 2) == 0)
                Math_Vec3f_Copy(&effectPos, &this->unk_0304);
            else Math_Vec3f_Copy(&effectPos, &this->unk_02F8);
            effectPos.x += Rand_CenteredFloat(5.0f);
            effectPos.y += Rand_CenteredFloat(5.0f);
            effectPos.z += Rand_CenteredFloat(5.0f);
            effectAccel.y = -1.0f;
            effectVelocity.x = (Rand_ZeroOne() - 0.5f) * 4.0f;
            effectVelocity.y = (Rand_ZeroOne() * 10.0f) + 4.0f;
            effectVelocity.z = (Rand_ZeroOne() - 0.5f) * 4.0f;
            effectScale = Rand_CenteredFloat(1.0f) * 0.002f + 0.005f;
            EnBsb_InitializeEffect(this, &effectPos, &effectVelocity, &effectAccel, effectScale, (s32)Rand_ZeroFloat(10.0f) + 30);
        }
    }
}

void EnBsb_StartCutscene(EnBsb* this, PlayState* play) {
    Camera* subCam;

    Cutscene_StartManual(play, &play->csCtx);
    this->subCamId = Play_CreateSubCamera(play);
    if (this->subCamId == CAM_ID_NONE) {
        this->subCamId = SUB_CAM_ID_DONE;
        return;
    }

    subCam = Play_GetCamera(play, this->subCamId);
    Play_CopyCamera(play, this->subCamId, CAM_ID_MAIN);
    subCam->target = &this->actor;
    Play_ChangeCameraStatus(play, CAM_ID_MAIN, CAM_STAT_WAIT);
    Play_ChangeCameraStatus(play, this->subCamId, CAM_STAT_ACTIVE);
    Play_RequestCameraSetting(play, this->subCamId, CAM_SET_FREE0);
}

void EnBsb_EndCutscene(EnBsb* this, PlayState* play) {
    if (this->subCamId != SUB_CAM_ID_DONE) {
        Player_SetCsAction(play, &this->actor, PLAYER_CSACTION_7);
        Play_CopyCamera(play, CAM_ID_MAIN, this->subCamId);
        Play_ReturnToMainCam(play, this->subCamId, 0);
        this->subCamId = SUB_CAM_ID_DONE;
        Letterbox_SetSizeTarget(0);
    }

    Cutscene_StopManual(play, &play->csCtx);
}

void EnBsb_StartWakeupCutscene(EnBsb* this, PlayState* play) {
    if (this->csId > 0 && cutscenes[this->csId - 1] != NULL) {
        Cutscene_SetScript(play, cutscenes[this->csId - 1]);
        gSaveContext.cutsceneTrigger = 1;
        Player_SetCsActionWithHaltedActors(play, NULL, PLAYER_CSACTION_49);
        this->unk_1118 = 1;
    } else OnePointCutscene_Attention(play, &this->actor);
    this->actor.flags &= ~ACTOR_FLAG_LOCK_ON_DISABLED;
    Flags_SetSwitch(play, this->switchFlag1);
    this->unk_02A4 = 1;
}

void EnBsb_Init(Actor* thisx, PlayState* play) {
    EnBsb* this = (EnBsb*)thisx;

    Actor_SetScale(&this->actor, 0.04f);
    this->alpha = 255;
    this->actor.colChkInfo.mass = MASS_IMMOVABLE;

    if (ENBSB_GET_PARAMS_8000(&this->actor)) {
        SkelAnime_Init(play, &this->skelAnime, &object_bsb_Skel_00C3E0, &object_bsb_Anim_004894, this->jointTable, this->morphTable, OBJECT_BSB_LIMB_MAX);
        this->unk_02B0 = ENBSB_GET_LIMB_INDEX(&this->actor);
        EnBsb_80C0E3B8(this);
        return;
    }

    this->actor.colChkInfo.damageTable = &sDamageTable;

    ActorShape_Init(&this->actor.shape, 0.0f, ActorShadow_DrawCircle, 0.0f);
    SkelAnime_Init(play, &this->skelAnime, &object_bsb_Skel_00C3E0, &object_bsb_Anim_0086BC, this->jointTable, this->morphTable, OBJECT_BSB_LIMB_MAX);

    this->pathIndex   = ENBSB_GET_PATH_INDEX(&this->actor);
    this->switchFlag1 = ENBSB_GET_SWITCH_FLAG1(&this->actor);
    this->switchFlag2 = ENBSB_GET_SWITCH_FLAG2(&this->actor);
    this->csId = this->actor.home.rot.z;
    this->actor.home.rot.x = this->actor.world.rot.x = this->actor.shape.rot.x = 0;
    this->actor.home.rot.z = this->actor.world.rot.z = this->actor.shape.rot.z = 0;
    if (this->csId < 0 || this->csId > ARRAY_COUNT(cutscenes))
        this->csId = 0;
    this->actor.colChkInfo.health = Actor_EnemyHealthMultiply(24, ELITE_HP);
    this->actor.colChkInfo.defense = 3.0f;
    this->actor.naviEnemyId = NAVI_ENEMY_CAPTAIN_KEETA;
    this->actor.gravity = -2.0f;

    Collider_InitJntSph(play, &this->collider);
    Collider_SetJntSph(play, &this->collider, &this->actor, &sJntSphInit, this->colliderElements);

    if (this->pathIndex == 0x1F) {
        Actor_Kill(&this->actor);
        return;
    }

    this->actor.attentionRangeType = ATTENTION_RANGE_10;

    if (GET_EVENTCHKINF(EVENTCHKINF_CAPTAIN_KEETA_1))
        Actor_Kill(&this->actor);
    else {
        if (gSaveContext.save.entranceIndex == ENTR_GLOOMY_GRAVEYARD_5) {
            Cutscene_SetScript(play, gGloomyGraveyardCaptainKeetaCs);
            gSaveContext.cutsceneTrigger = 1;
        }
        EnBsb_80C0BF2C(this);
    }
}

void EnBsb_Destroy(Actor* thisx, PlayState* play) {
    EnBsb* this = (EnBsb*)thisx;

    if (this->unk_02B0 == OBJECT_BSB_LIMB_NONE) {
        func_800F5B58();
        Collider_DestroyJntSph(play, &this->collider);
    }
    if (this->subCamId != SUB_CAM_ID_DONE)
        EnBsb_EndCutscene(this, play);
}

s32 func_80C0B888(EnBsb* this, PlayState* play) {
    if (!this->unk_02DC) {
        if (ABS_ALT(BINANG_SUB(this->actor.yawTowardsPlayer, this->unk_02BC)) < (s16)(BREG(1) + 0x4000) && fabsf(this->actor.world.pos.y - GET_PLAYER(play)->actor.world.pos.y) < 20.0f && this->actor.xzDistToPlayer < 200.0f) {
            this->unk_02DC = true;
            func_800F5ACC(NA_BGM_MINI_BOSS2);
            return true;
        }
    } else return true;

    return false;
}

void func_80C0B970(EnBsb* this, PlayState* play) {
    s16 quakeY;

    if (Animation_OnFrame(&this->skelAnime, 8.0f) || Animation_OnFrame(&this->skelAnime, 14.0f)) {
        Actor_PlaySfx(&this->actor, NA_SE_EN_KTIA_WALK);
        quakeY = (700.0f - this->actor.xzDistToPlayer) * 0.01f;

        if (quakeY > 4)
            quakeY = 4;
        if (quakeY > 0)
            Actor_RequestQuakeAndRumble(&this->actor, play, quakeY, 2);

        if (Animation_OnFrame(&this->skelAnime, 8.0f))
            func_80C0B31C(play, this, &this->unk_0304);
        else func_80C0B31C(play, this, &this->unk_02F8);
    }
}

void func_80C0BA58(EnBsb* this, PlayState* play) {
    if (Animation_OnFrame(&this->skelAnime, 2.0f) || Animation_OnFrame(&this->skelAnime, 4.0f) || Animation_OnFrame(&this->skelAnime, 6.0f) || Animation_OnFrame(&this->skelAnime, 8.0f)) {
        Actor_PlaySfx(&this->actor, NA_SE_EN_KTIA_WALK);
        Actor_RequestQuake(play, BREG(10) + 1, BREG(11) + 2);
        if (Animation_OnFrame(&this->skelAnime, 4.0f) || Animation_OnFrame(&this->skelAnime, 8.0f))
            func_80C0B31C(play, this, &this->unk_0304);
        else func_80C0B31C(play, this, &this->unk_02F8);
    }

    if (this->actor.xzDistToPlayer < (BREG(7) + 400.0f)) {
        s16 sourceIntensity = BREG(8) + 160.0f - this->actor.xzDistToPlayer * 0.3f;

        if (sourceIntensity > 70)
            sourceIntensity = 70;
        else if (sourceIntensity < 0)
            sourceIntensity = 0;

        if (Animation_OnFrame(&this->skelAnime, 1.0f))
            Rumble_Override(BREG(15), BREG(12) + sourceIntensity, BREG(13) + 15, BREG(14) + 70);
    }
}

s32 func_80C0BC30(EnBsb* this) {
    if (this->actor.world.pos.z < -2180.0f && this->actor.world.pos.z > -2470.0f && fabsf(this->actor.world.pos.y - this->actor.home.pos.y) < 30.0f) {
        Vec3s sp38 = { 0x2EE0, -0x2710, -0x4A38 }, sp30 = { -0x2710, 0x2710, -0x2710 };

        Math_SmoothStepToS(&this->unk_0316.x, sp38.x, 1, 0x7D0, 0);
        Math_SmoothStepToS(&this->unk_0316.y, sp38.y, 1, 0x7D0, 0);
        Math_SmoothStepToS(&this->unk_0316.z, sp38.z, 1, 0x7D0, 0);
        Math_SmoothStepToS(&this->unk_0310.x, sp30.x, 1, 0x7D0, 0);
        Math_SmoothStepToS(&this->unk_0310.y, sp30.y, 1, 0x7D0, 0);
        Math_SmoothStepToS(&this->unk_0310.z, sp30.z, 1, 0x7D0, 0);
        return true;
    }

    if (this->unk_0316.z != 0) {
        Math_SmoothStepToS(&this->unk_0316.x, 0, 1, 0x7D0, 0);
        Math_SmoothStepToS(&this->unk_0316.y, 0, 1, 0x7D0, 0);
        Math_SmoothStepToS(&this->unk_0316.z, 0, 1, 0x7D0, 0);
        Math_SmoothStepToS(&this->unk_0310.x, 0, 1, 0x7D0, 0);
        Math_SmoothStepToS(&this->unk_0310.y, 0, 1, 0x7D0, 0);
        Math_SmoothStepToS(&this->unk_0310.z, 0, 1, 0x7D0, 0);
    }

    return false;
}

void func_80C0BE1C(EnBsb* this, PlayState* play) {
    if (this->subCamId != SUB_CAM_ID_DONE) {
        Math_ApproachF(&this->subCamEye.x, this->subCamEyeNext.x, 0.5f, 30.0f);
        Math_ApproachF(&this->subCamEye.y, this->subCamEyeNext.y, 0.5f, 30.0f);
        Math_ApproachF(&this->subCamEye.z, this->subCamEyeNext.z, 0.5f, 30.0f);
        Math_ApproachF(&this->subCamAt.x, this->subCamAtNext.x, 0.5f, 30.0f);
        Math_ApproachF(&this->subCamAt.y, this->subCamAtNext.y, 0.5f, 30.0f);
        Math_ApproachF(&this->subCamAt.z, this->subCamAtNext.z, 0.5f, 30.0f);
        Math_ApproachF(&this->subCamFov, this->subCamFovNext, 0.5f, 10.0f);
        Play_SetCameraAtEye(play, this->subCamId, &this->subCamAt, &this->subCamEye);
        Play_SetCameraFov(play, this->subCamId, this->subCamFov);
        Letterbox_SetSizeTarget(27);
    }
}

void EnBsb_80C0BF2C(EnBsb* this) {
    u8 i;

    this->collider.elements[0].dim.modelSphere.radius = 110;
    this->collider.elements[0].dim.modelSphere.center.x = 300;
    this->collider.elements[0].dim.modelSphere.center.y = 400;
    this->collider.base.colMaterial = COL_MATERIAL_HARD;

    for (i=0; i<ARRAY_COUNT(this->colliderElements); i++)
        this->collider.elements[i].base.elemMaterial = ELEM_MATERIAL_UNK2;

    this->actor.flags |= ACTOR_FLAG_LOCK_ON_DISABLED;
    CLEAR_EVENTCHKINF(EVENTCHKINF_CAPTAIN_KEETA_2);
    this->unk_02B4 = 0;
    this->actionFunc = EnBsb_80C0BFE8;
}

u8 EnBsb_WasHitByHammer(EnBsb* this) {
    u8 i;

    for (i=0; i<ARRAY_COUNT(this->colliderElements); i++)
        if ((this->collider.elements[i].base.acElemFlags & ACELEM_HIT) && (this->collider.elements[i].base.acHitElem->atDmgInfo.dmgFlags & DMG_HAMMER))
            return true;
    return false;
}

void EnBsb_80C0BFE8(EnBsb* this, PlayState* play) {
    if (EnBsb_WasHitByHammer(this)) {
        Actor_PlaySfx(&this->actor, NA_SE_IT_HAMMER_HIT);
        Actor_ChangeCategory(play, &play->actorCtx, &this->actor, ACTORCAT_BOSS);
        EnBsb_80C0C0F4(this, play);
    } else if (ABS_ALT(BINANG_SUB(this->actor.yawTowardsPlayer, this->actor.shape.rot.y)) < 0x4300 && this->actor.xzDistToPlayer <= 300.0f) {
        if (GET_PLAYER(play)->stateFlags2 & PLAYER_STATE2_USING_OCARINA) {
            if (!this->playedSfx) {
                SFX_PLAY_CENTERED(NA_SE_SY_TRE_BOX_APPEAR);
                this->playedSfx = true;
            }
        } else this->playedSfx = false;

        if (play->msgCtx.ocarinaMode == OCARINA_MODE_04 && play->msgCtx.lastPlayedSong == OCARINA_SONG_LULLABY) {
            play->msgCtx.ocarinaMode = OCARINA_MODE_04;
            Actor_ChangeCategory(play, &play->actorCtx, &this->actor, ACTORCAT_BOSS);
            EnBsb_80C0C0F4(this, play);
        }
    }
}

void EnBsb_80C0C0F4(EnBsb* this, PlayState* play) {
    u8 i;

    this->actor.flags |= ACTOR_FLAG_UPDATE_DURING_OCARINA;
    this->unk_02A4 = 0;
    this->collider.elements[0].dim.modelSphere.radius = 40;
    this->collider.elements[0].dim.modelSphere.center.x = 1000;
    this->collider.elements[0].dim.modelSphere.center.y = 400;
    this->collider.base.colMaterial = COL_MATERIAL_NONE;

    for (i=0; i<ARRAY_COUNT(this->colliderElements); i++)
        this->collider.elements[i].base.elemMaterial = ELEM_MATERIAL_UNK0;

    this->unk_02AE = false;
    Actor_PlaySfx(&this->actor, NA_SE_EN_STALTU_UP);
    EnBsb_ChangeAnim(this, ENBSB_ANIM_0);

    if (Player_InCsMode(play)) {
        this->unk_02B4 = 1;
        this->actionFunc = EnBsb_80C0C238;
    } else {
        EnBsb_StartWakeupCutscene(this, play);
        this->unk_02B4 = 1;
        this->actionFunc = EnBsb_80C0C238;
    }
}

void EnBsb_80C0C238(EnBsb* this, PlayState* play) {
    func_80C0BC30(this);

    if (this->unk_02A4 == 0) {
        if (Player_InCsMode(play))
            return;
        EnBsb_StartWakeupCutscene(this, play);
    }

    if (this->unk_02A4 == 1) {
        if ((play->gameplayFrames % 2) == 0)
            func_80C0B31C(play, this, &this->actor.world.pos);
        Math_ApproachF(&this->actor.shape.shadowScale, 25.0f, 1.0f, 2.5f);
        if (this->skelAnime.curFrame >= this->animEndFrame)
            EnBsb_80C0C32C(this);
    }
}

void EnBsb_80C0C32C(EnBsb* this) {
    this->unk_02A4 = 0;
    EnBsb_ChangeAnim(this, ENBSB_ANIM_1);
    this->actionFunc = EnBsb_80C0C364;
}

void EnBsb_80C0C364(EnBsb* this, PlayState* play) {
    s16 sp2A = this->actor.yawTowardsPlayer;

    this->path = Path_GetByIndex(play, this->pathIndex, 0x1F);

    func_80C0BC30(this);

    if (this->path != NULL)
        Path_OrientAndGetDistSq(&this->actor, this->path, this->waypoint, &sp2A);

    this->actor.world.rot.y -= 750;
    func_80C0B970(this, play);

    if (ABS_ALT(BINANG_SUB(this->actor.world.rot.y, sp2A)) < 0x1000) {
        this->unk_02BC = this->actor.world.rot.y;
        EnBsb_80C0C430(this);
    }
}

void EnBsb_80C0C430(EnBsb* this) {
    this->unk_02A4 = 0;
    if (this->animIndex != ENBSB_ANIM_1)
        EnBsb_ChangeAnim(this, ENBSB_ANIM_1);
    this->unk_0294 = 70;
    this->unk_02B4 = 2;
    this->actionFunc = EnBsb_80C0C484;
}

void EnBsb_80C0C484(EnBsb* this, PlayState* play) {
    f32 sp34;
    s16 var_a1, temp_v1;

    func_80C0BC30(this);

    if (func_80C0B888(this, play)) {
        this->actor.flags &= ~ACTOR_FLAG_UPDATE_DURING_OCARINA;
        EnBsb_80C0C86C(this);
        return;
    }

    var_a1 = this->actor.yawTowardsPlayer;
    if (this->unk_0294 == 1)
        this->actor.flags &= ~ACTOR_FLAG_UPDATE_DURING_OCARINA;
    if (this->path != NULL)
        sp34 = Path_OrientAndGetDistSq(&this->actor, this->path, this->waypoint, &var_a1);

    Math_SmoothStepToS(&this->actor.world.rot.y, var_a1, 2, 0x2EE, 5);
    temp_v1 = ABS_ALT((s16)(this->actor.world.rot.y - var_a1));

    if (temp_v1 < 0x1000) {
        this->unk_02BC = this->actor.world.rot.y;
        this->actor.speed = 3.5f;
        if (!this->unk_02AF) {
            this->unk_02AF = true;
            func_800F5ACC(NA_BGM_CHASE);
        }
    }

    func_80C0B970(this, play);

    if (sp34 < SQ(5.0f)) {
        if (this->path != NULL) {
            this->waypoint++;
            if (this->waypoint >= this->path->count) {
                this->waypoint--;
                EnBsb_80C0DA58(this);
            }
        }
    }
}

void func_80C0C610(EnBsb* this) {
    this->unk_02A4 = 0;
    this->actor.speed = 0.0f;

    EnBsb_ChangeAnim(this, ENBSB_ANIM_2);
    Actor_PlaySfx(&this->actor, NA_SE_EN_KITA_DAMAGE);

    this->unk_0294 = 0;

    if (this->unk_02DC) {
        this->unk_0294 = 40;
        Actor_PlaySfx(&this->actor, NA_SE_EN_GOMA_JR_FREEZE);
        Actor_SetColorFilter(&this->actor, COLORFILTER_COLORFLAG_BLUE, 255, COLORFILTER_BUFFLAG_OPA, 40);
    }

    this->unk_02B4 = 3;
    this->actionFunc = EnBsb_80C0C6A8;
}

void EnBsb_80C0C6A8(EnBsb* this, PlayState* play) {
    f32 curFrame = this->skelAnime.curFrame;

    func_80C0B888(this, play);

    if ((!this->unk_02DC || (this->unk_02DC && this->animIndex == ENBSB_ANIM_2 && curFrame >= this->animEndFrame && this->unk_0294 == 0)) && (this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_SFX || this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_NO_SFX) && this->drawDmgEffTimer != 0) {
        Actor_SpawnIceEffects(play, &this->actor, this->bodyPartsPos, ENBSB_BODYPART_MAX, 2, this->drawDmgEffFrozenSteamScale, 0.4f);
        this->drawDmgEffTimer = 0;
        this->drawDmgEffType = ACTOR_DRAW_DMGEFF_FIRE;
    }

    if (this->animIndex == ENBSB_ANIM_2 && curFrame >= this->animEndFrame && this->unk_0294 == 0) {
        if (!this->unk_02DC)
            EnBsb_ChangeAnim(this, ENBSB_ANIM_3);
        else EnBsb_80C0C86C(this);
    } else if (this->animIndex == ENBSB_ANIM_3) {
        Math_SmoothStepToS(&this->actor.world.rot.y, this->actor.yawTowardsPlayer, 1, 0x7D0, 0);
        if (Animation_OnFrame(&this->skelAnime, 7.0f) || Animation_OnFrame(&this->skelAnime, 15.0f))
            Actor_PlaySfx(&this->actor, NA_SE_EN_KTIA_PAUSE_K);

        if (curFrame >= this->animEndFrame) {
            this->unk_02A4++;
            if (this->unk_02A4 >= 2)
                EnBsb_80C0C430(this);
        }
    }
}

void EnBsb_80C0C86C(EnBsb* this) {
    this->unk_02A4 = 0;
    this->unk_02DC = true;
    this->actor.speed = 2.0f;
    EnBsb_ChangeAnim(this, ENBSB_ANIM_4);
    this->unk_0294 = Rand_S16Offset(0, 30);
    SET_EVENTCHKINF(EVENTCHKINF_CAPTAIN_KEETA_2);
    this->unk_02B4 = 4;
    this->actionFunc = EnBsb_80C0C8EC;
}

void EnBsb_80C0C8EC(EnBsb* this, PlayState* play) {
    Player* player = GET_PLAYER(play);

    if (!func_80C0BC30(this))
        Math_SmoothStepToS(&this->actor.world.rot.y, this->actor.yawTowardsPlayer, 1, 0xBB8, 0);

    if (this->unk_0294 == 0 && fabsf(player->actor.world.pos.y - this->actor.world.pos.y) >= 100.0f && this->actor.xzDistToPlayer < 500.0f)
        EnBsb_80C0CA28(this, play);
    else {
        func_80C0BA58(this, play);
        if (this->unk_0294 == 0 && Actor_IsFacingPlayer(&this->actor, 0x11C7) && fabsf(this->actor.world.pos.y - player->actor.world.pos.y) < 20.0f && this->actor.xzDistToPlayer < 180.0f)
            EnBsb_80C0CD90(this);
    }
}

void EnBsb_80C0CA28(EnBsb* this, PlayState* play) {
    this->unk_02A4 = 0;
    this->actor.speed = 0.0f;

    Actor_PlaySfx(&this->actor, NA_SE_EN_KITA_ATTACK_W);

    this->actor.velocity.y = 85.0f;
    this->actor.gravity = -8.0f;

    EnBsb_ChangeAnim(this, ENBSB_ANIM_11);
    Actor_SpawnFloorDustRing(play, &this->actor, &this->unk_0304, 5.0f, 10, 8.0f, 1000, 100, true);
    Actor_SpawnFloorDustRing(play, &this->actor, &this->unk_02F8, 5.0f, 10, 8.0f, 1000, 100, true);
    Actor_PlaySfx(&this->actor, NA_SE_EN_TEKU_JUMP);

    this->actor.flags |= ACTOR_FLAG_LOCK_ON_DISABLED;
    this->unk_02B4 = 5;
    this->actionFunc = EnBsb_80C0CB3C;
}

void EnBsb_80C0CB3C(EnBsb* this, PlayState* play) {
    Player* player = GET_PLAYER(play);

    if (this->actor.velocity.y > 0.0f) {
        Math_ApproachF(&this->actor.world.pos.x, player->actor.world.pos.x, 0.5f, 30.0f);
        Math_ApproachF(&this->actor.world.pos.z, player->actor.world.pos.z, 0.5f, 30.0f);
        return;
    }

    this->actor.gravity = -8.0f;

    if (this->animIndex != ENBSB_ANIM_22)
        EnBsb_ChangeAnim(this, ENBSB_ANIM_22);

    if (fabsf(player->actor.world.pos.y - this->actor.world.pos.y) < 40.0f && this->actor.xzDistToPlayer < 70.0f && player->invincibilityTimer == 0)
        Actor_SetPlayerKnockbackLarge(play, &this->actor, 2.0f, this->actor.yawTowardsPlayer, 5.0f, 0x10);

    if (this->actor.bgCheckFlags & BGCHECKFLAG_GROUND) {
        Actor_SpawnFloorDustRing(play, &this->actor, &this->actor.world.pos, this->actor.shape.shadowScale, 10, 8.0f, 2000, 100, true);
        Actor_RequestQuakeAndRumble(&this->actor, play, 10, 10);
        Actor_PlaySfx(&this->actor, NA_SE_EN_EYEGOLE_ATTACK);
        EnBsb_80C0CCCC(this);
    }
}

void EnBsb_80C0CCCC(EnBsb* this) {
    EnBsb_ChangeAnim(this, ENBSB_ANIM_23);
    this->actionFunc = EnBsb_80C0CD04;
}

void EnBsb_80C0CD04(EnBsb* this, PlayState* play) {
    if (this->animIndex == ENBSB_ANIM_24 && this->skelAnime.curFrame >= this->animEndFrame) {
        this->actor.flags &= ~ACTOR_FLAG_LOCK_ON_DISABLED;
        this->actor.gravity = -2.0f;
        this->unk_0294 = 10;
        EnBsb_80C0C86C(this);
    } else if (this->animIndex == ENBSB_ANIM_23)
        EnBsb_ChangeAnim(this, ENBSB_ANIM_24);
}

void EnBsb_80C0CD90(EnBsb* this) {
    this->unk_02A4 = 0;
    this->actor.speed = 0.0f;
    Actor_PlaySfx(&this->actor, NA_SE_EN_KITA_ATTACK_W);
    EnBsb_ChangeAnim(this, ENBSB_ANIM_5);
    this->unk_02B4 = 6;
    this->actionFunc = EnBsb_80C0CDE4;
}

void EnBsb_80C0CDE4(EnBsb* this, PlayState* play) {
    Player* player = GET_PLAYER(play);
    Vec3f hitPos;
    f32 dist;

    hitPos.x = this->collider.elements[1].base.acDmgInfo.hitPos.x;
    hitPos.y = this->collider.elements[1].base.acDmgInfo.hitPos.y;
    hitPos.z = this->collider.elements[1].base.acDmgInfo.hitPos.z;
    dist = sqrtf((SQ(hitPos.x - player->actor.world.pos.x) + SQ(hitPos.y - player->actor.world.pos.y)) + SQ(hitPos.z - player->actor.world.pos.z));

    if ((this->collider.base.atFlags & AT_BOUNCED) || ((player->stateFlags1 & PLAYER_STATE1_SHIELDING) && dist <= 70.0f && BINANG_ROT180(player->actor.shape.rot.y - this->actor.shape.rot.y) < 0x2000 && BINANG_ROT180(player->actor.shape.rot.y - this->actor.shape.rot.y) > -0x2000)) {
        this->collider.base.atFlags &= ~(AT_BOUNCED | AT_HIT);
        EffectSsHitMark_SpawnFixedScale(play, EFFECT_HITMARK_METAL, &hitPos);
        Actor_PlaySfx(&this->actor, NA_SE_IT_SHIELD_BOUND);
        EnBsb_80C0CF4C(this);
    } else if (this->skelAnime.curFrame >= this->animEndFrame)
        EnBsb_80C0C86C(this);
}

void EnBsb_80C0CF4C(EnBsb* this) {
    this->actor.speed = 0.0f;
    this->unk_02A4 = 0;
    Animation_Change(&this->skelAnime, &object_bsb_Anim_000C50, -1.0f, this->skelAnime.curFrame - 1.0f, 0.0f, ANIMMODE_ONCE, 0.0f);
    this->unk_0294 = 10;
    Actor_PlaySfx(&this->actor, NA_SE_EN_KTIA_PAUSE_K);
    this->unk_02B4 = 7;
    this->actionFunc = EnBsb_80C0CFDC;
}

void EnBsb_80C0CFDC(EnBsb* this, PlayState* play) {
    if (this->unk_0294 == 0)
        EnBsb_80C0C86C(this);
}

void func_80C0D00C(EnBsb* this) {
    Vec3f vec;

    this->unk_02A4 = 0;
    this->actor.speed = 0.0f;

    if (this->actor.world.pos.z < -1300.0f) {
        Matrix_RotateY(BINANG_TO_RAD((s32)Rand_CenteredFloat(0x4000) + this->actor.yawTowardsPlayer), MTXMODE_NEW);
        Matrix_MultVecZ(-30.0f, &vec);
    } else {
        Matrix_RotateY(BINANG_TO_RAD(this->actor.yawTowardsPlayer), MTXMODE_NEW);
        Matrix_MultVecZ(-50.0f, &vec);
        vec.z = 0.0f;
    }

    Math_Vec3f_Copy(&this->unk_0298, &vec);
    Actor_PlaySfx(&this->actor, NA_SE_EN_KITA_DAMAGE);
    EnBsb_ChangeAnim(this, ENBSB_ANIM_7);

    this->unk_02AE = true;
    this->unk_02B4 = 8;
    this->actionFunc = EnBsb_80C0D10C;
}

void EnBsb_80C0D10C(EnBsb* this, PlayState* play) {
    if ((this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_SFX || this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_NO_SFX) && this->drawDmgEffTimer != 0) {
        Actor_SpawnIceEffects(play, &this->actor, this->bodyPartsPos, ENBSB_BODYPART_MAX, 2, this->drawDmgEffFrozenSteamScale, 0.4f);
        this->drawDmgEffTimer = 0;
        this->drawDmgEffType = ACTOR_DRAW_DMGEFF_FIRE;
    }

    func_80C0B31C(play, this, &this->unk_0304);
    func_80C0B31C(play, this, &this->unk_02F8);

    if (this->skelAnime.curFrame >= this->animEndFrame) {
        if (this->actor.world.pos.z > -1300.0f || this->actor.colChkInfo.health < 10)
            EnBsb_80C0CA28(this, play);
        else EnBsb_80C0C86C(this);
    }
}

void func_80C0D214(EnBsb* this) {
    this->unk_0294 = 40;
    this->actor.speed = 0.0f;
    Actor_SetColorFilter(&this->actor, COLORFILTER_COLORFLAG_BLUE, 120, COLORFILTER_BUFFLAG_OPA, 40);
    Actor_PlaySfx(&this->actor, NA_SE_EN_GOMA_JR_FREEZE);
    this->unk_02B4 = 10;
    this->actionFunc = EnBsb_80C0D27C;
}

void EnBsb_80C0D27C(EnBsb* this, PlayState* play) {
    if (this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_SFX && this->drawDmgEffTimer != 0 && this->drawDmgEffTimer < 60)
        this->drawDmgEffType = ACTOR_DRAW_DMGEFF_FROZEN_NO_SFX;

    if ((this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_SFX || this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_NO_SFX) && this->drawDmgEffTimer != 0) {
        Actor_SpawnIceEffects(play, &this->actor, this->bodyPartsPos, ENBSB_BODYPART_MAX, 2, this->drawDmgEffFrozenSteamScale, 0.4f);
        this->drawDmgEffTimer = 0;
        this->drawDmgEffType = ACTOR_DRAW_DMGEFF_FIRE;
    }

    if (this->unk_0294 == 0)
        EnBsb_80C0C86C(this);
}

void func_80C0D334(EnBsb* this) {
    this->actor.speed = 0.0f;
    Actor_PlaySfx(&this->actor, NA_SE_EN_KITA_LAUGH_K);
    EnBsb_ChangeAnim(this, ENBSB_ANIM_6);
    this->unk_02B4 = 11;
    this->actionFunc = EnBsb_80C0D384;
}

void EnBsb_80C0D384(EnBsb* this, PlayState* play) {
    if (this->skelAnime.curFrame >= this->animEndFrame)
        EnBsb_80C0C86C(this);
}

void func_80C0D3C0(EnBsb* this, PlayState* play) {
    Player* player = GET_PLAYER(play);

    func_800F5B58();
    this->unk_02A4 = 0;
    this->unk_02A8 = 0;
    this->unk_02AC = 0x4000;
    this->actor.speed = 0.0f;
    player->actor.world.rot.y = player->actor.shape.rot.y = this->actor.yawTowardsPlayer + 0x8000;
    this->subCamEye.x = this->subCamEyeNext.x = this->unk_02E0.x + Math_SinS(this->actor.yawTowardsPlayer) * 300.0f;
    this->subCamEye.y = this->subCamEyeNext.y = this->unk_02E0.y - 30.0f;
    this->subCamEye.z = this->subCamEyeNext.z = this->unk_02E0.z + Math_CosS(this->actor.yawTowardsPlayer) * 300.0f;
    this->subCamAt.x = this->subCamAtNext.x = this->unk_02E0.x + Math_SinS(this->actor.yawTowardsPlayer) * 10.0f;
    this->subCamAt.y = this->subCamAtNext.y = this->unk_02E0.y - 10.0f;
    this->subCamAt.z = this->subCamAtNext.z = this->unk_02E0.z + Math_CosS(this->actor.yawTowardsPlayer) * 10.0f;
    this->subCamFovNext = 60.0f;
    EnBsb_ChangeAnim(this, ENBSB_ANIM_2);
    this->unk_02B4 = 9;
    this->actionFunc = EnBsb_80C0D51C;
    this->actor.velocity.y = 30.0f;
}

void EnBsb_80C0D51C(EnBsb* this, PlayState* play) {
    f32 curFrame = this->skelAnime.curFrame;

    if ((this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_SFX || this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_NO_SFX) && this->drawDmgEffTimer != 0) {
        Actor_SpawnIceEffects(play, &this->actor, this->bodyPartsPos, ENBSB_BODYPART_MAX, 2, this->drawDmgEffFrozenSteamScale, 0.4f);
        this->drawDmgEffTimer = 0;
        this->drawDmgEffType = ACTOR_DRAW_DMGEFF_FIRE;
    }

    if (this->unk_02A4 == 0) {
        if (Player_InCsMode(play))
            return;
        EnBsb_StartCutscene(this, play);
        Player_SetCsActionWithHaltedActors(play, &this->actor, PLAYER_CSACTION_ALINK_KYORO);
        this->unk_02A4 = 1;
    }

    if (this->unk_02A8 == 2) {
        this->subCamEyeNext.x = this->unk_02E0.x + Math_SinS(this->actor.world.rot.y) * 380.f;
        this->subCamEyeNext.y = this->unk_02E0.y + 30.0f;
        this->subCamEyeNext.z = this->unk_02E0.z + Math_CosS(this->actor.world.rot.y) * 380.f;
        this->subCamAtNext.x = Math_SinS(this->actor.world.rot.y) * 10.0f + this->unk_02E0.x;
        this->subCamAtNext.y = this->unk_02E0.y - 63.0f;
        this->subCamAtNext.z = Math_CosS(this->actor.world.rot.y) * 10.0f + this->unk_02E0.z;
    } else {
        this->subCamAtNext.x = Math_SinS(this->actor.world.rot.y) * 10.0f + this->unk_02E0.x;
        this->subCamAtNext.y = this->unk_02E0.y - 10.0f;
        this->subCamAtNext.z = Math_CosS(this->actor.world.rot.y) * 10.0f + this->unk_02E0.z;
    }

    if (this->unk_02A8 == 0) {
        this->actor.world.rot.y += this->unk_02AC;
        Math_SmoothStepToS(&this->unk_02AC, 0x1000, 1, 0x1F4, 0);
        if (this->actor.velocity.y < -5.0f && ABS_ALT(BINANG_SUB(this->actor.yawTowardsPlayer, this->actor.world.rot.y)) < 0x1000)
            this->unk_02A8 = 1;
    } else Math_SmoothStepToS(&this->actor.world.rot.y, this->actor.yawTowardsPlayer, 1, 0x3E8, 0);

    if (this->unk_02A8 != 0 && ABS_ALT(BINANG_SUB(this->actor.yawTowardsPlayer, this->actor.world.rot.y)) < 0x100 && this->actor.world.pos.y < (this->actor.floorHeight + 30.0f)) {
        this->unk_02A8 = 2;
        if (this->animIndex < ENBSB_ANIM_9) {
            EnBsb_ChangeAnim(this, ENBSB_ANIM_9);
            Player_SetCsActionWithHaltedActors(play, &this->actor, PLAYER_CSACTION_5);
            GET_PLAYER(play)->actor.velocity.y = 5.0f;
            Actor_SpawnFloorDustRing(play, &this->actor, &this->actor.world.pos, this->actor.shape.shadowScale - 20.0f, 20, 8.0f, 1000, 100, true);
            Actor_PlaySfx(&this->actor, NA_SE_EN_EYEGOLE_ATTACK);
            Actor_RequestQuakeAndRumble(&this->actor, play, 4, 10);
        } else if ((this->animIndex == ENBSB_ANIM_9) && (curFrame >= this->animEndFrame)) {
            EnBsb_ChangeAnim(this, ENBSB_ANIM_10);
            Player_SetCsActionWithHaltedActors(play, &this->actor, PLAYER_CSACTION_ALINK_KYORO);
        }
    }
    func_80C0BE1C(this, play);
    if (this->unk_02A4 != 0 && this->unk_02A8 != 0 && this->animIndex == ENBSB_ANIM_10 && curFrame >= this->animEndFrame)
        EnBsb_80C0D964(this, play);
}

void EnBsb_80C0D964(EnBsb* this, PlayState* play) {
    this->unk_02A4 = 0;
    this->unk_02A8 = 0;
    this->actor.textId = 0x8540;
    Message_StartTextbox(play, this->actor.textId, &this->actor);
    this->actionFunc = EnBsb_80C0D9B4;
}

void EnBsb_80C0D9B4(EnBsb* this, PlayState* play) {
    if (Message_GetState(&play->msgCtx) == TEXT_STATE_EVENT && Message_ShouldAdvance(play)) {
        Message_CloseTextbox(play);
        play->nextEntranceIndex = ENTR_GLOOMY_GRAVEYARD_5;
        gSaveContext.nextCutsceneIndex = 0;
        play->transitionTrigger = TRANS_TRIGGER_START;
        play->transitionType = TRANS_TYPE_FADE_BLACK;
        gSaveContext.nextTransitionType = TRANS_TYPE_FADE_WHITE;
        EnBsb_EndCutscene(this, play);
    }
}

void EnBsb_80C0DA58(EnBsb* this) {
    this->actor.speed = 0.0f;
    this->unk_02A4 = 0;
    this->unk_1118 = this->unk_111C = 0;
    this->subCamId = SUB_CAM_ID_DONE;

    this->subCamFov = 0.0f;
    this->subCamFovNext = 60.0f;

    this->subCamEye.x = this->subCamEyeNext.x = -480.0f;
    this->subCamEye.y = this->subCamEyeNext.y = 375.0f;
    this->subCamEye.z = this->subCamEyeNext.z = -1630.0f;
    this->subCamAt.x = this->subCamAtNext.x = -360.0f;
    this->subCamAt.y = this->subCamAtNext.y = 500.0f;
    this->subCamAt.z = this->subCamAtNext.z = -2250.0f;
    this->unk_1118 = SUB_CAM_ID_DONE;
    SET_EVENTCHKINF(EVENTCHKINF_CAPTAIN_KEETA_2);
    this->unk_02B4 = 13;
    this->actionFunc = EnBsb_80C0DB18;
}

void EnBsb_80C0DB18(EnBsb* this, PlayState* play) {
    Vec3f sp64 = { -80.0f, 475.0f, -2330.0f };
    s16 yaw;

    if (this->unk_02A4 == 0) {
        if (Player_InCsMode(play))
            return;
        EnBsb_StartCutscene(this, play);
        EnBsb_ChangeAnim(this, ENBSB_ANIM_1);
        Player_SetCsActionWithHaltedActors(play, &this->actor, PLAYER_CSACTION_8);
        this->unk_02A4 = 1;
    }

    if (this->animIndex == ENBSB_ANIM_1)
        func_80C0B970(this, play);

    this->subCamEye.x = this->subCamEyeNext.x =  -480.0f;
    this->subCamEye.y = this->subCamEyeNext.y =   375.0f;
    this->subCamEye.z = this->subCamEyeNext.z = -1630.0f;
    this->subCamAt.x  = this->subCamAtNext.x  =  -360.0f;
    this->subCamAt.y  = this->subCamAtNext.y  =   500.0f;
    this->subCamAt.z  = this->subCamAtNext.z  = -2250.0f;

    func_80C0BE1C(this, play);

    switch (this->unk_1118) {
        case 0:
            Math_SmoothStepToS(&this->actor.world.rot.y, Math_Vec3f_Yaw(&this->actor.world.pos, &sp64), 1, 0x7D0, 0);
            Math_ApproachF(&this->actor.world.pos.x, sp64.x, 0.5f, fabsf(Math_SinS(this->actor.world.rot.y) * 3.2f));
            Math_ApproachF(&this->actor.world.pos.z, sp64.z, 0.5f, fabsf(Math_CosS(this->actor.world.rot.y) * 3.2f));

            if (sqrtf(SQ(this->actor.world.pos.x - sp64.x) + SQ(this->actor.world.pos.z - sp64.z)) < 3.0f) {
                this->waypoint = this->path->count - 1;
                if (Path_CopyPoint(this->path, this->waypoint, &this->unk_02EC)) {
                    this->unk_02EC.y = this->actor.world.pos.y;
                    EnBsb_ChangeAnim(this, ENBSB_ANIM_3);
                    this->unk_1118++;
                }
            }
            break;

        case 1:
            if (Animation_OnFrame(&this->skelAnime, 7.0f) || Animation_OnFrame(&this->skelAnime, 15.0f))
                Actor_PlaySfx(&this->actor, NA_SE_EN_KTIA_PAUSE_K);
            Math_SmoothStepToS(&this->actor.world.rot.y, Math_Vec3f_Yaw(&this->actor.world.pos, &this->unk_02EC), 1, 0x7D0, 0);

            if (this->skelAnime.curFrame >= this->animEndFrame) {
                this->unk_111C++;
                if (this->unk_111C >= 3) {
                    EnBsb_ChangeAnim(this, ENBSB_ANIM_1);
                    this->unk_111C = 0;
                    this->unk_1118++;
                }
            }
            break;

        case 2:
            yaw = Math_Vec3f_Yaw(&this->actor.world.pos, &this->subCamEye);
            Math_SmoothStepToS(&this->actor.world.rot.y, yaw, 1, 0x7D0, 0);

            if (ABS_ALT(BINANG_SUB(this->actor.world.rot.y, yaw)) < 0x100) {
                Actor_PlaySfx(&this->actor, NA_SE_EN_KITA_LAUGH_K);
                EnBsb_ChangeAnim(this, ENBSB_ANIM_21);
                this->unk_1118++;
                Message_StartTextbox(play, 0x8549, &this->actor);
            }
            break;

        case 3:
            if ((Message_GetState(&play->msgCtx) == TEXT_STATE_EVENT) && Message_ShouldAdvance(play)) {
                Message_CloseTextbox(play);
                EnBsb_ChangeAnim(this, ENBSB_ANIM_1);
                this->unk_1118++;
            }
            break;

        case 4:
            sp64.x = -100.0f;
            yaw = Math_Vec3f_Yaw(&this->actor.world.pos, &sp64);
            Math_SmoothStepToS(&this->actor.world.rot.y, yaw, 1, 0x7D0, 0);

            if (ABS_ALT(BINANG_SUB(this->actor.world.rot.y, yaw)) < 0x100) {
                Actor_PlaySfx(&this->actor, NA_SE_EN_TEKU_JUMP);
                this->actor.velocity.y = 20.0f;
                this->actor.speed = 3.0f;
                EnBsb_ChangeAnim(this, ENBSB_ANIM_11);
                this->unk_1118++;
            }
            break;

        case 5:
            if (this->actor.world.pos.y < (this->actor.home.pos.y + 30.0f)) {
                Actor_SpawnFloorDustRing(play, &this->actor, &this->actor.world.pos, this->actor.shape.shadowScale - 20.0f, 20, 8.0f, 1000, 100, true);
                this->actor.speed = 0.0f;
                Actor_PlaySfx(&this->actor, NA_SE_EN_GOMA_DOWN);
                Actor_RequestQuakeAndRumble(&this->actor, play, 4, 10);
                this->unk_1118++;
            }
            break;

        case 6:
            this->actor.world.rot.y += 0x2000;

            if ((play->gameplayFrames % 8) == 0) {
                Math_Vec3f_Copy(&sp64, &this->actor.world.pos);
                sp64.x += Rand_CenteredFloat(40.0f);
                sp64.z += Rand_CenteredFloat(40.0f);
                Actor_SpawnFloorDustRing(play, &this->actor, &sp64, Rand_ZeroFloat(10.0f) + 5.0f, Rand_S16Offset(1, 3), 4.0f, 1000, 100, true);
            }

            Math_ApproachF(&this->actor.shape.yOffset, -7000.0f, 0.5f, 200.0f);

            if (this->actor.shape.yOffset < -6999.0f) {
                EnBsb_EndCutscene(this, play);
                Actor_Kill(&this->actor);
            }
            break;

        default:
            break;
    }
}

void func_80C0E178(EnBsb* this) {
    this->actor.flags |= ACTOR_FLAG_LOCK_ON_DISABLED;
    this->unk_02AE = false;
    this->unk_02A4 = 0;
    this->actor.flags &= ~ACTOR_FLAG_ATTENTION_ENABLED;
    this->unk_02B4 = 14;
    this->actionFunc = EnBsb_80C0E1C0;
    this->actor.speed = 0.0f;
}

void EnBsb_80C0E1C0(EnBsb* this, PlayState* play) {
    f32 curFrame = this->skelAnime.curFrame;
    u8 i;

    if (this->animIndex == ENBSB_ANIM_16) {
        if (Animation_OnFrame(&this->skelAnime, 30.0f))
            Actor_PlaySfx(&this->actor, NA_SE_EN_KITA_SALUTE);
        else if (curFrame < 30.0f && (play->csCtx.curFrame == 472 || play->csCtx.curFrame == 487))
            Actor_PlaySfx(&this->actor, NA_SE_EN_KTIA_WALK);
    }

    if ((this->animIndex == ENBSB_ANIM_18) && (play->csCtx.curFrame == 897)) {
        Actor_PlaySfx(&this->actor, NA_SE_EN_KITA_SALUTE);
    }

    if (this->unk_02A4 == 0) {
        if (GET_EVENTCHKINF(EVENTCHKINF_CAPTAIN_KEETA_1)) {
            curFrame = this->skelAnime.curFrame;
            D_80C0F8D0 = curFrame;

            for (i=0; i<ENBSB_BODYPART_MAX; i++) {
                EnBsb* newActor = (EnBsb*)Actor_Spawn(&play->actorCtx, play, ACTOR_EN_BSB, this->actor.world.pos.x, this->actor.world.pos.y, this->actor.world.pos.z, this->actor.shape.rot.x, this->actor.shape.rot.y, this->actor.shape.rot.z, ENBSB_PARAMS2(this->unk_03FC[i]));
                if (newActor != NULL)
                    newActor->unk_02C0 = this->bodyPartsPos[i].y;
            }

            this->unk_02A4 = 1;
            this->actor.draw = NULL;
        }
    }

    if (play->csCtx.curFrame == 950)
        Actor_PlaySfx(&this->actor, NA_SE_EN_GOMA_DOWN);
    if (!EnBsb_80C0E9CC(this, play))
        Actor_Kill(&this->actor);
}

void EnBsb_80C0E3B8(EnBsb* this) {
    this->actor.gravity = 0.0f;
    this->actor.speed = 0.0f;
    this->unk_02AE = false;
    this->unk_02A4 = 0;
    Math_Vec3s_Copy(&this->unk_031C, &gZeroVec3s);
    this->actor.flags |= ACTOR_FLAG_LOCK_ON_DISABLED;
    this->actor.flags &= ~ACTOR_FLAG_ATTENTION_ENABLED;
    Animation_Change(&this->skelAnime, &object_bsb_Anim_004894, 1.0f, D_80C0F8D0, Animation_GetLastFrame(&object_bsb_Anim_004894), 2, 0.0f);
    SkelAnime_Update(&this->skelAnime);
    this->unk_02B4 = 15;
    this->actionFunc = EnBsb_80C0E480;
}

void EnBsb_80C0E480(EnBsb* this, PlayState* play) {
    if (this->unk_02C0 != 0.0f) {
        if (this->unk_02C0 <= this->actor.world.pos.y)
            this->unk_02C0 = this->actor.world.pos.y - 40.0f;
        this->unk_0294 = 2;
        this->alpha = 255;
        this->actionFunc = EnBsb_80C0E4FC;
        this->unk_02C0 = this->actor.home.pos.y + (this->actor.world.pos.y - this->unk_02C0);
    }
}

void EnBsb_80C0E4FC(EnBsb* this, PlayState* play) {
    if (this->unk_0294 != 0) {
        if (this->unk_0294 == 1) {
            this->actor.speed = 0.0f;
            this->actor.velocity.y = 10.0f;
        }
    } else {
        if (this->actor.velocity.y <= -11.0f) {
            this->alpha -= 48;
            if (this->alpha < 0)
                this->alpha = 0;
        }
        Math_ApproachF(&this->actor.gravity, -3.0f, 0.5f, 0.5f);
        Math_ApproachF(&this->actor.velocity.y, -10.0f, 0.5f, 0.5f);
        this->unk_031C.x += 0x320;
        this->unk_031C.y += 0x320;
        this->unk_031C.z += 0x320;
        if (this->actor.gravity != 0.0f && this->actor.world.pos.y <= this->unk_02C0)
            Actor_Kill(&this->actor);
    }
}

void func_80C0E618(EnBsb* this, PlayState* play) {
    Vec3f sp48;
    s8 i, var_s0 = 0;

    if (this->unk_02B4 != 0 && this->unk_02B4 != 1 && this->unk_02B4 != 9 && this->unk_02B4 != 12 && this->unk_02B4 != 13 && this->unk_02B4 != 5 && (this->unk_02B4 != 8 || !this->unk_02DC)) {
        if (!(this->collider.base.atFlags & AT_BOUNCED)) {
            if (this->collider.elements[1].base.atElemFlags & ATELEM_HIT) {
                this->collider.elements[1].base.atElemFlags &= ~ATELEM_HIT;
                if (this->unk_02B4 != 11 && this->unk_02B4 != 7)
                    func_80C0D334(this);
            }
        }
        if (this->collider.base.acFlags & AC_HIT) {
            switch (this->actor.colChkInfo.damageReaction) {
                case 14:
                    if (this->unk_02DC) {
                        var_s0 = 1;
                        break;
                    }
                    FALLTHROUGH;
                case 15:
                    var_s0 = -1;
                    break;
                case 13:
                    if (!this->unk_02DC) {
                        this->unk_02DC = true;
                        func_800F5ACC(NA_BGM_MINI_BOSS2);
                    }
                    var_s0 = 1;
                    break;
                case 12:
                    if (!this->unk_02DC) {
                        this->unk_02DC = true;
                        func_800F5ACC(NA_BGM_MINI_BOSS2);
                    }
                    break;
                case 1:
                    if (this->unk_02DC)
                        func_80C0D214(this);
                    break;
                case 2:
                    this->drawDmgEffTimer = 40;
                    this->drawDmgEffType = ACTOR_DRAW_DMGEFF_FIRE;
                    var_s0 = -1;
                    break;
                case 3:
                    if ((this->drawDmgEffType != ACTOR_DRAW_DMGEFF_FROZEN_SFX && this->drawDmgEffType != ACTOR_DRAW_DMGEFF_FROZEN_NO_SFX) || this->drawDmgEffTimer == 0) {
                        this->drawDmgEffTimer = 80;
                        this->drawDmgEffType = ACTOR_DRAW_DMGEFF_FROZEN_SFX;
                        this->drawDmgEffScale = 0.0f;
                        this->drawDmgEffFrozenSteamScale = 1.5f;
                        var_s0 = -1;
                    }
                    break;
                case 4:
                    this->drawDmgEffTimer = 40;
                    this->drawDmgEffType = ACTOR_DRAW_DMGEFF_LIGHT_ORBS;
                    var_s0 = -1;
                    break;
                case 5:
                    this->drawDmgEffTimer = 40;
                    this->drawDmgEffType = ACTOR_DRAW_DMGEFF_ELECTRIC_SPARKS_LARGE;
                    if (!this->unk_02DC) {
                        this->unk_02DC = true;
                        func_800F5ACC(NA_BGM_MINI_BOSS2);
                    } else func_80C0D214(this);
                    break;
                default:
                    break;
            }
        }

        if (var_s0 == -1) {
            if (this->unk_02B4 != 3)
                func_80C0C610(this);
        } else if (var_s0 == 1) {
            Actor_SetColorFilter(&this->actor, COLORFILTER_COLORFLAG_RED, 255, COLORFILTER_BUFFLAG_OPA, 8);
            Actor_ApplyDamage(&this->actor);
            if (this->actor.colChkInfo.health <= 0) {
                Enemy_StartFinishingBlow(play, &this->actor);
                Actor_PlaySfx(&this->actor, NA_SE_EN_KITA_DEAD);
                this->actor.flags |= ACTOR_FLAG_LOCK_ON_DISABLED;
                this->actor.flags &= ~ACTOR_FLAG_ATTENTION_ENABLED;
                Actor_ChangeCategory(play, &play->actorCtx, &this->actor, ACTORCAT_NPC);
                func_80C0D3C0(this, play);
            } else {
                for (i=0; i<ARRAY_COUNT(this->colliderElements); i++) {
                    if (this->collider.elements[i].base.acElemFlags & ACELEM_HIT) {
                        sp48.x = this->collider.elements[i].base.acDmgInfo.hitPos.x;
                        sp48.y = this->collider.elements[i].base.acDmgInfo.hitPos.y;
                        sp48.z = this->collider.elements[i].base.acDmgInfo.hitPos.z;
                        CollisionCheck_BlueBlood(play, NULL, &sp48);
                    }
                }
                func_80C0D00C(this);
            }
        }
    }
}

u8 EnBsb_80C0E9CC(EnBsb* this, PlayState* play) {
    CsCmdActorCue* cue;
    Vec3f startPos, endPos;
    f32 lerp;

    if (play->csCtx.state != CS_STATE_IDLE && play->csCtx.actorCues[0] != NULL) {
        cue = play->csCtx.actorCues[0];
        if (this->cueId != cue->id) {
            if (this->unk_02B4 != 14)
                func_80C0E178(this);

            switch (cue->id) {
                case 1:
                    EnBsb_ChangeAnim(this, ENBSB_ANIM_13);
                    break;
                case 2:
                    if (this->animIndex != ENBSB_ANIM_14 && this->animIndex != ENBSB_ANIM_15)
                        EnBsb_ChangeAnim(this, ENBSB_ANIM_14);
                    break;
                case 3:
                    if (this->animIndex != ENBSB_ANIM_16 && this->animIndex != ENBSB_ANIM_1)
                        EnBsb_ChangeAnim(this, ENBSB_ANIM_16);
                    break;
                case 4:
                    if (this->animIndex != ENBSB_ANIM_18 && this->animIndex != ENBSB_ANIM_19)
                        EnBsb_ChangeAnim(this, ENBSB_ANIM_18);
                    break;
                case 5:
                    SET_EVENTCHKINF(EVENTCHKINF_CAPTAIN_KEETA_1);
                    Actor_PlaySfx(&this->actor, NA_SE_EN_KITA_BREAK);
                    break;
                case 6:
                    Flags_SetSwitch(play, this->switchFlag2);
                    Actor_PlaySfx(&this->actor, NA_SE_SY_PIECE_OF_HEART);
                    break;
                default:
                    break;
            }
        }
        this->cueId = cue->id;

        startPos.x = cue->startPos.x;
        startPos.y = cue->startPos.y;
        startPos.z = cue->startPos.z;
        endPos.x = cue->endPos.x;
        endPos.y = cue->endPos.y;
        endPos.z = cue->endPos.z;
        lerp = Environment_LerpWeight(cue->endFrame, cue->startFrame, play->csCtx.curFrame);
        VEC3F_LERPIMPDST(&this->actor.world.pos, &startPos, &endPos, lerp);
        this->actor.world.rot.y = cue->rot.y;
        this->actor.shape.rot.y = this->actor.world.rot.y;
        return true;
    }

    return false;
}

void EnBsb_Update(Actor* thisx, PlayState* play) {
    EnBsb* this = (EnBsb*)thisx;

    DECR(this->unk_0292);
    DECR(this->unk_0294);
    DECR(this->drawDmgEffTimer);

    if (this->unk_02B4 != 0 && this->unk_02B4 != 10 && !GET_EVENTCHKINF(EVENTCHKINF_CAPTAIN_KEETA_1) && this->unk_02B0 == OBJECT_BSB_LIMB_NONE)
        SkelAnime_Update(&this->skelAnime);

    this->actionFunc(this, play);
    Actor_MoveXZGravity(&this->actor);

    if (this->unk_02B0 == OBJECT_BSB_LIMB_NONE) {
        if (this->unk_1118 == 1 && play->csCtx.state != CS_STATE_IDLE) {
            this->unk_1118 = 2;
        } else if (this->unk_1118 == 2 && (play->csCtx.state == CS_STATE_STOP || play->csCtx.state == CS_STATE_IDLE)) {
            Player* player = GET_PLAYER(play);
            Vec3f at, eye;

            at.x = player->actor.world.pos.x;
            at.y = player->actor.world.pos.y + 40.0f;
            at.z = player->actor.world.pos.z;
            eye.x = at.x - Math_SinS(player->actor.shape.rot.y) * 200.0f;
            eye.y = at.y + 60.0f;
            eye.z = at.z - Math_CosS(player->actor.shape.rot.y) * 200.0f;
            Play_SetCameraAtEye(play, CAM_ID_MAIN, &at, &eye);

            if (play->csCtx.state == CS_STATE_IDLE)
                this->unk_1118 = 0;
        }
        func_80C0E618(this, play);
        if ((!EnBsb_80C0E9CC(this, play)) && (this->unk_02B4 != 14)) {
            this->actor.shape.rot.y = this->actor.world.rot.y;
            this->actor.focus.pos.x = this->unk_02E0.x + Math_SinS(this->actor.world.rot.y) * 20.0f;
            this->actor.focus.pos.y = this->unk_02E0.y;
            this->actor.focus.pos.z = this->unk_02E0.z + Math_CosS(this->actor.world.rot.y) * 20.0f;
            Math_Vec3s_Copy(&this->actor.focus.rot, &this->actor.world.rot);
            if (this->actor.bgCheckFlags & BGCHECKFLAG_GROUND) {
                if (this->actor.world.pos.z < -1300.0f)
                    this->actor.world.pos.z += this->unk_0298.z;
                this->actor.world.pos.x += this->unk_0298.x;
                Math_ApproachZeroF(&this->unk_0298.x, 1.0f, 2.0f);
                Math_ApproachZeroF(&this->unk_0298.z, 1.0f, 2.0f);
            }
        } else {
            f32 curFrame = this->skelAnime.curFrame;

            if ((this->animIndex == ENBSB_ANIM_14) && (curFrame >= this->animEndFrame))
                EnBsb_ChangeAnim(this, ENBSB_ANIM_15);
            if ((this->animIndex == ENBSB_ANIM_16) && (curFrame >= this->animEndFrame))
                EnBsb_ChangeAnim(this, ENBSB_ANIM_17);
            if ((this->animIndex == ENBSB_ANIM_18) && (curFrame >= this->animEndFrame))
                EnBsb_ChangeAnim(this, ENBSB_ANIM_19);
        }

        Actor_UpdateBgCheckInfo(play, &this->actor, 30.0f, 60.0f, 40.0f, UPDBGCHECKINFO_FLAG_0 | UPDBGCHECKINFO_FLAG_2 | UPDBGCHECKINFO_FLAG_3 | UPDBGCHECKINFO_FLAG_4);
        EnBsb_UpdateEffects(this, play);

        if (!EnBsb_80C0E9CC(this, play)) {
            if ((this->unk_02B4 != 9) && (this->unk_02B4 != 14) && (this->unk_02B4 != 15)) {
                CollisionCheck_SetAC(play, &play->colChkCtx, &this->collider.base);
                CollisionCheck_SetOC(play, &play->colChkCtx, &this->collider.base);
                if (this->unk_02B4 == 6 || this->unk_02B4 == 4)
                    CollisionCheck_SetAT(play, &play->colChkCtx, &this->collider.base);
            }
        }
    }
}

s32 EnBsb_OverrideLimbDrawOpa(PlayState* play, s32 limbIndex, Gfx** dList, Vec3f* pos, Vec3s* rot, void* thisx) {
    EnBsb* this = (EnBsb*)thisx;

    OPEN_DISPS(play->state.gfxCtx, __FILE, __LINE);

    if (this->unk_02B0 == OBJECT_BSB_LIMB_NONE) {
        if (limbIndex == OBJECT_BSB_LIMB_0B) {
            if (this->unk_02B4 == 0)
                *dList = NULL;
            else gDPSetEnvColor(POLY_OPA_DISP++, 255, 255, 255, this->alpha);
        } else gDPSetEnvColor(POLY_OPA_DISP++, 255, 255, 255, 255);

        if (limbIndex == OBJECT_BSB_LIMB_07) {
            rot->x += this->unk_0310.x;
            rot->y += this->unk_0310.y;
            rot->z += this->unk_0310.z;
        }

        if (limbIndex == OBJECT_BSB_LIMB_04) {
            rot->x += this->unk_0316.x;
            rot->y += this->unk_0316.y;
            rot->z += this->unk_0316.z;
        }
    } else if (limbIndex != this->unk_02B0)
        *dList = NULL;
    else if (limbIndex == OBJECT_BSB_LIMB_02 || limbIndex == OBJECT_BSB_LIMB_03 || limbIndex == OBJECT_BSB_LIMB_04 || limbIndex == OBJECT_BSB_LIMB_05 || limbIndex == OBJECT_BSB_LIMB_06 || limbIndex == OBJECT_BSB_LIMB_07 || limbIndex == OBJECT_BSB_LIMB_08 || limbIndex == OBJECT_BSB_LIMB_09 || limbIndex == OBJECT_BSB_LIMB_0A ||
             limbIndex == OBJECT_BSB_LIMB_0C || limbIndex == OBJECT_BSB_LIMB_0D || limbIndex == OBJECT_BSB_LIMB_0F || limbIndex == OBJECT_BSB_LIMB_10 || limbIndex == OBJECT_BSB_LIMB_11 || limbIndex == OBJECT_BSB_LIMB_12 || limbIndex == OBJECT_BSB_LIMB_13 || limbIndex == OBJECT_BSB_LIMB_14) {
        rot->x += this->unk_031C.x;
        rot->y += this->unk_031C.y;
        rot->z += this->unk_031C.z;
    }

    CLOSE_DISPS(play->state.gfxCtx, __FILE, __LINE);

    return false;
}

s32 EnBsb_OverrideLimbDrawXlu(PlayState* play, s32 limbIndex, Gfx** dList, Vec3f* pos, Vec3s* rot, void* thisx, Gfx** gfx) {
    EnBsb* this = (EnBsb*)thisx;

    if (limbIndex != this->unk_02B0) 
        *dList = NULL;
    else if (limbIndex != this->unk_02B0)
        *dList = NULL;
    else if (limbIndex == OBJECT_BSB_LIMB_02 || limbIndex == OBJECT_BSB_LIMB_03 || limbIndex == OBJECT_BSB_LIMB_04 || limbIndex == OBJECT_BSB_LIMB_05 || limbIndex == OBJECT_BSB_LIMB_06 || limbIndex == OBJECT_BSB_LIMB_07 || limbIndex == OBJECT_BSB_LIMB_08 || limbIndex == OBJECT_BSB_LIMB_09 || limbIndex == OBJECT_BSB_LIMB_0A ||
             limbIndex == OBJECT_BSB_LIMB_0C || limbIndex == OBJECT_BSB_LIMB_0D || limbIndex == OBJECT_BSB_LIMB_0F || limbIndex == OBJECT_BSB_LIMB_10 || limbIndex == OBJECT_BSB_LIMB_11 || limbIndex == OBJECT_BSB_LIMB_12 || limbIndex == OBJECT_BSB_LIMB_13 || limbIndex == OBJECT_BSB_LIMB_14) {
        rot->x += this->unk_031C.x;
        rot->y += this->unk_031C.y;
        rot->z += this->unk_031C.z;
    }

    return false;
}

void EnBsb_PostLimbDrawOpa(PlayState* play, s32 limbIndex, Gfx** dList, Vec3s* rot, void* thisx) {
    EnBsb* this = (EnBsb*)thisx;

    if (this->unk_02B0 == OBJECT_BSB_LIMB_NONE) {
        if (limbIndex == OBJECT_BSB_LIMB_0A)
            Matrix_MultVec3f(&gZeroVec3f, &this->unk_02E0);
        if (limbIndex == OBJECT_BSB_LIMB_11)
            Matrix_MultVec3f(&gZeroVec3f, &this->unk_0304);
        if (limbIndex == OBJECT_BSB_LIMB_14)
            Matrix_MultVec3f(&gZeroVec3f, &this->unk_02F8);

        if (limbIndex == OBJECT_BSB_LIMB_02 || limbIndex == OBJECT_BSB_LIMB_03 || limbIndex == OBJECT_BSB_LIMB_04 || limbIndex == OBJECT_BSB_LIMB_05 || limbIndex == OBJECT_BSB_LIMB_06 || limbIndex == OBJECT_BSB_LIMB_07 || limbIndex == OBJECT_BSB_LIMB_08 || limbIndex == OBJECT_BSB_LIMB_09 || limbIndex == OBJECT_BSB_LIMB_0A ||
            limbIndex == OBJECT_BSB_LIMB_0C || limbIndex == OBJECT_BSB_LIMB_0D || limbIndex == OBJECT_BSB_LIMB_0F || limbIndex == OBJECT_BSB_LIMB_10 || limbIndex == OBJECT_BSB_LIMB_11 || limbIndex == OBJECT_BSB_LIMB_12 || limbIndex == OBJECT_BSB_LIMB_13 || limbIndex == OBJECT_BSB_LIMB_14) {
            Matrix_MultZero(&this->bodyPartsPos[this->bodyPartIndex]);
            this->unk_03FC[this->bodyPartIndex] = limbIndex;

            this->bodyPartIndex++;
            if (this->bodyPartIndex >= ENBSB_BODYPART_MAX)
                this->bodyPartIndex = 0;
        }
    }
    Collider_UpdateSpheres(limbIndex, &this->collider);
}

void EnBsb_Draw(Actor* thisx, PlayState* play) {
    EnBsb* this = (EnBsb*)thisx;

    OPEN_DISPS(play->state.gfxCtx, __FILE__, __LINE);
    EnBsb_DrawEffects(this, play);

    if (this->alpha == 255) {
        Gfx_SetupDL_25Opa(play->state.gfxCtx);
        Scene_SetRenderModeXlu(play, 0, 1);
        gDPPipeSync(POLY_OPA_DISP++);
        gDPSetEnvColor(POLY_OPA_DISP++, 255, 255, 255, this->alpha);
        SkelAnime_DrawOpa(play, this->skelAnime.skeleton, this->skelAnime.jointTable, EnBsb_OverrideLimbDrawOpa, EnBsb_PostLimbDrawOpa, &this->actor);

        if (this->drawDmgEffTimer != 0) {
            if ((this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_SFX) ||
                (this->drawDmgEffType == ACTOR_DRAW_DMGEFF_FROZEN_NO_SFX)) {
                this->drawDmgEffScale += 0.3f;
                if (this->drawDmgEffScale > 1.0f)
                    this->drawDmgEffScale = 1.0f;
                Math_ApproachF(&this->drawDmgEffFrozenSteamScale, this->drawDmgEffScale, 0.1f, 0.04f);
            } else {
                this->drawDmgEffScale = 0.8f;
                this->drawDmgEffFrozenSteamScale = 0.8f;
            }

            Actor_DrawDamageEffects(play, &this->actor, this->bodyPartsPos, ENBSB_BODYPART_MAX, this->drawDmgEffScale, this->drawDmgEffFrozenSteamScale, this->drawDmgEffTimer * 0.05f, this->drawDmgEffType);
        }
    } else {
        Gfx_SetupDL_25Xlu(play->state.gfxCtx);
        Scene_SetRenderModeXlu(play, 1, 2);
        gDPPipeSync(POLY_XLU_DISP++);
        gDPSetEnvColor(POLY_XLU_DISP++, 255, 255, 255, this->alpha);
        POLY_XLU_DISP = SkelAnime_Draw(play, this->skelAnime.skeleton, this->skelAnime.jointTable, EnBsb_OverrideLimbDrawXlu, NULL, &this->actor, POLY_XLU_DISP++);
    }

    CLOSE_DISPS(play->state.gfxCtx, __FILE__, __LINE);
}

void EnBsb_InitializeEffect(EnBsb* this, Vec3f* pos, Vec3f* velocity, Vec3f* accel, f32 scale, s16 life) {
    EnBsbEffect* effect = this->effects;
    u8 i;

    for (i=0; i<ENBSB_EFFECT_COUNT; i++, effect++) {
        if (!effect->isEnabled) {
            effect->isEnabled = true;
            effect->pos = *pos;
            effect->velocity = *velocity;
            effect->accel = *accel;
            effect->scale = scale;
            effect->life = life;
            effect->rot.x = TRUNCF_BINANG(Rand_CenteredFloat(0x7530));
            effect->rot.y = TRUNCF_BINANG(Rand_CenteredFloat(0x7530));
            effect->rot.z = TRUNCF_BINANG(Rand_CenteredFloat(0x7530));
            return;
        }
    }
}

void EnBsb_UpdateEffects(EnBsb* this, PlayState* play) {
    EnBsbEffect* effect = this->effects;
    u8 i;

    for (i=0; i<ENBSB_EFFECT_COUNT; i++, effect++) {
        if (effect->isEnabled) {
            effect->rot.x += 0x100;
            effect->rot.z += 0x130;
            effect->pos.x += effect->velocity.x;
            effect->pos.y += effect->velocity.y;
            effect->pos.z += effect->velocity.z;
            effect->velocity.y += effect->accel.y;
            if (effect->life != 0)
                effect->life--;
            else effect->isEnabled = false;
        }
    }
}

void EnBsb_DrawEffects(EnBsb* this, PlayState* play) {
    GraphicsContext* gfxCtx = play->state.gfxCtx;
    EnBsbEffect* effect = this->effects;
    u8 i;

    OPEN_DISPS(play->state.gfxCtx, __FILE__, __LINE__);
    Gfx_SetupDL_25Opa(play->state.gfxCtx);

    for (i=0; i<ENBSB_EFFECT_COUNT; i++, effect++) {
        if (effect->isEnabled) {
            Matrix_Push();
            Matrix_Translate(effect->pos.x, effect->pos.y, effect->pos.z, MTXMODE_NEW);
            Matrix_RotateX(BINANG_TO_RAD(effect->rot.x), MTXMODE_APPLY);
            Matrix_RotateY(BINANG_TO_RAD(effect->rot.y), MTXMODE_APPLY);
            Matrix_RotateZ(BINANG_TO_RAD(effect->rot.z), MTXMODE_APPLY);
            Matrix_Scale(effect->scale, effect->scale, effect->scale, MTXMODE_APPLY);
            MATRIX_FINALIZE_AND_LOAD(POLY_OPA_DISP++, gfxCtx, __FILE__, __LINE__);
            gDPSetPrimColor(POLY_OPA_DISP++, 0, 0x80, 255, 255, 255, 255);
            gDPSetEnvColor(POLY_OPA_DISP++, 255, 255, 255, 255);
            gSPDisplayList(POLY_OPA_DISP++, gFloorImpactDL);
            Matrix_Pop();
        }
    }

    CLOSE_DISPS(play->state.gfxCtx, __FILE__, __LINE__);
}
