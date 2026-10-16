#include "cutscene_commands.h"

static CutsceneData gGoronVillage1Cs[] = {
    CS_HEADER(2, 50),
    CS_CAM_EYE_SPLINE(0, 50),
        CS_CAM_POINT(CS_CAM_CONTINUE, 0, 0, CS_FLOAT(0x0, 0.0f), -693, -96, 160, 0),
        CS_CAM_POINT(CS_CAM_CONTINUE, 0, 0, CS_FLOAT(0x0, 0.0f), -693, -96, 160, 0),
        CS_CAM_POINT(CS_CAM_CONTINUE, 0, 0, CS_FLOAT(0x0, 0.0f), -693, -96, 160, 0),
        CS_CAM_POINT(CS_CAM_CONTINUE, 0, 0, CS_FLOAT(0x0, 0.0f), -693, -96, 160, 0),
        CS_CAM_POINT(CS_CAM_STOP, 0, 0, CS_FLOAT(0x0, 0.0f), -693, -96, 160, 0),
    CS_CAM_AT_SPLINE(0, 50),
        CS_CAM_POINT(CS_CAM_CONTINUE, 0, 0, CS_FLOAT(0x42700000, 60.0f), -1086, -182, -136, 0),
        CS_CAM_POINT(CS_CAM_CONTINUE, 0, 0, CS_FLOAT(0x42700000, 60.0f), -1086, -182, -136, 0),
        CS_CAM_POINT(CS_CAM_CONTINUE, 0, 0, CS_FLOAT(0x42700000, 60.0f), -1086, -182, -136, 0),
        CS_CAM_POINT(CS_CAM_CONTINUE, 0, 0, CS_FLOAT(0x42700000, 60.0f), -1086, -182, -136, 0),
        CS_CAM_POINT(CS_CAM_STOP, 0, 0, CS_FLOAT(0x42700000, 60.0f), -1086, -182, -136, 0),
    CS_END_OF_SCRIPT(),
};

static CutsceneData* cutscenes[] = { gGoronVillage1Cs };
