#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dff060.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140253860.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1410460c0.h"
#include "unsorted/1410d6220.h"
#include "unsorted/14133a950.h"
#include "unsorted/1414d88e0.h"
#include "unsorted/141984310.h"
#include "unsorted/14242ea80.h"
#include "unsorted/14242ecb0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145534890.h"
#include "unsorted/145b23f90.h"

uint64_t sub_141dff060(struct s_141dff060_0 *a1)
{
    struct s_141dff060_32 *v1;
    uint32_t v2, v10, v21, v22;
    uint64_t v3, v6, v8, v12, v15, v16, v17, v19;
    struct s_141dff060_33 *v4;
    void *v5, *v14;
    struct s_144e7e0f0_0 *v7;
    struct s_141984310_1 *v9;
    struct s_144e7e0f0_0 *v11;
    struct s_14242ea80_1 *v13;
    int32_t v18;
    struct s_141dff060_34 *v20;
    uint8_t v23;
    uint8_t local_e8[128];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000284;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 644) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 != -1) {
        sub_145b23f90(v4, (void *)a1 + 8);
    }
    *(v256_u *)((void *)a1 + 2268) = *(v256_t *)&g_14615bbc0;
    a1->f0x960_64 = 0;
    sub_145534890(local_e8, "RADIO_STATIONS_%02u", 1);
    sub_1410d6400();
    v7 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v8 = sub_144fc21d0(local_e8, 0);
    v9 = (struct s_141984310_1 *)sub_144e7e0f0(v7, (uint32_t)v8, 14);
    if (v9 != NULL) {
        sub_141984310(a1, v9);
    }
    v10 = 2;
    for (;;) {
        sub_145534890(local_e8, "RADIO_STATIONS_%02u", v10);
        sub_1410d6400();
        v11 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
        v12 = sub_144fc21d0(local_e8, 0);
        v13 = (struct s_14242ea80_1 *)sub_144e7e0f0(v11, (uint32_t)v12, 14);
        if (v13 != NULL) {
            sub_14242ea80(a1, v13);
        }
        if (v10 != 16) goto continue_141dff1f5;
        a1->f0x950_64 = sub_144e7e0f0(sub_144ddb100(2), 0xe782a79e, 22);
        v14 = (void *)a1 + 64;
        v15 = *(uint64_u *)&g_14ab7ef38;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v16;
        a1->f0x8d8_16 = v16;
        a1->f0x8da_16 = ((uint32_t)v16 >> 16) & 0x7fff;
        qsort(v14, (int64_t)(int32_t)a1->f0x840_32, 8, sub_1410460c0);
        v17 = sub_14133a950(a1);
        v18 = a1->f0x840_32;
        if (v18 == 0) {
            a1->f0x979_8 = 0;
            return v17;
        }
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v14 + v19);
            sub_14242ecb0(v20);
            v21 = *(uint32_u *)(v20->f0x360_64 + 1);
            v22 = v21 & 0x30;
            v23 = (v22 == 16) | ((v21 & 0xc) == 4);
            if (v23 == 0) {
                a1->f0x964_32 = a1->f0x964_32 + 1;
            }
            v19 = v19 + 8;
        } while ((uint64_t)((int64_t)v18 << 3) != v19);
        v17 = ((uint64_t)v22 & 0xffffffffffffff00) | v23;
        a1->f0x979_8 = 0;
        return v17;
    continue_141dff1f5:
        v10 = v10 + 1;
    }
}
