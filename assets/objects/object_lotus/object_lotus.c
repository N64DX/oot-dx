#include "object_lotus.h"

#include "gfx.h"
#include "camera.h"
#include "array_count.h"

Vtx object_lotusVtx_000000[] = {
#include "assets/objects/object_lotus/object_lotusVtx_000000.vtx.inc"
};

u64 gLilyPadTex[] = {
#include "assets/objects/object_lotus/lily_pad.ci4.inc.c"
};

u64 gLilyPadTLUT[] = {
#include "assets/objects/object_lotus/lily_pad.tlut.rgba16.inc.c"
};

Gfx gLilyPadDL[] = {
    gsSPTexture(0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON),
    gsDPPipeSync(),
    gsDPSetCombineLERP(TEXEL0, 0, SHADE, 0, 0, 0, 0, TEXEL0, PRIMITIVE, 0, COMBINED, 0, 0, 0, 0, COMBINED),
    gsDPSetRenderMode(G_RM_FOG_SHADE_A, G_RM_AA_ZB_TEX_EDGE2),
    gsDPPipeSync(),
    gsDPSetTextureLUT(G_TT_RGBA16),
    gsDPLoadTLUT_pal16(15, gLilyPadTLUT),
    gsDPLoadTextureBlock_4b(gLilyPadTex, G_IM_FMT_CI, 64, 64, 15, G_TX_MIRROR | G_TX_WRAP, G_TX_MIRROR | G_TX_WRAP, 6, 6, G_TX_NOLOD, G_TX_NOLOD),
    gsDPSetPrimColor(0, 0x80, 255, 255, 255, 255),
    gsSPLoadGeometryMode(G_ZBUFFER | G_SHADE | G_FOG | G_LIGHTING | G_SHADING_SMOOTH),
    gsSPVertex(object_lotusVtx_000000, 4, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
    gsSPEndDisplayList(),
};

BgCamInfo gLilyPadColCamDataList[] = {
    { CAM_SET_NONE, 0, NULL },
};

SurfaceType gLilyPadColSurfaceType[] = {
    {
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
                SURFACE_MATERIAL_GRASS,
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

CollisionPoly gLilyPadColPolygons[] = {
    {0x0000, 0x2000, 0x0001, 0x0002, 0x0000, 0x8001, 0x0000, 0xFE7A},
    {0x0000, 0x2000, 0x0002, 0x0003, 0x0000, 0x8001, 0x0000, 0xFE7A},
    {0x0000, 0xA004, 0x0000, 0x0003, 0x8001, 0x0000, 0x0000, 0xFE53},
    {0x0000, 0xA004, 0x0003, 0x0005, 0x8001, 0x0000, 0x0000, 0xFE53},
    {0x0000, 0xA005, 0x0003, 0x0002, 0x0000, 0x0000, 0x7FFF, 0xFE53},
    {0x0000, 0xA005, 0x0002, 0x0006, 0x0000, 0x0000, 0x7FFF, 0xFE53},
    {0x0000, 0xA006, 0x0002, 0x0001, 0x7FFF, 0x0000, 0x0000, 0xFE53},
    {0x0000, 0xA006, 0x0001, 0x0007, 0x7FFF, 0x0000, 0x0000, 0xFE53},
    {0x0000, 0xA007, 0x0001, 0x0000, 0x0000, 0x0000, 0x8001, 0xFE53},
    {0x0000, 0xA007, 0x0000, 0x0004, 0x0000, 0x0000, 0x8001, 0xFE53},
    {0x0000, 0x2005, 0x0006, 0x0007, 0x0000, 0x7FFF, 0x0000, 0xFFF6},
    {0x0000, 0x2005, 0x0007, 0x0004, 0x0000, 0x7FFF, 0x0000, 0xFFF6},
};

Vec3s gLilyPadColVertices[] = {
    {   -429,   -390,   -429 },
    {    429,   -390,   -429 },
    {    429,   -390,    429 },
    {   -429,   -390,    429 },
    {   -429,     10,   -429 },
    {   -429,     10,    429 },
    {    429,     10,    429 },
    {    429,     10,   -429 },
};

CollisionHeader gLilyPadCol = { 
    { -429, -390, -429 },
    { 429, 10, 429 },
    ARRAY_COUNT(gLilyPadColVertices), gLilyPadColVertices,
    ARRAY_COUNT(gLilyPadColPolygons), gLilyPadColPolygons,
    gLilyPadColSurfaceType,
    gLilyPadColCamDataList,
    0, NULL
};
