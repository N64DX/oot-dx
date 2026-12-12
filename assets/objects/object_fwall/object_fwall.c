#include "object_fwall.h"

#include "gfx.h"

Vtx object_fwallVtx_000000[] = {
#include "assets/objects/object_fwall/object_fwallVtx_000000.vtx.inc"
};

u64 gFwallFireball0Tex[] = {
#include "assets/objects/object_fwall/fwall_fireball_0.ia8.inc.c"
};

u64 gFwallFireball1Tex[] = {
#include "assets/objects/object_fwall/fwall_fireball_1.ia8.inc.c"
};

u64 gFwallFireball2Tex[] = {
#include "assets/objects/object_fwall/fwall_fireball_2.ia8.inc.c"
};

u64 gFwallFireball3Tex[] = {
#include "assets/objects/object_fwall/fwall_fireball_3.ia8.inc.c"
};

u64 gFwallFireball4Tex[] = {
#include "assets/objects/object_fwall/fwall_fireball_4.ia8.inc.c"
};

u64 gFwallFireball5Tex[] = {
#include "assets/objects/object_fwall/fwall_fireball_5.ia8.inc.c"
};

u64 gFwallFireball6Tex[] = {
#include "assets/objects/object_fwall/fwall_fireball_6.ia8.inc.c"
};

u64 gFwallFireball7Tex[] = {
#include "assets/objects/object_fwall/fwall_fireball_7.ia8.inc.c"
};

Gfx object_fwall_DL_000040[] = {
    gsDPSetCombineLERP(PRIMITIVE, ENVIRONMENT, TEXEL0, ENVIRONMENT, PRIMITIVE, 0, TEXEL0, 0, PRIMITIVE, ENVIRONMENT, TEXEL0, ENVIRONMENT, PRIMITIVE, 0, TEXEL0, 0),
    gsDPLoadTextureBlock(0x08000000, G_IM_FMT_IA, G_IM_SIZ_8b, 32, 32, 0, G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP, 5, 5, G_TX_NOLOD, G_TX_NOLOD),
    gsSPClearGeometryMode(G_LIGHTING),
    gsSPVertex(object_fwallVtx_000000, 4, 0),
    gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
    gsSPEndDisplayList(),
};
