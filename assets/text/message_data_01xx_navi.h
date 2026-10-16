DEFINE_MESSAGE(0x0100, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(54) COLOR(LIGHTBLUE) "なんだろ　コレ？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "What's that?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Was mag das sein?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "C'est quoi, ça?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0101, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(15) COLOR(LIGHTBLUE) "見て　見て　" NAME "！\n"
COLOR(DEFAULT) SHIFT(15) COLOR(LIGHTBLUE) "この　" COLOR(DEFAULT) "クモの巣" COLOR(LIGHTBLUE) "の　下！\n"
COLOR(DEFAULT) SHIFT(48) COLOR(YELLOW) "[C-Up]" COLOR(LIGHTBLUE) "で　のぞけるよ！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Look, look, " NAME "!\n"
"You can see down below this " COLOR(DEFAULT) "web" COLOR(LIGHTBLUE) "\n"
"using " COLOR(YELLOW) "[C-Up]" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Schau doch, " NAME "!\n"
"Wenn Du " COLOR(YELLOW) "[C-Up]" COLOR(LIGHTBLUE) " drückst, dann\n"
"kannst Du durch das " COLOR(DEFAULT) "Netz\n"
COLOR(LIGHTBLUE) "nach unten sehen!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Hé! Regarde, " NAME "!\n"
"Tu peux voir à travers cette\n"
COLOR(DEFAULT) "toile d'araignée " COLOR(LIGHTBLUE) "en utilisant " COLOR(YELLOW) "[C-Up]" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0102, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(6) COLOR(LIGHTBLUE) "このカベ…\n"
COLOR(DEFAULT) SHIFT(6) COLOR(LIGHTBLUE) "ツタが　からみついてて\n"
COLOR(DEFAULT) SHIFT(6) COLOR(LIGHTBLUE) NAME "なら　登れそう。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Look at this wall! The vines\n"
"growing on it give it a rough\n"
"surface... Maybe you can climb \n"
"it, " NAME "!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Sieh Dir diese Wand an!\n"
"Vielleicht kannst Du ja an\n"
"den Pflanzen hinaufklettern?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Regarde ce mur! Les racines qui\n"
"le recouvrent le rendent praticable.\n"
"Tu dois pouvoir l'escalader,\n"
NAME "!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0103, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(39) "トビラ" COLOR(LIGHTBLUE) "は　前に立って\n"
COLOR(DEFAULT) SHIFT(42) COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) "で　開けられるヨ。" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(42) COLOR(BLUE) "アクションアイコン\n"
COLOR(DEFAULT) SHIFT(6) COLOR(BLUE) "（画面上の青いアイコン）" COLOR(LIGHTBLUE) "の文字を\n"
COLOR(DEFAULT) SHIFT(63) COLOR(LIGHTBLUE) "よく見てね。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "You can open a " COLOR(DEFAULT) "door" COLOR(LIGHTBLUE) " by standing\n"
"in front of it and pressing " COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) "." COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "Pay attention to what the\n"
COLOR(BLUE) "Action" COLOR(LIGHTBLUE) " " COLOR(BLUE) "Icon" COLOR(LIGHTBLUE) " says.\n"
"That's the " COLOR(BLUE) "blue icon" COLOR(LIGHTBLUE) " at the top of\n"
"the screen!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Um eine " COLOR(DEFAULT) "Tür" COLOR(LIGHTBLUE) " zu öffnen, stelle\n"
"Dich genau davor und drücke " COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) "." COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "Achte auf das\n"
COLOR(BLUE) "blaue Aktions-Symbol" COLOR(LIGHTBLUE) ".\n"
"Es befindet sich am\n"
COLOR(BLUE) "oberen Bildrand" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Place-toi devant une " COLOR(DEFAULT) "porte " COLOR(LIGHTBLUE) "et\n"
"ouvre-la avec " COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) "." COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "Observe bien l'" COLOR(BLUE) "icône d'action" COLOR(LIGHTBLUE) ".\n"
"C'est l'" COLOR(BLUE) "icône bleue" COLOR(LIGHTBLUE) " située en haut\n"
"de l'écran!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0104, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(24) COLOR(LIGHTBLUE) "なんか　ひっかかってるよ。\n"
COLOR(DEFAULT) SHIFT(42) COLOR(LIGHTBLUE) "古い" COLOR(DEFAULT) "ハシゴ" COLOR(LIGHTBLUE) "みたい…" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Look! Something is hanging up\n"
"there! It looks like an old " COLOR(DEFAULT) "ladder" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Schau! Dort oben hängt etwas!\n"
"Sieht aus wie eine alte " COLOR(DEFAULT) "Leiter" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Là! Il y a quelque chose qui pend!\n"
"On dirait une vieille " COLOR(DEFAULT) "échelle" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0105, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(78) COLOR(LIGHTBLUE) "コレ…\n"
COLOR(DEFAULT) SHIFT(12) "時の扉" COLOR(LIGHTBLUE) "と　同じ模様（もよう）ね。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Hey...\n"
"Isn't that the same design that's\n"
"on the " COLOR(DEFAULT) "Door of Time" COLOR(LIGHTBLUE) "?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Hey...\n"
"Sieht das hier nicht aus\n"
"wie das Symbol am " COLOR(DEFAULT) "Zeitportal" COLOR(LIGHTBLUE) "?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Dis donc...\n"
"Ce symbole n'apparaît-il pas\n"
"sur la " COLOR(DEFAULT) "Porte du Temps" COLOR(LIGHTBLUE) "?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0106, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(3) COLOR(LIGHTBLUE) "さっきまで　火がついてたみたい…" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "It looks like that torch was\n"
"burning not too long ago..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Sieht so aus, als habe diese\n"
"Fackel vor kurzem noch gebrannt..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Cette torche semble être éteinte\n"
"depuis peu..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0107, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(30) COLOR(LIGHTBLUE) "この先は　せまい通路よ。\n"
COLOR(DEFAULT) SHIFT(24) "[Z]" COLOR(LIGHTBLUE) "押しながらの" COLOR(DEFAULT) "カニ歩き" COLOR(LIGHTBLUE) "で\n"
COLOR(DEFAULT) SHIFT(18) COLOR(LIGHTBLUE) "しんちょうに…　おぼえてる？" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(21) COLOR(LIGHTBLUE) "敵に　気づかれないように\n"
COLOR(DEFAULT) SHIFT(54) "ゆっくり" COLOR(LIGHTBLUE) "とね…" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "From here on, we'll be going\n"
"through some narrow passages!\n"
"If you take it slow, maybe you\n"
"can sneak up on some enemies."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Use " COLOR(DEFAULT) "[Z] Targeting " COLOR(LIGHTBLUE) "to always look\n"
"in the proper direction. Set your\n"
"view so you can see down the next\n"
"corridor before you turn a corner."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Once your view is set, hold down\n"
COLOR(DEFAULT) "[Z] " COLOR(LIGHTBLUE) "to " COLOR(DEFAULT) "sidestep " COLOR(LIGHTBLUE) "around the corner.\n"
"That way you won't be surprised\n"
"by an enemy waiting in ambush." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Ab hier wird es ziemlich eng!" COLOR(DEFAULT) "\n"
COLOR(LIGHTBLUE) "Sei vorsichtig, damit Dich\n"
"keine miesen Typen erwischen!"
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Drücke " COLOR(DEFAULT) "[Z] " COLOR(LIGHTBLUE) "und stelle Dich gleich" COLOR(DEFAULT) " \n"
COLOR(LIGHTBLUE) "in die richtige Richtung.\n"
"So schaust Du sofort den Gang\n"
"hinab, wenn Du um die Ecke gehst."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Hast Du Dich richtig hingestellt,\n"
"halte " COLOR(DEFAULT) "[Z]" COLOR(LIGHTBLUE) " gedrückt und laufe\n"
COLOR(DEFAULT) "seitwärts" COLOR(LIGHTBLUE) " um die Ecke. So kann\n"
"Dir niemand auflauern!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "A partir d'ici nous allons emprunter\n"
"d'étroits passages! Si tu procèdes\n"
"prudemment, tu surprendras certai-\n"
"nement quelques monstres."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Utilise la " COLOR(DEFAULT) "Visée [Z] " COLOR(LIGHTBLUE) "pour toujours\n"
"regarder dans la bonne direction.\n"
"Axe-toi pour voir le fond d'un \n"
"couloir avant de bifurquer."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Une fois bien placé, maintiens " COLOR(DEFAULT) "[Z]\n"
COLOR(LIGHTBLUE) "pour faire un " COLOR(DEFAULT) "pas de côté" COLOR(LIGHTBLUE) ".\n"
"Ainsi tu ne seras jamais pris dans\n"
"une embuscade." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0108, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(27) COLOR(LIGHTBLUE) "この" COLOR(DEFAULT) "ブロック" COLOR(LIGHTBLUE) "、前に立って\n"
COLOR(DEFAULT) SHIFT(24) COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) "でつかむと　動かせるよ。" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(27) COLOR(LIGHTBLUE) "それから、" COLOR(DEFAULT) "ブロック" COLOR(LIGHTBLUE) "の前で\n"
COLOR(DEFAULT) "[Control-Pad]" COLOR(LIGHTBLUE) "を倒しながら" COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) "で　よじ登れるよ。" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(18) COLOR(BLUE) "アクションアイコン" COLOR(LIGHTBLUE) "の文字を\n"
COLOR(DEFAULT) SHIFT(63) COLOR(LIGHTBLUE) "よく見てね。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Stand next to this " COLOR(DEFAULT) "block" COLOR(LIGHTBLUE) " and grab\n"
"hold of it with " COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) ". While holding\n"
COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) ", you can push or pull it."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "If you stand next to the " COLOR(DEFAULT) "block" COLOR(LIGHTBLUE) "\n"
"and press " COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) " while pressing " COLOR(DEFAULT) "[Control-Pad]" COLOR(LIGHTBLUE) "\n"
"towards the " COLOR(DEFAULT) "block" COLOR(LIGHTBLUE) ", you can climb\n"
"on top of it."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Pay attention to what the " COLOR(BLUE) "Action\n"
"Icon " COLOR(LIGHTBLUE) "says!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Stelle Dich vor den " COLOR(DEFAULT) "Steinblock\n"
COLOR(LIGHTBLUE) "und halte " COLOR(BLUE) "[A] " COLOR(LIGHTBLUE) "gedrückt.\n"
"So kannst Du ihn ziehen oder \n"
"schieben."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Auch zum Hinaufklettern mußt" COLOR(DEFAULT) "\n"
COLOR(LIGHTBLUE) "Du Dich vor den Block stellen." COLOR(DEFAULT) "\n"
COLOR(LIGHTBLUE) "Drücke erst" COLOR(DEFAULT) " [Control-Pad] " COLOR(LIGHTBLUE) "in Richtung des\n"
COLOR(DEFAULT) "Blocks" COLOR(LIGHTBLUE) " und dann" COLOR(DEFAULT) " " COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) "."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Achte auf das\n"
COLOR(BLUE) "blaue Aktions-Symbol" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Approche-toi de ce " COLOR(DEFAULT) "bloc de pierre" COLOR(LIGHTBLUE) "\n"
"et saisis-le avec " COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) ". En maintenant\n"
COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) ", tu peux le pousser ou le tirer."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Tu peux grimper sur un " COLOR(DEFAULT) "bloc de\n"
"pierre " COLOR(LIGHTBLUE) "en maintenant " COLOR(DEFAULT) "[Control-Pad] " COLOR(LIGHTBLUE) "vers le \n"
COLOR(DEFAULT) "bloc" COLOR(LIGHTBLUE) " et en appuyant sur " COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) "."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Observe bien l'" COLOR(BLUE) "icône d'action" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0109, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(54) COLOR(LIGHTBLUE) "気をつけろ…\n"
SHIFT(10) "ここには強い邪悪な気配を感じる。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Be careful...\n"
"I sense a lot of evil here." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Sei auf der Hut...\n"
"Ich spüre hier sehr viel Böses." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Attention...\n"
"Le mal est parmi nous!\n"
"Je le sens..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x010A, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(10) COLOR(LIGHTBLUE) "ずいぶん軽そうだな。\n"
SHIFT(10) "ぼさっとしてないで\n"
SHIFT(10) "[A]でつかんで　[Control-Pad]で\n"
SHIFT(10) "動かしてみろ！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This looks pretty light.\n"
"You should be able to move it.\n"
"Press [A] to grab it and use [Control-Pad]\n"
"to move it!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Der sieht nicht allzu schwer aus."
"Steh hier nicht rum! Drücke [A],"
"um zuzupacken. Bewege ihn mit"
"Hilfe von [Control-Pad]!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Ce truc a l'air assez léger.\n"
"Mets-toi devant et appuie sur [A]\n"
"pour l'attraper. Utilise ensuite [Control-Pad]\n"
"pour le déplacer!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x010B, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(24) COLOR(LIGHTBLUE) "このたいまつは、まだ温かい…" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This torch is still warm..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Diese Fackel ist noch nicht\n"
"vollständig erkaltet..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Cette torche est encore chaude..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x010C, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(54) COLOR(LIGHTBLUE) "水に入ってから\n"
COLOR(DEFAULT) SHIFT(24) COLOR(BLUE) "[A]" COLOR(LIGHTBLUE) "を　押したままにすれば、\n"
COLOR(DEFAULT) SHIFT(48) COLOR(LIGHTBLUE) "深く　もぐれるよ。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "After you get into the water, if\n"
"you hold down" COLOR(BLUE) " [A]" COLOR(LIGHTBLUE) ", you can dive!\n"
"I bet there are some interesting\n"
"things underwater!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Befindest Du Dich im Wasser,\n"
"kannst Du tauchen, indem Du" COLOR(DEFAULT) "\n"
COLOR(BLUE) "[A] " COLOR(LIGHTBLUE) "gedrückt hältst! Wetten,\n"
"Du findest etwas Interessantes?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Une fois dans l'eau, tu pourras\n"
"plonger en maintenant" COLOR(BLUE) " [A]" COLOR(LIGHTBLUE) "!\n"
"Je parie que tu y trouveras \n"
"quelque chose!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x010D, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(54) COLOR(LIGHTBLUE) "あれは何だと思う？\n"
SHIFT(54) "中央の" COLOR(RED) "灰" COLOR(LIGHTBLUE) "は　まだ\n"
SHIFT(54) "新しく見える…" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "What do you think that is?\n"
"The " COLOR(RED) "ashes " COLOR(LIGHTBLUE) "in the center of it still\n"
"look fresh..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE)"Was denkst du, was das ist? Die\n"
COLOR(RED) "Asche" COLOR(LIGHTBLUE) " in der Mitte sieht noch\n"
"ziemlich frisch aus..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE)"Ben alors, c'est quoi ça, hein?\n"
"Les " COLOR(RED) "cendres" COLOR(LIGHTBLUE) " ont l'air encore\n"
"chaudes..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x010E, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(54) COLOR(LIGHTBLUE) "気づいたか？\n"
SHIFT(24) "このたいまつ　まだ温かいぞ。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Did you notice it?\n"
"This torch is still warm, too." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Hast du es bemerkt?\n"
"Diese Fackel ist noch warm." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Tu l'as remarqué ?\n"
"Cette torche est encore chaude." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x010F, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Hey! " NAME "... Is that...?"
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x0110, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Hey! " NAME "!\n"
"You need a pretty sharp sword to\n"
"cut through these vines."
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x0111, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Look!\n"
"I think you can use the " COLOR(RED) "Hookshot" COLOR(LIGHTBLUE) "\n"
"on that chest?" COLOR(DEFAULT)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x0112, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "I thought this room was pretty\n"
"dark...but now I get it." COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE "This should be easy enough\n"
"now to solve, don't you agree?"
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x0113, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "...Is this a mirror?\n"
"This thing looks different from\n"
"your everyday mirror." COLOR(DEFAULT)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x0114, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(36) COLOR(LIGHTBLUE) "わぁーっ！　見て　見て！\n"
COLOR(DEFAULT) SHIFT(24) "バクダン花" COLOR(LIGHTBLUE) "が　い〜っぱい！" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(15) COLOR(LIGHTBLUE) "ぜんぶに　火をつける方法って\n"
COLOR(DEFAULT) SHIFT(63) COLOR(LIGHTBLUE) "ないかしら？" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Wow! Look at all those \n"
COLOR(DEFAULT) "Bomb Flowers" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "Is there any way you can set\n"
"them all off at once?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Wow! Schau Dir all die\n"
COLOR(DEFAULT) "Donnerblumen " COLOR(LIGHTBLUE) "an!" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "Meinst Du, Du kannst sie\n"
"alle auf einmal zünden?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Woah! Mate-moi tous ces \n"
COLOR(DEFAULT) "Choux-Péteurs" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "Crois-tu pouvoir tous les faire\n"
"exploser en même temps?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0115, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(12) COLOR(LIGHTBLUE) "ここには　落ちると　やけどする\n"
COLOR(DEFAULT) SHIFT(6) "溶岩の場所" COLOR(LIGHTBLUE) "が　たくさんあるから、\n"
COLOR(DEFAULT) SHIFT(36) COLOR(LIGHTBLUE) "足元には　気をつけて。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "It looks like there are many " COLOR(DEFAULT) "lava\n"
"pits " COLOR(LIGHTBLUE) "around here, so watch your\n"
"step!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Sieht aus, als wären hier jede\n"
"Menge " COLOR(DEFAULT) "Lavagruben" COLOR(LIGHTBLUE) "! Paß auf, wo\n"
"Du hintrittst!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Prends garde aux nombreux\n"
COLOR(DEFAULT) "puits de lave" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0116, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(39) "はしら" COLOR(LIGHTBLUE) "が、上の方まで\n"
COLOR(DEFAULT) SHIFT(18) COLOR(LIGHTBLUE) "昇って来るように　なったよ！\n"
COLOR(DEFAULT) SHIFT(3) COLOR(LIGHTBLUE) "これで　すぐ　上がって来られるね。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "With that switch on, the moving\n"
COLOR(DEFAULT) "platform " COLOR(LIGHTBLUE) "goes higher. Now you can\n"
"quickly reach the second floor!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Betätige den Schalter, damit sich\n"
"die " COLOR(DEFAULT) "Plattform" COLOR(LIGHTBLUE) " hebt. So erreichst\n"
"Du leicht ein höheres Stockwerk!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Une fois enfoncé, cet interrupteur\n"
"fait monter cette " COLOR(DEFAULT) "plate-forme \n"
COLOR(LIGHTBLUE) "jusqu'au deuxième étage!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0117, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Are these all piled on top of\n"
"one another?" COLOR(DEFAULT)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x0119, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(60) COLOR(LIGHTBLUE) "曲がり角では\n"
COLOR(DEFAULT) SHIFT(24) "[Z]" COLOR(LIGHTBLUE) "を押しながら　" COLOR(DEFAULT) "カニ歩き" COLOR(LIGHTBLUE) "。\n"
COLOR(DEFAULT) SHIFT(6) COLOR(LIGHTBLUE) "これって　大事なテクニックよね。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "You never know what will be \n"
"around the corner in these narrow\n"
"paths...."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Use " COLOR(DEFAULT) "[Z] Targeting " COLOR(LIGHTBLUE) "to always look\n"
"in the proper direction. This is a\n"
"useful technique, isn't it?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "In diesen schmalen Gängen weiß\n"
"man nie, was sich hinter der \n"
"nächsten Ecke befindet..."
BOX_BREAK

