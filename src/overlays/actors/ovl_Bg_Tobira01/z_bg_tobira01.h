#ifndef Z_BG_TOBIRA01_H
#define Z_BG_TOBIRA01_H

#include "ultra64.h"
#include "actor.h"

#include "assets/objects/object_spot18_obj/object_spot18_obj_extra.h"

struct BgTobira01;

typedef void (*BgTobira01ActionFunc) (struct BgTobira01*, struct PlayState*);

typedef enum BgTobira01Type {
    /* 0x0 */ BG_TOBIRA_GORON_SHRINE,
    /* 0x1 */ BG_TOBIRA_FORSAKEN_KINGDOM
} BgTobira01Type;

typedef struct BgTobira01 {
    /* 0x000 */ DynaPolyActor dyna;
    /* 0x15C */ BgTobira01ActionFunc actionFunc;
    /* 0x160 */ s16 posYTick;
    /* 0x162 */ s16 timer;
    /* 0x164 */ f32 posY;
    /* 0x168 */ u8 cutsceneRequested;
    /* 0x169 */ u8 csId;
    /* 0x16A */ u8 isOpened;
    /* 0x16B */ u8 index;
    /* 0x16C */ u8 switchFlag;
    /* 0x170 */ s32 unk16C;
} BgTobira01; // size = 0x174

#endif
