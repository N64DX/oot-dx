#ifndef Z_EN_SKB_H
#define Z_EN_SKB_H

#include "ultra64.h"
#include "actor.h"

struct EnSkb;

typedef void (*EnSkbActionFunc)(struct EnSkb*, struct PlayState*);

typedef enum {
    /* -1 */ ENSKB_PARAM_KEETA = -1,
    /* 0 */ ENSKB_PARAM_0
} EnSkbParam;

typedef struct EnSkb {
    /* 0x0000 */ Actor actor;
    /* 0x014C */ SkelAnime skelAnime;
    /* 0x0190 */ Vec3s jointTable[20];
    /* 0x0208 */ Vec3s morphTable[20];
    /* 0x0280 */ u8 actionState;
    /* 0x0281 */ u8 setColliderAT;
    /* 0x0282 */ u8 lastDamageReaction;
    /* 0x0283 */ u8 breakFlags;
    /* 0x0284 */ EnSkbActionFunc actionFunc;
    /* 0x0288 */ s16 headlessYawOffset;
    /* 0x028A */ u8 isHidden;
    /* 0x028B */ u8 timer;
    /* 0x028C */ BodyBreak bodyBreak;
    /* 0x02A4 */ ColliderJntSph collider;
    /* 0x02C4 */ ColliderJntSphElement colliderElements[2];
    /* 0x0348 */ u8 spawnedByKeeta;
} EnSkb; // size = 0x034C

#endif