COLOR(LIGHTBLUE) UNSKIPPABLE "Drücke " COLOR(DEFAULT) "[Z]" COLOR(LIGHTBLUE) ", um immer in die\n"
"richtige Richtung zu schauen.\n"
"Praktisch, nicht wahr?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "On ne sait jamais ce qu'il y a au\n"
"détour de ces étroits couloirs...."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Utilise la " COLOR(DEFAULT) "Visée [Z] " COLOR(LIGHTBLUE) "pour bien axer\n"
"ton angle de vue. Pratique, non?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x011A, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "What a weird door... What do\n"
"you think is behind it\n?"
"But I don't think you be able to\n"
"open it." COLOR(DEFAULT)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x011B, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "So this door has been sealed for\n"
"the past seven years huh...n"
"I wonder if there's a open to open it.n"
"But I don't think you can right now." COLOR(DEFAULT)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x011C, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Maybe the Goron Elder knows how\n"
"to open this door?\n"
"I wonder what\'s behind it..." COLOR(DEFAULT)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x011D, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "I wonder if that fully upgraded\n"
"Master Sword of yours can finally\n"
"unseal that door..." COLOR(DEFAULT)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x011E, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "So it finally opened huh... Is it\n"
"truly as dangerous beyond there\n"
"as the Goron Elder claims it to be?" COLOR(DEFAULT)
),
MSG(),
MSG()
)

DEFINE_MESSAGE(0x011F, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(24) COLOR(LIGHTBLUE) NAME "…\n"
COLOR(DEFAULT) SHIFT(24) COLOR(LIGHTBLUE) "なに　ジロジロ　見てるの？！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME ", what are you \n"
"looking at?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME ", wohin schaust Du\n"
"eigentlich?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Dis donc, " NAME "...\n"
"On peut savoir ce que tu mates?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0124, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(45) COLOR(LIGHTBLUE) "この　女神像の顔…\n"
COLOR(DEFAULT) SHIFT(33) COLOR(LIGHTBLUE) "邪悪な気を　感じるの…" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "The Desert Colossus's face...it \n"
"sure looks evil!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Der Wüstenkoloss! Das Gesicht\n"
"sieht wirklich bösartig aus!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Le Mal se lit sur le visage de \n"
"cette statue...\n"
"J'ai un peu la trouille!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0126, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(3) COLOR(LIGHTBLUE) "この部屋に　ただよってる魂の声…" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(9) "「まことの目を求めよ」" COLOR(LIGHTBLUE) "だってサ。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "I can hear the spirits whispering \n"
"in this room..."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE "\"Look for the eye of truth...\"\n"
COLOR(LIGHTBLUE) "That's what they are saying!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Ich höre in diesem Raum\n"
"geisterhafte Stimmen flüstern..."
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Sie flüstern mir zu: " COLOR(DEFAULT) "\"Suche\n"
"nach dem Auge der Wahrheit...\""
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "J'entends les esprits murmurer \n"
"dans cette pièce:"
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE "\"Cherche l'oeil de vérité...\""
)
)

