#include "z_kaleido_scope.h"
#include "versions.h"

static const Vtx sMarkBossVtx[] = {
    VTX(-4, 4, 0, 0, 0, 255, 255, 255, 255),
    VTX(-4, -4, 0, 0, 256, 255, 255, 255, 255),
    VTX(4, 4, 0, 256, 0, 255, 255, 255, 255),
    VTX(4, -4, 0, 256, 256, 255, 255, 255, 255),
};

static const Vtx sMarkChestVtx[] = {
    VTX(-4, 4, 0, 0, 0, 255, 255, 255, 255),
    VTX(-4, -4, 0, 0, 256, 255, 255, 255, 255),
    VTX(4, 4, 0, 256, 0, 255, 255, 255, 255),
    VTX(4, -4, 0, 256, 256, 255, 255, 255, 255),
};

#if OOT_VERSION <= PAL_1_1
PauseMapMarksData gPauseMapMarkDataMQTable[] = {
#else
PauseMapMarksData gPauseMapMarkDataTable[] = {
#endif
    // Deku Tree map 0
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          2,
          {
              { 2, 40.0f, -33.0f },
              { 6, 49.0f, -42.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Deku Tree map 1
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 1, 48.0f, -63.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Deku Tree map 2
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 3, 84.0f, -39.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Deku Tree map 3
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          3,
          {
              { 0, 46.0f, -59.0f },
              { 4, 77.0f, -26.0f },
              { 5, 65.0f, -61.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Deku Tree map 4
    {
        { PAUSE_MAP_MARK_BOSS,
          23,
          sMarkBossVtx,
          4,
          1,
          {
              { -1, 55.0f, 0.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Dodongo's Cavern map 0
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          3,
          {
              { 2, 55.0f, -36.0f },
              { 3, 54.0f, -51.0f },
              { 5, 13.0f, -61.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Dodongo's Cavern map 1
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          3,
          {
              { 0, 47.0f, -40.0f },
              { 1, 51.0f, -3.0f },
              { 4, 47.0f, -47.0f },
          } },
        { PAUSE_MAP_MARK_BOSS,
          23,
          sMarkBossVtx,
          4,
          1,
          {
              { -1, 23.0f, -25.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Jabu-Jabu's Belly map 0
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          5,
          {
              { 3, 48.0f, -68.0f },
              { 5, 50.0f, -66.0f },
              { 7, 55.0f, -50.0f },
              { 9, 58.0f, 1.0f },
              { 10, 62.0f, -45.0f },
          } },
        { PAUSE_MAP_MARK_BOSS,
          23,
          sMarkBossVtx,
          4,
          1,
          {
              { -1, 65.0f, -37.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Jabu-Jabu's Belly map 1
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          6,
          {
              { 0, 37.0f, -49.0f },
              { 1, 65.0f, -38.0f },
              { 2, 52.0f, -48.0f },
              { 4, 46.0f, -36.0f },
              { 6, 59.0f, -41.0f },
              { 8, 52.0f, -26.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Forest Temple map 0
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          6,
          {
              { 3, 53.0f, -64.0f },
              { 5, 65.0f, -9.0f },
              { 12, 49.0f, -1.0f },
              { 13, 40.0f, 0.0f },
              { 14, 18.0f, -2.0f },
              { 15, 59.0f, 0.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Forest Temple map 1
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          4,
          {
              { 0, 49.0f, -1.0f },
              { 1, 71.0f, -13.0f },
              { 2, 11.0f, -25.0f },
              { 6, 84.0f, -16.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Forest Temple map 2
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 9, 65.0f, -30.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Forest Temple map 3
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 11, 41.0f, -24.0f },
          } },
        { PAUSE_MAP_MARK_BOSS,
          23,
          sMarkBossVtx,
          4,
          1,
          {
              { -1, 50.0f, -11.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Fire Temple map 0
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 5, 24.0f, -40.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Fire Temple map 1
    {
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Fire Temple map 2
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          3,
          {
              { 3, 75.0f, -47.0f },
              { 6, 72.0f, -51.0f },
              { 8, 65.0f, -12.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Fire Temple map 3
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 11, 78.0f, -35.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Fire Temple map 4
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          5,
          {
              { 1, 67.0f, -58.0f },
              { 2, 48.0f, -30.0f },
              { 4, 63.0f, -14.0f },
              { 7, 36.0f, -45.0f },
              { 12, 47.0f, -26.0f },
          } },
        { PAUSE_MAP_MARK_BOSS,
          23,
          sMarkBossVtx,
          4,
          1,
          {
              { -1, 26.0f, -34.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Water Temple map 0
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 2, 88.0f, -60.0f },
          } },
        { PAUSE_MAP_MARK_BOSS,
          23,
          sMarkBossVtx,
          4,
          1,
          {
              { -1, 62.0f, -23.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Water Temple map 1
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 0, 88.0f, -60.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Water Temple map 2
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          2,
          {
              { 1, 88.0f, -60.0f },
              { 5, 49.0f, -43.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Water Temple map 3
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 6, 75.0f, -65.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Spirit Temple map 0
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 18, 46.0f, -30.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Spirit Temple map 1
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          5,
          {
              { 1, 23.0f, -33.0f },
              { 2, 56.0f, -11.0f },
              { 5, 83.0f, -25.0f },
              { 24, 84.0f, -39.0f },
              { 25, 74.0f, -37.0f },
          } },
        { PAUSE_MAP_MARK_BOSS,
          23,
          sMarkBossVtx,
          4,
          1,
          {
              { -1, 47.0f, 0.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Spirit Temple map 2
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          5,
          {
              { 3, 46.0f, -20.0f },
              { 6, 28.0f, -19.0f },
              { 12, 25.0f, -25.0f },
              { 15, 50.0f, -13.0f },
              { 28, 48.0f, -29.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Spirit Temple map 3
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          9,
          {
              { 0, 14.0f, -24.0f },
              { 4, 55.0f, -14.0f },
              { 7, 78.0f, -2.0f },
              { 8, 14.0f, -16.0f },
              { 26, 42.0f, -43.0f },
              { 27, 50.0f, -43.0f },
              { 29, 25.0f, -35.0f },
              { 30, 42.0f, -36.0f },
              { 31, 50.0f, -36.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Shadow Temple map 0
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          2,
          {
              { 1, 41.0f, -17.0f },
              { 7, 27.0f, -24.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Shadow Temple map 1
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          2,
          {
              { 2, 81.0f, -20.0f },
              { 3, 74.0f, -37.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Shadow Temple map 2
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          2,
          {
              { 12, 96.0f, -51.0f },
              { 16, 46.0f, -42.0f },
              { 22, 96.0f, -55.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Shadow Temple map 3
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          12,
          {
              { 4, 43.0f, -66.0f },
              { 5, 37.0f, -66.0f },
              { 6, 33.0f, -72.0f },
              { 8, 85.0f, -18.0f },
              { 9, 61.0f, -42.0f },
              { 10, 15.0f, -4.0f },
              { 11, 25.0f, -4.0f },
              { 13, 19.0f, -29.0f },
              { 14, 78.0f, -15.0f },
              { 15, 60.0f, -70.0f },
              { 21, 92.0f, -29.0f },
              { 20, 87.0f, -20.0f },
          } },
        { PAUSE_MAP_MARK_BOSS,
          23,
          sMarkBossVtx,
          4,
          1,
          {
              { -1, 31.0f, -45.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Bottom of the Well map 0
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          2,
          {
              { 2, 84.0f, -38.0f },
              { 3, 57.0f, -18.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Bottom of the Well map 1
    {
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Bottom of the Well map 2
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          1,
          {
              { 1, 72.0f, -32.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
    // Ice Cavern map 0
    {
        { PAUSE_MAP_MARK_CHEST,
          23,
          sMarkChestVtx,
          4,
          3,
          {
              { 0, 66.0f, -2.0f },
              { 1, 77.0f, -46.0f },
              { 2, 27.0f, -45.0f },
          } },
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_CHEST, 23, sMarkChestVtx, 4, 1, { // Ancient Hollow map 0
            { 0, 44.0f, -37.5f }, // room 0
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } }, // Ancient Hollow map 1
    }, {
        { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } }, // Ancient Hollow map 2
    }, {
        { PAUSE_MAP_MARK_CHEST, 23, sMarkChestVtx, 4, 2, { // Ancient Hollow map 3
            { 2, 40.0f, -32.5f }, // room 3
            { 6, 86.0f, -37.0f }, // room 8
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_CHEST, 23, sMarkChestVtx, 4, 1, { // Ancient Hollow map 4
            { 5, 23.5f, -57.5f }, // room 7
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_CHEST, 23, sMarkChestVtx, 4, 3, { // Ancient Hollow map 5
            { 1, 43.0f, -39.5f }, // room 1
            { 3, 67.0f, -11.0f }, // room 6
            { 4, 45.0f,  -2.0f }, // room 6
          } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_BOSS, 23, sMarkBossVtx, 4, 1, { // Ancient Hollow map 6
            { -1, 40.0f, -30.0f },
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_CHEST, 23, sMarkChestVtx, 4, 2, { // Goron Mines map 0
            { 2,  9.5f, -57.0f }, // room 7
            { 3, 80.0f, -51.0f }, // room 8
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_CHEST, 23, sMarkChestVtx, 4, 4, { // Goron Mines map 1
            { 0, 35.0f, -43.0f }, // room 0
            { 1, 75.0f, -64.0f }, // room 1
            { 4, 35.0f, -14.5f }, // room 9
            { 5, 52.0f, -29.5f }, // room 4
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_BOSS, 23, sMarkBossVtx, 4, 1, { // Goron Mines map 2
            { -1, 35.0f, -12.0f },
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_CHEST, 23, sMarkChestVtx, 4, 1, { // Woodfall Temple map 0
            { 7, 36.0f, -37.0f }, // room 9
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_CHEST, 23, sMarkChestVtx, 4, 7, { // Woodfall Temple map 1
            { 0, 43.5f, -42.0f }, // room 1
            { 1, 48.0f, -65.0f }, // room 2
            { 2, 62.5f, -27.0f }, // room 5
            { 3, 62.5f, -57.5f }, // room 7
            { 4, 23.5f, -51.0f }, // room 4
            { 5, 78.0f, -35.5f }, // room 6
            { 6, 62.5f,  -1.0f }, // room 8
        } }, { PAUSE_MAP_MARK_BOSS, 23, sMarkBossVtx, 4, 1, {
            { -1, 43.0f, 0.0f },
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_CHEST, 23, sMarkChestVtx, 4, 18, { // Stone Tower Temple map 0
            {  0, 41.0f, -56.0f }, // room 0
            {  1, 41.0f, -54.0f }, // room 0
            {  2, 41.0f, -55.0f }, // room 0
            {  3, 41.0f, -37.5f }, // room 1
            {  4, 38.0f, -37.0f }, // room 1
            {  5, 41.0f, -43.5f }, // room 1
            {  6, 48.0f, -42.5f }, // room 1
            {  7, 20.5f, -48.5f }, // room 2
            {  9, 60.0f, -38.5f }, // room 3
            { 11, 60.5f, -48.5f }, // room 3
            { 12, 54.0f, -55.5f }, // room 3
            { 17, 62.5f, -26.5f }, // room 7
            { 18, 71.0f, -28.0f }, // room 7
            { 19, 41.0f, -32.0f }, // room 8
            { 20, 55.5f, -14.0f }, // room 9
            { 21, 54.5f,  -7.0f }, // room 9
            { 22, 41.0f, -15.0f }, // room 10
            { 23, 85.0f, -42.0f }, // room 11
        } }, { PAUSE_MAP_MARK_BOSS, 23, sMarkBossVtx, 4, 1, {
            { -1, 41.0f, -20.0f },
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    }, {
        { PAUSE_MAP_MARK_CHEST, 23, sMarkChestVtx, 4, 6, { // Stone Tower Temple map 1
            {  8, 60.5f, -48.5f }, // room 3
            { 10, 60.5f, -49.5f }, // room 3
            { 13, 25.5f, -39.0f }, // room 4
            { 14, 27.5f, -45.0f }, // room 4
            { 15, 24.0f, -40.5f }, // room 4
            { 16, 27.5f, -51.5f }, // room 4
        } }, { PAUSE_MAP_MARK_NONE, 0, NULL, 0, 0, { 0 } },
    },
};
