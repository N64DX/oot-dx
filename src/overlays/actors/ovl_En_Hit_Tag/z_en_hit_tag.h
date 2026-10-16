#ifndef Z_EN_HIT_TAG_H
#define Z_EN_HIT_TAG_H

#include "ultra64.h"
#include "actor.h"

#define ENHITTAG_GET_SWITCH_FLAG(params) ((params & 0xFE00) >> 9)

struct EnHitTag;

typedef void (*EnHitTagActionFunc) (struct EnHitTag*, struct PlayState*);

typedef enum EnHitTagType {
    /* 0x0 */ EN_HIT_TAG_REGULAR,
    /* 0x1 */ EN_HIT_TAG_SWITCH,
    /* 0x2 */ EN_HIT_TAG_SWORD_BEAM
} EnHitTagType;

typedef struct EnHitTag {
    /* 0x000 */ Actor actor;
    /* 0x144 */ ColliderCylinder collider;
    /* 0x190 */ EnHitTagActionFunc actionFunc;
    /* 0x194 */ u8 type;
    /* 0x195 */ u8 switchFlag;
    /* 0x196 */ u8 textId;
} EnHitTag; // size = 0x198

#endif