DEFINE_MESSAGE(0x0128, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(12) COLOR(LIGHTBLUE) "このカベ…　なんか　話してる…" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE QUICKTEXT_ENABLE SHIFT(42) COLOR(RED) "聖者の足" COLOR(DEFAULT) "を持つ者は\n"
SHIFT(48) "風に身をまかせよ\n"
SHIFT(15) "されば　かくされし道へ通じる" QUICKTEXT_DISABLE
BOX_BREAK

UNSKIPPABLE SHIFT(69) COLOR(LIGHTBLUE) "だってサ。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Here...I can hear the spirits\n"
"whispering in this room..." COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE "\"Those who have " COLOR(RED) "sacred feet " COLOR(DEFAULT) "\n"
"should let the wind guide them.\n"
"Then, they will be led to the \n"
"hidden path.\""
BOX_BREAK

COLOR(LIGHTBLUE) "That's what they are saying!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Ich höre die Geister in\n"
"diesem Raum flüstern..."
BOX_BREAK

COLOR(LIGHTBLUE) "Sie flüstern mir zu:"
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE "\"Jener, dessen\n"
COLOR(RED) "Schritte heilig" COLOR(DEFAULT) " sind, möge sich vom\n"
"Wind treiben lassen. Er führt\n"
"ihn über den verborgenen Pfad.\""
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "J'entends les esprits murmurer \n"
"dans cette pièce:" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE "\"Le héros aux " COLOR(RED) "pieds ailés " COLOR(DEFAULT) "se \n"
"laissera porter par le vent.\n"
"Puisse-t-il être guidé sur la voie\n"
"secrète.\""
)
)

DEFINE_MESSAGE(0x0129, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(12) COLOR(LIGHTBLUE) "このカベ…　なんか　話してる…" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(27) "「頭上注意！」　" COLOR(LIGHTBLUE) "…だってサ。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This wall...it says something here...\n"
COLOR(DEFAULT) "\"Danger above...\"" COLOR(LIGHTBLUE) "\n"
"That's what it says." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Diese Mauer...\n"
"Hier heißt es...\n"
COLOR(DEFAULT) "\"Gefahr von oben...\""
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Ce mur...Il me parle...\n"
COLOR(DEFAULT) "\"Danger au-dessus...\""
)
)

DEFINE_MESSAGE(0x012A, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(12) COLOR(LIGHTBLUE) "このカベ…　なんか　話してる…" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(27) "「足元注意！」　" COLOR(LIGHTBLUE) "…だってサ。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This wall...it says something here...\n"
COLOR(DEFAULT) "\"Danger below...\"\n"
COLOR(LIGHTBLUE) "That's what it says." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Diese Mauer...\n"
"Hier heißt es...\n"
COLOR(DEFAULT) "\"Gefahr aus der Tiefe...\""
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Ce mur...Il me parle...\n"
COLOR(DEFAULT) "\"Danger en dessous...\""
)
)

