#ifndef GAMEPLAY_KEEP_EXTRA_H
#define GAMEPLAY_KEEP_EXTRA_H

#include "tex_len.h"
#include "keyframe.h"

extern Gfx gSilverRockDL[];
extern Gfx gSilverRockFragmentsDL[];
extern Gfx gSquareShadowDL[];
extern Gfx gFloorImpactDL[];
extern Gfx gWindCurrentDL[];
extern Gfx gDekuLeafDL[];
extern u64 gDropFeatherTex[];
extern u64 gStarTex[];

#define gLinkAdultHookshotChainTex_WIDTH        16
#define gLinkAdultHookshotChainTex_HEIGHT       32
#define gLinkAdultHookshotReticleTex_WIDTH      64
#define gLinkAdultHookshotReticleTex_HEIGHT     64
extern Gfx gLinkHookshotChainDL[];
extern Gfx gLinkOcarinaHookshotTipDL[];
extern Gfx gLinkMajoraHookshotTipDL[];
extern Gfx gLinkHookshotReticleDL[];

extern u64 gElectricSpark1Tex[];
extern u64 gElectricSpark2Tex[];
extern u64 gElectricSpark3Tex[];
extern u64 gElectricSpark4Tex[];
extern Gfx gElectricSparkMaterialDL[];
extern Gfx gElectricSparkModelDL[];

extern Gfx gLightOrbMaterial1DL[];
extern Gfx gLightOrbMaterial2DL[];
extern Gfx gLightOrbModelDL[];

extern u64 gEffFireMask1Tex[];
extern Gfx gFrozenSteamMaterialDL[];
extern Gfx gFrozenSteamModelDL[];

extern Gfx gEffIceFragment2MaterialDL[];
extern Gfx gEffIceFragment2ModelDL[];

extern Gfx gLinkDekuStickDL[];
extern Gfx gLinkBrokenGiantsKnifeBladeDL[];

#define gLinkChildSpookyMaskTex_WIDTH           32
#define gLinkChildSpookyMaskTex_HEIGHT          64
#define gLinkChildKeatonMaskEyeBrowTex_WIDTH    32
#define gLinkChildKeatonMaskEyeBrowTex_HEIGHT   16
#define gLinkChildKeatonMaskEarTex_WIDTH        8
#define gLinkChildKeatonMaskEarTex_HEIGHT       8
#define gLinkChildSkullMaskEyeTex_WIDTH         16
#define gLinkChildSkullMaskEyeTex_HEIGHT        16
#define gLinkChildMaskOfTruthTex_WIDTH          32
#define gLinkChildMaskOfTruthTex_HEIGHT         64
#define gLinkChildMaskOfTruthCurveTex_WIDTH     16
#define gLinkChildMaskOfTruthCurveTex_HEIGHT    32
#define gLinkChildGoronMaskMouthTex_WIDTH       64
#define gLinkChildGoronMaskMouthTex_HEIGHT      32
#define gLinkChildGoronMaskEyeTex_WIDTH         32
#define gLinkChildGoronMaskEyeTex_HEIGHT        32
#define gLinkChildGoronMaskNoseTex_WIDTH        8
#define gLinkChildGoronMaskNoseTex_HEIGHT       8
#define gLinkChildGoronMaskHairTex_WIDTH        16
#define gLinkChildGoronMaskHairTex_HEIGHT       16
#define gLinkChildSkullMaskTeethTex_WIDTH       8
#define gLinkChildSkullMaskTeethTex_HEIGHT      8
#define gLinkChildGoronMaskEarTex_WIDTH         8
#define gLinkChildGoronMaskEarTex_HEIGHT        8
#define gLinkChildZoraMaskEyeBoarderTex_WIDTH   8
#define gLinkChildZoraMaskEyeBoarderTex_HEIGHT  8
#define gLinkChildZoraMaskEarTex_WIDTH          32
#define gLinkChildZoraMaskEarTex_HEIGHT         32
#define gLinkChildSkullMaskNoseTex_WIDTH        8
#define gLinkChildSkullMaskNoseTex_HEIGHT       8
#define gLinkChildZoraMaskEyeTex_WIDTH          32
#define gLinkChildZoraMaskEyeTex_HEIGHT         32
#define gLinkChildZoraMaskMouthTex_WIDTH        32
#define gLinkChildZoraMaskMouthTex_HEIGHT       32
#define gLinkChildGerudoMaskEyeTex_WIDTH        32
#define gLinkChildGerudoMaskEyeTex_HEIGHT       32
#define gLinkChildGerudoMaskMouthTex_WIDTH      16
#define gLinkChildGerudoMaskMouthTex_HEIGHT     16
#define gLinkChildGerudoMaskHairTex_WIDTH       16
#define gLinkChildGerudoMaskHairTex_HEIGHT      16
#define gLinkChildGerudoMaskNoseTex_WIDTH       8
#define gLinkChildGerudoMaskNoseTex_HEIGHT      8
#define gLinkChildBunnyHoodEyeTex_WIDTH         16
#define gLinkChildBunnyHoodEyeTex_HEIGHT        16
#define gLinkChildBunnyHoodTex_WIDTH            16
#define gLinkChildBunnyHoodTex_HEIGHT           32
#define gLinkChildBunnyHoodEarTex_WIDTH         16
#define gLinkChildBunnyHoodEarTex_HEIGHT        32
extern Gfx gLinkChildKeatonMaskDL[];
extern Gfx gLinkChildSkullMaskDL[];
extern Gfx gLinkChildSpookyMaskDL[];
extern Gfx gLinkChildBunnyHoodDL[];
extern Gfx gLinkChildGoronMaskDL[];
extern Gfx gLinkChildZoraMaskDL[];
extern Gfx gLinkChildGerudoMaskDL[];
extern Gfx gLinkChildMaskOfTruthDL[];

