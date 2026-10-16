#ifndef Z_BG_WOOD_PILLAR_H
#define Z_BG_WOOD_PILLAR_H

#include "ultra64.h"
#include "actor.h"

struct BgWoodPillar;

typedef void (*BgWoodPillarActionFunc)(struct BgWoodPillar*, struct PlayState*);

typedef enum BgWoodPillarType {
    /* 0 */ OBJWOODPILLAR_TYPE_NORMAL,
    /* 1 */ OBJWOODPILLAR_TYPE_BOSS
} BgWoodPillarType;

typedef struct BgWoodPillar {
    /* 0x0000 */ DynaPolyActor dyna;
    /* 0x0164 */ BgWoodPillarActionFunc actionFunc;
    /* 0x0168 */ ColliderCylinder colliderCylinder;
    /* 0x01B4 */ u8 switchFlag;
    /* 0x01B5 */ u8 prevSwitchSet;
    /* 0x01B6 */ u8 pendingBoulder;
} BgWoodPillar; // size = 0x01B8

#endif