DEFINE_MESSAGE(0x012B, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(6) COLOR(LIGHTBLUE) "ここから　水が流れこんでるのね。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "The water flowing out of this \n"
"statue is flooding the entire floor." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Das Wasser dieser Statue\n"
"flutet das gesamte Stockwerk." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "L'eau qui coule de cette statue\n"
"inonde le sol." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x012F, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "あぶない　" NAME "！\n"
COLOR(DEFAULT) COLOR(LIGHTBLUE) "この" COLOR(ADJUSTABLE) "緑のブヨブヨ" COLOR(LIGHTBLUE) "、電気が流れてる！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Watch out, " NAME "!\n"
"Electricity is running through\n"
"this " COLOR(ADJUSTABLE) "green slimy thing" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Vorsicht, " NAME "!\n"
"Dieses " COLOR(ADJUSTABLE) "grüne, schleimige Ding" COLOR(LIGHTBLUE) " ist\n"
"voller elektrischer Energie!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Prends garde, " NAME "!\n"
"Cette chose" COLOR(ADJUSTABLE) " verte et gluante" COLOR(LIGHTBLUE) " est\n"
"électrifiée!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0131, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "あぶない　" NAME "！\n"
COLOR(DEFAULT) COLOR(LIGHTBLUE) "この" COLOR(RED) "赤いブヨブヨ" COLOR(LIGHTBLUE) "、電気が流れてる！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Watch out " NAME "!\n"
"Electricity is running through\n"
"this " COLOR(RED) "red slimy thing" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Vorsicht, " NAME "!\n"
"Dieses " COLOR(RED) "rote, schleimige Ding" COLOR(LIGHTBLUE) " ist\n"
"voller elektrischer Energie!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Prends garde, " NAME "!\n"
"Cette chose " COLOR(RED) "rouge et visqueuse \n"
COLOR(LIGHTBLUE) "est électrifiée!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0132, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "あぶない　" NAME "！\n"
COLOR(DEFAULT) COLOR(LIGHTBLUE) "この" COLOR(BLUE) "青いブヨブヨ" COLOR(LIGHTBLUE) "、電気が流れてる！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Watch out " NAME "!\n"
"Electricity is running through\n"
"this " COLOR(BLUE) "blue slimy thing" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Vorsicht, " NAME "!\n"
"Dieses " COLOR(BLUE) "blaue, schleimige Ding" COLOR(LIGHTBLUE) " ist\n"
"voller elektrischer Energie!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Prends garde, " NAME "!\n"
"Cette chose " COLOR(BLUE) "bleue et visqueuse\n"
COLOR(LIGHTBLUE) "est électrifiée!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0133, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "この" COLOR(DEFAULT) "スイッチ" COLOR(LIGHTBLUE) "…\n"
COLOR(DEFAULT) COLOR(LIGHTBLUE) NAME "の重さくらいじゃ\n"
"押せないみたい。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This " COLOR(DEFAULT) "switch" COLOR(LIGHTBLUE) "...\n"
"It doesn't look like you can press\n"
"it down with your weight alone,\n"
NAME "..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Der " COLOR(DEFAULT) "Schalter" COLOR(LIGHTBLUE) "...\n"
"Sieht so aus, als könntest Du ihn\n"
"nicht betätigen, da Du allein zu \n"
"leicht bist..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Cet " COLOR(DEFAULT) "interrupteur" COLOR(LIGHTBLUE) "...\n"
"Ta carrure de poids plume ne sera\n"
"pas suffisante pour l'activer, \n"
NAME "..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0137, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(24) COLOR(RED) "赤いブヨブヨ" COLOR(LIGHTBLUE) "　消えてる！\n"
COLOR(DEFAULT) SHIFT(3) COLOR(LIGHTBLUE) "きっと　" COLOR(RED) "赤いシッポ" COLOR(LIGHTBLUE) "　切ったからよ。\n"
COLOR(DEFAULT) SHIFT(12) COLOR(LIGHTBLUE) "それじゃ　ほかのブヨブヨも…？" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "The " COLOR(RED) "red slimy thing " COLOR(LIGHTBLUE) "is gone! \n"
"That must be because you cut the\n"
COLOR(RED) "red tail" COLOR(LIGHTBLUE) "! Will that work with \n"
"the other ones too?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Das " COLOR(RED) "rote, schleimige Ding " COLOR(LIGHTBLUE) "ist fort!\n"
"Es verschwand, als Du den\n"
"Tentakel zerstört hast! Ob das\n"
"bei den anderen auch funktioniert?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Depuis que tu as tranché le \n"
COLOR(RED) "tentacule rouge" COLOR(LIGHTBLUE) ", la chose " COLOR(RED) "rouge et \n"
"visqueuse " COLOR(LIGHTBLUE) "n'est plus là! Cela\n"
"fonctionnera-t-il avec les autres?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0139, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(33) COLOR(LIGHTBLUE) "このカベの　向こう側に\n"
COLOR(DEFAULT) SHIFT(42) COLOR(LIGHTBLUE) "スイッチが　あるヨ！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "There's a switch beyond this \n"
"wall!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Hinter dieser Wand befindet sich\n"
"ein Schalter!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Il y a un interrupteur\n"
"derrière ce mur!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x013A, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "この台の上に　なにか　あるみたい…" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "It looks like there is something\n"
"up there on top of the platform!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Sieht so aus, als befände sich auf\n"
"dieser Plattform etwas!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Il y a quelque chose sur cette\n"
"plate-forme, là-haut!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x013D, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(66) COLOR(LIGHTBLUE) "キャ〜ッ！？" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(33) COLOR(LIGHTBLUE) "すごい数の　" COLOR(DEFAULT) "フラッグ" COLOR(LIGHTBLUE) "！！\n"
COLOR(DEFAULT) SHIFT(33) COLOR(LIGHTBLUE) "どれが　本物か　わかる？" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE SHIFT(66) COLOR(LIGHTBLUE) "WHAAAT!?"
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Look at all those " COLOR(DEFAULT) "flags" COLOR(LIGHTBLUE) "!\n"
"Can you figure out which ones are\n"
"real?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE SHIFT(73) COLOR(LIGHTBLUE) "WAAAAS!?"
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Schau Dir all die " COLOR(DEFAULT) "Flaggen" COLOR(LIGHTBLUE) " an!\n"
"Finde heraus, welche davon\n"
"echt ist!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE SHIFT(43) COLOR(LIGHTBLUE) "Qu... Comm... Hein?"
BOX_BREAK

COLOR(DEFAULT) UNSKIPPABLE COLOR(LIGHTBLUE) "Regarde cette flopée de " COLOR(DEFAULT) "drapeaux" COLOR(LIGHTBLUE) "!\n"
"Sauras-tu distinguer les vrais des\n"
"faux?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0140, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(18) "デクの樹サマ" COLOR(LIGHTBLUE) "が　呼んでるの。\n"
COLOR(DEFAULT) SHIFT(48) COLOR(LIGHTBLUE) "いっしょに　来て！" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "The " COLOR(DEFAULT) "Great Deku Tree" COLOR(RED) " " COLOR(LIGHTBLUE) "has \n"
"summoned you!\n"
"Please come with me!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Der Weg zum " COLOR(DEFAULT) "Deku-Baum " COLOR(LIGHTBLUE) "befindet\n"
"sich im Osten des Dorfes!\n"
"Wir sollten uns beeilen!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Le très vénérable " COLOR(DEFAULT) "Arbre Mojo\n"
COLOR(LIGHTBLUE) "veut te parler! Suis-moi vite!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0141, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(27) COLOR(LIGHTBLUE) "デクの樹サマの　体の中へ\n"
COLOR(DEFAULT) SHIFT(24) COLOR(LIGHTBLUE) "勇気を出して" COLOR(DEFAULT) "　" COLOR(LIGHTBLUE) "入りましょ！" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "C'mon! Be brave!\n"
"Let's go into the \n"
"Great Deku Tree!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Also los! Sei mutig!\n"
"Laß uns den\n"
"Deku-Baum betreten!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Courage! \n"
"Entrons dans l'Arbre Mojo!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0142, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(36) COLOR(LIGHTBLUE) "デクの樹サマの話では\n"
COLOR(DEFAULT) SHIFT(39) "ハイラル城" COLOR(LIGHTBLUE) "へ　行って\n"
COLOR(DEFAULT) SHIFT(27) COLOR(LIGHTBLUE) "お姫サマに　会うのよね？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "The Great Deku Tree wanted us\n"
"to go to visit the princess at\n"
COLOR(DEFAULT) "Hyrule Castle" COLOR(LIGHTBLUE) ".... Shouldn't we\n"
"get going?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Der Deku-Baum wollte, daß wir\n"
"die Prinzessin im " COLOR(DEFAULT) "Schloß von\n"
"Hyrule" COLOR(LIGHTBLUE) " besuchen... Sollten wir\n"
"uns nicht etwas beeilen?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Le très vénérable Arbre Mojo \n"
"nous a demandé de rendre visite à \n"
"la Princesse du " COLOR(DEFAULT) "Château d'Hyrule" COLOR(LIGHTBLUE) "....\n"
"On devrait y aller, non?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0143, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(9) COLOR(LIGHTBLUE) "牧場の女の子に　たのまれたけど\n"
COLOR(DEFAULT) SHIFT(12) "お父さん" COLOR(LIGHTBLUE) "、どこに　いるのかな？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "The girl from the ranch asked us\n"
"to find her " COLOR(DEFAULT) "father" COLOR(LIGHTBLUE) "...I wonder where\n"
"he is?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Das Mädchen von der Farm wollte,\n"
"daß wir ihren " COLOR(DEFAULT) "Vater" COLOR(LIGHTBLUE) " suchen...\n"
"Wo er wohl sein mag?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "La fille du Ranch nous a demandé\n"
"de retrouver son " COLOR(DEFAULT) "père" COLOR(LIGHTBLUE) "... \n"
"Sais-tu où il se trouve?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0144, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(60) "お姫サマ" COLOR(LIGHTBLUE) "って\n"
COLOR(DEFAULT) SHIFT(33) COLOR(LIGHTBLUE) "お城の　どこにいるの？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "I wonder where we'll find the \n"
COLOR(DEFAULT) "princess " COLOR(LIGHTBLUE) "in this big old castle?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Wie sollen wir in diesem großen\n"
"Schloß die " COLOR(DEFAULT) "Prinzessin" COLOR(LIGHTBLUE) " finden?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Je me demande où la " COLOR(DEFAULT) "Princesse " COLOR(LIGHTBLUE) "se\n"
"cache dans cet immense château." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0145, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(21) COLOR(LIGHTBLUE) "ハイラルを　救うなんてこと\n"
COLOR(DEFAULT) SHIFT(45) "サリア" COLOR(LIGHTBLUE) "に　話したら\n"
COLOR(DEFAULT) SHIFT(42) COLOR(LIGHTBLUE) "なんて　言うかしら？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "What would " COLOR(DEFAULT) "Saria" COLOR(RED) " " COLOR(LIGHTBLUE) "say if we told\n"
"her we're going to save Hyrule?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Was " COLOR(DEFAULT) "Salia" COLOR(RED) " " COLOR(LIGHTBLUE) "wohl sagen würde, wenn\n"
"sie wüßte, daß wir Hyrule retten?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Que dirait " COLOR(DEFAULT) "Saria" COLOR(RED) " " COLOR(LIGHTBLUE) "en apprenant que\n"
"nous devons sauver Hyrule?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0146, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(60) COLOR(LIGHTBLUE) "炎の精霊石は\n"
COLOR(DEFAULT) SHIFT(21) "デスマウンテン" COLOR(LIGHTBLUE) "に　あるって\n"
COLOR(DEFAULT) SHIFT(30) COLOR(LIGHTBLUE) "インパが　言ってたよね。" COLOR(DEFAULT)
),
MSG(
"Impa " COLOR(LIGHTBLUE) "said that the Spiritual Stone\n"
"of Fire is somewhere on " COLOR(DEFAULT) "Death\n"
"Mountain" COLOR(LIGHTBLUE) "." COLOR(DEFAULT)
),
MSG(
"Impa " COLOR(LIGHTBLUE) "sagte, daß sich der\n"
"Heilige Stein des Feuers\n"
"irgendwo im " COLOR(DEFAULT) "Todesberg" COLOR(LIGHTBLUE) " befindet." COLOR(DEFAULT)
),
MSG(
"Impa " COLOR(LIGHTBLUE) "nous a dit que la Pierre \n"
"Ancestrale du Feu est dissimulée\n"
"dans le " COLOR(DEFAULT) "Mont du Péril" COLOR(LIGHTBLUE) "." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0147, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(45) "バクダン花" COLOR(LIGHTBLUE) "　使って\n"
COLOR(DEFAULT) SHIFT(33) COLOR(LIGHTBLUE) "ドドンゴの洞窟の中に、\n"
COLOR(DEFAULT) SHIFT(51) COLOR(LIGHTBLUE) "行ってみようよ！" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Let's go inside the Dodongo's\n"
"Cavern using a " COLOR(DEFAULT) "Bomb Flower" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Nimm eine " COLOR(DEFAULT) "Donnerblume" COLOR(LIGHTBLUE) ", um in\n"
"Dodongos Höhle zu gelangen!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Entrons dans la Caverne Dodongo \n"
"en utilisant un " COLOR(DEFAULT) "Chou-Péteur" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0148, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(30) COLOR(LIGHTBLUE) "デスマウンテンの頂上に\n"
COLOR(DEFAULT) SHIFT(51) "妖精" COLOR(LIGHTBLUE) "が　いるって\n"
COLOR(DEFAULT) SHIFT(21) COLOR(LIGHTBLUE) "ダルニアさん　言ってたね。" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Darunia said that a " COLOR(DEFAULT) "fairy\n"
COLOR(LIGHTBLUE) "lives on top of Death Mountain,\n"
"didn't he?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Wenn ich mich richtig erinnere,\n"
"sagte Darunia, daß auf dem Gipfel\n"
"des Todesbergs eine " COLOR(DEFAULT) "Fee" COLOR(LIGHTBLUE) " lebt!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Darunia affirme qu'une " COLOR(DEFAULT) "fée " COLOR(LIGHTBLUE) "vit au\n"
"sommet du Mont du Péril." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0149, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(24) COLOR(LIGHTBLUE) "もうひとつの精霊石のこと\n"
COLOR(DEFAULT) SHIFT(21) "サリア" COLOR(LIGHTBLUE) "が　知らないかしら…" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "I wonder if " COLOR(DEFAULT) "Saria " COLOR(LIGHTBLUE) "knows anything\n"
"about the other Spiritual Stone?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Ich frage mich, ob " COLOR(DEFAULT) "Salia" COLOR(LIGHTBLUE) " etwas\n"
"über den anderen Heiligen Stein\n"
"weiß..." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Je me demande si " COLOR(DEFAULT) "Saria " COLOR(LIGHTBLUE) "sait\n"
"quelque chose sur l'autre Pierre\n"
"Ancestrale..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x014A, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(45) COLOR(LIGHTBLUE) "どうやら　" COLOR(DEFAULT) "ルト姫" COLOR(LIGHTBLUE) "は\n"
COLOR(DEFAULT) SHIFT(3) COLOR(LIGHTBLUE) "ジャブジャブのお腹の中みたいね。" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "It seems " COLOR(DEFAULT) "Princess Ruto " COLOR(LIGHTBLUE) "somehow " COLOR(DEFAULT) "\n"
COLOR(LIGHTBLUE) "got inside Jabu-Jabu's belly..." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Es scheint, als sei " COLOR(DEFAULT) "Prinzessin\n"
"Ruto " COLOR(LIGHTBLUE) "irgendwie im Bauch von\n"
"Lord Jabu-Jabu verschwunden!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "La " COLOR(DEFAULT) "Princesse Ruto " COLOR(LIGHTBLUE) "est sans doute\n"
"dans le ventre de Jabu-Jabu..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x014B, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(27) COLOR(LIGHTBLUE) "精霊石　３つ　そろったね！\n"
COLOR(DEFAULT) SHIFT(24) "ハイラル城" COLOR(LIGHTBLUE) "へ　もどろう！" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "You collected three Spiritual\n"
"Stones! Let's go back to " COLOR(DEFAULT) "Hyrule\n"
"Castle" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Du besitzt nun die\n"
"drei Heiligen Steine!\n"
"Laß uns nach " COLOR(DEFAULT) "Hyrule " COLOR(LIGHTBLUE) "gehen!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Tu as trouvé les trois Pierres\n"
"Ancestrales! Retournons au \n"
COLOR(DEFAULT) "Château d'Hyrule" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x014C, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(21) COLOR(LIGHTBLUE) "あの白馬に　乗ってたのは…\n"
COLOR(DEFAULT) SHIFT(12) COLOR(LIGHTBLUE) "ゼルダと　インパだったよね！？\n"
COLOR(DEFAULT) "お堀" COLOR(LIGHTBLUE) "に投げこんだのは　なにかしら？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Those people on the white horse...\n"
"they were Zelda and Impa, weren't\n"
"they? It looked like they threw \n"
"something into the " COLOR(DEFAULT) "moat" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Die beiden auf dem weißen Pferd...\n"
"Das waren doch Zelda und Impa!\n"
"Sah aus, als hätten sie etwas in\n"
"den " COLOR(DEFAULT) "Wassergraben" COLOR(LIGHTBLUE) " geworfen!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "N'était-ce pas Impa et Zelda sur \n"
"le cheval blanc? Je crois qu'elles \n"
"ont jeté quelque chose dans les \n"
COLOR(DEFAULT) "douves" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x014D, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(27) COLOR(LIGHTBLUE) "ゼルダの　言ってたとおり\n"
COLOR(DEFAULT) SHIFT(18) "時の神殿" COLOR(LIGHTBLUE) "の中を　調べましょ！" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Let's go check inside the \n"
COLOR(DEFAULT) "Temple of Time" COLOR(LIGHTBLUE) "." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Laß uns in die\n"
COLOR(DEFAULT) "Zitadelle der Zeit" COLOR(LIGHTBLUE) " gehen." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Et si nous allions faire un tour\n"
"dans le " COLOR(DEFAULT) "Temple du Temps" COLOR(LIGHTBLUE) "?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x014E, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(12) COLOR(LIGHTBLUE) "シークの言ってたこと　信じて、\n"
COLOR(DEFAULT) SHIFT(24) "カカリコ村" COLOR(LIGHTBLUE) "へ　行ってみる？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Should we believe what Sheik said \n"
"and go to " COLOR(DEFAULT) "Kakariko Village" COLOR(LIGHTBLUE) "?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Sollen wir Shiek glauben und \n"
"nach " COLOR(DEFAULT) "Kakariko " COLOR(LIGHTBLUE) "gehen?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Devrions-nous croire ce que Sheik\n"
"raconte et aller au " COLOR(DEFAULT) "Village\n"
"Cocorico" COLOR(LIGHTBLUE) "?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0150, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(21) COLOR(LIGHTBLUE) "森は　どうなってるかしら…\n"
COLOR(DEFAULT) SHIFT(27) "サリア" COLOR(LIGHTBLUE) "のことも　心配ね…" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "I wonder what's going on in the\n"
"forest right now... I'm worried\n"
"about " COLOR(DEFAULT) "Saria" COLOR(LIGHTBLUE) ", too!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Ich frage mich, was in Kokiri\n"
"gerade passiert... Auch um " COLOR(DEFAULT) "Salia" COLOR(LIGHTBLUE) "\n"
"mache ich mir Sorgen!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Je me demande ce qu'il se passe\n"
"dans la forêt en ce moment... \n"
"Et que devient " COLOR(DEFAULT) "Saria" COLOR(LIGHTBLUE) "?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0151, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(15) "デスマウンテン" COLOR(LIGHTBLUE) "の　頂上の雲…\n"
COLOR(DEFAULT) SHIFT(27) COLOR(LIGHTBLUE) "なんか　変だと　思わない？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "That cloud over " COLOR(DEFAULT) "Death Mountain" COLOR(LIGHTBLUE) "...\n"
"there is something strange about \n"
"it..." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Diese Wolke über dem\n"
COLOR(DEFAULT) "Todesberg" COLOR(LIGHTBLUE) "... Sie bedeutet\n"
"nichts Gutes..." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Ce nuage au sommet du \n"
COLOR(DEFAULT) "Mont du Péril " COLOR(LIGHTBLUE) "ne m'inspire pas\n"
"confiance..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0152, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(21) "ゾーラ川" COLOR(LIGHTBLUE) "から　すごい冷気が\n"
COLOR(DEFAULT) SHIFT(21) COLOR(LIGHTBLUE) "吹いてきてるの…　感じる？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "An arctic wind is blowing from\n"
COLOR(DEFAULT) "Zora's River" COLOR(LIGHTBLUE) "...do you feel it?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Spürst Du das? Ein eisiger Wind\n"
"weht vom " COLOR(DEFAULT) "Zora-Fluß " COLOR(LIGHTBLUE) "herüber!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Un étrange souffle glacé nous \n"
"vient du " COLOR(DEFAULT) "Fleuve Zora" COLOR(LIGHTBLUE) "..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0153, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
"ヘビィブーツ" COLOR(LIGHTBLUE) "って　すごく重そう…\n"
COLOR(DEFAULT) SHIFT(45) COLOR(LIGHTBLUE) "そのブーツ　はけば\n"
COLOR(DEFAULT) SHIFT(30) COLOR(LIGHTBLUE) "水の底でも　歩けそうね。" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Those " COLOR(DEFAULT) "Iron Boots " COLOR(LIGHTBLUE) "look like\n"
"they weigh a ton! If you wear\n"
"those boots, you may be able to\n"
"walk at the bottom of a lake." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Diese " COLOR(DEFAULT) "Eisenstiefel" COLOR(LIGHTBLUE) " sehen furchtbar\n"
"schwer aus! Wenn Du sie trägst,\n"
"kannst Du vielleicht am Grund des\n"
"Sees herumlaufen." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Tes " COLOR(DEFAULT) "Bottes de plomb " COLOR(LIGHTBLUE) "ont l'air de \n"
"peser une tonne! En les portant, \n"
"tu pourras sûrement marcher " COLOR(DEFAULT) "au \n"
"fond d'un lac" COLOR(LIGHTBLUE) "." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0154, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(42) COLOR(LIGHTBLUE) "のこりの" COLOR(DEFAULT) "賢者" COLOR(LIGHTBLUE) "のこと\n"
COLOR(DEFAULT) SHIFT(24) COLOR(LIGHTBLUE) "知ってる人　さがしましょ！" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Let's look for someone who might\n"
"know something about the other\n"
COLOR(DEFAULT) "Sages" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Laß uns jemanden suchen,\n"
"der uns etwas über die\n"
"anderen " COLOR(DEFAULT) "Weisen " COLOR(LIGHTBLUE) "erzählen\n"
"kann!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Quelqu'un peut-il nous renseigner\n"
"sur les autres " COLOR(DEFAULT) "Sages" COLOR(LIGHTBLUE) "?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0155, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(66) COLOR(LIGHTBLUE) "あの怪物…\n"
COLOR(DEFAULT) SHIFT(15) "村の井戸" COLOR(LIGHTBLUE) "から　出てきたけど…\n"
COLOR(DEFAULT) SHIFT(36) COLOR(LIGHTBLUE) "井戸を　調べてみない？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "That monster! It came out of the \n"
COLOR(DEFAULT) "well in the village" COLOR(LIGHTBLUE) "! Let's go \n"
"check out the well!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Dieser Dämon! Er kam\n"
"aus dem " COLOR(DEFAULT) "Brunnen im Dorf" COLOR(LIGHTBLUE) "!\n"
"Laß uns mal dorthin gehen!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Ce monstre! Il est sorti du " COLOR(DEFAULT) "puits\n"
"du village" COLOR(LIGHTBLUE) "! Allons l'examiner!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0156, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(39) "魂の神殿" COLOR(LIGHTBLUE) "って　だれが\n"
COLOR(DEFAULT) SHIFT(18) COLOR(LIGHTBLUE) "なんのために　作ったのかな？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "I wonder who built the " COLOR(DEFAULT) "Spirit" COLOR(LIGHTBLUE) "\n"
COLOR(DEFAULT) "Temple" COLOR(LIGHTBLUE) ", and for what purpose?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Ich frage mich, wer wohl\n"
"den " COLOR(DEFAULT) "Geistertempel" COLOR(LIGHTBLUE) " gebaut\n"
"hat? Und aus welchem Grund?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Je me demande bien qui a pu\n"
"construire le " COLOR(DEFAULT) "Temple de l'Esprit" COLOR(LIGHTBLUE) "...\n"
"Et pourquoi?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0157, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(30) COLOR(LIGHTBLUE) "シークのおしえてくれた\n"
COLOR(DEFAULT) SHIFT(12) COLOR(PURPLE) "闇のノクターン" COLOR(LIGHTBLUE) "…　吹いてみた？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Have you ever played the \n"
COLOR(PURPLE) "Nocturne of Shadow" COLOR(LIGHTBLUE) " that Sheik\n"
"taught you?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Du hast die " COLOR(PURPLE) "Nocturne des\n"
"Schattens" COLOR(LIGHTBLUE) " von Shiek erlernt.\n"
"Warum spielst Du sie nicht?" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "N'as-tu jamais joué le " COLOR(PURPLE) "Nocturne\n"
"de l'Ombre" COLOR(LIGHTBLUE) " que Sheik t'a enseigné?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0158, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(15) "砂漠" COLOR(LIGHTBLUE) "は　ガノンドロフの　故郷。\n"
COLOR(DEFAULT) SHIFT(6) COLOR(LIGHTBLUE) "行ってみれば　何か　わかるかな？" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "The " COLOR(DEFAULT) "desert" COLOR(LIGHTBLUE) "...that is where\n"
"Ganondorf the Evil King was born.\n"
"If we go there, we might find\n"
"something..." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "In der " COLOR(DEFAULT) "Wüste" COLOR(LIGHTBLUE) " wurde Ganondorf,\n"
"der Großmeister des Bösen,\n"
"geboren.\n"
"Vielleicht finden wir dort etwas..." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Le " COLOR(DEFAULT) "désert" COLOR(LIGHTBLUE) "... C'est là que Ganondorf\n"
"a vu le jour. Je suis sûre que \n"
"nous y trouverons quelque chose..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x015A, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(36) "銀のグローブ" COLOR(LIGHTBLUE) "があれば\n"
COLOR(DEFAULT) SHIFT(15) COLOR(LIGHTBLUE) "いままで　動かせなかった物も\n"
COLOR(DEFAULT) SHIFT(57) COLOR(LIGHTBLUE) "動かせるよね！" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Equip the " COLOR(DEFAULT) "Silver Gauntlets \n"
COLOR(LIGHTBLUE) "and try to move things you \n"
"couldn't budge before!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Verwende die " COLOR(DEFAULT) "Krafthandschuhe" COLOR(LIGHTBLUE) ",\n"
"um Dinge anzuheben, die Du\n"
"zuvor nicht bewegen konntest!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Enfile tes " COLOR(DEFAULT) "Gantelets d'argent " COLOR(LIGHTBLUE) "et \n"
"tente de bouger quelque chose de\n"
"très lourd!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x015B, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(15) COLOR(LIGHTBLUE) "時の神殿で　待ってる人って…\n"
COLOR(DEFAULT) SHIFT(54) COLOR(LIGHTBLUE) "ひょっとして…" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "The one who is waiting for us at\n"
"the Temple of Time...it could be..." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Jemand wartet in der Zitadelle\n"
"der Zeit auf uns... Ist es..." COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Celui qui nous attend au Temple \n"
"du Temps...ne serait-ce pas..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x015C, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(27) COLOR(LIGHTBLUE) "ガノンの城に　捕まってる\n"
COLOR(DEFAULT) SHIFT(36) COLOR(LIGHTBLUE) "ゼルダ姫　助けなきゃ！" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "We have to save Princess Zelda\n"
"from her imprisonment in Ganon's\n"
"Castle!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Los doch! Zu Ganons" COLOR(DEFAULT) " " COLOR(LIGHTBLUE) "Schloß! Wir\n"
"müssen Prinzessin Zelda befreien!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) "Allons vite dans le Château" COLOR(DEFAULT) " " COLOR(LIGHTBLUE) "libérer\n"
"la Princesse Zelda des griffes de\n"
"l'ignoble Ganondorf!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x015F, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(3) COLOR(LIGHTBLUE) NAME "…　がんばって！！" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) NAME "...\n"
"Try to keep moving!!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) NAME "...\n"
"Los! Beeile Dich!" COLOR(DEFAULT)
),
MSG(
COLOR(LIGHTBLUE) NAME "...\n"
"Continue ta quête!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0160, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
"オカリナで　おしゃべりも　いいけど\n"
SHIFT(15) "ふつうに　おはなし　しましょ！" EVENT
),
MSG(
"I don't mind talking to you \n"
"using the Ocarina's magic, but\n"
"I'd really like to talk to you\n"
"face-to-face!" EVENT
),
MSG(
"Ich unterhalte mich gern auf\n"
"telepathische Weise mit Dir.\n"
"Doch jetzt würde ich Dich lieber\n"
"persönlich sprechen!" EVENT
),
MSG(
"Pourquoi utilises-tu ton ocarina?\n"
"Je ne suis qu'à deux pas!" EVENT
)
)

