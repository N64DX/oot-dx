#define DEFINE_GET_ITEM_MESSAGE(giItem, type, yPos, jpnMessage, nesMessage, gerMessage, fraMessage) DEFINE_MESSAGE_EXT(GETITEM_CQ_TEXT(giItem), giItem, type, yPos, jpnMessage, nesMessage, gerMessage, fraMessage)

DEFINE_GET_ITEM_MESSAGE(GI_AMULET_OF_ENERGY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_AMULET_OF_ENERGY) QUICKTEXT_ENABLE "You got the " COLOR(LIGHTBLUE) "Amulet of Energy" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"It grants you special power\n"
"that enhances your tunics\n"
"at the cost of energy!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_AMBER_EARRINGS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_AMBER_EARRINGS) QUICKTEXT_ENABLE "You got the " COLOR(YELLOW) "Amber Earrings" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Those will finally allow your\n"
"Longshot to latch onto objects\n"
"in the " COLOR(PURPLE) "Forsaken Kingdom" COLOR(DEFAULT) " region!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_ROCS_FEATHER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_ROCS_FEATHER) QUICKTEXT_ENABLE "You got the " COLOR(LIGHTBLUE) "Roc's Feather" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Press " COLOR(YELLOW) "[C]" COLOR(DEFAULT) " to leap into the air,\n"
"as light as a feather!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_GOLDEN_FEATHER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_GOLDEN_FEATHER) QUICKTEXT_ENABLE "You found the " COLOR(LIGHTBLUE) "Golden Feather" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Press " COLOR(YELLOW) "[C]" COLOR(DEFAULT) " to leap into the air.\n"
"This feather is even stronger!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_SWORD_FAIRYS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_FAIRYS) QUICKTEXT_ENABLE "You got the " COLOR(RED) "Great Fairy's Sword" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Set it to " COLOR(YELLOW) "[C] " COLOR(DEFAULT) "to use it."
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_SWORD_FAIRYS) "With black roses etched into it,\n"
"the Great Fairy's Sword is the\n"
"most powerful of all blades."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_SHIELD_WOODEN, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_WOODEN) QUICKTEXT_ENABLE COLOR(LIGHTBLUE) "木の盾" COLOR(DEFAULT) "を入手！" QUICKTEXT_DISABLE "\n"
COLOR(BLUE) "そうび画面" COLOR(DEFAULT) "に　切りかえて、\n"
"カーソルで選んで　" COLOR(BLUE) "[A]" COLOR(DEFAULT) "でそうび。"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_WOODEN) QUICKTEXT_ENABLE "You got a " COLOR(LIGHTBLUE) "Wooden Shield" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Switch to the " COLOR(BLUE) "Equipment \n"
"Subscreen" COLOR(DEFAULT) " and select the\n"
"shield, then equip it with " COLOR(BLUE) "[A]" COLOR(DEFAULT) "."
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_WOODEN) QUICKTEXT_ENABLE "Der " COLOR(LIGHTBLUE) "Holzschild" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Gehe ins " COLOR(BLUE) "Ausrüstungs-Menü" COLOR(DEFAULT) ",\n"
"um ihn mit " COLOR(BLUE) "[A]" COLOR(DEFAULT) " auszuwählen."
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_WOODEN) QUICKTEXT_ENABLE "Vous obtenez un " COLOR(LIGHTBLUE) "Bouclier\n"
"de Bois" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE " Sélectionnez-le à \n"
"l'" COLOR(BLUE) "écran de l'Equipement" COLOR(DEFAULT) ", puis \n"
"appuyez sur " COLOR(BLUE) "[A]" COLOR(DEFAULT) " pour l'équiper."
)
)

