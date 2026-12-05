#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428bc980.h"
#include "unsorted/140004b40.h"
#include "unsorted/140573640.h"
#include "unsorted/141580e80.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1428bc980(void)
{
    uint64_t rsi;
    int32_t v1, v7;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3;
    bool v9;

    sub_140004b40(&g_1478ccc80);
    v1 = *(uint32_u *)&g_1478ccd68;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_1478ccd64;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        v4 = (int64_t)(int32_t)(v3 + 1) * 715827883;
        v5 = *(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v3 + (uint64_t)(((uint32_t)(v4 >> 34) + (uint32_t)(v4 >> 63)) * 0xffffffe8) + 1) << 3)) + 12;
        if (*(uint32_u *)v5 - 11 < 2) {
            sub_144d9dab0(&g_1478ccc80);
            return v2;
        }
        v6 = 0;
        for (;;) {
            if ((uint32_t)(v1 - 1) == (uint32_t)v6) {
                v6 = (uint32_t)v1;
                break;
            }
            v7 = v3 + 2 + v6;
            v6 = (uint32_t)v6 + 1;
            v8 = (int64_t)v7 * 715827883;
            v2 = v8 >> 63;
            v9 = *(uint32_u *)(*(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v7 - ((uint32_t)(v8 >> 34) + (uint32_t)v2) * 24) << 3)) + 12) - 11 > 1;
            if (!v9) break;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((int32_t)v6 < v1);
    }
    sub_144d9dab0(&g_1478ccc80);
    return v2;
}
