#ifndef OBJECT_BSB_H
#define OBJECT_BSB_H

#include "animation.h"
#include "ultra64.h"

typedef enum ObjectBsbLimb {
    /* 0x00 */ OBJECT_BSB_LIMB_NONE,
    /* 0x01 */ OBJECT_BSB_LIMB_01,
    /* 0x02 */ OBJECT_BSB_LIMB_02,
    /* 0x03 */ OBJECT_BSB_LIMB_03,
    /* 0x04 */ OBJECT_BSB_LIMB_04,
    /* 0x05 */ OBJECT_BSB_LIMB_05,
    /* 0x06 */ OBJECT_BSB_LIMB_06,
    /* 0x07 */ OBJECT_BSB_LIMB_07,
    /* 0x08 */ OBJECT_BSB_LIMB_08,
    /* 0x09 */ OBJECT_BSB_LIMB_09,
    /* 0x0A */ OBJECT_BSB_LIMB_0A,
    /* 0x0B */ OBJECT_BSB_LIMB_0B,
    /* 0x0C */ OBJECT_BSB_LIMB_0C,
    /* 0x0D */ OBJECT_BSB_LIMB_0D,
    /* 0x0E */ OBJECT_BSB_LIMB_0E,
    /* 0x0F */ OBJECT_BSB_LIMB_0F,
    /* 0x10 */ OBJECT_BSB_LIMB_10,
    /* 0x11 */ OBJECT_BSB_LIMB_11,
    /* 0x12 */ OBJECT_BSB_LIMB_12,
    /* 0x13 */ OBJECT_BSB_LIMB_13,
    /* 0x14 */ OBJECT_BSB_LIMB_14,
    /* 0x15 */ OBJECT_BSB_LIMB_MAX
} ObjectBsbLimb;

extern SkeletonHeader object_bsb_Skel_00C3E0;

extern AnimationHeader object_bsb_Anim_000400;
extern AnimationHeader object_bsb_Anim_000C50;
extern AnimationHeader object_bsb_Anim_000FF0;
extern AnimationHeader object_bsb_Anim_001390;
extern AnimationHeader object_bsb_Anim_001CD8;
extern AnimationHeader object_bsb_Anim_001F90;
extern AnimationHeader object_bsb_Anim_002590;
extern AnimationHeader object_bsb_Anim_002AF4;
extern AnimationHeader object_bsb_Anim_003238;
extern AnimationHeader object_bsb_Anim_003E1C;
extern AnimationHeader object_bsb_Anim_004208;
extern AnimationHeader object_bsb_Anim_0043A4;
extern AnimationHeader object_bsb_Anim_004510;
extern AnimationHeader object_bsb_Anim_004894;
extern AnimationHeader object_bsb_Anim_004E2C;
extern AnimationHeader object_bsb_Anim_005440;
extern AnimationHeader object_bsb_Anim_00606C;
extern AnimationHeader object_bsb_Anim_0065D8;
extern AnimationHeader object_bsb_Anim_006C48;
extern AnimationHeader object_bsb_Anim_007120;
extern AnimationHeader object_bsb_Anim_007B18;
extern AnimationHeader object_bsb_Anim_0086BC;
extern AnimationHeader object_bsb_Anim_00C790;
extern AnimationHeader object_bsb_Anim_00CD88;
extern AnimationHeader object_bsb_Anim_00D3CC;

#endif
