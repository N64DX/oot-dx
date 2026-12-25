/*
 * File: z_en_hit_tag.c
 * Overlay: ovl_En_Hit_Tag
 * Description: Invisible hitbox that can spawn rupees
 */

#include "z_en_hit_tag.h"

#include "sfx.h"
#include "z_en_item00.h"
#include "z_lib.h"
#include "play_state.h"
#include "save.h"

#define FLAGS (ACTOR_FLAG_UPDATE_CULLING_DISABLED)

void EnHitTag_Init(Actor* thisx, struct PlayState* play);
void EnHitTag_Destroy(Actor* thisx, struct PlayState* play);
void EnHitTag_Update(Actor* thisx, struct PlayState* play);

void EnHitTag_WaitForHit(EnHitTag* this, struct PlayState* play);
void EnHitTag_WaitForTextClose(EnHitTag* this, struct PlayState* play);
void EnHitTag_WaitForTextRead(EnHitTag* this, struct PlayState* play);
void EnHitTag_WaitUntilDeactivated(EnHitTag* this, struct PlayState* play);

ActorProfile En_Hit_Tag_Profile = {
    /**/ ACTOR_EN_HIT_TAG,
    /**/ ACTORCAT_ITEMACTION,
    /**/ FLAGS,
    /**/ OBJECT_GAMEPLAY_KEEP,
    /**/ sizeof(EnHitTag),
    /**/ EnHitTag_Init,
    /**/ EnHitTag_Destroy,
    /**/ EnHitTag_Update,
    /**/ NULL,
};

static ColliderCylinderInit sCylinderInit = {
    {
        COL_MATERIAL_NONE,
        AT_NONE,
        AC_ON | AC_TYPE_PLAYER,
        OC1_ON | OC1_TYPE_PLAYER,
        OC2_TYPE_1,
        COLSHAPE_CYLINDER,
    },
    {
        ELEM_MATERIAL_UNK0,
        { 0x00000000, 0x00, 0x00 },
        { 0xFFCFFFFF, 0x00, 0x00 },
        ATELEM_NONE | ATELEM_SFX_NORMAL,
        ACELEM_ON,
        OCELEM_NONE,
    },
    { 16, 32, 0, { 0, 0, 0 } },
};

u16 EnHitTag_GetMessageId(EnHitTag* this, PlayState* play) {
    if (this->type == EN_HIT_TAG_SWORD_BEAM) {
        if (CQ_IS_TIMESKIP) {
            if (GET_INFTABLE(INFTABLE_FORSAKEN_KINGDOM_DOOR_OPENED))
                return 0x11E;
            if (CHECK_OWNED_EQUIP_ALT(EQUIP_TYPE_SWORD, EQUIP_INV_SWORD_MASTER) && CHECK_UPGRADE_ITEM(UPGRADE_SWORD_MASTER) && CHECK_UPGRADE_ITEM(UPGRADE_SWORD_MASTER_BEAM) && CHECK_UPGRADE_ITEM(UPGRADE_SWORD_MASTER_DEFENSE_IGNORE))
                return 0x11D;
            if (GET_EVENTCHKINF(EVENTCHKINF_CLEANSED_GORON_MINES))
                return 0x11C;
            return 0x11B;
        }
        return 0x11A;
    }

    return this->textId + 0x100;
}

void EnHitTag_Init(Actor* thisx, PlayState* play) {
    EnHitTag* this = (EnHitTag*)thisx;

    this->type       = this->actor.home.rot.x;
    this->switchFlag = ENHITTAG_GET_SWITCH_FLAG(thisx->params);
    this->textId     = this->actor.params & 0xFF;

    Actor_SetScale(&this->actor, 1.0f);
    this->actionFunc = EnHitTag_WaitUntilDeactivated;

    Collider_SetCylinder(play, &this->collider, &this->actor, &sCylinderInit);
    Collider_UpdateCylinder(&this->actor, &this->collider);
    
    switch (this->type) {
        case EN_HIT_TAG_SWITCH:
            break;
        case EN_HIT_TAG_SWORD_BEAM:
            this->actor.attentionRangeType = ATTENTION_RANGE_2;
            break;
        default:
            if (Flags_GetSwitch(play, this->switchFlag))
                Actor_Kill(&this->actor);
            break;
    }
}