DEFINE_GET_ITEM_MESSAGE(GI_SHIELD_SACRED, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_SACRED) QUICKTEXT_ENABLE "You found the " COLOR(LIGHTBLUE) "Sacred Shield" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"The sacred shield can reflect \n"
"light or energy.\n"
"Press " COLOR(LIGHTBLUE) "[R]" COLOR(DEFAULT) "to use it.\n"
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_SACRED) "It can reflect all light present\n"
"in cursed areas."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_SHIELD_HEROS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_HEROS) QUICKTEXT_ENABLE COLOR(LIGHTBLUE) "勇者の盾" COLOR(DEFAULT) "を入手！" QUICKTEXT_DISABLE "\n"
COLOR(BLUE) "そうび画面" COLOR(DEFAULT) "に　切りかえて、\n"
"カーソルで選んで　" COLOR(BLUE) "[A]" COLOR(DEFAULT) "でそうび。"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_HEROS) QUICKTEXT_ENABLE "You got a " COLOR(LIGHTBLUE) "Hero's Shield" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Switch to the " COLOR(BLUE) "Equipment\n"
"Subscreen" COLOR(DEFAULT) " and select the\n"
"shield, then equip it with " COLOR(BLUE) "[A]" COLOR(DEFAULT) "."
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_HEROS) QUICKTEXT_ENABLE "Der " COLOR(LIGHTBLUE) "Heroenschild" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Gehe ins " COLOR(BLUE) "Ausrüstungs-Menü" COLOR(DEFAULT) ",\n"
"um ihn mit " COLOR(BLUE) "[A]" COLOR(DEFAULT) " auszuwählen."
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_HEROS) QUICKTEXT_ENABLE "Vous obtenez un " COLOR(LIGHTBLUE) "Bouclier\n"
"du Héros" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE " Sélectionnez-le à\n"
"l'" COLOR(BLUE) "écran de l'Equipement" COLOR(DEFAULT) ", puis\n"
"appuyez sur " COLOR(BLUE) "[A]" COLOR(DEFAULT) " pour l'équiper."
)
)

DEFINE_GET_ITEM_MESSAGE(GI_SHIELD_METAL, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_METAL) QUICKTEXT_ENABLE COLOR(LIGHTBLUE) "メタルシールド" COLOR(DEFAULT) "を入手！" QUICKTEXT_DISABLE "\n"
COLOR(BLUE) "そうび画面" COLOR(DEFAULT) "に　切りかえて、\n"
"カーソルで選んで　" COLOR(BLUE) "[A]" COLOR(DEFAULT) "でそうび。"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_METAL) QUICKTEXT_ENABLE "You got a " COLOR(LIGHTBLUE) "Metal Shield" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Switch to the " COLOR(BLUE) "Equipment \n"
"Subscreen" COLOR(DEFAULT) " and select the\n"
"shield, then equip it with " COLOR(BLUE) "[A]" COLOR(DEFAULT) "."
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_METAL) QUICKTEXT_ENABLE "Der " COLOR(LIGHTBLUE) "Metallschild" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Gehe ins " COLOR(BLUE) "Ausrüstungs-Menü" COLOR(DEFAULT) ",\n"
"um ihn mit " COLOR(BLUE) "[A]" COLOR(DEFAULT) " auszuwählen."
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_METAL) QUICKTEXT_ENABLE "Vous obtenez un " COLOR(LIGHTBLUE) "Bouclier\n"
"de Métal" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE " Sélectionnez-le à \n"
"l'" COLOR(BLUE) "écran de l'Equipement" COLOR(DEFAULT) ", puis \n"
"appuyez sur " COLOR(BLUE) "[A]" COLOR(DEFAULT) " pour l'équiper."
)
)

DEFINE_GET_ITEM_MESSAGE(GI_SWORD_HEROS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_HEROS)
QUICKTEXT_ENABLE "強敵が残した\n"
COLOR(RED) "勇者の剣" COLOR(DEFAULT) "！　あなたの物です！" QUICKTEXT_DISABLE "\n"
"この剣は強力なビームを\n放つことができます！"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_HEROS) QUICKTEXT_ENABLE "A powerful foe left behind the\n"
COLOR(RED) "Hero's Sword" COLOR(DEFAULT) "! It is yours now!" QUICKTEXT_DISABLE "\n"
"This sword is capable of\n"
"shooting powerful beams!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_HEROS) QUICKTEXT_ENABLE "Ein mächtiger Feind hat das\n"
COLOR(RED) "Heroenschwert" COLOR(DEFAULT) " hinterlassen! Es\n"
"gehört nun dir!" QUICKTEXT_DISABLE " Dieses Schwert\n"
"kann mächtige Strahlen schießen!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_HEROS) QUICKTEXT_ENABLE "Un puissant ennemi a laissé\n"
COLOR(RED) "l'Epée du Héros" COLOR(DEFAULT) "! Elle est à toi maintenant!" QUICKTEXT_DISABLE "\n"
"Cette épée est capable de\n"
"lancer de puissants rayons!"
)
)

