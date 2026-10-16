#include "assets/objects/gameplay_dangeon_keep/gameplay_dangeon_keep.h"
#include "gameplay_dangeon_keep_extra.h"

#include "gfx.h"
#include "camera.h"
#include "array_count.h"

static Vtx gameplay_dangeon_keepVtx_018120[] = {
#include "assets/objects/gameplay_dangeon_keep/gameplay_dangeon_keepVtx_018120.vtx.inc"
};

static u64 gameplay_dangeon_keep_Tex_018350[] = {
#include "assets/objects/gameplay_dangeon_keep/tex_018350.i8.inc.c"
};

Gfx gameplay_dangeon_keep_DL_0182A8[] = {
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, 0, SHADE, 0, 0, 0, 0, TEXEL0, PRIMITIVE, 0, COMBINED, 0, 0, 0, 0, COMBINED),
    gsDPSetRenderMode(G_RM_FOG_SHADE_A, G_RM_AA_ZB_OPA_SURF2),
    gsDPSetTextureLUT(G_TT_NONE),
    gsDPLoadTextureBlock(gameplay_dangeon_keep_Tex_018350, G_IM_FMT_I, G_IM_SIZ_8b, 64, 64, 0, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, 6, 6, G_TX_NOLOD, G_TX_NOLOD),
    gsSPLoadGeometryMode(G_ZBUFFER | G_SHADE | G_CULL_BACK | G_FOG | G_SHADING_SMOOTH),
    gsSPVertex(gameplay_dangeon_keepVtx_018120, 24, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
    gsSP2Triangles(4, 5, 6, 0, 4, 6, 7, 0),
    gsSP2Triangles(8, 9, 10, 0, 8, 10, 11, 0),
    gsSP2Triangles(12, 13, 14, 0, 12, 14, 15, 0),
    gsSP2Triangles(16, 17, 18, 0, 16, 18, 19, 0),
    gsSP2Triangles(20, 21, 22, 0, 20, 22, 23, 0),
    gsSPEndDisplayList(),
};

static BgCamInfo gameplay_dangeon_keep_Colheader_007498CamDataList[] = {
    { CAM_SET_NONE, 0, NULL },
};

static SurfaceType gameplay_dangeon_keep_Colheader_007498SurfaceType[] = {
    {
        {
            SURFACETYPE0(
                /* bgCamIndex */ 0,
                /* exitIndex */ 0,
                FLOOR_TYPE_0,
                /* unk18 */ 0,
                WALL_TYPE_7,
                FLOOR_PROPERTY_0,
                /* isSoft */ false,
                /* isHorseBlocked */ false
            ),
            SURFACETYPE1(
                SURFACE_MATERIAL_STONE,
                FLOOR_EFFECT_0,
                /* lightSetting */ 31,
                /* echo */ 0,
                /* canHookshot */ false,
                CONVEYOR_SPEED_DISABLED,
                CONVEYOR_DIRECTION_FROM_BINANG(0x0),
                /* unk27 */ false
            ),
        },
    }, {
        {
            SURFACETYPE0(
                /* bgCamIndex */ 0,
                /* exitIndex */ 0,
                FLOOR_TYPE_0,
                /* unk18 */ 0,
                WALL_TYPE_0,
                FLOOR_PROPERTY_0,
                /* isSoft */ false,
                /* isHorseBlocked */ false
            ),
            SURFACETYPE1(
                SURFACE_MATERIAL_STONE,
                FLOOR_EFFECT_0,
                /* lightSetting */ 31,
                /* echo */ 0,
                /* canHookshot */ false,
                CONVEYOR_SPEED_DISABLED,
                CONVEYOR_DIRECTION_FROM_BINANG(0x0),
                /* unk27 */ false
            ),
        },
    },
};

static CollisionPoly gameplay_dangeon_keep_Colheader_007498Polygons[] = {
    {0x0000, 0x2000, 0x0001, 0x0002, 0x0000, 0x0000, 0x7FFF, 0xFED4},
    {0x0000, 0x2000, 0x0002, 0x0003, 0x0000, 0x0000, 0x7FFF, 0xFED4},
    {0x0001, 0x2004, 0x0001, 0x0000, 0x0000, 0x8001, 0x0000, 0x0000},
    {0x0001, 0x2004, 0x0000, 0x0005, 0x0000, 0x8001, 0x0000, 0x0000},
    {0x0000, 0x2002, 0x0001, 0x0004, 0x7FFF, 0x0000, 0x0000, 0xFED4},
    {0x0000, 0x2002, 0x0004, 0x0006, 0x7FFF, 0x0000, 0x0000, 0xFED4},
    {0x0001, 0x2007, 0x0003, 0x0002, 0x0000, 0x7FFF, 0x0000, 0xFDA8},
    {0x0001, 0x2007, 0x0002, 0x0006, 0x0000, 0x7FFF, 0x0000, 0xFDA8},
    {0x0000, 0x2005, 0x0000, 0x0003, 0x8001, 0x0000, 0x0000, 0xFED4},
    {0x0000, 0x2005, 0x0003, 0x0007, 0x8001, 0x0000, 0x0000, 0xFED4},
    {0x0000, 0x2006, 0x0004, 0x0005, 0x0000, 0x0000, 0x8001, 0xFED4},
    {0x0000, 0x2006, 0x0005, 0x0007, 0x0000, 0x0000, 0x8001, 0xFED4},
};

