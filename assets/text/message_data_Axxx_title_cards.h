#define DEFINE_TITLE_CARD_MESSAGE(scene, type, yPos, jpnMessage, nesMessage, gerMessage, fraMessage)     DEFINE_MESSAGE_EXT(0xA000 + scene, scene, type, yPos, jpnMessage, nesMessage, gerMessage, fraMessage)
#define DEFINE_TITLE_CARD_MESSAGE_100(scene, type, yPos, jpnMessage, nesMessage, gerMessage, fraMessage) DEFINE_MESSAGE_EXT(0xA100 + scene, MSG_100_##scene, type, yPos, jpnMessage, nesMessage, gerMessage, fraMessage)

DEFINE_TITLE_CARD_MESSAGE(SCENE_DEKU_TREE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("デクの樹サマの中"),
    MSG("Inside the Deku Tree"),
    MSG("Im Deku-Baum"),
    MSG("Arbre Mojo")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_DODONGOS_CAVERN, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ドドンゴの洞窟"),
    MSG("Dodongo's Cavern"),
    MSG("Dodongos Höhle"),
    MSG("Caverne Dodongo")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_JABU_JABU, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ジャブジャブ様のお腹"),
    MSG("Inside Jabu-Jabu's Belly"),
    MSG("Jabu-Jabus Bauch"),
    MSG("Ventre de Jabu-Jabu")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_FOREST_TEMPLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("森の神殿"),
    MSG("Forest Temple"),
    MSG("Waldtempel"),
    MSG("Temple de la Forêt")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_FIRE_TEMPLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("炎の神殿"),
    MSG("Fire Temple"),
    MSG("Feuertempel"),
    MSG("Temple du Feu")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_WATER_TEMPLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("水の神殿"),
    MSG("Water Temple"),
    MSG("Wassertempel"),
    MSG("Temple de l'Eau")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_SPIRIT_TEMPLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("魂の神殿"),
    MSG("Spirit Temple"),
    MSG("Geistertempel"),
    MSG("Temple de l'Esprit")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_SHADOW_TEMPLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("闇の神殿"),
    MSG("Shadow Temple"),
    MSG("Schattentempel"),
    MSG("Temple de l'Ombre")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_BOTTOM_OF_THE_WELL, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("井戸の底"),
    MSG("Bottom of the Well"),
    MSG("Grund des Brunnens"),
    MSG("Puits")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_ICE_CAVERN, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("氷の洞窟"),
    MSG("Ice Cavern"),
    MSG("Eishöhle"),
    MSG("Caverne Polaire")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GANONS_TOWER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ガノンの塔"),
    MSG("Ganon's Tower"),
    MSG("Ganons Turm"),
    MSG("La Tour de Ganon")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GERUDO_TRAINING_GROUND, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゲルドの修練場"),
    MSG("Gerudo Training Ground"),
    MSG("Gerudo-Arena"),
    MSG("Gymnase Gerudo")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_THIEVES_HIDEOUT, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("盗賊のアジト"),
    MSG("Thieves' Hideout"),
    MSG("Diebesversteck"),
    MSG("Repaire des Voleurs")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_INSIDE_GANONS_CASTLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ガノン城の内部"),
    MSG("Inside Ganon's Castle"),
    MSG("Teufelsturm"),
    MSG("Tour de Ganon")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_TREASURE_BOX_SHOP, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("宝箱屋"),
    MSG("Treasure Box Shop"),
    MSG("Truhenlotterie"),
    MSG("Chasse aux Trésors")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_MARKET_ENTRANCE_DAY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ハイラル城下町入口"),
    MSG("Market Entrance"),
    MSG("Markteingang"),
    MSG("Entrée du Marché")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_BACK_ALLEY_DAY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("裏路地"),
    MSG("Back Alley"),
    MSG("Seitenstraße"),
    MSG("Ruelle")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_MARKET_DAY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("城下町"),
    MSG("Market"),
    MSG("Marktplatz"),
    MSG("Place du Marché")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_TEMPLE_OF_TIME_EXTERIOR_DAY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("時の神殿入口"),
    MSG("Outside the Temple of Time"),
    MSG("Außerhalb der Zitadelle der Zeit"),
    MSG("Entrée du Temple du Temps")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_KNOW_IT_ALL_BROS_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("物知り兄の家"),
    MSG("Know-It-All-Brothers' House"),
    MSG("Haus der Allwissenden Brüder"),
    MSG("Maison du frère savant")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_TWINS_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("双子の家"),
    MSG("Twins' House"),
    MSG("Haus der Zwillinge"),
    MSG("Maison des Jumeaux")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_MIDOS_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ミドの家"),
    MSG("Mido's House"),
    MSG("Midos Haus"),
    MSG("Maison de Mido")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_SARIAS_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("サリアの家"),
    MSG("Saria's House"),
    MSG("Sarias Haus"),
    MSG("Maison de Saria")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_KAKARIKO_CENTER_GUEST_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("カカリコ村の宿屋"),
    MSG("Kakariko Guest Center House"),
    MSG("Kakariko-Gästehaus"),
    MSG("Maison du Centre d'Accueil de Cocorico")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_BACK_ALLEY_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("裏路地の家"),
    MSG("Back Alley House"),
    MSG("Haus in der Seitenstraße"),
    MSG("Maison de la Ruelle Arrière")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_BAZAAR, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("バザール"),
    MSG("Bazaar"),
    MSG("Basar"),
    MSG("Bazar")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_KOKIRI_SHOP, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("コキリ屋"),
    MSG("Kokiri Shop"),
    MSG("Kokiri-Laden"),
    MSG("Boutique Kokiri")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GORON_SHOP, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゴロン屋"),
    MSG("Goron Shop"),
    MSG("Goronen-Laden"),
    MSG("Boutique Goron")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_ZORA_SHOP, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゾーラ屋"),
    MSG("Zora Shop"),
    MSG("Zora-Laden"),
    MSG("Boutique Zora")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_POTION_SHOP_KAKARIKO, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("カカリコ村のポーション屋"),
    MSG("Kakariko Potion Shop"),
    MSG("Magie-Laden in Kakariko"),
    MSG("Apothicaire de Cocorico")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_POTION_SHOP_MARKET, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("町のポーション屋"),
    MSG("Market Potion Shop"),
    MSG("Magie-Laden am Marktplatz"),
    MSG("Apothicaire du Marché")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_BOMBCHU_SHOP, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ボムチュー屋"),
    MSG("Bombchu Shop"),
    MSG("Krabbelminen-Laden"),
    MSG("Fabrique de missiles")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_HAPPY_MASK_SHOP, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ハッピーマスク屋"),
    MSG("Happy Mask Shop"),
    MSG("Maskenhändler"),
    MSG("Foire aux Masques")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_LINKS_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG(NAME "の家"),
    MSG(NAME "'s House"),
    MSG(NAME "s Haus"),
    MSG("Maison de " NAME)
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_DOG_LADY_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("犬好きおばさんの家"),
    MSG("Dog Lady's House"),
    MSG("Haus der Hundedame"),
    MSG("Maison de La Dame aux Chiens")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_STABLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("馬小屋"),
    MSG("Stable"),
    MSG("Stall"),
    MSG("Etable")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_IMPAS_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("インパの家"),
    MSG("Impa's House"),
    MSG("Impas Haus"),
    MSG("Maison d'Impa")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_LAKESIDE_LABORATORY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("湖畔の研究所"),
    MSG("Lakeside Laboratory"),
    MSG("Labor am See"),
    MSG("Laboratoie du Lac")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_CARPENTERS_TENT, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("大工のテント"),
    MSG("Carpenter's Tent"),
    MSG("Zelt der Zimmerleute"),
    MSG("Tente des Charpentiers")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GRAVEKEEPERS_HUT, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("墓守の小屋"),
    MSG("Gravekeeper's Hut"),
    MSG("Hütte des Totengräbers"),
    MSG("Cabana du fossoyeur")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GREAT_FAIRYS_FOUNTAIN_MAGIC, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("大妖精の泉"),
    MSG("Great Fairy's Fountain"),
    MSG("Feen-Quelle"),
    MSG("Fontaine Royale des Fées")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_FAIRYS_FOUNTAIN, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("妖精の泉"),
    MSG("Fairy's Fountain"),
    MSG("Feen-Brunnen"),
    MSG("Fontaine des Fées")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GROTTOS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("洞窟"),
    MSG("Grotto"),
    MSG("Grotte"),
    MSG("Grotte")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_REDEAD_GRAVE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("墓"),
    MSG("Grave"),
    MSG("Grab"),
    MSG("Tombe")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_ROYAL_FAMILYS_TOMB, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("王家の墓"),
    MSG("Royal Family's Tomb"),
    MSG("Köningsgrab"),
    MSG("Tombe Royale")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_SHOOTING_GALLERY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("射的場"),
    MSG("Shooting Gallery"),
    MSG("Schießbude"),
    MSG("Jeu d'adresse")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_TEMPLE_OF_TIME, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("時の神殿"),
    MSG("Temple of Time"),
    MSG("Zitadelle der Zeit"),
    MSG("Temple du Temps")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_CHAMBER_OF_THE_SAGES, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("賢者の間"),
    MSG("Chamber of Sages"),
    MSG("Halle der Weisen"),
    MSG("Sanctuaire des Sages")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_CASTLE_COURTYARD_GUARDS_DAY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("城の中庭"),
    MSG("Castle Courtyard"),
    MSG("Burghof"),
    MSG("Cour du Château")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_WINDMILL_AND_DAMPES_GRAVE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("風車小屋"),
    MSG("Windmill"),
    MSG("Windmühle"),
    MSG("Moulin à Vent")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_FISHING_POND, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("釣り池"),
    MSG("Fishing Pond"),
    MSG("Fischweiher"),
    MSG("Etang")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_CASTLE_COURTYARD_ZELDA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゼルダの中庭"),
    MSG("Zelda's Courtyard"),
    MSG("Zeldas Innenhof"),
    MSG("Cour de Zelda")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_BOMBCHU_BOWLING_ALLEY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ボムチュウボウリング"),
    MSG("Bombchu Bowling Alley"),
    MSG("Minenbowlingbahn"),
    MSG("Bowling Teigneux")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_LON_LON_BUILDINGS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("牧場の家"),
    MSG("Ranch House"),
    MSG("Haus der Lon-Lon-Farm"),
    MSG("Maison du Ranch")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_MARKET_GUARD_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("兵舎"),
    MSG("Guard House"),
    MSG("Wachhaus"),
    MSG("Poste de garde")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_POTION_SHOP_GRANNY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("おばあさんのポーション屋"),
    MSG("Granny's Potion Shop"),
    MSG("Asas Hexenladen"),
    MSG("Apothicaire de Mamie")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_HOUSE_OF_SKULLTULA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゴースト屋敷"),
    MSG("House of Skulltula"),
    MSG("Skulltulas Haus"),
    MSG("Maison des Skulltulas")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_HYRULE_FIELD, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ハイラル平原"),
    MSG("Hyrule Field"),
    MSG("Hyliansche Steppe"),
    MSG("Plaine d'Hyrule")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_KAKARIKO_VILLAGE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("カカリコ村"),
    MSG("Kakariko Village"),
    MSG("Kakariko"),
    MSG("Village Cocorico")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GRAVEYARD, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("墓地"),
    MSG("Graveyard"),
    MSG("Friedhof"),
    MSG("Cimetière")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_ZORAS_RIVER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゾーラ川"),
    MSG("Zora's River"),
    MSG("Zora-Fluß"),
    MSG("Fleuve Zora")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_KOKIRI_FOREST, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("コキリの森"),
    MSG("Kokiri Forest"),
    MSG("Kokiri-Wald"),
    MSG("Forêt Kokiri")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_SACRED_FOREST_MEADOW, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("森の聖域"),
    MSG("Sacred Forest Meadow"),
    MSG("Waldlichtung"),
    MSG("Bosquet Sacré")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_LAKE_HYLIA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ハイリア湖畔"),
    MSG("Lake Hylia"),
    MSG("Hylia-See"),
    MSG("Lac Hylia")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_ZORAS_DOMAIN, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゾーラの里"),
    MSG("Zora's Domain"),
    MSG("Zoras Reich"),
    MSG("Domaine Zora")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_ZORAS_FOUNTAIN, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゾーラの泉"),
    MSG("Zora's Fountain"),
    MSG("Zoras Quelle"),
    MSG("Fontaine Zora")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GERUDO_VALLEY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゲルドの谷"),
    MSG("Gerudo Valley"),
    MSG("Gerudotal"),
    MSG("Vallée Gerudo")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_LOST_WOODS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("迷いの森"),
    MSG("Lost Woods"),
    MSG("Verlorene Wälder"),
    MSG("Bois Perdus")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_DESERT_COLOSSUS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("巨大邪神像"),
    MSG("Desert Colossus"),
    MSG("Wüstenkoloss"),
    MSG("Colosse du Désert")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GERUDOS_FORTRESS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゲルドの砦"),
    MSG("Gerudo's Fortress"),
    MSG("Gerudo-Festung"),
    MSG("Forteresse Gerudo")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_HAUNTED_WASTELAND, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("幻影の砂漠"),
    MSG("Haunted Wasteland"),
    MSG("Gespensterwüste"),
    MSG("Désert Hanté")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_HYRULE_CASTLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ハイラル城"),
    MSG("Hyrule Castle"),
    MSG("Schloß Hyrule"),
    MSG("Château d'Hyrule")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_DEATH_MOUNTAIN_TRAIL, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("デスマウンテン登山道"),
    MSG("Death Mountain Trail"),
    MSG("Gebirgspfad"),
    MSG("Chemin du Péril")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_DEATH_MOUNTAIN_CRATER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("デスマウンテン火口"),
    MSG("Death Mountain Crater"),
    MSG("Todeskrater"),
    MSG("Cratére du Peril")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GORON_CITY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゴロンシティ"),
    MSG("Goron City"),
    MSG("Goronia"),
    MSG("Village Goron")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_LON_LON_RANCH, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ロンロン牧場"),
    MSG("Lon Lon Ranch"),
    MSG("Lon-Lon-Farm"),
    MSG("Ranch Lon Lon")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_OUTSIDE_GANONS_CASTLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ガノン城"),
    MSG("Ganon's Castle"),
    MSG("Ganons Schloß"),
    MSG("Château de Ganon")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_PATH_TO_WOODFALL, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ウッドフォールへの道"),
    MSG("Path to Woodfall"),
    MSG("Weg zum Dämmerwald"),
    MSG("Chemin vers Bois-Cascade")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_PATH_TO_FORTRESS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゲルドの砦への道"),
    MSG("Path to Gerudo's Fortress"),
    MSG("Weg zur Gerudo-Festung"),
    MSG("Chemin vers la Forteresse Gerudo")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_PATH_TO_LAKE_HYLIA, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ハイリア湖への道"),
    MSG("Path to Lake Hylia"),
    MSG("Weg zum Hylia-See"),
    MSG("Chemin vers le Lac Hylia")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_SPRING_LAKE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("スプリングレイク"),
    MSG("Spring Lake"),
    MSG("Quellsee"),
    MSG("Lac du Printemps")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_WOODFALL, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ウッドフォール"),
    MSG("Woodfall"),
    MSG("Dämmerwald"),
    MSG("Bois-Cascade")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_PATH_TO_GORON_VILLAGE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゴロンの里への道"),
    MSG("Path to Goron Village"),
    MSG("Weg zum Goronendorf"),
    MSG("Chemin vers le Village Goron")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GORON_VILLAGE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゴロンの里"),
    MSG("Goron Village"),
    MSG("Goronendorf"),
    MSG("Village Goron")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GORON_SHRINE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゴロンのほこら"),
    MSG("Goron Shrine"),
    MSG("Goronen-Schrein"),
    MSG("Autel Goron")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_RIVERSIDE_VILLAGE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("川辺の村"),
    MSG("Riverside Village"),
    MSG("Dorf am Fluss"),
    MSG("Village de la Rivière")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_ANCIENT_GROVE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("古の森"),
    MSG("Ancient Grove"),
    MSG("Antiker Hain"),
    MSG("Bosquet Ancien")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_FORSAKEN_KINGDOM, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("滅びた王国"),
    MSG("Forsaken Kingdom"),
    MSG("Verlassenes Königreich"),
    MSG("Royaume Abandonné")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GLOOMY_GRAVEYARD, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("不気味な墓地"),
    MSG("Gloomy Graveyard"),
    MSG("Düsterer Friedhof"),
    MSG("Cimetière Lugubre")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_STONE_TOWER, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ロックビル"),
    MSG("Stone Tower"),
    MSG("Felsenturm"),
    MSG("Torre de Piedra")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_ANCIENT_HOLLOW, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("古代の空洞"),
    MSG("Ancient Hollow"),
    MSG("Antiker Hohlraum"),
    MSG("Creux Antique")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_GORON_MINES, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゴロン鉱山"),
    MSG("Goron Mines"),
    MSG("Mine der Goronen"),
    MSG("Mine Goron")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_WOODFALL_TEMPLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ウッドフォールの神殿"),
    MSG("Woodfall Temple"),
    MSG("Dämmerwald-Tempel"),
    MSG("Temple de Bois-Cascade")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_PURPLE_ICE_CAVERN, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("紫の氷穴"),
    MSG("Purple Ice Cavern"),
    MSG("Violette Eishöhle"),
    MSG("Caverne Violette")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_STONE_TOWER_TEMPLE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ロックビルの神殿"),
    MSG("Stone Tower Temple"),
    MSG("Felsenturm-Tempel"),
    MSG("Temple de la Forteresse de Pierre")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_FORBIDDEN_WOODS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("禁じられた森"),
    MSG("Forbidden Woods"),
    MSG("Verbotene Wälder"),
    MSG("Bois Interdits")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_WEBBED_SHRINE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("くものすやしろ"),
    MSG("Webbed Shrine"),
    MSG("Verwobener Schrein"),
    MSG("Sanctuaire Entoilé")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_ROYAL_VAULT, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("王家の宝物庫"),
    MSG("Royal Vault"),
    MSG("Königliche Schatzkammer"),
    MSG("Trésor Royal")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_BENEATH_THE_GRAVEYARD, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("お墓の底"),
    MSG("Beneath the Graveyard"),
    MSG("Unter dem Friedhof"),
    MSG("Sous le cimetière")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_RIVERSIDE_INN, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("川辺の宿"),
    MSG("Riverside Inn"),
    MSG("Gasthaus im Dorf am Fluss"),
    MSG("Auberge de la Rivière")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_RIVERSIDE_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("川辺の家"),
    MSG("Riverside House"),
    MSG("Haus im Dorf am Fluss"),
    MSG("Maison de la Rivière")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_IGORS_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("イゴールの家"),
    MSG("Igor's House"),
    MSG("Igors Haus"),
    MSG("Maison d’Igor")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_ANCIENT_GROVE_SHOP, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("古の森の店"),
    MSG("Ancient Grove Shop"),
    MSG("Laden des Antiken Hains"),
    MSG("Boutique du Bosquet Ancien")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_SPRING_LAKE_SMITHY, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("スプリングレイクの鍛冶屋"),
    MSG("Spring Lake Smithy"),
    MSG("Schmiedewerkstatt"),
    MSG("Forgeron du Lac")
)

DEFINE_TITLE_CARD_MESSAGE(SCENE_CAVE_PASSAGE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("洞窟の通路"),
    MSG("Cave Passage"),
    MSG("Höhlenpassage"),
    MSG("Passage Souterrain")
)

DEFINE_TITLE_CARD_MESSAGE_100(SCENE_WINDMILL_AND_DAMPES_GRAVE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("？"),
    MSG("?"),
    MSG("?"),
    MSG("?")
)

DEFINE_TITLE_CARD_MESSAGE_100(SCENE_LON_LON_BUILDINGS, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("サイロ"),
    MSG("Silo"),
    MSG("Silo"),
    MSG("Silo")
)

DEFINE_TITLE_CARD_MESSAGE_100(SCENE_MARKET_GUARD_HOUSE, TEXTBOX_TYPE_BLUE, TEXTBOX_POS_BOTTOM,
    MSG("ゴースト屋"),
    MSG("Ghost Shop"),
    MSG("Geisterladen"),
    MSG("Boutique des Fantômes")
)
