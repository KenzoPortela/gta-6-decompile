#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb5cf0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1403c9e80.h"

void sub_141fb5cf0(void *a1, struct s_141fb5cf0_1 *a2)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v5, v8, v9, v11;
    int32_t v4, v13;
    uint128_t v6, v7, v12;
    uint8_t local_248[32];
    uint8_t local_228[532];

    *(uint32_u *)&local_228[256] = 0;
    *(uint32_u *)&local_228[528] = 0;
    v1 = a2->f0x100_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = *(uint32_u *)&local_228[256];
            v5 = v3 + 16;
            v6 = v_shuffle32x4(*(uint128_t *)((void *)a2 + v3), 0x3f800000, 0, 1, 2, 4);
            *(uint32_u *)&local_228[256] = v4 + 1;
            *(uint128_t *)(local_248 + ((int64_t)v4 << 4) + 32) = v6;
            v3 = v5;
        } while ((uint64_t)v1 << 4 != v3);
        v2 = *(uint32_u *)&local_228[256];
    }
    v7 = v_shuffle32x4(*(uint128_t *)a2, 0x3f800000, 0, 1, 2, 4);
    *(uint32_u *)&local_228[256] = v2 + 1;
    *(uint128_t *)(local_248 + ((int64_t)(int32_t)v2 << 4) + 32) = v7;
    v8 = (uint32_t)sub_1403ca160(a1, local_228);
    a2->f0x100_32 = 0;
    v9 = (uint64_t)local_248 + v8 * 272;
    v10 = *(uint32_u *)(v9 + 288);
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = *(uint128_t *)(v9 + 32 + v11);
            v13 = a2->f0x100_32;
            v11 = v11 + 16;
            a2->f0x100_32 = v13 + 1;
            *(uint128_t *)((void *)a2 + ((int64_t)v13 << 4)) = v12;
        } while ((uint64_t)v10 << 4 != v11);
    }
    return;
}