DEFINE_GET_ITEM_MESSAGE(GI_SWORD_RAZOR, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_RAZOR) QUICKTEXT_ENABLE "You got the edge-cutting\n"
COLOR(RED) "Razor Sword" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"It's so sharp it can cut through\n"
"most defenses."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_TUNIC_SPIRIT, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
ITEM_ICON(ITEM_TUNIC_SPIRIT) QUICKTEXT_ENABLE "You got a " COLOR(PURPLE) "Spirit Tunic" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"This is a curse-protected tunic.\n"
"It will keep you safe from any\n"
"life-draining curses."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_PICTOBOX, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_PICTOBOX) QUICKTEXT_ENABLE "You found the " COLOR(RED) "Pictograph Box" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Someone must have lost it!\n"
"It looks rusty from all the water,\n"
"but somehow still functional."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_SHRINE_KEY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHRINE_KEY) QUICKTEXT_ENABLE "You found the " COLOR(RED) "Shrine Key" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Bring it back to the Gorons that\n"
"lost their key to the shrine!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_CANE_OF_BYRNA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
ITEM_ICON(ITEM_CANE_OF_BYRNA) QUICKTEXT_ENABLE "You got the " COLOR(RED) "Cane of Byrna" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Press " COLOR(YELLOW) "[C]" COLOR(DEFAULT) " to summon a statue at\n"
"will. Use them to hold down\n"
"floor switches!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_CANE_OF_SOMARIA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
ITEM_ICON(ITEM_CANE_OF_SOMARIA) QUICKTEXT_ENABLE "You got the " COLOR(RED) "Cane of Somaria" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Press " COLOR(YELLOW) "[C]" COLOR(DEFAULT) " to summon statues at\n"
"will. Use them to hold down\n"
"floor switches!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_BOTTLE_POTION_SHIELD, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
ITEM_ICON(ITEM_BOTTLE_POTION_SHIELD) QUICKTEXT_ENABLE "You got a " COLOR(PURPLE) "Shield Potion" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Drink it with " COLOR(YELLOW) "[C]" COLOR(DEFAULT) " to restore\n"
"the durability of your current\n"
"equipped shield."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_BOOTS_PEGASUS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BOOTS_PEGASUS) QUICKTEXT_ENABLE "You got the " COLOR(RED) "Pegasus Boots" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"They feel so light and faster to\n"
"wear. Traversing the landscape\n"
"should be a breeze now."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_PERFECT_BLOCK, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_PERFECT_BLOCK) "You learned the " COLOR(RED) "Enhanced\n"
"Perfect Block" COLOR(DEFAULT) " ability!"
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_PERFECT_BLOCK) "When you block an attack with\n"
"your shield just before taking a\n"
"hit your next sword slash does\n"
"extra damage!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_ARROW_BOMB_UPGRADE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BOMB_BAG_40) QUICKTEXT_ENABLE "You got the " COLOR(RED) "Arrow Toolkit Bag" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"You can now attach bombs to\n"
"nocked arrows by pressing " COLOR(LIGHTBLUE) " [L] " COLOR(DEFAULT) ".\n"
"Be quick to shoot it!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_ARROW_SILVER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_ARROW_SILVER) QUICKTEXT_ENABLE "You got the " COLOR(LIGHTBLUE) "Silver Arrow" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Set it to " COLOR(YELLOW) "[C] " COLOR(DEFAULT) "and your arrows will\n"
"be powered up! The light of\n"
"silver will smite evil!"
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_ARROW_SILVER) "This empowered arrow of silver\n"
"is twice as effective and can\n"
"hit that anything cursed."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_BULLET_BAG_60, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BULLET_BAG_60) QUICKTEXT_ENABLE COLOR(RED) "タネブクロ" COLOR(DEFAULT) "が大きくなった！" QUICKTEXT_DISABLE "\n"
"パチンコのタマを　入れられる！\n"
COLOR(YELLOW) "６０コ" COLOR(DEFAULT) "まで　入るぞ！"
),
MSG(
ITEM_ICON(ITEM_BULLET_BAG_60) QUICKTEXT_ENABLE "Your " COLOR(RED) "Deku Seeds Bullet Bag \n"
COLOR(DEFAULT) "has become bigger!" QUICKTEXT_DISABLE "\n"
"Now you can carry more bullets!\n"
"This bag can hold " COLOR(YELLOW) "60" COLOR(RED) " " COLOR(DEFAULT) "bullets!"
),
MSG(
ITEM_ICON(ITEM_BULLET_BAG_60) QUICKTEXT_ENABLE "Deine " COLOR(RED) "Munitionstasche\n"
COLOR(DEFAULT) "ist größer geworden!" QUICKTEXT_DISABLE "\n"
"Jetzt kannst Du insgesamt\n"
COLOR(YELLOW) "60" COLOR(RED) " Deku-Kerne " COLOR(DEFAULT) "tragen!"
),
MSG(
ITEM_ICON(ITEM_BULLET_BAG_60) QUICKTEXT_ENABLE "Votre " COLOR(RED) "Sac de graines" COLOR(DEFAULT) " devient\n"
"plus gros!" QUICKTEXT_DISABLE " Vous pouvez \n"
"désormais transporter jusqu'à\n"
COLOR(YELLOW) "60" COLOR(RED) " " COLOR(DEFAULT) "munitions!"
)
)

