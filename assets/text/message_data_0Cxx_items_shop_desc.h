#define DEFINE_SHOP_ITEM_DESC_MESSAGE(siItem, type, yPos, jpnMessage, nesMessage, gerMessage, fraMessage) DEFINE_MESSAGE_EXT(SHOP_ITEM_DESC_TEXT(siItem), MSG_DESC_##siItem, type, yPos, jpnMessage, nesMessage, gerMessage, fraMessage)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_HEROS_SHIELD, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
QUICKTEXT_ENABLE COLOR(RED) "勇者の盾　８０ルピー\n"
COLOR(DEFAULT) "装備すると　" COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) "　で防御できるよ。\n"
"この金属の盾は燃えなくなる！" QUICKTEXT_DISABLE PERSISTENT
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Hero's Shield   80 Rupees\n"
COLOR(DEFAULT) "Once equipped, you can defend\n"
"with " COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) ". This metal shield won't\n"
"burn anymore!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Heroenschild   80 Rubine\n"
COLOR(DEFAULT) "Einmal ausgerüstet kannst du mit " COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) "\n"
"verteidigen. Dieser Metallschild brennt\n"
"nicht mehr!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Bouclier du Héros   80 Rubis\n"
COLOR(DEFAULT) "Une fois équipé, tu peux te défendre\n"
"avec " COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) ". Ce bouclier en métal ne\n"
"brûlera plus!" QUICKTEXT_DISABLE PERSISTENT
)
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_WOODEN_SHIELD, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
QUICKTEXT_ENABLE COLOR(RED) "木の盾（たて）　　４０ルピー\n"
COLOR(DEFAULT) "「そうび」すると　" COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) "で防御できる。\n"
"火がつくと　燃えてしまう。" QUICKTEXT_DISABLE PERSISTENT
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Wooden Shield   40 Rupees\n"
COLOR(DEFAULT) "Once equipped, you can defend \n"
"with " COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) ". If set on fire, it will\n"
"burn!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Holzschild   40 Rubine\n"
COLOR(DEFAULT) "Mit " COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) " kannst Du ihn einsetzen,\n"
"um Angriffe abzuwehren. Bei einer\n"
"Feuerattacke verbrennt er!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Bouclier de Bois   40 Rubis\n"
COLOR(DEFAULT) "Une fois équipé, appuyez sur " COLOR(LIGHTBLUE) "[R]\n"
COLOR(DEFAULT) "pour vous protéger. Prenez garde\n"
"à ce qu'il ne brûle pas!" QUICKTEXT_DISABLE PERSISTENT
)
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_METAL_SHIELD, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
QUICKTEXT_ENABLE COLOR(RED) "メタルシールド　８０ルピー\n"
COLOR(DEFAULT) "装備すると　" COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) "　で防御できるよ。\n"
"この金属の盾は燃えなくなる！" QUICKTEXT_DISABLE PERSISTENT
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Metal Shield   80 Rupees\n"
COLOR(DEFAULT) "Once equipped, you can defend\n"
"with " COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) ". This metal shield won't\n"
"burn anymore!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Metallschild   80 Rubine\n"
COLOR(DEFAULT) "Einmal ausgerüstet kannst du mit " COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) "\n"
"verteidigen. Dieser Metallschild brennt\n"
"nicht mehr!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Bouclier de Métal   80 Rubis\n"
COLOR(DEFAULT) "Une fois équipé, tu peux te défendre\n"
"avec " COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) ". Ce bouclier en métal ne\n"
"brûlera plus!" QUICKTEXT_DISABLE PERSISTENT
)
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_SPIRIT_TUNIC, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Spirit Tunic   300 Rupees\n"
COLOR(DEFAULT) "A tunic made with mystical energy.\n"
"Adult size. Prevents you from taking\n"
"curse damage." QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_SHIELD_POTION, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Shield Potion   80 Rupees\n"
COLOR(DEFAULT) "Drink to restore your shield\n"
"durability.\n"
"This is just a single dose." QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_WALLET_ADULT, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Adult's Wallet   300 Rupees\n"
COLOR(DEFAULT) "An adult-sized wallet meant for\n"
"big spenders.\n"
"This wallet holds up to 200 Rupees!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_WALLET_GIANT, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Giant's Wallet   300 Rupees\n"
COLOR(DEFAULT) "A giant-sized wallet meant for\n"
"rich people.\n"
"This wallet holds up to 500 Rupees!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_WALLET_MASTER, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Master Wallet   300 Rupees\n"
COLOR(DEFAULT) "A master-sized wallet meant for\n"
"only the Master of Time.\n"
"This wallet holds up to 999 Rupees!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_WALLET_ROYAL, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Royal Wallet   300 Rupees\n"
COLOR(DEFAULT) "A royal-sized wallet meant for\n"
"those living in luxery.\n"
"This wallet holds up to 2000 Rupees!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_WALLET_TYCOON, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Tycoon's Wallet   300 Rupees\n"
COLOR(DEFAULT) "A tycoon-sized wallet meant for\n"
"only the wealthiest among Hylians.\n"
"This wallet holds up to 5000 Rupees!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_WALLET_BOTTOMLESS, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Bottomless Wallet   300 Rupees\n"
COLOR(DEFAULT) "A bottomless wallet that never\n"
"seems to run out of money.\n"
"This wallet holds up to 9999 Rupees!" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_DEKU_SHIELD_REPAIR, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Deku Shield Repair   30 Rupees\n"
COLOR(DEFAULT) "Have your shield repaired\n"
"at a discount" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_HYLIAN_SHIELD_REPAIR, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Hylian Shield Repair   60 Rupees\n"
COLOR(DEFAULT) "Have your shield repaired\n"
"at a discount" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_MIRROR_SHIELD_REPAIR, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Mirror Shield Repair   80 Rupees\n"
COLOR(DEFAULT) "Have your shield repaired\n"
"at a discount" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_HEROS_SHIELD_REPAIR, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Hero's Shield Repair   60 Rupees\n"
COLOR(DEFAULT) "Have your shield repaired\n"
"at a discount" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_WOODEN_SHIELD_REPAIR, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Wooden Shield Repair   30 Rupees\n"
COLOR(DEFAULT) "Have your shield repaired\n"
"at a discount" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_METAL_SHIELD_REPAIR, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Metal Shield Repair   60 Rupees\n"
COLOR(DEFAULT) "Have your shield repaired\n"
"at a discount" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_DEKU_SHIELD_UPGRADE, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Deku Shield Upgrade   " SHIELD_UPGRADE_PRICE " Rupees\n"
COLOR(DEFAULT) "Have your shield durability\n"
"upgraded" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_HYLIAN_SHIELD_UPGRADE, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Hylian Shield Upgrade   " SHIELD_UPGRADE_PRICE " Rupees\n"
COLOR(DEFAULT) "Have your shield durability\n"
"upgraded" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_MIRROR_SHIELD_UPGRADE, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Mirror Shield Upgrade   " SHIELD_UPGRADE_PRICE " Rupees\n"
COLOR(DEFAULT) "Have your shield durability\n"
"upgraded" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_SHOP_ITEM_DESC_MESSAGE(SI_HEROS_SHIELD_UPGRADE, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Hero's Shield Upgrade   " SHIELD_UPGRADE_PRICE " Rupees\n"
COLOR(DEFAULT) "Have your shield durability\n"
"upgraded" QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)
