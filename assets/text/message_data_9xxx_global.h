DEFINE_MESSAGE(0x9300, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE "Welcome " NAME "!\n"
"I am the Great Fairy of Strength!"
BOX_BREAK

UNSKIPPABLE "I'm going to enhance your \n"
COLOR(LIGHTBLUE) "Quick Spin" COLOR(DEFAULT) " skill."
BOX_BREAK

UNSKIPPABLE "Receive it now!"),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x9301, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE QUICKTEXT_ENABLE "Your " COLOR(LIGHTBLUE) "Quick Spin" COLOR(DEFAULT) " skill is enhanced!" QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x9302, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE "Your Quick Spin skill has been \n"
"enhanced! Your quick spins are\n"
"now " COLOR(RED) "fully charged" COLOR(DEFAULT) "."
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x9303, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE "Welcome " NAME "!\n"
"I am the Great Fairy of Arcana!"
BOX_BREAK

UNSKIPPABLE "I'm going to enhance your " COLOR(ADJUSTABLE) "magic \n"
"power consumption" COLOR(DEFAULT) "."
BOX_BREAK

UNSKIPPABLE "Receive it now!"),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x9304, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE QUICKTEXT_ENABLE "Your " COLOR(LIGHTBLUE) "Magic Meter" COLOR(DEFAULT) " now consumes\n"
"at half the rate!" QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x9305, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE "Your magic power has been \n"
"enhanced! Now you need to spend\n"
"only half as much " COLOR(RED) "Magic Power" COLOR(DEFAULT) "!"
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x9306, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE "Your defensive power has been \n"
"enhanced! Damage inflicted by \n"
"enemies will be " COLOR(RED) "only a quarter" COLOR(DEFAULT) "."
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x9400, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(12) QUICKTEXT_ENABLE COLOR(LIGHTBLUE) "あなたの " COLOR(DEFAULT) "ミラーシールド" COLOR(LIGHTBLUE) " が元に戻ったよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE FADE(60)
),
MSG(
QUICKTEXT_ENABLE COLOR(LIGHTBLUE) "Your " COLOR(DEFAULT) "Mirror Shield" COLOR(LIGHTBLUE) " has been restored!" COLOR(DEFAULT) QUICKTEXT_DISABLE FADE(60)
),
MSG(
QUICKTEXT_ENABLE COLOR(LIGHTBLUE) "Dein " COLOR(DEFAULT) "Spiegelschild" COLOR(LIGHTBLUE) " wurde wiederhergestellt!" COLOR(DEFAULT) QUICKTEXT_DISABLE FADE(60)
),
MSG(
QUICKTEXT_ENABLE COLOR(LIGHTBLUE) "Votre " COLOR(DEFAULT) "Bouclier miroir" COLOR(LIGHTBLUE) " a été restauré !" COLOR(DEFAULT) QUICKTEXT_DISABLE FADE(60)
)
)

DEFINE_MESSAGE(0x9401, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE "I'm sorry...I can't sell this to\n"
"you. You don't have any need for it\n"
"since your shields won't break." QUICKTEXT_DISABLE PERSISTENT
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x9402, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
QUICKTEXT_ENABLE SHIFT(12) COLOR(RED) "黄金のスタルチュラのしるし" COLOR(DEFAULT) "を　手に入れた！" QUICKTEXT_DISABLE "\n"
SHIFT(8) "これまでに" COLOR(RED) TOKENS COLOR(DEFAULT) "こ　あつめた！" FADE(40)
),
MSG(
"You got a " COLOR(RED) "Gold Skulltula Token" COLOR(DEFAULT) "!\n"
"You've collected " COLOR(RED) TOKENS COLOR(DEFAULT) COLOR(DEFAULT) " " PLURAL_TOKENS " in total." FADE(40)
),
MSG(
"Du erhältst ein " COLOR(RED) "Skulltula-Symbol" COLOR(DEFAULT) ". Du\n"
"hast insgesamt " COLOR(RED) TOKENS COLOR(DEFAULT) COLOR(DEFAULT) " " PLURAL_TOKENS " zerstört." FADE(40)
),
MSG(
"Vous venez de détruire une\n"
COLOR(RED) "Skulltula d'or" COLOR(DEFAULT) "!\n"
"Vous avez collecté " COLOR(RED) TOKENS COLOR(DEFAULT) COLOR(DEFAULT) " " PLURAL_TOKENS " au total." FADE(40)
)
)

DEFINE_MESSAGE(0x9403, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
QUICKTEXT_ENABLE COLOR(LIGHTBLUE) NAME ", it's freezing in\n"
"here! We can't stay here for\n"
"long!" COLOR(DEFAULT) QUICKTEXT_DISABLE FADE(60)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x9404, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
"You've been " COLOR(RED) "jinxed" COLOR(DEFAULT) "! You can't\n"
"draw your sword!" FADE(40)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94A0, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
SFX(NA_SE_EN_NUTS_FAINT) "I give up! If you let me go,\n"
"I will sell you a " COLOR(RED) "Magic Bean" COLOR(DEFAULT) "! It's\n"
COLOR(RED) "50 Rupees" COLOR(DEFAULT) "!" TEXTID(0x10A3)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94A1, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
SFX(NA_SE_EN_NUTS_FAINT) "I give up! If you let me go,\n"
"I will sell you a " COLOR(PURPLE) "Spirit Tunic" COLOR(DEFAULT) "! It's\n"
COLOR(RED) "300 Rupees" COLOR(DEFAULT) "!" TEXTID(0x10A3)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94B0, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
"I'm sorry...\n"
"That Tunic is just for display.\n"
"The design for it isn't ready yet.\n"
"Come back in a few years." EVENT
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94B1, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
"I'm sorry...\n"
"I can not sell you that tunic until\n"
"you found one before.\n"
"It's mystical powers are concerning..." EVENT
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94B2, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
"I already told you!\n"
"That tunic isn't for sale!\n"
"Ohhh... I'm so hungry!" PERSISTENT
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94B3, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
"I already told you!\n"
"That tunic isn't for sale!\n"
"Ohhh... I could go for a swim..." PERSISTENT
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94B4, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
"I already told you!\n"
"That tunic isn't for sale!\n"
"Ohhh... I could go for a walk..." PERSISTENT
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94B5, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
"We opened a new shop over here\n"
"in Kakariko Village. We got some new\n"
"goods to sell in this branch. I hope\n"
"you be a steady customer for us!" EVENT
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94C0, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
"Brrrinnnggg them!" EVENT
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94C1, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
"Those inssside...Our friendsss...\n"
"Brrrriiiiinnnng them!"
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94D0, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
COLOR(RED) SHIFT(85) "DIE!!!\n"
SHIFT(60) "INTERLOPER!!!" COLOR(DEFAULT) FADE(40)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x94D1, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
"To die without leaving a corpse...\n"
"That is the way of us Garo." FADE(40)
),
MSG(),
MSG()
)