DEFINE_GET_ITEM_MESSAGE(GI_QUIVER_60, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_QUIVER_60) QUICKTEXT_ENABLE COLOR(RED) "最大の矢立て" COLOR(DEFAULT) "に　とりかえた！" QUICKTEXT_DISABLE "\n"
"矢を持てる数が　さらにふえた！\n"
COLOR(YELLOW) "６０本" COLOR(DEFAULT) "まで　持てるぞ！"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_QUIVER_60) QUICKTEXT_ENABLE "You upgraded your quiver to\n"
"the " COLOR(RED) UPGRADE_SIZE_PREFIX(UPG_QUIVER) "Quiver" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Now you can carry even more \n"
"arrows, to a maximum of " COLOR(YELLOW) "60" COLOR(DEFAULT) "!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_QUIVER_60) QUICKTEXT_ENABLE "Der " COLOR(RED) "Riesenköcher" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Jetzt kannst Du insgesamt\n"
COLOR(YELLOW) "60" COLOR(DEFAULT) " Pfeile tragen!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_QUIVER_60) QUICKTEXT_ENABLE "Vous changez votre carquois \n"
"pour un " COLOR(RED) "Enorme Carquois" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Vous pouvez désormais trans-\n"
"porter jusqu'à " COLOR(YELLOW) "60 " COLOR(DEFAULT) "flèches!"
)
)

DEFINE_GET_ITEM_MESSAGE(GI_BOMB_BAG_50, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BOMB_BAG_50) QUICKTEXT_ENABLE COLOR(RED) "最大のボム袋" COLOR(DEFAULT) "を　手に入れた！" QUICKTEXT_DISABLE "\n"
"バクダンが　さらに　ふえた！\n"
COLOR(YELLOW) "５０コ" COLOR(DEFAULT) "まで　持てるぞ！"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BOMB_BAG_50) QUICKTEXT_ENABLE "You got the \n"
COLOR(RED) UPGRADE_SIZE_PREFIX(UPG_BOMB_BAG) "Bomb Bag" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Now, you can carry up to \n"
COLOR(YELLOW) "50" COLOR(DEFAULT) " Bombs!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BOMB_BAG_50) QUICKTEXT_ENABLE "Die " COLOR(RED) "Riesen-Bombentasche" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Jetzt kannst Du insgesamt " COLOR(YELLOW) "50\n"
COLOR(DEFAULT) "Bomben tragen!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BOMB_BAG_50) QUICKTEXT_ENABLE "Vous obtenez un " COLOR(RED) "Enorme Sac \n"
"de Bombes" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE " Vous pouvez \n"
"désormais transporter jusqu'à \n"
COLOR(YELLOW) "50" COLOR(DEFAULT) " bombes!"
)
)

