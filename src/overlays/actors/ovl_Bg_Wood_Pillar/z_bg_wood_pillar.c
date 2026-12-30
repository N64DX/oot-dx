/*
 * File: z_bg_wood_pillar.c
 * Overlay: ovl_Bg_Wood_Pillar
 * Description: Wooden Pillar in Woodfall
 */

#include "z_bg_wood_pillar.h"
#include "overlays/actors/ovl_Obj_Hamishi/z_obj_hamishi.h"
#include "overlays/actors/ovl_Obj_Syokudai/z_obj_syokudai.h"

#include "ichain.h"
#include "light.h"
#include "sfx.h"
#include "z_lib.h"
#include "play_state.h"
#include "save.h"

#include "assets/objects/object_wood_pillar/object_wood_pillar.h"

#define FLAGS 0

void BgWoodPillar_Init(Actor* thisx, struct PlayState* play);
void BgWoodPillar_Destroy(Actor* thisx, struct PlayState* play);
void BgWoodPillar_Update(Actor* thisx, PlayState* play);
void BgWoodPillar_Draw(Actor* thisx, struct PlayState* play);

typedef struct BgWoodPillarInfo {
    /* 0x00 */ f32 scaleXZ;
    /* 0x04 */ f32 scaleY;
} BgWoodPillarInfo; // size = 0x8

ActorProfile Bg_Wood_Pillar_Profile = {
    /**/ ACTOR_BG_WOOD_PILLAR,
    /**/ ACTORCAT_PROP,
    /**/ FLAGS,
    /**/ OBJECT_WOOD_PILLAR,
    /**/ sizeof(BgWoodPillar),
    /**/ BgWoodPillar_Init,
    /**/ BgWoodPillar_Destroy,
    /**/ BgWoodPillar_Update,
    /**/ BgWoodPillar_Draw,
};

static ColliderCylinderInit sCylinderInit = {
    {
        COL_MATERIAL_NONE,
        AT_NONE,
        AC_ON | AC_TYPE_ENEMY,
        OC1_NONE,
        OC2_TYPE_2,
        COLSHAPE_CYLINDER,
    },
    {
        ELEM_MATERIAL_UNK0,
        { 0x00000000, 0x00, 0x00 },
        { 0xFFCFFFFF, 0x00, 0x00 },
        ATELEM_NONE,
        ACELEM_ON,
        OCELEM_NONE,
    },
    { 30, 150, 0, { 0, 0, 0 } },
};

static InitChainEntry sInitChain[] = {
    ICHAIN_VEC3F_DIV1000(scale, 100, ICHAIN_STOP),
};

static BgWoodPillarInfo sBgWoodPillarInfo[] = {
    {
        0.05f,
        0.05f,
    }, {
        0.1f,
        0.05f,
    }, {
        0.2f,
        0.01f,
    }, {
        0.2f,
        0.15f,
    },
};

static Actor* BgWoodPillar_FindChild(BgWoodPillar* this, PlayState* play, s16 id) {
    Actor* actor = play->actorCtx.actorLists[ACTORCAT_PROP].head;

    while (actor != NULL) {
        if (actor->id == id && actor->parent == &this->dyna.actor && actor->update != NULL)
            return actor;
        actor = actor->next;
    }
    return NULL;
}

static void BgWoodPillar_MoveChildren(BgWoodPillar* this, PlayState* play, f32 deltaY) {
    Actor* actor = play->actorCtx.actorLists[ACTORCAT_PROP].head;

    while (actor != NULL) {
        if (actor != &this->dyna.actor && actor->parent == &this->dyna.actor && actor->update != NULL) {
            actor->world.pos.y += deltaY;
            actor->home.pos.y = actor->world.pos.y;
            if (actor->id == ACTOR_OBJ_SYOKUDAI) {
                ObjSyokudai* torch = (ObjSyokudai*)actor;
                Lights_PointSetPosition(&torch->lightInfo, (s16)actor->world.pos.x, (s16)(actor->world.pos.y + 70.0f), (s16)actor->world.pos.z);
            } else if (actor->id == ACTOR_OBJ_HAMISHI) {
                ObjHamishi* hamishi = (ObjHamishi*)actor;
                hamishi->collider.dim.pos.y = (s16)(actor->world.pos.y + (actor->shape.yOffset * actor->scale.y));
            }
        }
        actor = actor->next;
    }
}

static void BgWoodPillar_SpawnBoulder(BgWoodPillar* this, PlayState* play) {
    Actor* torch = BgWoodPillar_FindChild(this, play, ACTOR_OBJ_SYOKUDAI);

    if (torch != NULL)
        Actor_SpawnAsChild(&play->actorCtx, &this->dyna.actor, play, ACTOR_OBJ_HAMISHI, torch->world.pos.x, torch->world.pos.y + 60.0f, torch->world.pos.z, 0, 0, 0, (0x3F | (1 << 14)));
}