void EnHitTag_Destroy(Actor* thisx, PlayState* play) {
    EnHitTag* this = (EnHitTag*)thisx;

    Collider_DestroyCylinder(play, &this->collider);
}

void EnHitTag_WaitForHit(EnHitTag* this, PlayState* play) {
    Vec3f dropLocation;
    u8 i;

    if (this->collider.base.acFlags & AC_HIT) {
        switch (this->type) {
            case EN_HIT_TAG_SWITCH:
                Flags_SetSwitch(play, ENHITTAG_GET_SWITCH_FLAG(this->actor.params));
                break;
            case EN_HIT_TAG_SWORD_BEAM:
                if (Player_CanUseMasterSwordBeam(GET_PLAYER(play)) && CHECK_UPGRADE_ITEM(UPGRADE_SWORD_MASTER_DEFENSE_IGNORE) && this->collider.elem.acHit->actor->id == ACTOR_EN_M_THUNDER && (this->collider.elem.acHit->actor->params & 0x80))
                    Flags_SetSwitch(play, this->switchFlag);
                break;
            default:
                Sfx_PlaySfxCentered(NA_SE_SY_GET_RUPY);
                Actor_Kill(&this->actor);
                dropLocation.x = this->actor.world.pos.x;
                dropLocation.y = this->actor.world.pos.y;
                dropLocation.z = this->actor.world.pos.z;
                for (i=0; i<3; i++)
                    Item_DropCollectible(play, &dropLocation, ITEM00_RUPEE_GREEN);
                break;
        }

        this->collider.base.acFlags &= ~AC_HIT;
        this->collider.elem.acElemFlags &= ~ACELEM_HIT;
    } else CollisionCheck_SetAC(play, &play->colChkCtx, &this->collider.base);
}

/**
 * Runs while Navi text is up.
 */
void EnHitTag_WaitForTextClose(EnHitTag* this, PlayState* play) {
    if (Actor_TextboxIsClosing(&this->actor, play))
        this->actionFunc = EnHitTag_WaitForTextRead;
}

/**
 * Runs while Navi text is not up.
 */
void EnHitTag_WaitForTextRead(EnHitTag* this, PlayState* play) {
    if (Flags_GetSwitch(play, this->switchFlag)) {
        this->actionFunc = EnHitTag_WaitUntilDeactivated;
        this->actor.flags &= ~(ACTOR_FLAG_ATTENTION_ENABLED | ACTOR_FLAG_TALK_WITH_C_UP);
    } else if (Actor_TalkOfferAccepted(&this->actor, play))
        this->actionFunc = EnHitTag_WaitForTextClose;
}

/**
 * Idles until the switch flag isn't set, at which point the actor becomes interactable
 */
void EnHitTag_WaitUntilDeactivated(EnHitTag* this, PlayState* play) {
    if (this->type == EN_HIT_TAG_SWORD_BEAM && !Flags_GetSwitch(play, this->switchFlag)) {
        this->actionFunc = EnHitTag_WaitForTextRead;
        this->actor.flags |= ACTOR_FLAG_ATTENTION_ENABLED | ACTOR_FLAG_TALK_WITH_C_UP;
        this->actor.textId = EnHitTag_GetMessageId(this, play);
    }
}

void EnHitTag_Update(Actor* thisx, PlayState* play) {
    EnHitTag* this = (EnHitTag*)thisx;
    
    EnHitTag_WaitForHit(this, play);
    this->actionFunc(this, play);
}