DEFINE_GET_ITEM_MESSAGE(GI_WALLET_MASTER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_GIANTS_WALLET) QUICKTEXT_ENABLE "You got a " COLOR(BLUE) "Master Wallet" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"What a worthy wallet! Now\n"
"you can carry up to " COLOR(YELLOW) "999" COLOR(DEFAULT) " " COLOR(YELLOW) "Rupees" COLOR(DEFAULT) "."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_WALLET_ROYAL, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_GIANTS_WALLET) QUICKTEXT_ENABLE "You got a " COLOR(BLUE) "Royal Wallet" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"What a fancy wallet! Now you\n"
"can carry up to " COLOR(YELLOW) "2000" COLOR(DEFAULT) " " COLOR(YELLOW) "Rupees" COLOR(DEFAULT) "."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_WALLET_TYCOON, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_GIANTS_WALLET) QUICKTEXT_ENABLE "You got a " COLOR(BLUE) "Tycoon's Wallet" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"What a gigantic wallet! Now you\n"
"can carry up to " COLOR(YELLOW) "5000" COLOR(DEFAULT) " " COLOR(YELLOW) "Rupees" COLOR(DEFAULT) "."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_WALLET_BOTTOMLESS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_GIANTS_WALLET) QUICKTEXT_ENABLE "You got a " COLOR(BLUE) "Bottomless Wallet" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"What a endless wallet! Now you\n"
"can carry up to " COLOR(YELLOW) "9999" COLOR(DEFAULT) " " COLOR(YELLOW) "Rupees" COLOR(DEFAULT) "."
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_SHIELD_DEKU_UPGRADE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_DEKU) QUICKTEXT_ENABLE "You successfully upgraded your\n"
COLOR(RED) SHIELD_SKIN(EQUIP_INV_SHIELD_DEKU) COLOR(DEFAULT) " to be more" QUICKTEXT_DISABLE "\n"
"durable!" QUICKTEXT_DISABLE "\n"
"It's now at durability level " SHIELD_UPGRADE_LEVEL "!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_SHIELD_HYLIAN_UPGRADE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_HYLIAN) QUICKTEXT_ENABLE "You successfully upgraded your\n"
COLOR(RED) SHIELD_SKIN(EQUIP_INV_SHIELD_HYLIAN) COLOR(DEFAULT) " to be more" QUICKTEXT_DISABLE "\n"
"durable!" QUICKTEXT_DISABLE "\n"
"It's now at durability level " SHIELD_UPGRADE_LEVEL "!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_SHIELD_MIRROR_UPGRADE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_MIRROR) QUICKTEXT_ENABLE "You successfully upgraded your\n"
COLOR(RED) SHIELD_SKIN(EQUIP_INV_SHIELD_MIRROR) COLOR(DEFAULT) " to be more" QUICKTEXT_DISABLE "\n"
"durable!" QUICKTEXT_DISABLE "\n"
"It's now at durability level " SHIELD_UPGRADE_LEVEL "!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_SHIELD_HEROS_UPGRADE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SHIELD_HEROS) QUICKTEXT_ENABLE "You successfully upgraded your\n"
COLOR(RED) SHIELD_SKIN(EQUIP_INV_SHIELD_HEROS) COLOR(DEFAULT) " to be more" QUICKTEXT_DISABLE "\n"
"durable!" QUICKTEXT_DISABLE "\n"
"It's now at durability level " SHIELD_UPGRADE_LEVEL "!"
),
MSG(),
MSG()
)