static Vec3s gameplay_dangeon_keep_Colheader_007498Vertices[] = {
    {   -300,      0,    300 },
    {    300,      0,    300 },
    {    300,    600,    300 },
    {   -300,    600,    300 },
    {    300,      0,   -300 },
    {   -300,      0,   -300 },
    {    300,    600,   -300 },
    {   -300,    600,   -300 },
};

CollisionHeader gameplay_dangeon_keep_Colheader_007498 = { 
    { -300, 0, -300 },
    { 300, 600, 300 },
    ARRAY_COUNT(gameplay_dangeon_keep_Colheader_007498Vertices), gameplay_dangeon_keep_Colheader_007498Vertices,
    ARRAY_COUNT(gameplay_dangeon_keep_Colheader_007498Polygons), gameplay_dangeon_keep_Colheader_007498Polygons,
    gameplay_dangeon_keep_Colheader_007498SurfaceType,
    gameplay_dangeon_keep_Colheader_007498CamDataList,
    0, NULL
};

static Vtx gameplay_dangeon_keepVtx_01C120[] = {
#include "assets/objects/gameplay_dangeon_keep/gameplay_dangeon_keepVtx_01C120.vtx.inc"
};

static u64 gameplay_dangeon_keep_Tex_01C2D8[] = {
#include "assets/objects/gameplay_dangeon_keep/tex_01C2D8.rgba16.inc.c"
};

Gfx gameplay_dangeon_keep_DL_01C228[] = {
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, 0, SHADE, 0, 0, 0, 0, TEXEL0, PRIMITIVE, 0, COMBINED, 0, 0, 0, 0, COMBINED),
    gsDPSetRenderMode(G_RM_FOG_SHADE_A, G_RM_AA_ZB_OPA_SURF2),
    gsDPPipeSync(),
    gsDPSetTextureLUT(G_TT_NONE),
    gsDPLoadTextureBlock(gameplay_dangeon_keep_Tex_01C2D8, G_IM_FMT_RGBA, G_IM_SIZ_16b, 32, 64, 0, G_TX_MIRROR | G_TX_WRAP, G_TX_MIRROR | G_TX_WRAP, 5, 6, G_TX_NOLOD, G_TX_NOLOD),
    gsSPLoadGeometryMode(G_ZBUFFER | G_SHADE | G_CULL_BACK | G_FOG | G_SHADING_SMOOTH),
    gsSPVertex(gameplay_dangeon_keepVtx_01C120, 16, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
    gsSP2Triangles(4, 5, 6, 0, 4, 6, 7, 0),
    gsSP2Triangles(7, 6, 8, 0, 7, 8, 9, 0),
    gsSP2Triangles(3, 2, 10, 0, 3, 10, 11, 0),
    gsSP2Triangles(12, 13, 14, 0, 12, 15, 13, 0),
    gsSP2Triangles(14, 0, 12, 0, 0, 15, 12, 0),
    gsSPEndDisplayList(),
};

static BgCamInfo gameplay_dangeon_keep_Colheader_01D488CamDataList[] = {
    { CAM_SET_NONE, 0, NULL },
};

static SurfaceType gameplay_dangeon_keep_Colheader_01D488SurfaceType[] = {
    {
        {
            SURFACETYPE0(
                /* bgCamIndex */ 0,
                /* exitIndex */ 0,
                FLOOR_TYPE_0,
                /* unk18 */ 0,
                WALL_TYPE_7,
                FLOOR_PROPERTY_0,
                /* isSoft */ false,
                /* isHorseBlocked */ false
            ),
            SURFACETYPE1(
                SURFACE_MATERIAL_STONE,
                FLOOR_EFFECT_0,
                /* lightSetting */ 31,
                /* echo */ 0,
                /* canHookshot */ false,
                CONVEYOR_SPEED_DISABLED,
                CONVEYOR_DIRECTION_FROM_BINANG(0x0),
                /* unk27 */ false
            ),
        },
    }, {
        {
            SURFACETYPE0(
                /* bgCamIndex */ 0,
                /* exitIndex */ 0,
                FLOOR_TYPE_0,
                /* unk18 */ 0,
                WALL_TYPE_1,
                FLOOR_PROPERTY_0,
                /* isSoft */ false,
                /* isHorseBlocked */ false
            ),
            SURFACETYPE1(
                SURFACE_MATERIAL_STONE,
                FLOOR_EFFECT_0,
                /* lightSetting */ 31,
                /* echo */ 0,
                /* canHookshot */ false,
                CONVEYOR_SPEED_DISABLED,
                CONVEYOR_DIRECTION_FROM_BINANG(0x0),
                /* unk27 */ false
            ),
        },
    },
};

