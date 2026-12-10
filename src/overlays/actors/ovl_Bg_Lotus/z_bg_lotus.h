#ifndef Z_BG_LOTUS_H
#define Z_BG_LOTUS_H

#include "ultra64.h"
#include "actor.h"

#include "assets/objects/object_lotus/object_lotus.h"

struct BgLotus;

typedef void (*BgLotusActionFunc) (struct BgLotus*, struct PlayState*);

typedef struct BgLotus {
    /* 0x000 */ DynaPolyActor dyna;
    /* 0x15C */ BgLotusActionFunc actionFunc;
    /* 0x160 */ f32 unk160;
    /* 0x164 */ u8 unk164;
    /* 0x166 */ s16 unk166;
    /* 0x168 */ s16 unk168;
} BgLotus; // size = 0x16C

#endif