DEFINE_GET_ITEM_MESSAGE(GI_SWORD_SILVER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_BIGGORON) QUICKTEXT_ENABLE COLOR(RED) "シルバーソード" COLOR(DEFAULT) "を手に入れた！" QUICKTEXT_DISABLE "\n"
"名工によって鍛えられた刃は\n"
"広い攻撃範囲と　そこそこの威力を持つ！"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_BIGGORON) QUICKTEXT_ENABLE "You got the " COLOR(RED) "Silver Sword" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"This blade was forged by an\n"
"expert smith to have a wider\n"
"slash range with decent power!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_BIGGORON) QUICKTEXT_ENABLE "Du hast das " COLOR(RED) "Silberschwert" COLOR(DEFAULT) " bekommen!" QUICKTEXT_DISABLE "\n"
"Diese Klinge wurde von einem\n"
"Meisterschmied geschmiedet und hat\n"
"eine größere Reichweite mit guter Kraft!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_BIGGORON) QUICKTEXT_ENABLE "Tu as obtenu l'" COLOR(RED) "Epée d'argent" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Cette lame a été forgée par un\n"
"forgeron expert pour avoir une\n"
"plus grande portée et puissance!"
)
)

DEFINE_GET_ITEM_MESSAGE(GI_SWORD_GILDED, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_BIGGORON) QUICKTEXT_ENABLE "シルバーソードが\n"
COLOR(RED) "ギルデッドソード" COLOR(DEFAULT) "に生まれ変わった！" QUICKTEXT_DISABLE "\n"
"名工によって鍛えられた刃は\n"
"非常に大きな力を持つ！"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_BIGGORON) QUICKTEXT_ENABLE "You got the Silver Sword\n"
"reforged into the " COLOR(RED) "Gilded Sword" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"This blade was forged by a\n"
"master smith for great power!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_BIGGORON) QUICKTEXT_ENABLE "Du hast das Silberschwert\n"
"zum " COLOR(RED) "Goldschwert" COLOR(DEFAULT) " umschmieden lassen!" QUICKTEXT_DISABLE "\n"
"Diese Klinge wurde von einem\n"
"Meisterschmied für große Kraft geschmiedet!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_SWORD_BIGGORON) QUICKTEXT_ENABLE "Tu as transformé la" 
"Lame d'Argent en " COLOR(RED) "Lame Dorée" COLOR(DEFAULT) " !" QUICKTEXT_DISABLE "\n"
"Cette lame a été forgée par un\n"
"maître forgeron pour une grande puissance!"
)
)

DEFINE_GET_ITEM_MESSAGE(GI_GOLD_DUST, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BROKEN_GORONS_SWORD) QUICKTEXT_ENABLE "密猟者のノコギリと\n"
"高品質の" COLOR(RED) "金の粉" COLOR(DEFAULT) "を\n"
"手に入れた！" QUICKTEXT_DISABLE "\n"
"マスター鍛冶屋に持っていき、\n"
"これで剣を作ってもらおう！"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BROKEN_GORONS_SWORD) QUICKTEXT_ENABLE "You traded the Poacher's Saw\n"
"for some high quality " COLOR(RED) "Gold Dust" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Bring it to a master smith to\n"
"reforge a sword with it!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BROKEN_GORONS_SWORD) QUICKTEXT_ENABLE "Du hast die Säge gegen\n"
COLOR(RED) "Goldpulver" COLOR(DEFAULT) " getauscht!" QUICKTEXT_DISABLE "\n"
"Bring es zu einem Meisterschmied,\n"
"um damit ein Schwert zu schmieden!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BROKEN_GORONS_SWORD) QUICKTEXT_ENABLE "Vous échangez la Scie\n" 
"contre l'" COLOR(RED) "Poudre d'Or" COLOR(DEFAULT) " de grande qualité !" QUICKTEXT_DISABLE "\n"
"Apportez-la à un maître forgeron\n"
"pour reforger une épée avec !"
)
)