DEFINE_MESSAGE(0x0161, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(33) "森って　いろんな場所に\n"
SHIFT(45) "つながってるのヨ。"
BOX_BREAK

SHIFT(3) "私の歌が　聞こえる所が　あったら、\n"
SHIFT(30) "そこは　きっと　どこかで\n"
SHIFT(30) "森と　つながってるのヨ！" EVENT
),
MSG(
"The forest is connected to many \n"
"places! If you can hear my song,\n"
"you must be somewhere that is\n"
"connected to the forest!" EVENT
),
MSG(
"Dieser Wald ist mit vielen Orten\n"
"verbunden. Wenn Du mein Lied\n"
"irgendwo hörst, muß es von dort\n"
"einen Weg hierher geben!" EVENT
),
MSG(
"La forêt est reliée à bien des \n"
"lieux! Si tu entends ma chanson, \n"
"l'une des entrées n'est pas loin!" EVENT
)
)

DEFINE_MESSAGE(0x0162, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(15) "アタシの歌が、ダルニアさんに\n"
SHIFT(12) "大ウケだったなんて　カンゲキ！"
BOX_BREAK

SHIFT(3) "それが　" NAME "の\n"
SHIFT(3) "役に立つなんて　もっと　カンゲキ！\n"
SHIFT(3) "ウフフ！" EVENT
),
MSG(
"I was so happy to hear that\n"
"Mr. Darunia loved my song so\n"
"much!"
BOX_BREAK

"I was even happier to find out\n"
"that it helped you on your quest,\n"
NAME "!\n"
"Tee hee hee!" EVENT
),
MSG(
"Ich habe mich sehr gefreut, daß\n"
"Darunia mein Lied gefallen hat!"
BOX_BREAK

"Noch schöner finde ich, daß es\n"
"Dir bei Deiner Mission geholfen\n"
"hat, " NAME "!" EVENT
),
MSG(
"Je suis si contente d'apprendre \n"
"que Darunia aime ma chanson!"
BOX_BREAK

"Je suis d'autant plus ravie que \n"
"cela t'a aidé dans ta quête!" EVENT
)
)

