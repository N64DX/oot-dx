/*
 * File: z_bg_tobira01.c
 * Overlay: ovl_Bg_Tobira01
 * Description: Gate to Goron Shrine
 */

#include "z_bg_tobira01.h"

#include "gfx_setupdl.h"
#include "ichain.h"
#include "sfx.h"
#include "sys_matrix.h"
#include "play_state.h"
#include "save.h"
#include "one_point_cutscene.h"
#include "array_count.h"
#include "z_lib.h"

#include "z_bg_tobira01_cutscene_data.c"

#define FLAGS (ACTOR_FLAG_UPDATE_CULLING_DISABLED | ACTOR_FLAG_DRAW_CULLING_DISABLED)

void BgTobira01_Init(Actor* thisx, struct PlayState* play);
void BgTobira01_Destroy(Actor* thisx, struct PlayState* play);
void BgTobira01_Update(Actor* thisx, struct PlayState* play);
void BgTobira01_Draw(Actor* thisx, struct PlayState* play);

ActorProfile Bg_Tobira01_Profile = {
    /**/ ACTOR_BG_TOBIRA01,
    /**/ ACTORCAT_PROP,
    /**/ FLAGS,
    /**/ OBJECT_SPOT18_OBJ,
    /**/ sizeof(BgTobira01),
    /**/ BgTobira01_Init,
    /**/ BgTobira01_Destroy,
    /**/ BgTobira01_Update,
    /**/ BgTobira01_Draw,
};

typedef struct BgTobira01ShutterInfo {
    /* 0x00 */ u32 flag;
    /* 0x04 */ f32 scaleX;
    /* 0x08 */ f32 scaleY;
    /* 0x0C */ f32 scaleZ;
    /* 0x10 */ Gfx* doorDL;
} BgTobira01ShutterInfo; // size = 0x14

static BgTobira01ShutterInfo sBgTobira01Info[] = {
    {
        INFTABLE_GORON_SHRINE_DOOR_OPENED,
        1.0f,
        1.0f,
        1.0f,
        gGoronShrineDoorDL,
    }, {
        INFTABLE_FORSAKEN_KINGDOM_DOOR_OPENED,
        1.18f,
        1.3f,
        1.18f,
        gForsakenKingdomDoorDL,
    },
};


static InitChainEntry sInitChain[] = {
    ICHAIN_VEC3F_DIV1000(scale, 1000, ICHAIN_STOP),
};

void BgTobira01_Action(BgTobira01* this, PlayState* play) {
    Player* player = GET_PLAYER(play);
    s16 prevPosYTick;

    if (this->cutsceneRequested) {
        if (!Player_InCsMode(play)) {
            if (this->csId > 0 && cutscenes[this->csId - 1] != NULL) {
                Cutscene_SetScript(play, cutscenes[this->csId - 1]);
                gSaveContext.cutsceneTrigger = 1;
                Player_SetCsActionWithHaltedActors(play, NULL, PLAYER_CSACTION_49);
            } else OnePointCutscene_Attention(play, &this->dyna.actor);

            this->isOpened = true;
            this->cutsceneRequested = false;
            SET_INFTABLE(sBgTobira01Info[this->index].flag);
            if (this->switchFlag <= 0x5F)
                Flags_SetSwitch(play, this->switchFlag);
        }
    } else if (!this->isOpened && this->posYTick == 0) {
        if (Flags_GetSwitch(play, this->switchFlag) || (this->index == BG_TOBIRA_GORON_SHRINE && player->meleeWeaponState != 0 && (player->meleeWeaponAnimation == PLAYER_MWA_HAMMER_FORWARD || player->meleeWeaponAnimation == PLAYER_MWA_HAMMER_SIDE) && Actor_WorldDistXZToActor(&this->dyna.actor, &player->actor) < 300.0f)) {
            this->cutsceneRequested = true;
            this->unk16C = 0;
        }
    }

    prevPosYTick = this->posYTick;
    if (this->isOpened)
        this->posYTick++;
    else this->posYTick--;

    this->posYTick = CLAMP(this->posYTick, 0, 60);
    if (prevPosYTick != this->posYTick) {
        Actor_PlaySfx(&this->dyna.actor, NA_SE_EV_STONE_STATUE_OPEN - SFX_FLAG);
        this->dyna.actor.world.pos.y = this->posY = (this->posYTick * (5.0f / 3.0f)) + this->dyna.actor.home.pos.y;
        if (this->isOpened)
            this->timer = 180;
    }

    if (!(player->stateFlags1 & PLAYER_STATE1_TALKING) && this->isOpened && DECR(this->timer) == 0) {
        this->isOpened = false;
        if (this->switchFlag <= 0x5F)
            Flags_UnsetSwitch(play, this->switchFlag);
    }
}

void BgTobira01_Init(Actor* thisx, PlayState* play) {
    BgTobira01* this = (BgTobira01*)thisx;

    CollisionHeader* colHeader = NULL;

    this->index = this->dyna.actor.params & 1;
    this->switchFlag = PARAMS_GET_U(this->dyna.actor.params, 8, 8);

    DynaPolyActor_Init(&this->dyna, DYNA_TRANSFORM_POS);
    Actor_ProcessInitChain(&this->dyna.actor, sInitChain);

    thisx->scale.x *= sBgTobira01Info[this->index].scaleX;
    thisx->scale.y *= sBgTobira01Info[this->index].scaleY;
    thisx->scale.z *= sBgTobira01Info[this->index].scaleZ;

    this->csId = this->dyna.actor.home.rot.z;
    this->dyna.actor.home.rot.z = this->dyna.actor.world.rot.z = this->dyna.actor.shape.rot.z = 0;
    if (this->csId > ARRAY_COUNT(cutscenes))
        this->csId = 0;

    CollisionHeader_GetVirtual(&gGoronShrineDoorCol, &colHeader);
    this->dyna.bgId = DynaPoly_SetBgActor(play, &play->colCtx.dyna, &this->dyna.actor, colHeader);

    this->isOpened = false;
    this->timer = gSaveContext.save.nightFlag;
    this->posYTick = 0;
    this->actionFunc = BgTobira01_Action;
}

void BgTobira01_Destroy(Actor* thisx, PlayState* play) {
    BgTobira01* this = (BgTobira01*)thisx;

    DynaPoly_DeleteBgActor(play, &play->colCtx.dyna, this->dyna.bgId);
}

void BgTobira01_Update(Actor* thisx, PlayState* play) {
    BgTobira01* this = (BgTobira01*)thisx;

    this->actionFunc(this, play);
}

void BgTobira01_Draw(Actor* thisx, PlayState* play) {
    BgTobira01* this = (BgTobira01*)thisx;

    OPEN_DISPS(play->state.gfxCtx, __FILE__, __LINE__);
    Gfx_SetupDL_25Opa(play->state.gfxCtx);
    MATRIX_FINALIZE_AND_LOAD(POLY_OPA_DISP++, play->state.gfxCtx, __FILE__, __LINE__);
    gSPDisplayList(POLY_OPA_DISP++, sBgTobira01Info[this->index].doorDL);
    CLOSE_DISPS(play->state.gfxCtx, __FILE__, __LINE__);
}
