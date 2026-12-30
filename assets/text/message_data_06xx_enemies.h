#define DEFINE_NAVI_ENEMY_MESSAGE(enemy, type, yPos, jpnMessage, nesMessage, gerMessage, fraMessage) DEFINE_MESSAGE_EXT(0x0600 + enemy, enemy, type, yPos, jpnMessage, nesMessage, gerMessage, fraMessage)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DEFAULT, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(63) COLOR(RED) "わからない！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "What's that?" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "Was ist das denn?" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE COLOR(RED) "C'est quoi ce truc?" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GOHMA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(78) "ゴーマ\n"
SHIFT(6) COLOR(LIGHTBLUE) "デクの樹サマに　寄生した怪物よ！\n"
COLOR(DEFAULT) SHIFT(27) COLOR(LIGHTBLUE) "赤くなった" COLOR(DEFAULT) "目" COLOR(LIGHTBLUE) "をねらって！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Gohma\n"
COLOR(LIGHTBLUE) "It's one of the parasitic monsters\n"
"inside the Deku Tree! Its " COLOR(DEFAULT) "eye" COLOR(LIGHTBLUE) " is\n"
"vulnerable when it's red!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Das ist Gohma!\n"
COLOR(LIGHTBLUE) "Färbt sich das " COLOR(DEFAULT) "Auge" COLOR(LIGHTBLUE) " dieser\n"
"Parasiten-Kreatur rot, ist es\n"
"verletzbar!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Gohma\n"
COLOR(LIGHTBLUE) "Ce monstre ronge les entrailles de\n"
"l'Arbre Mojo! Vise son " COLOR(DEFAULT) "oeil" COLOR(LIGHTBLUE) " lorsque\n"
"celui-ci est rouge!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GOHMA_EGG, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "ゴーマの卵\n"
SHIFT(3) COLOR(LIGHTBLUE) "ふ化すると幼生ゴーマが生まれる！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Gohma Egg\n"
COLOR(LIGHTBLUE) "When this egg hatches, a Gohma\n"
"Larva will be born." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Gohma-Ei!\n"
COLOR(LIGHTBLUE) "Wenn es aufplatzt, schlüpfen\n"
"bissige Gohma-Babys aus." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Oeuf Gohma\n"
COLOR(LIGHTBLUE) "Si cet oeuf éclot, une Larve\n"
"Gohma apparaîtra." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GOHMA_LARVA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "幼生ゴーマ\n"
SHIFT(9) COLOR(LIGHTBLUE) "攻撃態勢をとった時に注意して！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Gohma Larva\n"
COLOR(LIGHTBLUE) "Look out when it gets ready to\n"
"pounce!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Gohma-Baby!\n"
COLOR(LIGHTBLUE) "Paß auf, daß es Dich nicht\n"
"anspringt!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Larve Gohma\n"
COLOR(LIGHTBLUE) "Prends garde à ses sauts!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SKULLTULA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "スタルチュラ\n"
SHIFT(27) COLOR(LIGHTBLUE) "やわらかい" COLOR(DEFAULT) "お腹" COLOR(LIGHTBLUE) "が弱点よ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skulltula\n"
COLOR(LIGHTBLUE) "Its soft " COLOR(DEFAULT) "belly" COLOR(LIGHTBLUE) " is its weak point!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine Skulltula!\n"
COLOR(LIGHTBLUE) "Die weiche " COLOR(DEFAULT) "Bauchseite" COLOR(LIGHTBLUE) " ist ihre\n"
"schwache Stelle!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skulltula\n"
COLOR(LIGHTBLUE) "Son " COLOR(DEFAULT) "ventre" COLOR(LIGHTBLUE) " est son point faible!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BIG_SKULLTULA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "大スタルチュラ\n"
SHIFT(27) COLOR(LIGHTBLUE) "やわらかい" COLOR(DEFAULT) "お腹" COLOR(LIGHTBLUE) "が弱点よ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Big Skulltula\n"
COLOR(LIGHTBLUE) "Its soft " COLOR(DEFAULT) "belly" COLOR(LIGHTBLUE) " is its weak point!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Die Riesen-Skulltula!\n"
COLOR(LIGHTBLUE) "Die weiche " COLOR(DEFAULT) "Bauchseite" COLOR(LIGHTBLUE) " ist ihre\n"
"schwache Stelle!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Grosse Skulltula\n"
COLOR(LIGHTBLUE) "Son " COLOR(DEFAULT) "ventre" COLOR(LIGHTBLUE) " est son point faible!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_TAILPASARAN, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "テールパサラン\n"
SHIFT(45) "シッポ" COLOR(LIGHTBLUE) "をねらって！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Tailpasaran\n"
COLOR(LIGHTBLUE) "Its " COLOR(DEFAULT) "tail " COLOR(LIGHTBLUE) "is its weak point!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Zangengeiferer!\n"
COLOR(LIGHTBLUE) "Triff sein verletzliches\n"
COLOR(DEFAULT) "Schwanzende" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Tailpasaran\n"
COLOR(LIGHTBLUE) "Sa " COLOR(DEFAULT) "queue " COLOR(LIGHTBLUE) "est son point faible!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DEKU_BABA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "デクババ\n"
SHIFT(3) COLOR(LIGHTBLUE) "のびきった時、斬ると直立するから\n"
COLOR(DEFAULT) SHIFT(6) COLOR(LIGHTBLUE) "その時倒せば、" COLOR(DEFAULT) "デクの棒" COLOR(LIGHTBLUE) "になるよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Deku Baba\n"
COLOR(LIGHTBLUE) "Hit it when it lunges at you, and \n"
"it will stand upright. Cut it\n"
"quickly to get a " COLOR(DEFAULT) "Deku Stick" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Dekuranha!\n"
COLOR(LIGHTBLUE) "Zerschlage ihn, bevor er nach Dir\n"
"schnappt. Du erhältst eine\n"
COLOR(DEFAULT) "Deku-Nuß" COLOR(LIGHTBLUE) " oder einen " COLOR(DEFAULT) "Deku-Stab" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Mojo Baba\n"
COLOR(LIGHTBLUE) "Frappe-la après son attaque et \n"
"elle se dressera. Tranche-la vite \n"
"pour obtenir un " COLOR(DEFAULT) "Bâton Mojo" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BIG_DEKU_BABA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "大デクババ\n"
SHIFT(3) COLOR(LIGHTBLUE) "のびきった時、斬ると直立するから\n"
COLOR(DEFAULT) SHIFT(6) COLOR(LIGHTBLUE) "その時倒せば、" COLOR(DEFAULT) "デクの棒" COLOR(LIGHTBLUE) "になるよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Big Deku Baba\n"
COLOR(LIGHTBLUE) "Hit it when it lunges at you, and \n"
"it will stand upright. Cut it\n"
"quickly to get a " COLOR(DEFAULT) "Deku Stick" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein großer Dekuranha!\n"
COLOR(LIGHTBLUE) "Schlage zu, bevor er nach Dir\n"
"schnappt!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Grosse Mojo Baba\n"
COLOR(LIGHTBLUE) "Frappe-la après son attaque et \n"
"elle se dressera. Tranche-la vite \n"
"pour obtenir un " COLOR(DEFAULT) "Bâton Mojo" COLOR(LIGHTBLUE) "!" QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_WITHERED_DEKU_BABA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "デクババ\n"
COLOR(LIGHTBLUE) "枯れかけていて元気がないみたい…\n"
COLOR(DEFAULT) SHIFT(33) COLOR(LIGHTBLUE) "直接さわるとイタイよ。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Deku Baba\n"
COLOR(LIGHTBLUE) "Though it looks withered, it will\n"
"hurt you if you touch it!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein verwelkter Dekuranha!\n"
COLOR(LIGHTBLUE) "Er sieht zwar ganz schön alt aus,\n"
"aber wenn Du ihm zu nahe\n"
"kommst, schnappt er zu!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Mojo Baba\n"
COLOR(LIGHTBLUE) "Son seul contact te fera souffrir!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_YELLOW_TEKTITE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "赤テクタイト\n"
SHIFT(3) COLOR(LIGHTBLUE) "はねる動きは" COLOR(DEFAULT) "Ｚ注目" COLOR(LIGHTBLUE) "でロックして！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Yellow Tektite\n"
COLOR(LIGHTBLUE) "Be careful not to get stunned\n"
"by it when it hits you!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein gelber Arachno!\n"
COLOR(LIGHTBLUE) "Passen Sie auf, dass Sie nicht\n"
"betäubt werden, wenn er Sie trifft!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Araknon Jaune\n"
COLOR(LIGHTBLUE) "Attention à ne pas être étourdi\n"
"quand il vous touche!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DEKU_SCRUB, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "デクナッツ\n"
SHIFT(3) COLOR(LIGHTBLUE) "近づくと　草の中に　逃げちゃうよ！\n"
COLOR(DEFAULT) SHIFT(3) COLOR(LIGHTBLUE) "とばしてくる木の実をはねかえせ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Deku Scrub\n"
COLOR(LIGHTBLUE) "It will hide in the grass if you get\n"
"close to it. Bounce the nuts it \n"
"spits back at it!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Vorsicht, ein Laubkerl!\n"
COLOR(LIGHTBLUE) "Näherst Du Dich, verschwindet er.\n"
"Lenke die Nüsse, die er spuckt,\n"
"mit Deinem Schild auf ihn zurück!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Peste Mojo\n"
COLOR(LIGHTBLUE) "Approche-t'en et il se cachera \n"
"dans l'herbe. Fais rebondir ses\n"
"projectiles!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_KING_DODONGO, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "キングドドンゴ\n"
SHIFT(9) COLOR(LIGHTBLUE) "なんでも食べる巨大なドドンゴ。\n"
COLOR(DEFAULT) SHIFT(9) COLOR(LIGHTBLUE) "ショックを与えて" COLOR(DEFAULT) "剣" COLOR(LIGHTBLUE) "でとどめよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "King Dodongo\n"
COLOR(LIGHTBLUE) "This is a huge Dodongo that eats\n"
"anything! Give it a shock, and \n"
"finish it off with your " COLOR(DEFAULT) "sword" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Das ist King Dodongo!\n"
COLOR(LIGHTBLUE) "Wirf dem Vielfraß etwas Explosives\n"
"in den Rachen und schlage ihn mit\n"
"Deinem " COLOR(DEFAULT) "Schwert" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "King Dodongo\n"
COLOR(LIGHTBLUE) "Cet énorme Dodongo avalerait \n"
"n'importe quoi! Donne-lui une bonne\n"
"secousse et frappe avec ton " COLOR(DEFAULT) "épée" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DODONGO, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "ドドンゴ\n"
SHIFT(39) COLOR(LIGHTBLUE) "口からはく炎に注意！\n"
COLOR(DEFAULT) SHIFT(33) "Ｚ注目" COLOR(LIGHTBLUE) "をうまく使うの！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dodongo\n"
COLOR(LIGHTBLUE) "Watch out for its fiery breath!\n"
"Use " COLOR(DEFAULT) "[Z] Targeting " COLOR(LIGHTBLUE) "techniques!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Dodongo greift an!\n"
COLOR(LIGHTBLUE) "Achte auf seinen feurigen Atem!\n"
"Benutze im Kampf am besten\n"
"die Zielerfassung mit " COLOR(DEFAULT) "[Z]" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dodongo\n"
COLOR(LIGHTBLUE) "Prends garde à son souffle!\n"
"Utilise bien la " COLOR(DEFAULT) "Visée [Z]" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BABY_DODONGO, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "ベビードドンゴ\n"
SHIFT(21) COLOR(LIGHTBLUE) "飛びつき攻撃には注意して！\n"
COLOR(DEFAULT) SHIFT(27) COLOR(LIGHTBLUE) "死ぬ時にバクハツするよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Baby Dodongo\n"
COLOR(LIGHTBLUE) "Watch out for its leaping attack!\n"
"It will explode after it's defeated!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Baby-Dodongo!\n"
COLOR(LIGHTBLUE) "Vorsicht, er springt Dich an! Hast\n"
"Du ihn bezwungen, explodiert er!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dodongo Junior\n"
COLOR(LIGHTBLUE) "Prends garde à ses sauts!\n"
"Il explosera une fois vaincu!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_LIZALFOS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "リザルフォス\n"
COLOR(LIGHTBLUE) "盾をうまく使って　" COLOR(DEFAULT) "Ｚ注目" COLOR(LIGHTBLUE) "で戦って！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Lizalfos \n"
COLOR(LIGHTBLUE) "Use your shield well and fight \n"
"with " COLOR(DEFAULT) "[Z] Targeting " COLOR(LIGHTBLUE) "techniques!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Echsodorus! \n"
COLOR(LIGHTBLUE) "Setze Deinen Schild geschickt ein\n"
"und benutze " COLOR(DEFAULT) "[Z]" COLOR(LIGHTBLUE) ", um Deine\n"
"Schwerthiebe exakt zu plazieren!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Lizalfos \n"
COLOR(LIGHTBLUE) "Utilise souvent ton bouclier et \n"
"la " COLOR(DEFAULT) "Visée [Z]" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DINOLFOS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "ダイナフォス\n"
COLOR(LIGHTBLUE) "盾をうまく使って　" COLOR(DEFAULT) "Ｚ注目" COLOR(LIGHTBLUE) "で戦って！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dinolfos \n"
COLOR(LIGHTBLUE) "Use your shield well and fight \n"
"with " COLOR(DEFAULT) "[Z] Targeting " COLOR(LIGHTBLUE) "techniques!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Dinodorus! \n"
COLOR(LIGHTBLUE) "Setze Deinen Schild geschickt ein\n"
"und benutze " COLOR(DEFAULT) "[Z]" COLOR(LIGHTBLUE) ", um Deine\n"
"Schwerthiebe exakt zu plazieren!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dinolfos \n"
COLOR(LIGHTBLUE) "Utilise souvent ton bouclier et \n"
"la " COLOR(DEFAULT) "Visée [Z]" COLOR(LIGHTBLUE) "!" QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_FIRE_KEESE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "ファイアキース\n"
SHIFT(21) COLOR(LIGHTBLUE) "突っ込んでくる前に倒して！\n"
COLOR(DEFAULT) SHIFT(9) COLOR(LIGHTBLUE) "炎で" COLOR(DEFAULT) "デクの盾" COLOR(LIGHTBLUE) "燃やされちゃうよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Fire Keese\n"
COLOR(LIGHTBLUE) "Destroy it before it flies into\n"
"you! If you don't, its flames will\n"
"burn up your " COLOR(DEFAULT) "Deku Shield" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der Feuerflatterer!\n"
COLOR(LIGHTBLUE) "Beseitige ihn, bevor er Dich\n"
"erreicht! Wenn Du eine \n"
"Distanzwaffe hast, setze sie\n"
"ein!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Saigneur ardent\n"
COLOR(LIGHTBLUE) "Détruis-le rapidement ou ses \n"
"flammes feront brûler ton \n"
COLOR(DEFAULT) "Bouclier Mojo" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_KEESE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(78) "キース\n"
SHIFT(33) COLOR(LIGHTBLUE) "接近したら" COLOR(DEFAULT) "Ｚ注目" COLOR(LIGHTBLUE) "して！\n"
COLOR(DEFAULT) SHIFT(3) COLOR(LIGHTBLUE) "逃げられても注目し続けられるよ。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Keese\n"
COLOR(LIGHTBLUE) "When you get close to it, use \n"
COLOR(DEFAULT) "[Z] Targeting" COLOR(LIGHTBLUE) ". Even if it flies\n"
"away, you can still target it." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Flederbeißer!\n"
COLOR(LIGHTBLUE) "Benutze " COLOR(DEFAULT) "[Z]" COLOR(LIGHTBLUE) ", um ihn effektiv zu\n"
"treffen. Du kannst ihn auch noch\n"
"anvisieren, wenn er davonfliegt." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Saigneur\n"
COLOR(LIGHTBLUE) "Utilise la " COLOR(DEFAULT) "Visée [Z] " COLOR(LIGHTBLUE) "pour toujours\n"
"garder un oeil sur lui." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_ARMOS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(78) "アモス\n"
SHIFT(24) COLOR(LIGHTBLUE) "動きをとめて　やっつけて！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Armos\n"
COLOR(LIGHTBLUE) "Stop its movement and then\n"
"destroy it!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Armos-Ritter!\n"
COLOR(LIGHTBLUE) "Stoppe ihn und zerstöre ihn dann!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Armos\n"
COLOR(LIGHTBLUE) "Immobilise-le pour ensuite le\n"
"détruire!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BARINADE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "バリネード\n"
SHIFT(15) COLOR(LIGHTBLUE) "寄生クラゲが集合した怪物よ！\n"
COLOR(DEFAULT) SHIFT(3) COLOR(LIGHTBLUE) "クラゲに守られた本体をねらうの！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Barinade\n"
COLOR(LIGHTBLUE) "Many parasitic jellyfish swarm\n"
"around this monster. Aim for its\n"
"body, protected by jellyfish!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Die Riesenqualle Barinade!\n"
COLOR(LIGHTBLUE) "Benutze erst Deinen Bumerang, um\n"
"die Riesenqualle zu betäuben, und\n"
"schlage dann mit dem Schwert zu!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Barinade\n"
COLOR(LIGHTBLUE) "De dangereuses méduses lui \n"
"tournent autour. Vise la partie\n"
"protégée de son corps!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_PARASITIC_TENTACLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(57) "寄生虫の触手？\n"
SHIFT(12) COLOR(LIGHTBLUE) "くびれたところが弱点みたい…\n"
COLOR(DEFAULT) SHIFT(15) COLOR(LIGHTBLUE) "倒すには特別な武器が必要ね。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Parasitic Tentacle?\n"
COLOR(LIGHTBLUE) "It seems that the narrow part is \n"
"its weak point... You need a \n"
"particular item to destroy it!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Parasiten-Tentakel!\n"
COLOR(LIGHTBLUE) "Die dünne Stelle ist der schwache\n"
"Punkt. Benutze eine Distanzwaffe!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Tentacule Parasite?\n"
COLOR(LIGHTBLUE) "La partie mince semble être son\n"
"point faible... Tu as besoin d'une\n"
"arme spéciale pour le couper!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SHABOM, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "シャボム\n"
SHIFT(12) COLOR(LIGHTBLUE) "剣で斬ると　はじかれちゃうよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Shabom\n"
COLOR(LIGHTBLUE) "If you cut it, it will burst open and\n"
"knock you back!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine Blubberblase greift Dich an!\n"
COLOR(LIGHTBLUE) "Diese Dinger zerplatzen wie\n"
"Seifenblasen!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Bulld'O\n"
COLOR(LIGHTBLUE) "Ta lame la fera rebondir!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BIRI, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(84) "ビリ\n"
SHIFT(27) COLOR(LIGHTBLUE) "さわるとシビレちゃうよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Biri\n"
COLOR(LIGHTBLUE) "If you touch it, you will be\n"
"electrocuted!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine Zappelqualle!\n"
COLOR(LIGHTBLUE) "Sie verteilt Stromschläge - willst\n"
"Du sie zerstören, benutze keinen\n"
"metallischen Gegenstand!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Biri\n"
COLOR(LIGHTBLUE) "Touche-la et tu recevras une\n"
"décharge électrique!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BARI, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(84) "バリ\n"
SHIFT(27) COLOR(LIGHTBLUE) "さわるとシビレちゃうよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Bari\n"
COLOR(LIGHTBLUE) "If you touch it, you will be \n"
"electrocuted!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine große Zappelqualle!\n"
COLOR(LIGHTBLUE) "Sie verteilt Stromschläge - willst\n"
"Du sie zerstören, benutze keinen\n"
"metallischen Gegenstand!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Bari\n"
COLOR(LIGHTBLUE) "Touche-la et tu recevras une\n"
"décharge électrique!" QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_STINGER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "スティンガ\n"
SHIFT(21) COLOR(LIGHTBLUE) "突っ込んでくる前に倒して！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Stinger\n"
COLOR(LIGHTBLUE) "Destroy it before it flies into you!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Elektromanta!\n"
COLOR(LIGHTBLUE) "Zerstöre ihn, bevor er Dich\n"
"erreicht!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Manta\n"
COLOR(LIGHTBLUE) "Détruis-la avant qu'elle ne \n"
"t'attaque!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_PHANTOM_GANON_PHASE_2, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(48) "ファントムガノン\n"
SHIFT(3) COLOR(LIGHTBLUE) "絵から現われる　森の神殿の悪霊…\n"
COLOR(DEFAULT) SHIFT(9) COLOR(LIGHTBLUE) "敵の魔法攻撃を打ち返しちゃえ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Phantom Ganon\n"
COLOR(LIGHTBLUE) "It's an evil ghost of the Forest\n"
"Temple! He comes out of one of\n"
"the pictures."
BOX_BREAK

