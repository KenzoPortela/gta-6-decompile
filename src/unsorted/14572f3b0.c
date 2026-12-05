#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572f3b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/140eca500.h"
#include "unsorted/1410d51d0.h"
#include "unsorted/1410d5320.h"
#include "unsorted/141582270.h"
#include "unsorted/141e49230.h"
#include "unsorted/1427a6fc0.h"

uint64_t sub_14572f3b0(uint8_t a1, struct s_140ad16b0_2 *a2)
{
    struct s_14572f3b0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    int8_t v5;
    void *v6;
    v256_t v7, v8, v9;
    uint8_t local_180[352];

    v1 = (struct s_14572f3b0_32 *)(uint64_t)a1;
    v2 = (uint64_t)v1 * 40;
    v3 = v2 + (uint64_t)g_14a9d75b0;
    *(uint64_u *)v3 = 0;
    v4 = *(uint32_u *)(g_14a9d7590 + v2);
    if (v4 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14572f3b0_32 *)sub_140eca500(v4);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v5 = v1->f0x34_8;
    if (v5 < 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14572f3b0_32 *)v1->f0x40_64;
    v6 = (void *)v1 + ((int64_t)v5 << 7);
    if (*(uint8_t *)(v6 + 117) == 1) {
        v1 = *(ptr_u *)(v6 + 96);
        if (v1 != NULL && v1->f0x40_64 != 0) {
            v7 = *(v256_t *)&g_146162080;
            v8 = *(v256_t *)&g_1461620a0;
            v9 = *(v256_t *)&g_1461620c0;
            *(v256_u *)&local_180[12] = v7;
            *(v256_u *)&local_180[44] = v8;
            *(v256_u *)&local_180[76] = v9;
            *(v256_u *)&local_180[108] = v7;
            *(v256_u *)&local_180[140] = v8;
            *(v256_u *)&local_180[172] = v9;
            *(v256_u *)&local_180[204] = v7;
            *(v256_u *)&local_180[236] = v8;
            *(v256_u *)&local_180[268] = v9;
            *(v256_u *)&local_180[300] = v7;
            *(uint128_u *)&local_180[332] = trunc128_256(v8);
            *(uint32_u *)&local_180[348] = 1;
            *(uint32_u *)local_180 = v4;
            *(uint64_u *)&local_180[4] = 0x3f80000000000000;
            v1 = (struct s_14572f3b0_32 *)sub_1410d5320(local_180, a2, 0x165544c5eaded3a6);
            *(ptr_u *)v3 = v1;
        }
    }
    return (uint64_t)v1;
}
