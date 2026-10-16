#ifndef Z_EN_BEAST_H
#define Z_EN_BEAST_H

#include "ultra64.h"
#include "actor.h"

#include "assets/objects/object_beast/object_beast.h"

struct EnBeast;

typedef void (*EnBeastActionFunc)(struct EnBeast*, struct PlayState*);

typedef enum EnBeastAnim {
    WERE_ANIM_IDLE1 = 0,
    WERE_ANIM_IDLE2,
    WERE_ANIM_ATTACKA,
    WERE_ANIM_ATTACKB,
    WERE_ANIM_ATTACKC,
    WERE_ANIM_ATTACKD,
    WERE_ANIM_ATTACKDB,
    WERE_ANIM_ATTACKDC,
    WERE_ANIM_DEATH,
    WERE_ANIM_JUMPBACK,
    WERE_ANIM_WALK,
    WERE_ANIM_STAGGER,
    WERE_ANIM_MAX
} EnBeastAnim;

typedef enum EnBeastDamageEffect {
    /* 0x0 */ WERE_DMGEFF_NORMAL,
    /* 0x1 */ WERE_DMGEFF_STUN,
    /* 0x6 */ WERE_DMGEFF_FIREMAGIC = 6,
    /* 0xD */ WERE_DMGEFF_SLING = 0xD,
    /* 0xE */ WERE_DMGEFF_LIGHT,
    /* 0xF */ WERE_DMGEFF_FREEZE
} EnBeastDamageEffect;

typedef struct EnBeast {
    Actor actor;
    EnBeastActionFunc actionFunc;
    SkelAnime skelAnime;
    Vec3s jointTable[GBEASTSKEL_NUM_LIMBS];
    Vec3s morphTable[GBEASTSKEL_NUM_LIMBS];
    ColliderCylinder collider;
    ColliderJntSph colliderSpheres;
    ColliderJntSphElement colliderSpheresElements[3];
    Vec3f armR, chest, head, legL, legR, handR, handL;
    f32 timer;
    s16 headRotx, headRoty;
    u8 deathTimer, hurtboxCooldown, inrange, type, switchFlag;
    u8 alarmstate, cantSee, canDodge, miniboss;
} EnBeast;

typedef enum BeastType {
    /* 0 */ BEAST_TYPE_IDLE,
    /* 1 */ BEAST_TYPE_AMBUSH,
    /* 2 */ BEAST_TYPE_IDLE2
} BeastType;

#endif