extern Gfx gMMBottleContentsDL[];
extern Gfx gMMBottleGlassDL[];

extern LinkAnimationHeader gPlayerAnim_link_normal_newroll_jump_20f;
extern LinkAnimationHeader gPlayerAnim_link_normal_newroll_jump_end_20f;
extern LinkAnimationHeader gPlayerAnim_link_normal_newside_jump_20f;
extern LinkAnimationHeader gPlayerAnim_link_normal_newside_jump_end_20f;
extern LinkAnimationHeader gPlayerAnim_alink_fukitobu;
extern LinkAnimationHeader gPlayerAnim_alink_kyoro;
extern LinkAnimationHeader gPlayerAnim_alink_kyoro_loop;
extern LinkAnimationHeader gPlayerAnim_alink_keirei;

extern LinkAnimationHeader gPlayerAnim_link_start_booster_jump;
extern LinkAnimationHeader gPlayerAnim_link_booster_jump;
extern LinkAnimationHeader gPlayerAnim_link_finish_booster_jump;
extern LinkAnimationHeader gPlayerAnim_link_fish_swim;
extern LinkAnimationHeader gPlayerAnim_link_swim_to_wait;
extern LinkAnimationHeader gPlayerAnim_link_water_roll;

#define gFieldBeehiveTex_WIDTH                  32
#define gFieldBeehiveTex_HEIGHT                 32
#define gFieldBeehiveFragmentTex_WIDTH          16
#define gFieldBeehiveFragmentTex_HEIGHT         16
extern Gfx gFieldBeehiveDL[];
extern Gfx gFieldBeehiveFragmentDL[];

#define gFieldKakeraTex_WIDTH                   32
#define gFieldKakeraTex_HEIGHT                  32
extern Gfx gFieldKakeraDL[];

extern Gfx sDashWindConeDL[];

extern Gfx gPlayerCaneOfByrnaDL[];
extern Gfx gPlayerCaneOfSomariaDL[];
extern Gfx gElegyShellHumanDL[];

extern KeyFrameAnimation gameplay_keep_KFAnim_06BB0C;
extern KeyFrameFlexSkeleton gameplay_keep_KFSkel_06EB70;

#endif
