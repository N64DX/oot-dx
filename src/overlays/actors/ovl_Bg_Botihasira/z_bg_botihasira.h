#ifndef Z_BG_BOTIHASIRA_H
#define Z_BG_BOTIHASIRA_H

#include "ultra64.h"
#include "actor.h"

#include "assets/objects/object_botihasira/object_botihasira.h"

struct BgBotihasira;

typedef void (*BgBotihasiraActionFunc) (struct BgBotihasira*, struct PlayState*);

typedef struct BgBotihasira {
    /* 0x000 */ DynaPolyActor dyna;
    /* 0x15C */ BgBotihasiraActionFunc actionFunc;
    /* 0x160 */ ColliderCylinder collider;
} BgBotihasira; // size = 0x1AC

#endif
