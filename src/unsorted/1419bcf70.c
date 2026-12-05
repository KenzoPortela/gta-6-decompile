#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419bcf70.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141b37510.h"
#include "unsorted/142a88530.h"
#include "unsorted/145f3c820.h"
#include "unsorted/145f3c830.h"

uint64_t sub_1419bcf70(struct s_1419bcf70_0 *a1)
{
    struct s_1419bcf70_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7, v9;
    struct s_1419bcf70_33 *v4;
    void *v5;
    struct s_1419bcf70_34 *v8;
    bool v10;
    struct s_1419bcf70_35 *v11;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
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
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000249;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 585) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 != -1) {
        sub_142a88530(a1, v4);
    }
    sub_141b37510(585, &g_1478acc80, 1);
    a1->f0x3a8_64 = 0;
    sub_145f3c830(a1, (void *)a1 + 936);
    a1->f0x3a0_64 = (uint64_t)a1;
    v7 = a1->f0x3c0_64;
    a1->f0x3c0_64 = v7 == 0 ? (uint64_t)&g_1478aee88 : v7;
    if (-v7 == 0) {
        v8 = *(ptr_u *)&g_1478aee90;
        if (v8 != NULL) {
            v8->f0x10_64 = (uint64_t)&a1->f0x3a0_64;
            a1->f0x3b8_64 = (uint64_t)v8;
            *(ptr_u *)&g_1478aee90 = (void *)a1 + 928;
            if (*(uint64_u *)&g_1478aee88 == 0) {
                *(ptr_u *)&g_1478aee88 = (void *)a1 + 928;
            }
            *(uint64_u *)&g_1478aee98 = *(uint64_u *)&g_1478aee98 + 1;
        } else {
            *(ptr_u *)&g_1478aee90 = (void *)a1 + 928;
            *(ptr_u *)&g_1478aee88 = (void *)a1 + 928;
            *(uint64_u *)&g_1478aee98 = *(uint64_u *)&g_1478aee98 + 1;
        }
    }
    a1->f0x3d0_64 = 0;
    sub_145f3c820(a1, (void *)a1 + 976);
    a1->f0x3c8_64 = (uint64_t)a1;
    v9 = a1->f0x3e8_64;
    v10 = v9 == 0;
    a1->f0x3e8_64 = v10 ? (uint64_t)&g_1478aeea8 : v9;
    if (-v9 != 0) {
        return v10 ? 0 : v9;
    }
    v11 = *(ptr_u *)&g_1478aeeb0;
    if (v11 == NULL) {
        *(ptr_u *)&g_1478aeeb0 = (void *)a1 + 968;
    } else {
        v11->f0x10_64 = (uint64_t)&a1->f0x3c8_64;
        a1->f0x3e0_64 = (uint64_t)v11;
        *(ptr_u *)&g_1478aeeb0 = (void *)a1 + 968;
        if (*(uint64_u *)&g_1478aeea8 != 0) {
            *(uint64_u *)&g_1478aeeb8 = *(uint64_u *)&g_1478aeeb8 + 1;
            return (uint64_t)&a1->f0x3c8_64;
        }
    }
    *(ptr_u *)&g_1478aeea8 = (void *)a1 + 968;
    *(uint64_u *)&g_1478aeeb8 = *(uint64_u *)&g_1478aeeb8 + 1;
    return (uint64_t)&a1->f0x3c8_64;
}
