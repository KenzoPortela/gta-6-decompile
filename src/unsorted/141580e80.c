#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141580e80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140573640.h"
#include "unsorted/144d9dab0.h"

int32_t sub_141580e80(void)
{
    uint64_t rax;

    if (*(uint32_u *)&g_149df77c4 != 6) {
        return sub_141580e90();
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t sub_141580e90(void)
{
    int32_t v1, v8;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v9, v10, v12;
    void *v5, *v11;

    sub_140004b40(&g_1478ccc80);
    v1 = *(uint32_u *)&g_1478ccd68;
    if (v1 > 0) {
        v2 = *(uint32_u *)&g_1478ccd64;
        v3 = (int64_t)(int32_t)(v2 + 1) * 715827883;
        v4 = v3 >> 63;
        v5 = *(ptr_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v2 + (uint64_t)(((uint32_t)(v3 >> 34) + (uint32_t)v4) * 0xffffffe8) + 1) << 3));
        if ((uint8_t)VCALL(v5, 3)(v5, v4)   != 0) {
            v6 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v7 = 0;
            for (;;) {
                if ((uint32_t)(v1 - 1) == (uint32_t)v7) {
                    v7 = (uint32_t)v1;
                    break;
                }
                v8 = v7 + *(uint32_u *)&g_1478ccd64 + 2;
                v9 = (int64_t)v8 * 715827883;
                v10 = v9 >> 63;
                v11 = *(ptr_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v8 - ((uint32_t)(v9 >> 34) + (uint32_t)v10) * 24) << 3));
                v12 = VCALL(v11, 3)(v11, v10);
                v7 = (uint32_t)v7 + 1;
                if ((uint8_t)v12 != 0) break;
            }
            v6 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (uint8_t)((int32_t)v7 < v1);
        }
    } else {
        v6 = 0;
    }
    sub_144d9dab0(&g_1478ccc80);
    return v6;
}