DEFINE_GET_ITEM_MESSAGE(GI_HEROS_BOW, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BOW) QUICKTEXT_ENABLE COLOR(RED) "勇者の弓" COLOR(DEFAULT) "を　みつけた！" QUICKTEXT_DISABLE "\n"
COLOR(YELLOW) "Ｃアイテム画面" COLOR(DEFAULT) "で、\n"
COLOR(YELLOW) "[C-Left]" COLOR(DEFAULT) "・" COLOR(YELLOW) "[C-Down]" COLOR(DEFAULT) "・" COLOR(YELLOW) "[C-Right]" COLOR(DEFAULT) "に　セットしよう。"
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_BOW) COLOR(YELLOW) "[C]" COLOR(DEFAULT) "を押すと　持ちかえます。\n"
"もう一度" COLOR(YELLOW) "[C]" COLOR(DEFAULT) "を押すとかまえて、\n"
"はなすと　" COLOR(RED) "矢" COLOR(DEFAULT) "を発射。"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BOW) QUICKTEXT_ENABLE "You found the " COLOR(RED) "Hero's Bow" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"On the " COLOR(YELLOW) "Select Item Subscreen" COLOR(DEFAULT) ",\n"
"you can set it to " COLOR(YELLOW) "[C-Left]" COLOR(DEFAULT) ", " COLOR(YELLOW) "[C-Down]" COLOR(DEFAULT) " or" COLOR(YELLOW) " [C-Right]" COLOR(DEFAULT) "."
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_BOW) "Press " COLOR(YELLOW) "[C] " COLOR(DEFAULT) "to take it out\n"
"and hold it. As you hold down\n"
COLOR(YELLOW) "[C]" COLOR(DEFAULT) " you can aim with " COLOR(LIGHTBLUE) "[Control-Pad]" COLOR(DEFAULT) "." COLOR(YELLOW) " " COLOR(DEFAULT) "Release\n"
COLOR(YELLOW) "[C]" COLOR(DEFAULT) " to let fly with an " COLOR(RED) "arrow" COLOR(DEFAULT) "."
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BOW) QUICKTEXT_ENABLE "Der " COLOR(RED) "Heroenbogen" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Im " COLOR(YELLOW) "Gegenstands-Menü" COLOR(DEFAULT) " kannst\n"
"Du ihn auf " COLOR(YELLOW) "[C-Left]" COLOR(DEFAULT) ", " COLOR(YELLOW) "[C-Down]" COLOR(DEFAULT) " oder " COLOR(YELLOW) "[C-Right]\n"
COLOR(DEFAULT) "plazieren."
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_BOW) "Drücke " COLOR(YELLOW) "[C]" COLOR(DEFAULT) ", um den Bogen\n"
"zu benutzen. Halte " COLOR(YELLOW) "[C]" COLOR(DEFAULT) " und\n"
"ziele mit " COLOR(LIGHTBLUE) "[Control-Pad]" COLOR(DEFAULT) ". Laß " COLOR(YELLOW) "[C]" COLOR(DEFAULT) " los,\n"
"um " COLOR(RED) "Pfeile" COLOR(DEFAULT) " abzuschießen!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_BOW) QUICKTEXT_ENABLE "Vous trouvez l'" COLOR(RED) "Arc du Brave" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Assignez-le en appuyant sur \n"
COLOR(YELLOW) "[C-Left]" COLOR(DEFAULT) ", " COLOR(YELLOW) "[C-Down]" COLOR(DEFAULT) " ou " COLOR(YELLOW) "[C-Right]" COLOR(DEFAULT) " dans l'" COLOR(YELLOW) "Inventaire" COLOR(DEFAULT) "."
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_BOW) "Appuyez sur " COLOR(YELLOW) "[C] " COLOR(DEFAULT) "pour le \n"
"brandir. Maintenez " COLOR(YELLOW) "[C]" COLOR(DEFAULT) " et \n"
"visez avec le " COLOR(LIGHTBLUE) "[Control-Pad]" COLOR(DEFAULT) "." COLOR(YELLOW) " " COLOR(DEFAULT) "Relâchez " COLOR(YELLOW) "[C]" COLOR(DEFAULT) "\n"
"pour décocher une " COLOR(RED) "flèche" COLOR(DEFAULT) "."
)
)