DEFINE_MESSAGE(0x0163, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(30) "精霊石を　あつめてるの？\n"
SHIFT(45) "あと　ひとつ　なの？\n"
SHIFT(30) COLOR(BLUE) "水の精霊石" COLOR(DEFAULT) "だけ　なのネ？"
BOX_BREAK

SHIFT(9) "それって　" COLOR(BLUE) "ゾーラの里の王さま" COLOR(DEFAULT) "が\n"
SHIFT(9) "もってるって　デクの樹サマから\n"
SHIFT(39) "きいたこと　あるワ…" EVENT
),
MSG(
"Are you collecting Spiritual\n"
"Stones? You have one more to\n"
"find? You mean the " COLOR(BLUE) "Spiritual \n"
"Stone of Water" COLOR(DEFAULT) ", don't you?"
BOX_BREAK

"The Great Deku Tree once told me\n"
"that " COLOR(BLUE) "King Zora, ruler of Zora's \n"
"Domain, " COLOR(DEFAULT) "has it..." EVENT
),
MSG(
"Sammelst Du die Heiligen Steine?\n"
"Du mußt noch einen finden? Den\n"
COLOR(BLUE) "Heiligen Stein des Wassers" COLOR(DEFAULT) ", oder?"
BOX_BREAK

"Der Deku-Baum erzählte mir einst,\n"
"daß ihn " COLOR(BLUE) "König Zora" COLOR(DEFAULT) " besitzt..." EVENT
),
MSG(
"Cherches-tu les " COLOR(BLUE) "Pierres \n"
"Ancestrales" COLOR(DEFAULT) "? Il doit te manquer \n"
"celle de l'" COLOR(BLUE) "eau" COLOR(DEFAULT) ", n'est-ce pas?"
BOX_BREAK

"Le très vénérable Arbre Mojo m'a\n"
"dit un jour que le " COLOR(BLUE) "Roi Zora" COLOR(DEFAULT) "," COLOR(BLUE) " \n"
"souverain du Domaine Zora" COLOR(DEFAULT) ", garde\n"
"cette pierre..." EVENT
)
)

DEFINE_MESSAGE(0x0164, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(30) "精霊石を　あつめてるの？\n"
SHIFT(45) "あと　ひとつ　なの？\n"
SHIFT(30) COLOR(RED) "炎の精霊石" COLOR(DEFAULT) "だけ　なのネ？"
BOX_BREAK

SHIFT(24) COLOR(RED) "ゴロン族のダルニアさん" COLOR(DEFAULT) "が\n"
SHIFT(9) "もってるって　デクの樹サマから\n"
SHIFT(39) "きいたこと　あるワ…" EVENT
),
MSG(
"Are you collecting Spiritual\n"
"Stones? You have one more to\n"
"find? You mean the " COLOR(RED) "Spiritual \n"
"Stone of Fire" COLOR(DEFAULT) ", don't you?"
BOX_BREAK

"The Great Deku Tree once told me\n"
"that " COLOR(RED) "Mr. Darunia of the Gorons\n"
COLOR(DEFAULT) "has it..." EVENT
),
MSG(
"Sammelst Du die Heiligen Steine?\n"
"Du mußt noch einen finden? Den\n"
COLOR(RED) "Heiligen Stein des Feuers" COLOR(DEFAULT) ", oder?"
BOX_BREAK

"Der Deku-Baum erzählte mir einst,\n"
"daß ihn " COLOR(RED) "Darunia" COLOR(DEFAULT) ", der Gebieter über\n"
"Goronia, besitzt..." EVENT
),
MSG(
"Cherches-tu les " COLOR(RED) "Pierres \n"
"Ancestrales" COLOR(DEFAULT) "?" COLOR(RED) " " COLOR(DEFAULT) "Il doit te manquer \n"
"celle du " COLOR(RED) "feu" COLOR(DEFAULT) ", n'est-ce pas?"
BOX_BREAK

"Le très vénérable Arbre Mojo m'a\n"
"dit un jour que " COLOR(RED) "Darunia le Goron \n"
COLOR(DEFAULT) "garde cette pierre..." EVENT
)
)

DEFINE_MESSAGE(0x0165, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(51) "なんだか　すごく\n"
SHIFT(18) "イヤな　むなさわぎが　する…\n"
SHIFT(27) "お城…　そう、お城からヨ！" EVENT
),
MSG(
NAME "...\n"
"I don't know what it is...\n"
"I have this feeling of dread..."
BOX_BREAK

"The Castle...\n"
"Yes, something bad is happening\n"
"at the Castle!" EVENT
),
MSG(
NAME "...\n"
"Ich weiß nicht, was geschieht...\n"
"Ich fühle eine Bedrohung..."
BOX_BREAK

"Das Schloß...\n"
"Dort geschieht Furchtbares!" EVENT
),
MSG(
NAME "...\n"
"J'ai une étrange intuition...\n"
"Je suis terrifiée..."
BOX_BREAK

"Le Château...\n"
"Il se passe quelque chose au \n"
"Château!" EVENT
)
)

DEFINE_MESSAGE(0x0166, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(6) "あら…？　なんだか\n"
SHIFT(6) "オカリナの音色が　かわったネ…\n"
SHIFT(6) NAME "　うまくなった？" EVENT
),
MSG(
"What? Your ocarina sounds...\n"
"different somehow... \n"
"Have you been practicing a lot,\n"
NAME "?" EVENT
),
MSG(
"Nanu? Deine Okarina klingt...\n"
"irgendwie anders...\n"
"Du hast wohl kräftig geübt,\n"
NAME "?" EVENT
),
MSG(
"Tiens... Ton ocarina sonne\n"
"différemment... \n"
"T'es-tu beaucoup entraîné, \n"
NAME "?" EVENT
)
)

DEFINE_MESSAGE(0x0167, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(6) "神殿を　さがしてるの？\n"
SHIFT(6) "フシギな鳥さんが　いってたワ。"
BOX_BREAK

SHIFT(12) "「" COLOR(LIGHTBLUE) "闇を　見抜く目は、\n"
COLOR(DEFAULT) SHIFT(15) COLOR(LIGHTBLUE) "嵐によって　開く" COLOR(DEFAULT) "」…だって。\n"
SHIFT(12) "なんのことか　わかる？" EVENT
),
MSG(
"Are you looking for a temple?\n"
"A mysterious bird once told me..."
BOX_BREAK

"\"" COLOR(LIGHTBLUE) "Eyes that can see through \n"
"darkness will open in a storm." COLOR(DEFAULT) "\"\n"
"Do you have any idea what he \n"
"meant by this?" EVENT
),
MSG(
"Suchst Du nach einem Tempel?\n"
"Ein seltsamer Vogel erzählte\n"
"mir einst..."
BOX_BREAK

"\"" COLOR(LIGHTBLUE) "Augen, deren Blick die Dunkelheit\n"
"durchdringt, sehen weit mehr." COLOR(DEFAULT) "\"\n"
"Kannst Du Dir vorstellen, was er\n"
"damit wohl gemeint hat?" EVENT
),
MSG(
"Cherches-tu un temple?\n"
"Un bien étrange oiseau m'a dit un \n"
"jour..."
BOX_BREAK

"\"" COLOR(LIGHTBLUE) "L'oeil qui voit dans les ténèbres\n"
"s'ouvrira dans la tempête." COLOR(DEFAULT) "\"\n"
"Ca te dit quelque chose?" EVENT
)
)

DEFINE_MESSAGE(0x0168, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(6) "神殿を　さがしてるの？\n"
SHIFT(6) "フシギな鳥さんが　いってたワ。"
BOX_BREAK

SHIFT(12) "「" COLOR(LIGHTBLUE) "幼き者、オカリナをもって\n"
COLOR(DEFAULT) SHIFT(15) COLOR(LIGHTBLUE) "砂漠の女神へ　ゆけ" COLOR(DEFAULT) "」…だって。\n"
SHIFT(12) "なんのことか　わかる？" EVENT
),
MSG(
"Where are you, " NAME "?\n"
"Are you looking for a temple?\n"
"I once heard a mysterious bird \n"
"say..."
BOX_BREAK

"\"" COLOR(LIGHTBLUE) "Go, young " AGE_ONE ". Go to the\n"
"Desert Goddess with an ocarina." COLOR(DEFAULT) "\"\n"
"Do you have any idea what he\n"
"may have meant by this?" EVENT
),
MSG(
"Wo bist Du, " NAME "?\n"
"Suchst Du einen Tempel?\n"
"Ich hörte einst einen\n"
"seltsamen Vogel sagen..."
BOX_BREAK

"\"" COLOR(LIGHTBLUE) "Geh, junger Held. Besuche die\n"
"Wüstengöttin mit Deiner Okarina." COLOR(DEFAULT) "\"\n"
"Kannst Du Dir vorstellen, was er\n"
"damit wohl gemeint hat?" EVENT
),
MSG(
"Où es-tu, " NAME "?\n"
"Cherches-tu un temple?\n"
"Un bien étrange oiseau m'a dit un \n"
"jour..."
BOX_BREAK

"\"" COLOR(LIGHTBLUE) "Va jusqu'à la Déesse du Désert,\n"
"un ocarina dans la main." COLOR(DEFAULT) "\"\n"
"Ca te dit quelque chose?" EVENT
)
)

DEFINE_MESSAGE(0x0169, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(18) "もう　神殿　みんな　みつけた？" EVENT
),
MSG(
"Did you find all the temples yet?" EVENT
),
MSG(
"Hast Du schon alle\n"
"Tempel besucht?" EVENT
),
MSG(
"As-tu déjà trouvé tous les\n"
"temples?" EVENT
)
)

DEFINE_MESSAGE(0x016A, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(21) "よかった　ぶじだったのネ！"
BOX_BREAK

SHIFT(45) "アタシ　信じてた…"
BOX_BREAK

SHIFT(18) NAME "！\n"
SHIFT(18) "アタシ　" COLOR(ADJUSTABLE) "森の神殿" COLOR(DEFAULT) "に　いるの！！"
BOX_BREAK

SHIFT(54) "森の精霊たちが\n"
SHIFT(15) "アタシに　助けをもとめてる…\n"
SHIFT(48) "そんな気がして…"
BOX_BREAK

SHIFT(63) "でも　ここは\n"
SHIFT(12) "恐ろしい悪霊たちで　いっぱい！\n"
SHIFT(72) "助けて！！" EVENT
),
MSG(
"Great! You're safe!\n"
"I knew I would hear from\n"
"you again!"
BOX_BREAK

"I'm in the " COLOR(ADJUSTABLE) "Forest Temple" COLOR(DEFAULT) "!\n"
"The forest spirits were calling\n"
"for help, so I went to check it\n"
"out..."
BOX_BREAK

"But it's full of evil monsters!\n"
"Help me, " NAME "!" EVENT
),
MSG(
"Großartig! Du hast es geschafft!\n"
"Ich wußte, daß ich wieder von Dir\n"
"hören würde!"
BOX_BREAK

"Ich bin im " COLOR(ADJUSTABLE) "Waldtempel" COLOR(DEFAULT) "!\n"
"Die Geister des Waldes haben um\n"
"Hilfe gerufen, also bin ich\n"
"dorthin geeilt..."
BOX_BREAK

"Aber hier lauern überall bösartige\n"
"Kreaturen!\n"
"Hilf mir, " NAME "!" EVENT
),
MSG(
"Incroyable! Tu es en vie!\n"
"J'étais sûre que tu donnerais signe\n"
"de vie!"
BOX_BREAK

"Je suis dans le " COLOR(ADJUSTABLE) "Temple de la Forêt" COLOR(DEFAULT) "!\n"
"Les esprits des bois ont appellé \n"
"au secours et je m'y suis rendue..."
BOX_BREAK

"Mais de terribles monstres \n"
"pervertissent cet endroit...\n"
"A l'aide, " NAME "!" EVENT
)
)