void BgWoodPillar_Init(Actor* thisx, PlayState* play) {
    BgWoodPillar* this = (BgWoodPillar*)thisx;

    CollisionHeader* colHeader = NULL;
    u8 scale = this->dyna.actor.params & 0xF;

    if (scale > 3)
        scale = 0;

    DynaPolyActor_Init(&this->dyna, DYNA_TRANSFORM_POS);
    this->switchFlag = thisx->params & 0x7F;
    this->prevSwitchSet = this->pendingBoulder = false;

    Actor_ProcessInitChain(&this->dyna.actor, sInitChain);
    Collider_InitCylinder(play, &this->colliderCylinder);
    Collider_SetCylinder(play, &this->colliderCylinder, &this->dyna.actor, &sCylinderInit);
    Collider_UpdateCylinder(&this->dyna.actor, &this->colliderCylinder);
    CollisionHeader_GetVirtual(&gWoodPillarCol, &colHeader);
    this->dyna.bgId = DynaPoly_SetBgActor(play, &play->colCtx.dyna, &this->dyna.actor, colHeader);

    this->dyna.actor.scale.x = this->dyna.actor.scale.z = sBgWoodPillarInfo[scale].scaleXZ;
    this->dyna.actor.scale.y = sBgWoodPillarInfo[scale].scaleY;

    if (PARAMS_GET_U(thisx->params, 7, 1) == OBJWOODPILLAR_TYPE_BOSS) {
        thisx->flags |= ACTOR_FLAG_UPDATE_CULLING_DISABLED;
        if (Flags_GetClear(play, 0)) {
            Flags_SetSwitch(play, 0x3F);
            thisx->world.pos.y = thisx->home.pos.y - 10.0f;
        } else thisx->world.pos.y = thisx->home.pos.y - 200.0f;
        Actor_SpawnAsChild(&play->actorCtx, thisx, play, ACTOR_OBJ_SYOKUDAI, thisx->world.pos.x, thisx->world.pos.y + (1600.0f * thisx->scale.y) - 40, thisx->world.pos.z, thisx->world.rot.x, thisx->world.rot.y, thisx->world.rot.z, ((thisx->params & 0xFF00) | 0x3F | 0x40));
        BgWoodPillar_MoveChildren(this, play, 0.0f);
    }
}

void BgWoodPillar_Destroy(Actor* thisx, PlayState* play) {
    BgWoodPillar* this = (BgWoodPillar*)thisx;

    Collider_DestroyCylinder(play, &this->colliderCylinder);
    DynaPoly_DeleteBgActor(play, &play->colCtx.dyna, this->dyna.bgId);
}

void BgWoodPillar_Update(Actor* thisx, PlayState* play) {
    BgWoodPillar* this = (BgWoodPillar*)thisx;

    f32 downY, prevY, targetY, delta;
    u8 switchSet;

    if (this->dyna.actor.xzDistToPlayer > 650.0f)
        DynaPoly_DisableCollision(play, &play->colCtx.dyna, this->dyna.bgId);
    else DynaPoly_EnableCollision(play, &play->colCtx.dyna, this->dyna.bgId);

    if (PARAMS_GET_U(thisx->params, 7, 1) == OBJWOODPILLAR_TYPE_BOSS && !Flags_GetClear(play, 0)) {
        downY = thisx->home.pos.y - 200.0f;
        switchSet = Flags_GetSwitch(play, this->switchFlag) != 0;
        prevY = thisx->world.pos.y;
        targetY = downY;

        if (switchSet && !this->prevSwitchSet)
            this->pendingBoulder = true;
        this->prevSwitchSet = switchSet;

        if (switchSet) {
            if (this->pendingBoulder) {
                if (thisx->world.pos.y > downY + 0.1f)
                    targetY = downY;
                else {
                    BgWoodPillar_SpawnBoulder(this, play);
                    this->pendingBoulder = false;
                    targetY = thisx->home.pos.y - 10.0f;
                }
            } else targetY = thisx->home.pos.y - 10.0f;
        } else {
            this->pendingBoulder = false;
            Flags_UnsetSwitch(play, 0x3F);
            targetY = downY;
        }

        if (play->csCtx.state == CS_STATE_IDLE && !Player_InCsMode(play))
            Math_StepToF(&thisx->world.pos.y, targetY, 4.0f); // Pillar rise speed
        delta = thisx->world.pos.y - prevY;
        if (delta != 0.0f) {
            Actor_PlaySfx(&this->dyna.actor, NA_SE_EV_STONE_STATUE_OPEN - SFX_FLAG);
            BgWoodPillar_MoveChildren(this, play, delta);
        }
    }
}

void BgWoodPillar_Draw(Actor* thisx, PlayState* play) {
    Gfx_DrawDListOpa(play, gWoodPillarDL);
}