DEFINE_GET_ITEM_MESSAGE(GI_POWER_BRACELET, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_SILVER_GAUNTLETS) QUICKTEXT_ENABLE COLOR(BLUE) "パワーグローブ" COLOR(DEFAULT) "を手に入れた！" QUICKTEXT_DISABLE "\n"
"そうびすれば　力があふれ、\n"
COLOR(BLUE) "[A]" COLOR(DEFAULT) "で　つかみ　持ち上げられる！"
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_SILVER_GAUNTLETS) "約束だから　" COLOR(RED) "ナボール" COLOR(DEFAULT) "に\n"
"わたしてあげよう。"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_SILVER_GAUNTLETS) QUICKTEXT_ENABLE "You found the " COLOR(BLUE) "Power Bracelet" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"If you wore it, you would\n"
"feel power in your arms, the \n"
"power to lift big things with " COLOR(BLUE) "[A]" COLOR(DEFAULT) "!"
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_SILVER_GAUNTLETS) "You did promise to give\n"
"it to " COLOR(RED) "Nabooru" COLOR(DEFAULT) ". You should keep\n"
"your word..."
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_SILVER_GAUNTLETS) QUICKTEXT_ENABLE "Das " COLOR(BLUE) "Kraftarmband" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"Trägst Du sie, hast Du\n"
"die Kraft, mit " COLOR(BLUE) "[A]" COLOR(DEFAULT) " auch sehr\n"
"schwere Dinge anzuheben!"
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_SILVER_GAUNTLETS) "Du hast versprochen, sie " COLOR(RED) "Naboru" COLOR(DEFAULT) "\n"
"zu geben! Halte also Wort!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_SILVER_GAUNTLETS) QUICKTEXT_ENABLE "Vous trouvez le " COLOR(BLUE) "Bracelet\n"
"des Titans" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE " En les portant vous \n"
"pourriez soulever d'énormes \n"
"objets avec " COLOR(BLUE) "[A]" COLOR(DEFAULT) "!"
BOX_BREAK

UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_SILVER_GAUNTLETS) "Vous avez promis à\n"
COLOR(RED) "Nabooru" COLOR(DEFAULT) " de le lui rapporter..."
)
)

DEFINE_GET_ITEM_MESSAGE(GI_POWER_BRACELETS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_GOLD_GAUNTLETS) QUICKTEXT_ENABLE COLOR(BLUE) "パワーグローブ" COLOR(DEFAULT) "を手に入れた！" QUICKTEXT_DISABLE "\n"
"両腕に　さらに　力が　みなぎる！\n"
COLOR(BLUE) "[A]" COLOR(DEFAULT) "でつかんで　持ってみよう！"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_GOLD_GAUNTLETS) QUICKTEXT_ENABLE "You got another " COLOR(BLUE) "Power Bracelet" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE "\n"
"You can feel even more power \n"
"coursing through your arms!\n"
"Grab with " COLOR(BLUE) "[A]" COLOR(DEFAULT) " and lift stuff up!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_GOLD_GAUNTLETS) QUICKTEXT_ENABLE "Du hast einen weiteren " COLOR(BLUE) "Kraftarmband" COLOR(DEFAULT) "\n"
"bekommen!" QUICKTEXT_DISABLE " Du fühlst noch größere Kraft\n"
"in den Armen! Du packst\n"
"schwerste Dinge mit " COLOR(BLUE) "[A]" COLOR(DEFAULT) "!"
),
MSG(
UNSKIPPABLE ITEM_ICON(ITEM_STRENGTH_GOLD_GAUNTLETS) QUICKTEXT_ENABLE "Vous trouvez le " COLOR(BLUE) "Bracelet\n"
"des Titans" COLOR(DEFAULT) "!" QUICKTEXT_DISABLE " Une puissance encore\n"
"plus grande vous envahit! Utilisez\n"
COLOR(BLUE) "[A]" COLOR(DEFAULT) " pour soulever d'énormes objets!"
)
)