DEFINE_MESSAGE(0x016B, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(33) "アタシ　" COLOR(ADJUSTABLE) "森の賢者" COLOR(DEFAULT) "なんて\n"
SHIFT(33) "なりたくなかった…"
BOX_BREAK

SHIFT(27) "でも…　今は　うれしいの。"
BOX_BREAK

SHIFT(6) NAME "と　いっしょに\n"
SHIFT(6) "ハイラルを　まもってるんだもん！\n"
SHIFT(6) "そうよね！" EVENT
),
MSG(
NAME "...\n"
"At first, I didn't want to become \n"
"the " COLOR(ADJUSTABLE) "Sage of the Forest" COLOR(DEFAULT) "...."
BOX_BREAK

"But I'm glad now."
BOX_BREAK

"Because I am helping you to save\n"
"Hyrule, " NAME "!\n"
"Yes, I am!" EVENT
),
MSG(
NAME "...\n"
"Erst wollte ich nicht zur\n"
COLOR(ADJUSTABLE) "Weisen des Waldes" COLOR(DEFAULT) " werden..."
BOX_BREAK

"Doch nun bin ich glücklich!"
BOX_BREAK

"Jetzt kann ich Dir helfen,\n"
"Hyrule zu retten, " NAME "!" EVENT
),
MSG(
NAME "...\n"
"Je n'ai jamais voulu devenir le\n"
COLOR(ADJUSTABLE) "Sage de la Forêt" COLOR(DEFAULT) "..."
BOX_BREAK

"Mais j'trouve ça pas mal,\n"
"finalement."
BOX_BREAK

"Ainsi je peux t'aider à sauver\n"
"Hyrule, " NAME "!\n"
"J'en suis très heureuse!" EVENT
)
)

DEFINE_MESSAGE(0x016C, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(45) "アタシたち　" COLOR(RED) "賢者" COLOR(DEFAULT) "は\n"
SHIFT(3) "六人そろえば　魔王ガノンドロフを\n"
SHIFT(24) "封印することが　できるの。"
BOX_BREAK

SHIFT(6) "でも　その封印を　完全にするには\n"
SHIFT(24) COLOR(RED) "七人目の賢者" COLOR(DEFAULT) "が　必要なの。"
BOX_BREAK

SHIFT(42) "それは　きっと\n"
SHIFT(42) NAME "も\n"
SHIFT(42) "しっている人…"
BOX_BREAK

SHIFT(24) "これからは　過去と　未来を\n"
SHIFT(48) "行き来しなければ\n"
SHIFT(18) "残りの賢者は　目覚めないワ！"
BOX_BREAK

SHIFT(12) "がんばって　" NAME "！" EVENT
),
MSG(
"If all six " COLOR(RED) "Sages" COLOR(DEFAULT) " come together, \n"
"we can imprison Ganondorf, the \n"
"King of Evil, in the Sacred Realm."
BOX_BREAK

"But, in order to make a perfect\n"
"seal, we need the " COLOR(RED) "seventh \n"
"Sage" COLOR(DEFAULT) "."
BOX_BREAK

"Someone you know must be that\n"
"Sage, " NAME "..."
BOX_BREAK

"From now on, you must travel \n"
"between past and future to\n"
"awaken the remaining Sages!"
BOX_BREAK

"Keep up the good work,\n"
NAME "!" EVENT
),
MSG(
"Sind alle sechs " COLOR(RED) "Weisen" COLOR(DEFAULT) " vereint,\n"
"können wir Ganondorf, den\n"
"Großmeister des Bösen,\n"
"ins Höllenreich verbannen."
BOX_BREAK

"Doch um ein machtvolles Siegel zu\n"
"erschaffen, benötigen wir die\n"
"Kraft des " COLOR(RED) "Siebten Weisen" COLOR(DEFAULT) "."
BOX_BREAK

"Dies ist jemand,\n"
"den Du kennst, " NAME "..."
BOX_BREAK

"Du mußt zwischen\n"
"Vergangenheit und Zukunft\n"
"hin- und herreisen, um die\n"
"anderen Weisen zu erwecken!"
BOX_BREAK

"Sei weiterhin so mutig,\n"
NAME "!" EVENT
),
MSG(
"Si les six " COLOR(RED) "Sages" COLOR(DEFAULT) " s'allient, nous \n"
"pourrons emprisonner Ganondorf,  \n"
"le seigneur du Malin, dans le\n"
"Saint Royaume."
BOX_BREAK

"Mais pour sceller parfaitement\n"
"cette prison, il nous faudra l'aide\n"
"du " COLOR(RED) "Septième Sage" COLOR(DEFAULT) "."
BOX_BREAK

"C'est certainement quelqu'un que\n"
"tu as déjà rencontré,\n"
NAME "..."
BOX_BREAK

"Dès maintenant, parcours passé et\n"
"futur pour éveiller les derniers\n"
"Sages!"
BOX_BREAK

"Tu es sur le bon chemin,\n"
NAME "!" EVENT
)
)

DEFINE_MESSAGE(0x016D, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
SHIFT(27) "アタシたち　六賢者の力を\n"
SHIFT(36) "あなたに　ささげます！"
BOX_BREAK

SHIFT(48) "ハイラルの平和は\n"
SHIFT(24) "あなたに　かかっているわ！" EVENT
),
MSG(
"We, the Six Sages, are channeling\n"
"our power to you!"
BOX_BREAK

"The destiny of Hyrule depends \n"
"upon you!" EVENT
),
MSG(
"Wir, die Sechs Weisen, übertragen\n"
"Dir all unsere Kraft!"
BOX_BREAK

"Das Schicksal Hyrules liegt nun\n"
"in Deinen Händen!" EVENT
),
MSG(
"Nous, les Six Sages, te confions\n"
"nos pouvoirs!"
BOX_BREAK

"La fragile destinée d'Hyrule repose\n"
"sur ton noble courage!" EVENT
)
)

DEFINE_MESSAGE(0x0180, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(3) COLOR(LIGHTBLUE) "どこかから　声がきこえてくるよ…" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(15) "「５つの白いルピーあつめろ！」\n"
SHIFT(63) COLOR(LIGHTBLUE) "…だってサ。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "I can hear a voice from\n"
"somewhere..." COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "It's saying:\n"
COLOR(DEFAULT) SHIFT(17) "\"Collect five silver Rupees...\""
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Ich höre eine Stimme von\n"
"irgendwo..." COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "Sie flüstert mir zu:\n"
"\n"
COLOR(DEFAULT) SHIFT(17) "\"Sammle fünf silberne Steine...\""
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "J'entends une voix..." COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "Elle me dit:\n"
"\n"
COLOR(DEFAULT) SHIFT(13) "\"Amasse cinq Rubis d'argent...\""
)
)

DEFINE_MESSAGE(0x0181, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(12) COLOR(LIGHTBLUE) "このカベ…　なんか　話してる…" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE SHIFT(18) "「冥土への渡し船、\n"
SHIFT(21) "見たけりゃ　こっちへおいで」\n"
SHIFT(12) COLOR(LIGHTBLUE) "…だってサ。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This wall...it's saying something!" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "It says:\n"
COLOR(DEFAULT) "If you want to see a ferry to the\n"
SHIFT(30) "other world, come here..."
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Diese Mauer... Sie teilt mir\n"
"etwas mit!" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "Sie flüstert mir zu:\n"
COLOR(DEFAULT) SHIFT(26) "Willst Du mit einer Fähre\n"
SHIFT(30) "in fremde Gefilde reisen,\n"
SHIFT(53) "so tritt näher..."
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Ce mur... Il me parle!" COLOR(DEFAULT)
BOX_BREAK

UNSKIPPABLE COLOR(LIGHTBLUE) "Il dit:\n"
COLOR(DEFAULT) "\n"
SHIFT(10) "Si tu veux un aller simple pour\n"
SHIFT(21) "l'enfer, approche pour voir!"
)
)