COLOR(LIGHTBLUE) "Answer his magic attack with an\n"
"attack of your own!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Phantom-Ganon greift Dich an!\n"
COLOR(LIGHTBLUE) "Das reitende Unheil des Waldtempels!\n"
"Ziele mit Pfeilen auf ihn, wenn er\n"
"aus dem Bild herauskommt!"
BOX_BREAK

COLOR(LIGHTBLUE) "Schlage seine magischen Feuerbälle\n"
"mit dem Schwert zurück und\n"
"attackiere ihn, wenn er am\n"
"Boden liegt!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ganon Spectral\n"
COLOR(LIGHTBLUE) "C'est un esprit maléfique du \n"
"Temple de la forêt! Il surgit\n"
"de l'un des tableaux."
BOX_BREAK

COLOR(LIGHTBLUE) "Réponds à son attaque magique \n"
"avec l'une des tiennes!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_STALFOS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "スタルフォス\n"
SHIFT(12) COLOR(LIGHTBLUE) "相手を引きつけて　動きを見て！\n"
COLOR(DEFAULT) SHIFT(12) COLOR(LIGHTBLUE) "スキを見つけて　攻撃しましょ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Stalfos\n"
COLOR(LIGHTBLUE) "Lure it close to you and watch its\n"
"movement carefully! Attack it when \n"
"it drops its guard!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der Stalfos-Ritter!\n"
COLOR(LIGHTBLUE) "Locke ihn an und schlage zu, wenn\n"
"sich eine gute Gelegenheit bietet!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Stalfos\n"
COLOR(LIGHTBLUE) "Attire-le et observe bien ses \n"
"mouvements! Attaque quand il\n"
"baisse sa garde!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BLUE_BUBBLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "青バブル\n"
SHIFT(33) COLOR(LIGHTBLUE) "青い炎は" COLOR(DEFAULT) "盾" COLOR(LIGHTBLUE) "で防ぐのよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Blue Bubble\n"
COLOR(LIGHTBLUE) "Guard against its blue flame with \n"
"your " COLOR(DEFAULT) "shield" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine blaue Knochenfratze!\n"
COLOR(LIGHTBLUE) "Wehre ihren Angriff mit Deinem\n"
COLOR(DEFAULT) "Schild" COLOR(LIGHTBLUE) " ab!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Tetdoss Bleue\n"
COLOR(LIGHTBLUE) "Protège-toi de sa flamme bleue \n"
"avec ton " COLOR(DEFAULT) "bouclier" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_WHITE_BUBBLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "白バブル\n"
SHIFT(33) COLOR(LIGHTBLUE) "停止した時をねらって！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "White Bubble\n"
COLOR(LIGHTBLUE) "Aim for it when it stops!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine bleiche Knochenfratze!\n"
COLOR(LIGHTBLUE) "Greife sie an, wenn sie sich nicht\n"
"mehr bewegt!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Tetdoss Blanche\n"
COLOR(LIGHTBLUE) "Vise-la une fois à l'arrêt!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GREEN_BUBBLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "緑バブル\n"
SHIFT(9) COLOR(LIGHTBLUE) "緑の炎が消えた時をねらうの！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Green Bubble\n"
COLOR(LIGHTBLUE) "Use your sword when its green\n"
"fire vanishes!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dort ist eine grüne Knochenfratze!\n"
COLOR(LIGHTBLUE) "Greife an, sowie das grüne Feuer\n"
"verschwunden ist!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Tetdoss Verte\n"
COLOR(LIGHTBLUE) "Vise-la lorsque sa flamme verte \n"
"disparaît!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SKULLWALLTULA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "スタルウォール\n"
SHIFT(18) COLOR(LIGHTBLUE) "触らないように　気をつけて！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skullwalltula\n"
COLOR(LIGHTBLUE) "Be careful not to touch it!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Vorsicht, hier sind Skullwandulas!\n"
COLOR(LIGHTBLUE) "Benutze eine Distanzwaffe, um\n"
"sie zu beseitigen!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skullwalltula\n"
COLOR(LIGHTBLUE) "Ne la touche surtout pas!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GOLD_SKULLTULA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(42) "黄金のスタルチュラ\n"
SHIFT(15) COLOR(LIGHTBLUE) "のろいのクモと呼ばれてるよ。\n"
COLOR(DEFAULT) SHIFT(21) COLOR(LIGHTBLUE) "倒せば" COLOR(DEFAULT) "しるし" COLOR(LIGHTBLUE) "がもらえるよ。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Gold Skulltula\n"
COLOR(LIGHTBLUE) "This is also known as a Spider of\n"
"the Curse. If you defeat it, you'll\n"
"get a " COLOR(DEFAULT) "token" COLOR(LIGHTBLUE) " as proof!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine goldene Skulltula!\n"
COLOR(LIGHTBLUE) "Diese Biester sind als \"Symbole\n"
"des Fluchs\" bekannt. Zerstöre sie,\n"
"und Du erhältst etwas!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skulltula d'or\n"
COLOR(LIGHTBLUE) "Cette Araignée de la Malédiction,\n"
"une fois vaincue, fera apparaître \n"
"un " COLOR(DEFAULT) "symbole" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_VOLVAGIA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "ヴァルバジア\n"
SHIFT(3) COLOR(LIGHTBLUE) "魔王が復活させた炎の神殿の主よ。\n"
COLOR(DEFAULT) SHIFT(36) COLOR(LIGHTBLUE) "弱点はわからないよ…" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Volvagia\n"
COLOR(LIGHTBLUE) "It's the Boss of the Fire Temple,\n"
"revived by the Evil King. I don't\n"
"know its weak point..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der Lavadrachoid Volvagia!\n"
COLOR(LIGHTBLUE) "Dies ist der gefürchtete Wächter\n"
"des Feuertempels. Erweckt vom \n"
"Großmeister des Bösen!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Volcania\n"
COLOR(LIGHTBLUE) "Il est le gardien du Temple du\n"
"feu, réveillé par le Roi Sombre.\n"
"Quel peut être son point faible?" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_FLARE_DANCER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "フレアダンサー\n"
SHIFT(39) COLOR(LIGHTBLUE) "まず" COLOR(DEFAULT) "炎の衣" COLOR(LIGHTBLUE) "を消すの！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Flare Dancer\n"
COLOR(LIGHTBLUE) "Extinguish its " COLOR(DEFAULT) "flaming clothes \n"
COLOR(LIGHTBLUE) "first..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Flammenderwisch!\n"
COLOR(LIGHTBLUE) "Lösche zunächst seine " COLOR(DEFAULT) "flammende\n"
"Rüstung" COLOR(LIGHTBLUE) "..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Danse-Flamme\n"
COLOR(LIGHTBLUE) "Souffle d'abord son " COLOR(DEFAULT) "habit de \n"
"flammes" COLOR(LIGHTBLUE) "..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_TORCH_SLUG, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "トーチスラグ\n"
SHIFT(9) COLOR(LIGHTBLUE) "背中の火が消えたら逃げ出すよ。\n"
COLOR(DEFAULT) SHIFT(27) COLOR(LIGHTBLUE) "復活する前に倒しましょ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Torch Slug\n"
COLOR(LIGHTBLUE) "When the fire on its back is\n"
"extinguished, it will run away.\n"
"Destroy it before it relights!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der Lavaschleim kriecht heran!\n"
COLOR(LIGHTBLUE) "Wenn Du das Feuer auf seinem\n"
"Rücken gelöscht hast, zerstöre ihn,\n"
"bevor er wieder entflammt!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Feu Visqueux\n"
COLOR(LIGHTBLUE) "Il fuira une fois sa flamme éteinte.\n"
"Détruis-le avant sa régénération!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_RED_BUBBLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "赤バブル\n"
SHIFT(27) COLOR(LIGHTBLUE) "攻撃は" COLOR(DEFAULT) "盾" COLOR(LIGHTBLUE) "で防御しましょ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Red Bubble\n"
COLOR(LIGHTBLUE) "Guard against its attack with \n"
"your " COLOR(DEFAULT) "shield" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Roter Tod!\n"
COLOR(LIGHTBLUE) "Wehre seine Angriffe mit Deinem\n"
COLOR(DEFAULT) "Schild" COLOR(LIGHTBLUE) " ab!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Tetdoss Rouge\n"
COLOR(LIGHTBLUE) "Protège-toi de son attaque \n"
"avec ton " COLOR(DEFAULT) "bouclier" COLOR(LIGHTBLUE) "!" QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_MORPHA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "モーファ\n"
SHIFT(3) COLOR(LIGHTBLUE) "水を自在にあやつる水の神殿の主。\n"
COLOR(DEFAULT) SHIFT(21) "核細胞" COLOR(LIGHTBLUE) "を引き抜いて攻撃よ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Morpha\n"
COLOR(LIGHTBLUE) "Master of the Water Temple. It \n"
"has absolute control of water. Pull\n"
"out its " COLOR(DEFAULT) "nucleus " COLOR(LIGHTBLUE) "and attack it!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Das Wassertentakel Morpha!\n"
COLOR(LIGHTBLUE) "Dieses Monster ist Wächter des\n"
"Wassertempels. Sein eigentlicher\n"
"Körper ist der rot wabernde " COLOR(DEFAULT) "Kern" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Morpha\n"
COLOR(LIGHTBLUE) "Gardien du Temple de l'eau, il\n"
"contrôle les fluides. Son point \n"
"faible semble être le " COLOR(DEFAULT) "noyau" COLOR(LIGHTBLUE) "..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DARK_LINK, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(30) "ダーク" NAME "\n"
SHIFT(24) COLOR(LIGHTBLUE) "自分自身に打ち勝つのよ！！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dark " NAME "\n"
COLOR(LIGHTBLUE) "Conquer yourself!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der schwarze " NAME "\n"
COLOR(LIGHTBLUE) "Besiege Deine schwarze Seele!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ombre de " NAME "\n"
COLOR(LIGHTBLUE) "Terrasse ton Frère Noir!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SHELL_BLADE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "シェルブレード\n"
SHIFT(57) "貝柱" COLOR(LIGHTBLUE) "が弱点よ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Shell Blade\n"
COLOR(LIGHTBLUE) "Its " COLOR(DEFAULT) "internal muscle " COLOR(LIGHTBLUE) "is its" COLOR(DEFAULT) " \n"
COLOR(LIGHTBLUE) "weak point!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Vorsicht vor der Killermuschel!\n"
COLOR(LIGHTBLUE) "Ihr " COLOR(DEFAULT) "innenliegender Klappmuskel\n"
COLOR(LIGHTBLUE) "scheint der empfindliche Punkt zu\n"
"sein. Benutze eine Distanzwaffe!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Coquillos\n"
COLOR(LIGHTBLUE) "Son " COLOR(DEFAULT) "organe interne " COLOR(LIGHTBLUE) "est son point\n"
"faible!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SPIKE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "スパイク\n"
SHIFT(9) COLOR(LIGHTBLUE) "ハリをひっこめた時をねらって！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Spike\n"
COLOR(LIGHTBLUE) "Aim for it when it retracts its\n"
"spikes!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der Stachelstein!\n"
COLOR(LIGHTBLUE) "Ziele mit einer Distanzwaffe auf\n"
"ihn, wenn er wie ein harmloser\n"
"Stein aussieht!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Spike\n"
COLOR(LIGHTBLUE) "Vise-le quand il rétracte ses \n"
"pointes!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BONGO_BONGO, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "ボンゴボンゴ\n"
SHIFT(3) COLOR(LIGHTBLUE) "井戸から復活した闇の神殿の怪物。\n"
COLOR(DEFAULT) SHIFT(45) "真実の目" COLOR(LIGHTBLUE) "で見よう！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Bongo Bongo\n"
COLOR(LIGHTBLUE) "Boss of the Shadow Temple, \n"
"revived from the well. Look at it\n"
"with the " COLOR(DEFAULT) "eye of truth" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Das ist Bongo Bongo!\n"
COLOR(LIGHTBLUE) "Diese Schattenbestie ist aus den\n"
"Tiefen der Hölle auferstanden. \n"
"Nutze das " COLOR(DEFAULT) "Auge der Wahrheit" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Bongo Bongo\n"
COLOR(LIGHTBLUE) "Seigneur du Temple de l'Ombre, \n"
"échappé du puits de Cocorico.\n"
"Utilise le " COLOR(DEFAULT) "Monocle de Vérité" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_REDEAD, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "リーデット\n"
SHIFT(15) COLOR(LIGHTBLUE) "にらまれると動けなくなるよ！\n"
COLOR(DEFAULT) SHIFT(24) "ジタバタ" COLOR(LIGHTBLUE) "して　ふりはらえ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "ReDead\n"
COLOR(LIGHTBLUE) "Its gaze will paralyze you. If it\n"
"bites you, " COLOR(DEFAULT) "tap any button" COLOR(LIGHTBLUE) " to \n"
"escape!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Zombie!\n"
COLOR(LIGHTBLUE) "Sein Blick paralysiert Dich. Wenn\n"
"er Dich anspringt, versuche durch\n"
COLOR(DEFAULT) "einen Knopfdruck" COLOR(LIGHTBLUE) " zu flüchten!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Effroi\n"
COLOR(LIGHTBLUE) "Son regard te paralysera. S'il te \n"
"mord, appuie sur les " COLOR(DEFAULT) "boutons " COLOR(LIGHTBLUE) "pour\n"
"te dégager!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_PHANTOM_GANON_PHASE_1, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
MSG(
UNSKIPPABLE QUICKTEXT_ENABLE SHIFT(48) "ファントムガノン\n"
"絵から飛び出す時" COLOR(LIGHTBLUE) "を　ねらわなきゃ！\n"
COLOR(DEFAULT) SHIFT(24) COLOR(LIGHTBLUE) "ニセものには　気をつけて！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
UNSKIPPABLE QUICKTEXT_ENABLE "Phantom Ganon\n"
COLOR(LIGHTBLUE) "Attack him" COLOR(RED) " " COLOR(DEFAULT) "when he comes out of\n"
"one of the pictures" COLOR(LIGHTBLUE) "!\n"
"Watch out for the fake one!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
UNSKIPPABLE QUICKTEXT_ENABLE "Phantom-Ganon!\n"
COLOR(LIGHTBLUE) "Attackiere ihn, wenn er" COLOR(DEFAULT) " aus\n"
"dem Bild " COLOR(LIGHTBLUE) "reitet! Achte auf\n"
"sein Trugbild!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
UNSKIPPABLE QUICKTEXT_ENABLE "Ganon Spectral\n"
COLOR(LIGHTBLUE) "Attaque-le " COLOR(DEFAULT) "lorsqu'il sort des \n"
"tableaux" COLOR(LIGHTBLUE) "! Fais attention aux \n"
"illusions!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BUFF_SCRUB, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "マッチョナッツ\n"
COLOR(LIGHTBLUE) "気をつけろ　とても強そうだ！\n"
"でも　火に弱そうだ…" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Buff Scrub\n"
COLOR(LIGHTBLUE) "Watch out, he looks really strong!\n"
"He looks weak to fire though..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein muskulöser Laubkerl!\n"
COLOR(LIGHTBLUE) "Pass auf, er sieht sehr stark aus!\n"
"Doch Feuer scheint seine Schwäche\n"
"zu sein..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Peste Costaud\n"
COLOR(LIGHTBLUE) "Attention, il a l'air très fort!\n"
"Mais il semble faible face au feu..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GIBDO, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(78) "ギブド\n"
SHIFT(15) COLOR(LIGHTBLUE) "にらまれると動けなくなるよ！\n"
COLOR(DEFAULT) SHIFT(3) COLOR(LIGHTBLUE) "つかまったら" COLOR(DEFAULT) "ボタン連打" COLOR(LIGHTBLUE) "で逃げて！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Gibdo\n"
COLOR(LIGHTBLUE) "Its gaze will paralyze you. If it\n"
"bites you, " COLOR(DEFAULT) "tap any button" COLOR(LIGHTBLUE) " to\n"
"escape!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Wickel-Zombie!\n"
COLOR(LIGHTBLUE) "Sein Blick paralysiert Dich. Wenn\n"
"er Dich anspringt, versuche durch\n"
COLOR(DEFAULT) "einen Knopfdruck" COLOR(LIGHTBLUE) " zu flüchten!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Gibdo\n"
COLOR(LIGHTBLUE) "Son regard te paralysera. S'il te \n"
"mord, appuie sur les " COLOR(DEFAULT) "boutons" COLOR(LIGHTBLUE) " pour\n"
"te dégager!" QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DEAD_HANDS_HAND, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "デドハンドの手\n"
SHIFT(3) COLOR(LIGHTBLUE) "つかまれたら" COLOR(DEFAULT) "ボタン連打" COLOR(LIGHTBLUE) "で逃げて！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dead Hand's Hands\n"
COLOR(LIGHTBLUE) "If it grabs you, " COLOR(DEFAULT) "tap any button \n"
COLOR(LIGHTBLUE) "to escape!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Die Hirnsauger-Hände!\n"
COLOR(LIGHTBLUE) "Wenn sie Dich erwischen, versuche\n"
"mit " COLOR(DEFAULT) "einem Knopfdruck " COLOR(LIGHTBLUE) "zu flüchten!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Poigneur\n"
COLOR(LIGHTBLUE) "S'il t'empoigne, appuie sur les\n"
COLOR(DEFAULT) "boutons " COLOR(LIGHTBLUE) "pour te dégager!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DEAD_HAND, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "デドハンド\n"
SHIFT(18) COLOR(LIGHTBLUE) "無数にはえる手に気をつけて\n"
COLOR(DEFAULT) SHIFT(57) COLOR(LIGHTBLUE) "頭をねらって！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dead Hand\n"
COLOR(LIGHTBLUE) "Watch out for its infinite hands!\n"
"Aim for its head!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der große Hirnsauger!\n"
COLOR(LIGHTBLUE) "Zerschlage alle seine\n"
"Diener, um ihn zu beseitigen!\n"
"Triff den Kopf!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Poignant\n"
COLOR(LIGHTBLUE) "Prends garde aux mains infinies! \n"
"Vise la tête...ça l'arrêtera net!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_WALLMASTER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(48) "フォールマスター\n"
SHIFT(15) COLOR(LIGHTBLUE) "床に落ちた" COLOR(DEFAULT) "カゲ" COLOR(LIGHTBLUE) "に気をつけて！\n"
COLOR(DEFAULT) SHIFT(21) COLOR(LIGHTBLUE) "天井にもどる前に倒すのよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Wallmaster\n"
COLOR(LIGHTBLUE) "Watch out for its " COLOR(DEFAULT) "shadow" COLOR(LIGHTBLUE) " on the\n"
"floor. Destroy it before it goes\n"
"back up to the ceiling!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der Deckengrapscher!\n"
COLOR(LIGHTBLUE) "Du siehst seinen " COLOR(DEFAULT) "Schatten" COLOR(LIGHTBLUE) " auf dem\n"
"Boden, bevor er angreift! Zerstöre\n"
"ihn, bevor er wieder entschwindet!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Clapoir\n"
COLOR(LIGHTBLUE) "Fais bien attention à son " COLOR(DEFAULT) "ombre" COLOR(LIGHTBLUE) " \n"
"sur le sol. Détruis-la avant qu'elle\n"
"ne retourne au plafond!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_FLOORMASTER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "フロアマスター\n"
SHIFT(27) COLOR(LIGHTBLUE) "分裂した時がチャンスよ！\n"
COLOR(DEFAULT) SHIFT(27) COLOR(LIGHTBLUE) "復活する前に倒しましょ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Floormaster\n"
COLOR(LIGHTBLUE) "When it splits up, destroy all the\n"
"pieces before they reunite!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein bösartiger Bodengrapscher!\n"
COLOR(LIGHTBLUE) "Sobald er sich aufteilt, zerstöre die\n"
"kleinen Grapscher, bevor sie sich\n"
"wieder vereinigen!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Grossbaffe\n"
COLOR(LIGHTBLUE) "Lorsqu'elle se divise, viens à bout\n"
"de toutes les mains avant qu'elles\n"
"ne fusionnent!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_TWINROVA_KOUME, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(39) "ツインローバ・コウメ\n"
COLOR(LIGHTBLUE) "ガノンドロフの育て親、炎の魔道士。\n"
COLOR(DEFAULT) SHIFT(45) "低温" COLOR(LIGHTBLUE) "に弱いみたい。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Twinrova Koume\n"
COLOR(LIGHTBLUE) "Ganondorf's surrogate mother.\n"
"Sorceress of Flame. She seems\n"
"vulnerable to " COLOR(DEFAULT) "low temperature" COLOR(LIGHTBLUE) "." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Die Killaohma Koume!\n"
COLOR(LIGHTBLUE) "Ganondorfs höllische Ersatzmama,\n"
"Hexerin der Flammen! Sie scheint\n"
"durch " COLOR(DEFAULT) "Kälte" COLOR(LIGHTBLUE) " verletzbar zu sein!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Koume\n"
COLOR(LIGHTBLUE) "Mère spirituelle de Ganondorf.\n"
"Maîtresse des flammes infinies. \n"
"Elle est vulnérable au " COLOR(DEFAULT) "froid" COLOR(LIGHTBLUE) "." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_TWINROVA_KOTAKE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(39) "ツインローバ・コタケ\n"
COLOR(LIGHTBLUE) "ガノンドロフの育て親、氷の魔道士。\n"
COLOR(DEFAULT) SHIFT(45) "高温" COLOR(LIGHTBLUE) "に弱いみたい。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Twinrova Kotake\n"
COLOR(LIGHTBLUE) "Ganondorf's surrogate mother.\n"
"Sorceress of Ice. She seems\n"
"vulnerable to " COLOR(DEFAULT) "high temperature" COLOR(LIGHTBLUE) "." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Die Killaohma Kotake!\n"
COLOR(LIGHTBLUE) "Ganondorfs eiskalte Ersatzmama,\n"
"Hexerin des Eises. Sie scheint\n"
"durch " COLOR(DEFAULT) "Hitze" COLOR(LIGHTBLUE) " verletzbar zu sein!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Kotake\n"
COLOR(LIGHTBLUE) "Mère spirituelle de Ganondorf.\n"
"Maîtresse des glaces éternelles.\n"
"Elle est vulnérable au " COLOR(DEFAULT) "feu" COLOR(LIGHTBLUE) "." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_IRON_KNUCKLE_NABOORU, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "アイアンナック\n"
SHIFT(45) COLOR(LIGHTBLUE) "なにか　おかしい…\n"
COLOR(DEFAULT) SHIFT(18) COLOR(LIGHTBLUE) "ふつうの敵じゃないみたい…" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Iron Knuckle\n"
COLOR(LIGHTBLUE) "Something's strange...\n"
"This is not an ordinary enemy!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Das ist ein Eisenprinz!\n"
COLOR(LIGHTBLUE) "Moment... Irgendwas stimmt nicht...\n"
"Das ist kein gewöhnlicher Gegner!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Hache-Viande\n"
COLOR(LIGHTBLUE) "C'est étrange...\n"
"Cet ennemi n'est pas comme les \n"
"autres!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_IRON_KNUCKLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "アイアンナック\n"
SHIFT(3) COLOR(LIGHTBLUE) "大ダメージを与える斧攻撃に注意。\n"
COLOR(DEFAULT) SHIFT(12) COLOR(LIGHTBLUE) "スキを見つけて　攻撃しましょ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Iron Knuckle\n"
COLOR(LIGHTBLUE) "Watch out for its ax attack! \n"
"It hurts a lot! Strike when it\n"
"drops its guard!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der Eisenprinz!\n"
COLOR(LIGHTBLUE) "Nimm Dich vor seiner schweren\n"
"Axt in acht! Schlage zu, wenn er\n"
"seine Deckung vernachlässigt!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Hache-Viande\n"
COLOR(LIGHTBLUE) "Sa hache est meurtrière! \n"
"Frappe-le quand il baisse sa garde!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SKULL_KID_ADULT, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "スタルキッド\n"
SHIFT(15) COLOR(LIGHTBLUE) "森で迷った子供のなれのはて？\n"
COLOR(DEFAULT) SHIFT(27) COLOR(LIGHTBLUE) "オトナはキライみたいね。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skull Kid\n"
COLOR(LIGHTBLUE) "Is this what happens to kids who\n"
"wander into the forest? It looks\n"
"like he doesn't like grownups." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Horror-Kid!\n"
COLOR(LIGHTBLUE) "So etwas passiert also Kids,\n"
"die nachts im Wald unterwegs \n"
"sind..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skull Kid\n"
COLOR(LIGHTBLUE) "Voilà ce qu'il advient des enfants\n"
"perdus dans la forêt... On dirait \n"
"qu'il n'aime pas les adultes." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_LIKE_LIKE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "ライクライク\n"
SHIFT(15) COLOR(LIGHTBLUE) "持っている" COLOR(DEFAULT) "盾" COLOR(LIGHTBLUE) "と" COLOR(DEFAULT) "服" COLOR(LIGHTBLUE) "を食べる敵。\n"
COLOR(DEFAULT) SHIFT(9) COLOR(LIGHTBLUE) "食われたらすぐ倒して取り返せ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Like Like\n"
COLOR(LIGHTBLUE) "An enemy that eats " COLOR(DEFAULT) "shields " COLOR(LIGHTBLUE) "and\n"
"certain " COLOR(DEFAULT) "clothes" COLOR(LIGHTBLUE) ". Beat it quickly\n"
"to get your gear back!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der Raubschleim!\n"
COLOR(LIGHTBLUE) "Er frißt " COLOR(DEFAULT) "Rüstungen" COLOR(LIGHTBLUE) " und " COLOR(DEFAULT) "Schilde" COLOR(LIGHTBLUE) "!\n"
"Zerstöre ihn schnell, damit Du\n"
"Deine Sachen wiederbekommst!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Pudding\n"
COLOR(LIGHTBLUE) "Ce monstre avale " COLOR(DEFAULT) "tuniques" COLOR(LIGHTBLUE) " et \n"
COLOR(DEFAULT) "boucliers" COLOR(LIGHTBLUE) ". Détruis-le vite pour\n"
"récupérer ton équipement!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_MOLMAUK, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "モルモーク\n"
SHIFT(3) COLOR(LIGHTBLUE) "巨大なハンマーに　気をつけろ！\n"
"吹き飛ばされちゃうぞ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Molmauk\n"
COLOR(LIGHTBLUE) "Watch out for his massive hammers!\n"
"Those will knock you back!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Hammermann!\n"
COLOR(LIGHTBLUE) "Pass auf seine gewaltigen Hämmer auf!\n"
"Sie schleudern dich zurück!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Un Homme-Marteau\n"
COLOR(LIGHTBLUE) "Attention à ses énormes marteaux!\n"
"Ils vont te repousser!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BEAMOS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "ビーモス\n"
SHIFT(15) COLOR(LIGHTBLUE) "サーチするビームに注意して！\n"
COLOR(DEFAULT) SHIFT(18) "ケムリ" COLOR(LIGHTBLUE) "が目にしみるみたい…" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Beamos\n"
COLOR(LIGHTBLUE) "Watch out for its searching beam!\n"
"I bet it doesn't like " COLOR(DEFAULT) "smoke" COLOR(LIGHTBLUE) " to\n"
"get in its eye!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Vorsicht vor Strahlzyklopen!\n"
COLOR(LIGHTBLUE) "Achte auf den tödlichen Strahl\n"
"und benutze am besten eine\n"
COLOR(DEFAULT) "explosive Distanzwaffe" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Sentinelle\n"
COLOR(LIGHTBLUE) "Evite son regard meurtrier!\n"
"A mon avis, son oeil craint la \n"
"fumée!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_ANUBIS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "アヌビス\n"
SHIFT(63) COLOR(RED) "炎" COLOR(LIGHTBLUE) "が弱点よ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Anubis\n"
COLOR(LIGHTBLUE) "It's vulnerable to " COLOR(RED) "fire" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Der Feuerfuchs Anubis!\n"
COLOR(LIGHTBLUE) "Dieser Gegner ist besonders\n"
"anfällig für " COLOR(RED) "Feuer" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Anubis\n"
COLOR(LIGHTBLUE) "Il est vulnérable au " COLOR(RED) "feu" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_FREEZARD, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(72) "フリザド\n"
SHIFT(33) COLOR(LIGHTBLUE) "凍りつく息に注意して！\n"
COLOR(DEFAULT) SHIFT(9) COLOR(LIGHTBLUE) "復活する前に倒しちゃいましょ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Freezzard\n"
COLOR(LIGHTBLUE) "Watch out for its freezing\n"
"breath! Destroy it completely\n"
"before it revives." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Eisatmer!\n"
COLOR(LIGHTBLUE) "Achte auf seinen eisigen Atem und\n"
"zerschlage seine eisige Hülle so\n"
"schnell wie möglich!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Mr. Freezzard\n"
COLOR(LIGHTBLUE) "Attention à son souffle glacé! \n"
"Détruis-le entièrement avant qu'il\n"
"ne régénère." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_ARMORED_DINOLFOS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE "よろいのディンフォス\n"
COLOR(LIGHTBLUE) "防御しながら\n"
"注目を使え。\n"
"炎の息に気をつけろ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Armored Dinolfos\n"
COLOR(LIGHTBLUE) "Use targeting methods while\n"
"defending. And watch out for\n"
"its fiery breath!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Gepanzerter Dinolfos!\n"
COLOR(LIGHTBLUE) "Benutze Zielmethoden, während du\n"
"dich verteidigst. Und hüte dich vor\n"
"seinem eurigen Atem!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dinolfos Blindé\n"
COLOR(LIGHTBLUE) "Utilise le ciblage tout en te\n"
"défendant. Et méfie-toi de son\n"
"souffle ardent!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GANONDORF, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(39) "大魔王　ガノンドロフ\n"
SHIFT(27) COLOR(LIGHTBLUE) "弱点なんてわからないよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ganondorf the Evil King\n"
COLOR(LIGHTBLUE) "I have no idea what his weak\n"
"point is!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ganondorf, Großmeister des Bösen!\n"
COLOR(LIGHTBLUE) "Ich habe keine Ahnung, wo sein\n"
"schwacher Punkt liegt..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ganondorf, Seigneur du Malin\n"
COLOR(LIGHTBLUE) "Son point faible? \n"
"Comment veux-tu qu'je le sache!!!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GANON, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(78) "ガノン\n"
SHIFT(27) COLOR(LIGHTBLUE) "弱点なんてわからないよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ganon\n"
COLOR(LIGHTBLUE) "I really have no idea what his\n"
"weak point is!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ganon!\n"
COLOR(LIGHTBLUE) "Ich habe keine Ahnung, wo sein\n"
"schwacher Punkt liegt..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ganon\n"
COLOR(LIGHTBLUE) "Quel est son point faible?\n"
"Mais j'en sais rien moi!!!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SKULL_KID, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "スタルキッド\n"
SHIFT(15) COLOR(LIGHTBLUE) "森で迷った子供のなれのはて？\n"
COLOR(DEFAULT) SHIFT(9) COLOR(LIGHTBLUE) "キッカケ次第でなかよくなれる？" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skull Kid\n"
COLOR(LIGHTBLUE) "Is this what happens to kids who\n"
"get lost in the forest? He might\n"
"be our friend if we do something..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Horror-Kid!\n"
COLOR(LIGHTBLUE) "Das passiert also Kids, die\n"
"sich im Wald verlaufen? Könnten\n"
"wir uns wohl mit ihm anfreunden?" COLOR(DEFAULT)
),
MSG(
QUICKTEXT_ENABLE "Skull Kid\n"
COLOR(LIGHTBLUE) "Voici ce qu'il advient des enfants\n"
"perdus dans la forêt. \n"
"Comment devenir son ami?" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SKULL_KID_FRIENDLY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "スタルキッド\n"
SHIFT(15) COLOR(LIGHTBLUE) "森で迷った子供のなれのはて？\n"
COLOR(DEFAULT) COLOR(LIGHTBLUE) "顔がさみしくてなやんでるみたい…" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skull Kid\n"
COLOR(LIGHTBLUE) "Is this what happens to kids who\n"
"get lost in this forest? He seems\n"
"unhappy to have no face..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Horror-Kid!\n"
COLOR(LIGHTBLUE) "Das passiert also Kids, die sich\n"
"im Wald verlaufen? Sieht\n"
"traurig aus ohne sein Gesicht..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skull Kid\n"
COLOR(LIGHTBLUE) "Voilà ce qu'il advient des enfants\n"
"perdus dans la forêt? Il a l'air\n"
"triste de ne plus avoir de visage." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SKULL_KID_MASK, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "スタルキッド\n"
SHIFT(15) COLOR(LIGHTBLUE) "森で迷った子供のなれのはて？\n"
COLOR(DEFAULT) SHIFT(33) COLOR(LIGHTBLUE) "ドクロ顔に満足そうね。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skull Kid\n"
COLOR(LIGHTBLUE) "Is this what happens to kids who\n"
"get lost in this forest? He looks\n"
"satisfied with his skull face." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Horror-Kid!\n"
COLOR(LIGHTBLUE) "Das passiert also Kids, die sich im\n"
"Wald verlaufen. Sieht mit dem\n"
"Totenschädel ganz zufrieden aus..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Skull Kid\n"
COLOR(LIGHTBLUE) "Voilà ce qu'il advient des enfants\n"
"perdus dans la forêt? Il a l'air\n"
"content avec sa tête de mort." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_OCTOROK, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "オクタロック\n"
SHIFT(24) COLOR(LIGHTBLUE) "吐いてくる石を　はね返せ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Octorok\n"
COLOR(LIGHTBLUE) "Bounce back the rocks they spit\n"
"at you!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Oktorok!\n"
COLOR(LIGHTBLUE) "Schlage die Steine, die er spuckt,\n"
"mit Deinem Schild zurück!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Octorok\n"
COLOR(LIGHTBLUE) "Fais rebondir ses rochers!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_POE_COMPOSER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(63) "墓場のポウ？\n"
SHIFT(21) "Ｚ注目" COLOR(LIGHTBLUE) "すると姿をかくすよ。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Poe of the graveyard?\n"
COLOR(LIGHTBLUE) "If you stare at it with " COLOR(DEFAULT) "[Z] \n"
"Targeting" COLOR(LIGHTBLUE) ", it will disappear..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Irrlicht auf dem Friedhof!\n"
COLOR(LIGHTBLUE) "Starre es lange genug mit " COLOR(DEFAULT) "[Z] " COLOR(LIGHTBLUE) "an,\n"
"dann wird es wohl verschwinden..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Esprit du cimetière?\n"
COLOR(LIGHTBLUE) "Fixe-le avec la " COLOR(DEFAULT) "Visée [Z] " COLOR(LIGHTBLUE) "et il\n"
"disparaîtra..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_POE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(84) "ポウ\n"
SHIFT(21) "Ｚ注目" COLOR(LIGHTBLUE) "すると姿をかくすよ。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Poe\n"
COLOR(LIGHTBLUE) "If you stare at it with " COLOR(DEFAULT) "[Z] \n"
"Targeting" COLOR(LIGHTBLUE) ", it will disappear..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Irrlicht!\n"
COLOR(LIGHTBLUE) "Starre es lange genug mit " COLOR(DEFAULT) "[Z]" COLOR(LIGHTBLUE) " an,\n"
"dann wird es wohl verschwinden..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Esprit\n"
COLOR(LIGHTBLUE) "Fixe-le avec la " COLOR(DEFAULT) "Visée [Z] " COLOR(LIGHTBLUE) "et il\n"
"disparaîtra..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_RED_TEKTITE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "赤テクタイト\n"
SHIFT(3) COLOR(LIGHTBLUE) "はねる動きは" COLOR(DEFAULT) "Ｚ注目" COLOR(LIGHTBLUE) "でロックして！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Red Tektite\n"
COLOR(LIGHTBLUE) "Lock on to it as it jumps with " COLOR(DEFAULT) "[Z]\n"
"Targeting" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein roter Arachno!\n"
COLOR(LIGHTBLUE) "Erfasse ihn mit " COLOR(DEFAULT) "[Z]" COLOR(LIGHTBLUE) ", wenn er\n"
"springt, und schlage mit dem\n"
"Schwert zu!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Araknon Rouge\n"
COLOR(LIGHTBLUE) "Fixe-le avec la " COLOR(DEFAULT) "Visée [Z] " COLOR(LIGHTBLUE) "pendant\n"
"ses sauts..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BLUE_TEKTITE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "青テクタイト\n"
COLOR(LIGHTBLUE) "水上では不利、陸地へおびきだそう！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Blue Tektite\n"
COLOR(LIGHTBLUE) "It's hard to beat on the water.\n"
"Lure it onto the land!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein blauer Arachno!\n"
COLOR(LIGHTBLUE) "Im Wasser hast Du kaum eine\n"
"Chance, ihn zu erwischen. Locke\n"
"ihn an Land!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Araknon Bleu\n"
COLOR(LIGHTBLUE) "Attire-le de préférence vers le sol\n"
"pour le détruire!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_LEEVER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(78) "リーバ\n"
SHIFT(51) COLOR(LIGHTBLUE) "動きをよく見て、\n"
COLOR(DEFAULT) SHIFT(24) COLOR(LIGHTBLUE) "やりすごした方が　いいよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Leever\n"
COLOR(LIGHTBLUE) "Watch its movements closely and\n"
"let it go by!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Widerliche Sandkiller!\n"
COLOR(LIGHTBLUE) "Achte darauf, wo sie auftauchen\n"
"und weiche ihnen geschickt aus!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Leever\n"
COLOR(LIGHTBLUE) "Observe bien ses mouvements!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_PEAHAT, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "ピーハット\n"
SHIFT(51) "根っこ" COLOR(LIGHTBLUE) "が弱点よ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Peahat\n"
COLOR(LIGHTBLUE) "Its weak point is its " COLOR(DEFAULT) "roots" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine riesige Killeranas!\n"
COLOR(LIGHTBLUE) "Versuche, ihre " COLOR(DEFAULT) "Wurzel" COLOR(LIGHTBLUE) " zu\n"
"erwischen - das ist ihre\n"
"schwache Stelle!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Peahat\n"
COLOR(LIGHTBLUE) "Ses " COLOR(DEFAULT) "racines " COLOR(LIGHTBLUE) "sont sensibles!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_PEAHAT_LARVA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "幼生ピーハット\n"
SHIFT(60) "盾" COLOR(LIGHTBLUE) "で　防いで！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Peahat Larva\n"
COLOR(LIGHTBLUE) "Defend with your " COLOR(DEFAULT) "shield" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine Larve der Killeranas!\n"
COLOR(LIGHTBLUE) "Verteidige Dich mit Deinem " COLOR(DEFAULT) "Schild" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Larve Peahat\n"
COLOR(LIGHTBLUE) "Protège-toi avec ton " COLOR(DEFAULT) "bouclier" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_WOLFOS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "ウルフォス\n"
SHIFT(12) COLOR(LIGHTBLUE) "相手を引きつけて　動きを見て！\n"
COLOR(DEFAULT) SHIFT(12) COLOR(LIGHTBLUE) "スキを見つけて　攻撃しましょ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Wolfos\n"
COLOR(LIGHTBLUE) "Draw it close to you and watch \n"
"its movement carefully! Attack it \n"
"when it drops its guard!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein bissiger Wolfsheimer!\n"
COLOR(LIGHTBLUE) "Laß ihn herankommen, achte auf\n"
"seine Bewegungen und schlage\n"
"ihn, wenn er unvorsichtig wird..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Lobo\n"
COLOR(LIGHTBLUE) "Attire-le vers toi et observe ses\n"
"mouvements! Frappe quand il\n"
"baisse sa garde!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_MAD_SCRUB, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "オコリナッツ\n"
SHIFT(3) COLOR(LIGHTBLUE) "近づくと　草の中に　逃げちゃうよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Mad Scrub\n"
COLOR(LIGHTBLUE) "If you get close to it, it will hide \n"
"in the grass..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein verrückter Laubkerl!\n"
COLOR(LIGHTBLUE) "Kommst Du zu nahe, verschwindet\n"
"er im Laub. Setze Deine\n"
"Ausrüstung sinnvoll ein!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Peste Dingo\n"
COLOR(LIGHTBLUE) "Approche-t'en et il se cachera\n"
"dans l'herbe..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BUSINESS_SCRUB, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(54) "アキンドナッツ\n"
SHIFT(3) COLOR(LIGHTBLUE) "近づくと　草の中に　逃げちゃうよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Business Scrub\n"
COLOR(LIGHTBLUE) "If you get close to it, it will hide \n"
"in the grass..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein reicher Laubkerl!\n"
COLOR(LIGHTBLUE) "Kommst Du zu nahe, verschwindet\n"
"er im Laub. Aber bist Du geschickt,\n"
"hat er etwas für Dich..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Peste Marchande\n"
COLOR(LIGHTBLUE) "Approche-t'en et il se cachera\n"
"dans l'herbe..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DAMPES_GHOST, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "ダンペイの霊\n"
SHIFT(21) COLOR(LIGHTBLUE) "死んだ墓守りさんの幽霊よ。\n"
COLOR(DEFAULT) SHIFT(3) COLOR(LIGHTBLUE) "追っかけたら" COLOR(DEFAULT) "形見わけ" COLOR(LIGHTBLUE) "してくれる？" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Dampé's Ghost\n"
COLOR(LIGHTBLUE) "That's the ghost of the dead\n"
"gravekeeper! If you chase him,\n"
"he might give you his " COLOR(DEFAULT) "keepsake" COLOR(LIGHTBLUE) "..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Das ist der Geist von Boris!\n"
COLOR(LIGHTBLUE) "Der Geist des Totengräbers!\n"
"Gewinnst Du den Wettlauf mit ihm,\n"
"hat er vielleicht ein " COLOR(DEFAULT) "Andenken" COLOR(LIGHTBLUE) "..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Spectre d'Igor\n"
COLOR(LIGHTBLUE) "C'est le fantôme du fossoyeur!\n"
"Suis-le et il te remettra son \n"
COLOR(DEFAULT) "trésor" COLOR(LIGHTBLUE) "..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_POE_SISTER_MEG, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(33) "四姉妹の幽霊　長女メグ\n"
SHIFT(21) COLOR(LIGHTBLUE) "分身したら" COLOR(DEFAULT) "本物" COLOR(LIGHTBLUE) "をさがして！\n"
COLOR(DEFAULT) COLOR(LIGHTBLUE) "こいつが本物かどうかはわからない" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Meg - one of the Poe sisters\n"
COLOR(LIGHTBLUE) "If she splits into multiple images,\n"
"you need to figure out which one \n"
"is the " COLOR(DEFAULT) "real one" COLOR(LIGHTBLUE) ". Is it this one?" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Betti - eine der Irrlicht-Schwestern!\n"
COLOR(LIGHTBLUE) "Wenn sie sich aufteilt, mußt Du\n"
"herausfinden, welche die " COLOR(DEFAULT) "Echte" COLOR(LIGHTBLUE) " ist!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Meg de la Confrérie des Esprits\n"
COLOR(LIGHTBLUE) "Ne te laisse pas avoir par ses\n"
"répliques illusoires! Cherche \n"
COLOR(DEFAULT) "la bonne" COLOR(LIGHTBLUE) " et vise bien!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_POE_SISTER_JOELLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(27) "四姉妹の幽霊　次女ジョオ\n"
SHIFT(21) COLOR(LIGHTBLUE) "姿を現わした時をねらって！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Joelle - one of the Poe sisters\n"
COLOR(LIGHTBLUE) "Aim for her when she appears!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Hetti - eine der Irrlicht-Schwestern!\n"
COLOR(LIGHTBLUE) "Ziele auf sie, sobald sie erscheint!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Joelle de la Confrérie des Esprits\n"
COLOR(LIGHTBLUE) "Vise-la quand elle apparaît!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_POE_SISTER_BETH, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(33) "四姉妹の幽霊　三女ベス\n"
SHIFT(21) COLOR(LIGHTBLUE) "姿を現わした時をねらって！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Beth - one of the Poe sisters\n"
COLOR(LIGHTBLUE) "Aim for her when she appears!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Netti - eine der Irrlicht-Schwestern!\n"
COLOR(LIGHTBLUE) "Ziele auf sie, sobald sie erscheint!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Beth de la Confrérie des Esprits\n"
COLOR(LIGHTBLUE) "Vise-la quand elle apparaît!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_POE_SISTER_AMY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(21) "四姉妹の幽霊　末妹エイミー\n"
SHIFT(21) COLOR(LIGHTBLUE) "姿を現わした時をねらって！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Amy - one of the Poe sisters\n"
COLOR(LIGHTBLUE) "Aim for her when she appears!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Etti - eine der Irrlicht-Schwestern!\n"
COLOR(LIGHTBLUE) "Ziele auf sie, sobald sie erscheint!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Amy de la Confrérie des Esprits\n"
COLOR(LIGHTBLUE) "Vise-la quand elle apparaît!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GERUDO_THIEF, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "ゲルドの盗賊\n"
SHIFT(21) COLOR(LIGHTBLUE) "スキを見つけて攻撃しよう。\n"
COLOR(DEFAULT) SHIFT(21) COLOR(LIGHTBLUE) "倒さないと捕まっちゃうよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Gerudo Thief\n"
COLOR(LIGHTBLUE) "When she drops her guard,\n"
"attack! If you don't defeat her,\n"
"you'll be captured!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine Gerudo-Kriegerin!\n"
COLOR(LIGHTBLUE) "Attackiere sie, sowie sie ihre\n"
"Deckung vernachlässigt und hüte\n"
"Dich vor ihrer Spezialattacke!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Voleuse Gerudo\n"
COLOR(LIGHTBLUE) "Quand elle baisse sa garde, cogne-\n"
"la comme une brute! Fais vite ou \n"
"tu seras capturé." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_STALCHILD, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "スタルベビー\n"
SHIFT(21) COLOR(LIGHTBLUE) "恐れないで　斬りまくろう！！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Stalchild\n"
COLOR(LIGHTBLUE) "Don't be afraid of the Stalchild!\n"
"Just attack it repeatedly!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Knochengänger!\n"
COLOR(LIGHTBLUE) "Laß Dir von ihm keine Angst\n"
"einjagen, schwinge einfach Dein\n"
"Schwert!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Sakdoss\n"
COLOR(LIGHTBLUE) "N'aie pas peur du Sakdoss!\n"
"Cogne comme un sourd en criant:\n"
"YAAAAAAAAAAH!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_ICE_KEESE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "アイスキース\n"
SHIFT(21) COLOR(LIGHTBLUE) "突っ込んでくる前に倒して！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ice Keese\n"
COLOR(LIGHTBLUE) "Destroy it before it flies into\n"
"you!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Polarflatterer!\n"
COLOR(LIGHTBLUE) "Zerstöre diese eiskalten Widerlinge,\n"
"bevor sie Dich einfrieren können!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Saigneur givré\n"
COLOR(LIGHTBLUE) "Détruis-le avant qu'il ne t'attaque!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_WHITE_WOLFOS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(42) "ホワイトウルフォス\n"
SHIFT(12) COLOR(LIGHTBLUE) "相手を引きつけて　動きを見て！\n"
COLOR(DEFAULT) SHIFT(12) COLOR(LIGHTBLUE) "スキを見つけて　攻撃しましょ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "White Wolfos\n"
COLOR(LIGHTBLUE) "Lure it close to you and watch \n"
"its movement carefully! Attack it \n"
"when it drops its guard!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein weißer Wolfsheimer!\n"
COLOR(LIGHTBLUE) "Laß ihn herankommen, achte auf\n"
"seine Bewegungen und schlage\n"
"ihn, wenn er unvorsichtig wird..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Lobo blanc\n"
COLOR(LIGHTBLUE) "Attire-le vers toi et observe ses\n"
"mouvements! Frappe quand il\n"
"baisse sa garde!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GUAY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(78) "グエー\n"
SHIFT(21) COLOR(LIGHTBLUE) "突っ込んでくる前に倒して！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Guay\n"
COLOR(LIGHTBLUE) "Destroy it before it flies into\n"
"you!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Eine schwarze Wüstenkrähe!\n"
COLOR(LIGHTBLUE) "Zerstöre diese krächzenden\n"
"Widerlinge, bevor sie auf Dich\n"
"einhacken können!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Toukor\n"
COLOR(LIGHTBLUE) "Détruis-le avant qu'il ne t'attaque!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BIGOCTO, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "ダイオクタ\n"
SHIFT(33) COLOR(LIGHTBLUE) "後方へまわりこむのよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Bigocto\n"
COLOR(LIGHTBLUE) "Attack it from behind!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Hier wartet ein Grozokto!\n"
COLOR(LIGHTBLUE) "Gib ihm mit dem Bumerang eins\n"
"auf die Nase und attackiere sein\n"
"Hinterteil!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Bigocto\n"
COLOR(LIGHTBLUE) "Attaque-le par derrière!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BIG_POE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(66) "ビッグポウ\n"
SHIFT(18) COLOR(LIGHTBLUE) "注目しても消えないポウね…\n"
COLOR(DEFAULT) SHIFT(12) COLOR(LIGHTBLUE) "大きさに似合わず、すばやいヨ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Big Poe\n"
COLOR(LIGHTBLUE) "This Poe won't disappear even\n"
"if you stare at it. It moves\n"
"fast despite its size!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Nachtschwärmer!\n"
COLOR(LIGHTBLUE) "Dieser Geist ist hartnäckig und\n"
"sehr schnell!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ame\n"
COLOR(LIGHTBLUE) "Ce type d'Esprit, plus courageux, \n"
"ne fuira pas ton regard. \n"
"Attention: elle se déplace vite!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_TWINROVA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "ツインローバ\n"
SHIFT(27) COLOR(LIGHTBLUE) "コタケとコウメの合体形。\n"
COLOR(DEFAULT) SHIFT(33) "魔法攻撃" COLOR(LIGHTBLUE) "を逆利用して！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Twinrova\n"
COLOR(LIGHTBLUE) "This is the combined form of\n"
"Kotake and Koume. Turn their\n"
COLOR(DEFAULT) "magic attack " COLOR(LIGHTBLUE) "back at them!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Die... Killaohma?!\n"
COLOR(LIGHTBLUE) "Die vereinigten und attraktiv\n"
"verjüngten Kotake und Koume!\n"
"Wirf die " COLOR(DEFAULT) "Magie-Attacken" COLOR(LIGHTBLUE) " zurück!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Fusion maléfique\n"
COLOR(LIGHTBLUE) "Le feu et la glace réunis en un\n"
"corps parfait. Sers-toi de leur\n"
COLOR(DEFAULT) "propre attaque magique" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_POE_WASTELAND, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(84) "ポウ\n"
SHIFT(42) COLOR(LIGHTBLUE) "注目しても消えない\n"
COLOR(DEFAULT) SHIFT(21) COLOR(LIGHTBLUE) "なかなか根性のあるポウよ！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Poe\n"
COLOR(LIGHTBLUE) "This Poe doesn't disappear even if\n"
"you stare at it. It doesn't spook\n"
"easily, does it..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Irrlicht!\n"
COLOR(LIGHTBLUE) "Dieses Irrlicht flüchtet nicht,\n"
"wenn Du versuchst, es mit " COLOR(DEFAULT) "[Z]" COLOR(LIGHTBLUE) "\n"
"anzustarren. Ganz im Gegenteil..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Esprit\n"
COLOR(LIGHTBLUE) "Cet Esprit ne disparaît pas si tu\n"
"le fixes. Rien ne lui fait peur,\n"
"apparemment..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_MINIBLIN, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(80) "プチブリン\n"
SHIFT(70) COLOR(LIGHTBLUE) "サイフを守れ！\n"
SHIFT(10) "ルピーは取られるが　危なくない。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Miniblin\n"
COLOR(LIGHTBLUE) "Keep your wallet tight and be careful\n"
"you don't get robbed!\n"
"They are annoying but pose no danger." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Petiblin\n"
COLOR(LIGHTBLUE) "Halte deinen Geldbeutel fest und pass\n"
"auf, dass du nicht ausgeraubt wirst!\n"
"Sie sind lästig, aber ungefährlich." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Miniblin\n"
COLOR(LIGHTBLUE) "Garde bien ta bourse et fais attention\n"
"à ne pas te faire voler!\n"
"Ils sont pénibles mais inoffensifs." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GOOMBA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Goomba\n"
COLOR(LIGHTBLUE) "When attacked they retaliate.\n"
"They're susceptible to fire and being\n"
"flattened by brute force." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_ZOL, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(95) "ゾル\n"
SHIFT(40) COLOR(LIGHTBLUE) "跳ねる生きたスライム。\n"
SHIFT(20) "体は柔らかく、簡単に切れる。" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Zol\n"
COLOR(LIGHTBLUE) "It's a blob of living slime that bounces\n"
"toward you. It's body is soft,\n"
"so you easily slice through it." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Zol\n"
COLOR(LIGHTBLUE) "Ein Klumpen lebendigen Schleims, er\n"
"rollt auf dich zu. Körper weich,\n"
"so kannst du ihn leicht zerschneiden." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Zol\n"
COLOR(LIGHTBLUE) "C'est une masse de slime vivant qui\n"
"bondit vers toi. Son corps est mou,\n"
"tu peux facilement le trancher." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BLUE_CHUCHU, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Blue Chuchu\n"
COLOR(LIGHTBLUE) "This doesn't have anything inside\n"
"of it, so it's really just a blob of\n"
"water." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_YELLOW_CHUCHU, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Yellow Chuchu\n"
COLOR(LIGHTBLUE) "It's nothing to be afraid of.\n"
"It usually has something in its\n"
"stomach that's of use." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GREEN_CHUCHU, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Green Chuchu\n"
COLOR(LIGHTBLUE) "It's nothing to be afraid of.\n"
"It usually has something in its\n"
"stomach that's of use." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_RED_CHUCHU, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Red Chuchu\n"
COLOR(LIGHTBLUE) "It's nothing to be afraid of.\n"
"It usually has something in its\n"
"stomach that's of use." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_ELECTRIC_KEESE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "エレキキース\n"
SHIFT(21) COLOR(LIGHTBLUE) "突っ込んでくる前に倒して！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Electric Keese\n"
COLOR(LIGHTBLUE) "Destroy it before it flies into\n"
"you!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Ein Elektroflatterer!\n"
COLOR(LIGHTBLUE) "Zerstöre diese eiskalten Widerlinge,\n"
"bevor sie Dich einfrieren können!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Saigneur électrique\n"
COLOR(LIGHTBLUE) "Détruis-le avant qu'il ne t'attaque!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BEAST, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(100) "獣\n"
SHIFT(75) COLOR(LIGHTBLUE) "危険な獣で\n"
SHIFT(50) "襲いかかってくる！" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Beast\n"
COLOR(LIGHTBLUE) "A dangerous beast that lashes out\n"
"at you!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Bestie\n"
COLOR(LIGHTBLUE) "Eine gefährliche Bestie die nach dir\n"
"ausschlägt!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Bête\n"
COLOR(LIGHTBLUE) "Une bête dangereuse qui se jette\n"
"sur toi!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GIANT_SPIDER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Giant Spider\n"
COLOR(LIGHTBLUE) "A dangerous spider that traps you\n"
"in place!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_RED_WIDOW, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Red Widow\n"
COLOR(LIGHTBLUE) "A small but fast spider that traps\n"
"you in place! It's not as dangerous\n"
"as it's bigger sibling but just as agile." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_STALMASTER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(100) "スタルマスタ\n"
SHIFT(75) COLOR(LIGHTBLUE) "金の鎧と四本の腕を持つ\n"
SHIFT(50) "うわさのスタルフォス。爆破せよ！\n" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Stalmaster\n"
COLOR(LIGHTBLUE) "Is this the rumored Stalfos in\n"
"gold armor with four hands?\n"
"Try to " COLOR(DEFAULT) "blow it up" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Stalmeister\n"
COLOR(LIGHTBLUE) "Ist das der sagenhafte Stalfos\n"
"in goldener Rüstung mit vier Armen?\n"
COLOR(DEFAULT) "Spreng ihn in die Luft!" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Maître Stalfon\n"
COLOR(LIGHTBLUE) "Serait-ce le Stalfos légendaire\n"
"à l'armure dorée et aux quatre bras?\n"
COLOR(DEFAULT) "Fais-le exploser" COLOR(LIGHTBLUE) "!" COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_WHITE_BOE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "White Boe\n"
COLOR(LIGHTBLUE) "Stay calm and attack it!\n"
"They come in groups, but individually,\n"
"pose no real danger." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BLACK_BOE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Black Boe\n"
COLOR(LIGHTBLUE) "Stay calm and attack it!\n"
"They come in groups, but individually,\n"
"pose no real danger." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GIANT_BEE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Giant Bee\n"
COLOR(LIGHTBLUE) "They are not dangerous when alone,\n"
"but can overwhelm you when they\n"
"come in swarms." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BAD_BAT, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Bad Bat\n"
COLOR(LIGHTBLUE) "If you don't do something before it\n"
"swoops down it will quickly\n"
"overwhelm you with swarms!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_CAPTAIN_KEETA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Captain Keeta\n"
COLOR(LIGHTBLUE) "Hurry! Chase him until you get\n"
"your chance at him! Be careful to\n"
"not get too close or he'll hurt you." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_REAL_BOMBCHU, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Real Bombchu\n"
COLOR(LIGHTBLUE) "It runs at you with its pack of\n"
"explosives. Protect yourself or\n"
"you get blasted away!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_NEJIRON, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Nejiron\n"
COLOR(LIGHTBLUE) "Don't get too close to it.\n"
"It smells like gun powder and it\n"
"will blow you up!" COLOR(DEFAULT) QUICKTEXT_DISABLE

),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DRAGONFLY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Dragonfly\n"
COLOR(LIGHTBLUE) "As long as you stay away from\n"
"its tail, it poses no danger." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_HIPLOOP, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Hiploop\n"
COLOR(LIGHTBLUE) "They'll charge if you look it in\n"
"the eye. If it comes at you,\n"
"assume the defensive position." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_MASKED_HIPLOOP, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Hiploop\n"
COLOR(LIGHTBLUE) "Quickly dodge it if it charges at\n"
"you! But you have to do something\n"
"about the mask it's wearing first." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SNAPPER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Snapper\n"
COLOR(LIGHTBLUE) "The way these things move, they\n"
"never expose the weak part of\n"
"their body!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GEKKO_SNAPPER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Gekko\n"
COLOR(LIGHTBLUE) "It is pretty angry!\n"
"It's also pretty weak. It really\n"
"shouldn't be an issue dealing with it." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GEKKO_GIANT_SLIME, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Gekko\n"
COLOR(LIGHTBLUE) "It gets itself all worked up and\n"
"then it just runs around." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BIO_DEKU_BABA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Bio Deku Baba\n"
COLOR(LIGHTBLUE) "Aim carefully to sever it's head from\n"
"it's roots! It's studier than it looks,\n"
"so you may need more than one hit." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DEXIHAND, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Dexihand\n"
COLOR(LIGHTBLUE) "Be careful!\n"
"Don't let get too close and let\n"
"yourself be grabbed by it's arm!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_SKULLFISH, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Skullfish\n"
COLOR(LIGHTBLUE) "They don't really pose a major\n"
"threat. But they will keep coming\n"
"back to harass you." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_DEATH_ARMOS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Death Armos\n"
COLOR(LIGHTBLUE) "Look at that red mark on its\n"
"chest! I know we have seen\n"
"something like that before!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_EYEGORE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Eyegore\n"
COLOR(LIGHTBLUE) "Simply attacking it is no good.\n"
"Pay attention to the subtle changes\n"
"in its eye." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_WIZROBE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Wizrobe\n"
COLOR(LIGHTBLUE) "You'll get your chance right when\n"
"it starts to attack. Be on the\n"
"lookout for it!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GARO, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Garo\n"
COLOR(LIGHTBLUE) "Just concentrate on blocking and\n"
"dodging those sharp swords!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GARO_MASTER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Garo Master\n"
COLOR(LIGHTBLUE) "You can't fight him like an ordinary\n"
"Garo. Focus on dodging those swords!" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_KING_DEKU, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "デクの王\n"
COLOR(LIGHTBLUE) "気をつけろ　とても強そうだ！\n"
"でも　火に弱そうだ…" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "King Deku\n"
COLOR(LIGHTBLUE) "Watch out, he looks really strong!\n"
"He looks weak to fire though..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Das ist King Deku!\n"
COLOR(LIGHTBLUE) "Pass auf, er sieht sehr stark aus!\n"
"Doch Feuer scheint seine Schwäche\n"
"zu sein..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "King Deku\n"
COLOR(LIGHTBLUE) "Attention, il a l'air très fort!\n"
"Mais il semble faible face au feu..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_BLACK_BEAST, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Black Beast\n"
COLOR(LIGHTBLUE) "Watch out, it is extremely strong!\n"
"It will be a battle of endurance.\n"
"It seems weak to ice though..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_GOMESS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(),
MSG(
QUICKTEXT_ENABLE "Gomess\n"
COLOR(LIGHTBLUE) "There'll be no end to\n"
"it if you can't get those bats\n"
"away from it." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(),
MSG()
)

