#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373ee90.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/141502e00.h"
#include "unsorted/14221f3f0.h"

int8_t sub_14373ee90(void *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;

    v1 = sub_14221f3f0(a2, "/\\");
    v2 = sub_14221f3f0(a2, &g_146789c21);
    if (v2 != 0) {
        v3 = (void *)(v1 + 1);
        v4 = (uint32_t)v2 - (uint32_t)(uint64_t)v3 + 1;
        sub_141504830(a1, v4 < 128 ? v4 : 128, v3);
    }
    return v2 != 0;
}