DEFINE_MESSAGE(0x0183, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(6) COLOR(LIGHTBLUE) "ここの" COLOR(DEFAULT) "船" COLOR(LIGHTBLUE) "にのるなら、気をつけて。\n"
COLOR(DEFAULT) SHIFT(39) COLOR(LIGHTBLUE) "かなり　古そうだし…\n"
COLOR(DEFAULT) SHIFT(21) COLOR(LIGHTBLUE) "いつ　沈むか　わかんないヨ。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "If you want to ride that " COLOR(DEFAULT) "boat" COLOR(LIGHTBLUE) ", be \n"
"careful! It looks very old... Who\n"
"knows when it might sink?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Sei vorsichtig, wenn Du " COLOR(DEFAULT) "an Bord" COLOR(LIGHTBLUE) "\n"
"gehst! Es sieht ganz schön alt\n"
"aus... Wer weiß, wann es sinkt?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Ce " COLOR(DEFAULT) "bâteau " COLOR(LIGHTBLUE) "m'a l'air vieux... \n"
"Es-tu certain qu'il ne va pas \n"
"sombrer?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0184, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(24) COLOR(LIGHTBLUE) "ここに　" COLOR(DEFAULT) "トビラ" COLOR(LIGHTBLUE) "が　あるよ…\n"
COLOR(DEFAULT) SHIFT(12) COLOR(LIGHTBLUE) "どうにかして　わたれないかな？" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "There is a " COLOR(DEFAULT) "door " COLOR(LIGHTBLUE) "over here... Is \n"
"there any way to get across?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Hier drüben befindet sich eine " COLOR(DEFAULT) "Tür" COLOR(LIGHTBLUE) "...\n"
"Gibt es irgendeinen Weg herüber?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Il y a une " COLOR(DEFAULT) "porte " COLOR(LIGHTBLUE) "de ce côté...  \n"
"Sais-tu comment traverser?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0186, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(18) "赤い氷" COLOR(LIGHTBLUE) "なんて、変わってるね。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "That " COLOR(DEFAULT) "red ice" COLOR(LIGHTBLUE) "...it's so weird!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE "Rotes Eis" COLOR(LIGHTBLUE) "... Das ist\n"
"seltsam..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Cette " COLOR(DEFAULT) "glace rouge" COLOR(LIGHTBLUE) "...\n"
"Bizarre, non?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0189, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(57) COLOR(LIGHTBLUE) "この　" COLOR(DEFAULT) "青い炎" COLOR(LIGHTBLUE) "…\n"
COLOR(DEFAULT) SHIFT(18) COLOR(LIGHTBLUE) "なんだか　ふつうじゃないよ。\n"
COLOR(DEFAULT) SHIFT(24) COLOR(LIGHTBLUE) "なにかに　つかえないかな？" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This " COLOR(DEFAULT) "blue fire" COLOR(LIGHTBLUE) "...it doesn't seem\n"
"natural. Maybe you can use it for\n"
"something?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Das ist " COLOR(DEFAULT) "blaues Feuer" COLOR(LIGHTBLUE) "... Es\n"
"wirkt übernatürlich. Aber vielleicht\n"
"kannst Du es ja für irgendetwas\n"
"gebrauchen?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Cette " COLOR(DEFAULT) "flamme bleue" COLOR(LIGHTBLUE) "... Elle n'a pas\n"
"l'air naturel. Elle doit sûrement \n"
"servir à quelque chose..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x018C, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(12) "しょく台の火" COLOR(LIGHTBLUE) "が　なくなってる。\n"
COLOR(DEFAULT) COLOR(LIGHTBLUE) "オバケたちが　持っていったみたい。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "The " COLOR(DEFAULT) "fires on the torches " COLOR(LIGHTBLUE) "are gone.\n"
"Seems like the ghosts took them \n"
"away!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Das " COLOR(DEFAULT) "Feuer der Fackeln" COLOR(LIGHTBLUE) " ist\n"
"erloschen. Es scheint, als wäre es\n"
"von Geistern genommen worden!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Le " COLOR(DEFAULT) "feu de ces torches " COLOR(LIGHTBLUE) "s'est éteint.\n"
"Comme si les spectres l'avaient \n"
"consumé!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x018D, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(18) COLOR(LIGHTBLUE) "見て　" NAME "！\n"
COLOR(DEFAULT) SHIFT(12) "しょく台" COLOR(LIGHTBLUE) "に　火がもどってるよ。\n"
COLOR(DEFAULT) SHIFT(18) COLOR(LIGHTBLUE) "オバケを　たおしたからよネ！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Look, " NAME "! A " COLOR(DEFAULT) "torch" COLOR(LIGHTBLUE) "\n"
"is lit! That's because\n"
"you beat a ghost, isn't it?!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Sieh doch, " NAME "! Eine\n"
COLOR(DEFAULT) "Fackel" COLOR(LIGHTBLUE) " brennt wieder! Es liegt\n"
"daran, daß Du einen Geist\n"
"erlöst hast, oder?!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Regarde, " NAME "! \n"
"Une " COLOR(DEFAULT) "torche " COLOR(LIGHTBLUE) "s'est allumée quand\n"
"tu as vaincu un spectre!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x018F, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(15) COLOR(LIGHTBLUE) "この床、" COLOR(DEFAULT) "矢印" COLOR(LIGHTBLUE) "が　かいてあるよ？" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "There are " COLOR(DEFAULT) "arrows " COLOR(LIGHTBLUE) "painted on the \n"
"floor!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Auf diesem Boden sind\n"
COLOR(DEFAULT) "Pfeile" COLOR(LIGHTBLUE) " aufgemalt!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Regarde!\n"
"Il y a des " COLOR(DEFAULT) "flèches " COLOR(LIGHTBLUE) "peintes sur le \n"
"sol!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0190, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(57) COLOR(LIGHTBLUE) "この　" COLOR(DEFAULT) "ろうか" COLOR(LIGHTBLUE) "…\n"
COLOR(DEFAULT) SHIFT(39) COLOR(LIGHTBLUE) "ねじれてるよぉ〜っ！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This " COLOR(DEFAULT) "corridor " COLOR(LIGHTBLUE) "is all twisted!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Dieser " COLOR(DEFAULT) "Korridor " COLOR(LIGHTBLUE) "ist\n"
"völlig verdreht!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Ce " COLOR(DEFAULT) "couloir " COLOR(LIGHTBLUE) "est tordu!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0191, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(45) COLOR(LIGHTBLUE) "上から　おりてくる\n"
COLOR(DEFAULT) SHIFT(6) "モンスターのカゲ" COLOR(LIGHTBLUE) "に　気をつけて！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Watch for the " COLOR(DEFAULT) "shadows of\n"
"monsters " COLOR(LIGHTBLUE) "that hang from the\n"
"ceiling." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Achte auf die\n"
COLOR(DEFAULT) "Schatten der Kreaturen" COLOR(LIGHTBLUE) ",\n"
"die an der Decke hängen!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Prends garde à l'" COLOR(DEFAULT) "ombre des \n"
"monstres " COLOR(LIGHTBLUE) "qui apparaissent au\n"
"plafond." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0192, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(15) COLOR(LIGHTBLUE) "こんなとこに　" COLOR(DEFAULT) "宝箱" COLOR(LIGHTBLUE) "が　あるよ。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "There's a " COLOR(DEFAULT) "treasure chest" COLOR(LIGHTBLUE) " here." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Hier befindet sich\n"
"eine " COLOR(DEFAULT) "Schatzkiste!"
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Il y a un " COLOR(DEFAULT) "coffre" COLOR(LIGHTBLUE) " ici." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0194, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(78) COLOR(LIGHTBLUE) "これ…\n"
COLOR(DEFAULT) SHIFT(15) COLOR(LIGHTBLUE) "この神殿の　入口にあったのと\n"
COLOR(DEFAULT) SHIFT(36) COLOR(LIGHTBLUE) "おんなじ　" COLOR(DEFAULT) "しょく台" COLOR(LIGHTBLUE) "ね？" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This...this is the same " COLOR(DEFAULT) "torch" COLOR(LIGHTBLUE) " we\n"
"saw at the entrance to the temple,\n"
"isn't it?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Das ist die gleiche " COLOR(DEFAULT) "Fackel" COLOR(LIGHTBLUE) ",\n"
"die wir auch am Eingang dieses\n"
"Tempels gesehen haben, oder?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Cette " COLOR(DEFAULT) "torche" COLOR(LIGHTBLUE) " est identique à celle\n"
"de l'entrée du temple!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0195, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(21) COLOR(LIGHTBLUE) "この" COLOR(DEFAULT) "しょく台" COLOR(LIGHTBLUE) "に　火がついた\n"
COLOR(DEFAULT) SHIFT(21) COLOR(LIGHTBLUE) "ってコトは、ひょっとして…" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This " COLOR(DEFAULT) "torch" COLOR(LIGHTBLUE) " is lit...that means..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Die" COLOR(DEFAULT) " Fackel" COLOR(LIGHTBLUE) " brennt... Das bedeutet..." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Si cette " COLOR(DEFAULT) "torche" COLOR(LIGHTBLUE) " est allumée...\n"
"Cela veut dire que..." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0197, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(12) COLOR(LIGHTBLUE) "この" COLOR(DEFAULT) "スイッチ" COLOR(LIGHTBLUE) "、凍っちゃってる。" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This " COLOR(DEFAULT) "switch" COLOR(LIGHTBLUE) " is frozen!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Dieser " COLOR(DEFAULT) "Schalter" COLOR(LIGHTBLUE) " ist eingefroren!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Cet " COLOR(DEFAULT) "interrupteur " COLOR(LIGHTBLUE) "est pris dans la \n"
"glace!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x0198, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(12) COLOR(LIGHTBLUE) NAME "、気をつけて！\n"
COLOR(DEFAULT) SHIFT(12) COLOR(LIGHTBLUE) "天井が　落っこちてくるヨ！！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME ", watch out!\n"
"The ceiling is falling down!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME ", paß auf!\n"
"Die Decke fällt herab!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME ", attention!\n"
"Le plafond nous tombe dessus!" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x01A3, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(9) COLOR(LIGHTBLUE) NAME "…　この下から\n"
COLOR(DEFAULT) SHIFT(9) "ゴロン族の声" COLOR(LIGHTBLUE) "が　するよ！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME ", I hear " COLOR(DEFAULT) "Goron \n"
"voices " COLOR(LIGHTBLUE) "down below." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME ", ich kann unter\n"
"uns " COLOR(DEFAULT) "Stimmen von\n"
"Goronen" COLOR(LIGHTBLUE) " hören." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME ", \n"
"j'entends " COLOR(DEFAULT) "des Gorons " COLOR(LIGHTBLUE) "juste en bas." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x01A5, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(24) COLOR(LIGHTBLUE) "ここから下が　のぞけるよ！\n"
COLOR(DEFAULT) SHIFT(15) COLOR(LIGHTBLUE) "たしか…　" COLOR(DEFAULT) "ダルニアさん" COLOR(LIGHTBLUE) "がいた\n"
COLOR(DEFAULT) SHIFT(39) COLOR(LIGHTBLUE) "部屋じゃないのかな？" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "You can see down from here...\n"
"Isn't that the room where we saw\n"
COLOR(DEFAULT) "Darunia" COLOR(LIGHTBLUE) "?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Schau hier herunter...\n"
"Ist das nicht der Raum, in dem\n"
"wir " COLOR(DEFAULT) "Darunia" COLOR(LIGHTBLUE) " getroffen haben?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "D'ici on peut voir ce qu'il se passe\n"
"en bas... N'était-ce pas la salle où\n"
COLOR(DEFAULT) "Darunia " COLOR(LIGHTBLUE) "est apparu?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x01A7, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(51) COLOR(LIGHTBLUE) "この　" COLOR(DEFAULT) "石像" COLOR(LIGHTBLUE) "って…\n"
COLOR(DEFAULT) SHIFT(6) COLOR(LIGHTBLUE) "どっかで　見たことあったよねぇ？" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This " COLOR(DEFAULT) "statue" COLOR(LIGHTBLUE) "...haven't we seen it\n"
"somewhere before?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Diese " COLOR(DEFAULT) "Statue" COLOR(LIGHTBLUE) "... Haben wir sie\n"
"nicht schon an anderem Orte \n"
"gesehen?" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Cette " COLOR(DEFAULT) "statue" COLOR(LIGHTBLUE) "... Ne l'aurions-nous\n"
"pas croisée autre part?" COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x01A9, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(15) COLOR(LIGHTBLUE) "この" COLOR(DEFAULT) "スイッチ" COLOR(LIGHTBLUE) "、サビついてる…" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "This " COLOR(DEFAULT) "switch " COLOR(LIGHTBLUE) "looks rusted." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Der" COLOR(DEFAULT) " Schalter" COLOR(LIGHTBLUE) " sieht verrostet aus." COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) "Cet " COLOR(DEFAULT) "interrupteur " COLOR(LIGHTBLUE) "m'a l'air rouillé." COLOR(DEFAULT)
)
)

DEFINE_MESSAGE(0x01AB, TEXTBOX_TYPE_BLACK, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE SHIFT(15) COLOR(LIGHTBLUE) NAME "！\n"
COLOR(DEFAULT) SHIFT(15) COLOR(LIGHTBLUE) "うずに　まきこまれないように\n"
COLOR(DEFAULT) SHIFT(63) COLOR(LIGHTBLUE) "気をつけて！" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME "! Be careful!\n"
"Don't get swallowed by the \n"
"vortexes!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME "! Sei vorsichtig!\n"
"Laß Dich nicht von\n"
"den Strudeln erfassen!" COLOR(DEFAULT)
),
MSG(
UNSKIPPABLE COLOR(LIGHTBLUE) NAME "! Prends garde!\n"
"Ne te fais pas engloutir par le\n"
"tourbillon!" COLOR(DEFAULT)
)
)