static CollisionPoly gameplay_dangeon_keep_Colheader_01D488Polygons[] = {
    {0x0000, 0x2000, 0x0001, 0x0004, 0x0000, 0x0000, 0x7FFF, 0xFED4},
    {0x0000, 0x2001, 0x0005, 0x0004, 0x0000, 0x0000, 0x7FFF, 0xFED4},
    {0x0000, 0x2001, 0x0002, 0x0005, 0x7FFF, 0x0000, 0x0000, 0xFED4},
    {0x0000, 0x2002, 0x0006, 0x0005, 0x7FFF, 0x0000, 0x0000, 0xFED4},
    {0x0000, 0x2002, 0x0003, 0x0006, 0x0000, 0x0000, 0x8001, 0xFED4},
    {0x0000, 0x2003, 0x0007, 0x0006, 0x0000, 0x0000, 0x8001, 0xFED4},
    {0x0000, 0x2003, 0x0000, 0x0007, 0x8001, 0x0000, 0x0000, 0xFED4},
    {0x0000, 0x2000, 0x0004, 0x0007, 0x8001, 0x0000, 0x0000, 0xFED4},
    {0x0001, 0x2004, 0x0005, 0x0008, 0x0000, 0x6A80, 0x4700, 0xFD66},
    {0x0001, 0x2005, 0x0006, 0x0008, 0x4700, 0x6A80, 0x0000, 0xFD66},
    {0x0001, 0x2006, 0x0007, 0x0008, 0x0000, 0x6A80, 0xB900, 0xFD66},
    {0x0001, 0x2007, 0x0004, 0x0008, 0xB900, 0x6A80, 0x0000, 0xFD66},
    {0x0001, 0xA004, 0x8005, 0x0009, 0x0000, 0x0000, 0x7FFF, 0xFED4},
    {0x0001, 0xA005, 0x800A, 0x0009, 0x0000, 0x0000, 0x7FFF, 0xFED4},
    {0x0001, 0xA005, 0x8006, 0x000A, 0x7FFF, 0x0000, 0x0000, 0xFED4},
    {0x0001, 0xA006, 0x800B, 0x000A, 0x7FFF, 0x0000, 0x0000, 0xFED4},
    {0x0001, 0xA006, 0x8007, 0x000B, 0x0000, 0x0000, 0x8001, 0xFED4},
    {0x0001, 0xA007, 0x800C, 0x000B, 0x0000, 0x0000, 0x8001, 0xFED4},
    {0x0001, 0xA007, 0x8004, 0x000C, 0x8001, 0x0000, 0x0000, 0xFED4},
    {0x0001, 0xA004, 0x8009, 0x000C, 0x8001, 0x0000, 0x0000, 0xFED4},
};

static Vec3s gameplay_dangeon_keep_Colheader_01D488Vertices[] = {
    {   -300,      0,    300 },
    {    300,      0,    300 },
    {    300,      0,   -300 },
    {   -300,      0,   -300 },
    {   -300,    600,    300 },
    {    300,    600,    300 },
    {    300,    600,   -300 },
    {   -300,    600,   -300 },
    {      0,    800,      0 },
    {   -300,   1600,    300 },
    {    300,   1600,    300 },
    {    300,   1600,   -300 },
    {   -300,   1600,   -300 },
};

CollisionHeader gameplay_dangeon_keep_Colheader_01D488 = { 
    { -300, 0, -300 },
    { 300, 1600, 300 },
    ARRAY_COUNT(gameplay_dangeon_keep_Colheader_01D488Vertices), gameplay_dangeon_keep_Colheader_01D488Vertices,
    ARRAY_COUNT(gameplay_dangeon_keep_Colheader_01D488Polygons), gameplay_dangeon_keep_Colheader_01D488Polygons,
    gameplay_dangeon_keep_Colheader_01D488SurfaceType,
    gameplay_dangeon_keep_Colheader_01D488CamDataList,
    0, NULL
};

u64 gEyeSwitchExGoldClosedTex[] = {
#include "assets/objects/gameplay_dangeon_keep/gEyeSwitchExGoldClosedTex.rgba16.inc.c"
};

u64 gEyeSwitchExGoldOpeningTex[] = {
#include "assets/objects/gameplay_dangeon_keep/gEyeSwitchExGoldOpeningTex.rgba16.inc.c"
};

u64 gEyeSwitchExGoldClosingTex[] = {
#include "assets/objects/gameplay_dangeon_keep/gEyeSwitchExGoldClosingTex.rgba16.inc.c"
};

u64 gEyeSwitchExGoldOpenTex[] = {
#include "assets/objects/gameplay_dangeon_keep/gEyeSwitchExGoldOpenTex.rgba16.inc.c"
};

u64 gEyeSwitchExSilverOpenTex[] = {
#include "assets/objects/gameplay_dangeon_keep/gEyeSwitchExSilverOpenTex.rgba16.inc.c"
};

u64 gEyeSwitchExSilverHalfTex[] = {
#include "assets/objects/gameplay_dangeon_keep/gEyeSwitchExSilverHalfTex.rgba16.inc.c"
};

u64 gEyeSwitchExSilverClosedTex[] = {
#include "assets/objects/gameplay_dangeon_keep/gEyeSwitchExSilverClosedTex.rgba16.inc.c"
};
