#ifndef Z_EN_ENCOUNT5_H
#define Z_EN_ENCOUNT5_H

#include "ultra64.h"
#include "actor.h"
#include "path.h"

#define ENENCOUNT5_SPAWNS_TOTAL_MAX_INFINITE 63 // aka 0x3F, All bits set

#define ENENCOUNT5_GET_TYPE(thisx)             (((thisx)->params >> 11) & 0x1F)
#define ENENCOUNT5_GET_SPAWN_ACTIVE_MAX(thisx) (((thisx)->params >> 6) & 0x1F)
#define ENENCOUNT5_GET_SPAWN_TOTAL_MAX(thisx)   ((thisx)->params & 0x3F)
#define ENENCOUNT5_GET_PATH_INDEX(thisx)        ((thisx)->params & 0x3F) // Used only by EN_ENCOUNT5_SKULLFISH_PATHING which doesn't use SpawnTotalMax

#define ENENCOUNT5_PATH_INDEX_NONE 0x3F

#define ENENCOUNT5_GET_SPAWN_TIME_MIN(thisx)     ((thisx)->world.rot.x) // Time to wait between spawning
#define ENENCOUNT5_GET_SPAWN_DROP_ID(thisx)      ((thisx)->world.rot.y) // Read from EnPr2, index to drop table array
#define ENENCOUNT5_GET_SPAWN_DISTANCE_MAX(thisx) ((thisx)->world.rot.z) // Negative means infinite distance

typedef enum EnEncount5Enemy {
    /* 0 */ EN_ENCOUNT5_GRASSHOPPER,
    /* 1 */ EN_ENCOUNT5_WALLMASTER,
    /* 2 */ EN_ENCOUNT5_SKULLFISH_RESPAWNING,
    /* 3 */ EN_ENCOUNT5_SKULLFISH_PATHING // path required
} EnEncount5Enemy;

struct EnEncount5;

typedef void (*EnEncount5ActionFunc)(struct EnEncount5*, struct PlayState*);

typedef struct EnEncount5 {
    /* 0x000 */ Actor actor;
    /* 0x144 */ EnEncount5ActionFunc actionFunc;
    /* 0x148 */ Path* path;
    /* 0x14C */ s16 spawnActiveMax;
    /* 0x14E */ s16 spawnActiveCount;
    /* 0x150 */ s16 type;
    /* 0x152 */ s16 spawnTotalCount;
    /* 0x154 */ s16 spawnTotalMax;
    /* 0x156 */ s16 timer;
    /* 0x158 */ s16 spawnTimeMin;
    /* 0x15A */ s16 pathIndex;
    /* 0x15C */ s32 spawnDropTable; // unused by us, passed to EnPr2
    /* 0x160 */ f32 spawnDistanceMax;
} EnEncount5; // size = 0x164

#endif
