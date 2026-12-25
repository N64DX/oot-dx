#ifndef IKANA_GRAVEYARD_SCENE_H
#define IKANA_GRAVEYARD_SCENE_H

#include "bgcheck.h"
#include "romfile.h"
#include "scene.h"
#include "cutscene.h"
#include "ultra64.h"

extern SceneCmd* ikana_graveyard_sceneAlternateHeaders[];
extern ActorEntry ikana_graveyard_sceneStartPositionList0x0000A4[];
extern TransitionActorEntry ikana_graveyard_sceneTransitionActorList_000104[];
extern RomFile ikana_graveyard_sceneRoomList0x000124[];
extern Spawn ikana_graveyard_sceneEntranceList0x000134[];
extern u16 ikana_graveyard_sceneExitList_000140[];
extern EnvLightSettings ikana_graveyard_sceneLightSettings0x00014C[];
extern CutsceneData gGloomyGraveyardIntroCs[];
extern CutsceneData gGloomyGraveyardCaptainKeetaCs[];
extern Path ikana_graveyard_scenePathway_0004EC[];
extern CollisionHeader ikana_graveyard_sceneCollisionHeader_006E30;

extern SceneCmd ikana_graveyard_sceneSet_cleansed[];
extern EnvLightSettings ikana_graveyard_sceneLightSettings_cleansed[];

extern u64 ikana_graveyard_sceneTex_007AB0[];
extern u64 ikana_graveyard_sceneTex_0082B0[];
extern u64 ikana_graveyard_sceneTex_008918[];
extern u64 ikana_graveyard_sceneTex_008AB0[];
extern u64 ikana_graveyard_sceneTex_0092B0[];
extern u64 ikana_graveyard_sceneTex_009AB0[];
extern u64 ikana_graveyard_sceneTex_00A2B0[];
extern u64 ikana_graveyard_sceneTex_00AAB0[];
extern u64 ikana_graveyard_sceneTLUT_00B2B0[];
extern u64 ikana_graveyard_sceneTex_00B2D0[];
extern u64 ikana_graveyard_sceneTex_00B3D0[];
extern u64 ikana_graveyard_sceneTex_00BBD0[];
extern u64 ikana_graveyard_sceneTex_00BCD0[];
extern u64 ikana_graveyard_sceneTex_00BDD0[];
extern u64 ikana_graveyard_sceneTex_00C5D0[];
extern u64 ikana_graveyard_sceneTex_00C9D0[];
extern u64 ikana_graveyard_sceneTex_00D1D0[];
extern u64 ikana_graveyard_sceneTex_00D9D0[];
extern u64 ikana_graveyard_sceneTLUT_00DDD0[];
extern u64 ikana_graveyard_sceneTLUT_00DFD0[];

#endif