DEFINE_NAVI_ENEMY_MESSAGE(NAVI_ENEMY_IGORS_GHOST, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_VARIABLE,
MSG(
QUICKTEXT_ENABLE SHIFT(60) "イゴールの霊\n"
SHIFT(21) COLOR(LIGHTBLUE) "死んだ墓守りさんの幽霊よ。\n"
COLOR(DEFAULT) SHIFT(3) COLOR(LIGHTBLUE) "追っかけたら" COLOR(DEFAULT) "形見わけ" COLOR(LIGHTBLUE) "してくれる？" COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Igor's Ghost\n"
COLOR(LIGHTBLUE) "That's the ghost of the dead\n"
"gravekeeper! If you chase him,\n"
"he might give you his " COLOR(DEFAULT) "keepsake" COLOR(LIGHTBLUE) "..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Das ist der Geist von Igor!\n"
COLOR(LIGHTBLUE) "Der Geist des Totengräbers!\n"
"Gewinnst Du den Wettlauf mit ihm,\n"
"hat er vielleicht ein " COLOR(DEFAULT) "Andenken" COLOR(LIGHTBLUE) "..." COLOR(DEFAULT) QUICKTEXT_DISABLE
),
MSG(
QUICKTEXT_ENABLE "Spectre du Jumeau d'Igor\n"
COLOR(LIGHTBLUE) "C'est le fantôme du fossoyeur!\n"
"Suis-le et il te remettra son \n"
COLOR(DEFAULT) "trésor" COLOR(LIGHTBLUE) "..." COLOR(DEFAULT) QUICKTEXT_DISABLE
)
)
