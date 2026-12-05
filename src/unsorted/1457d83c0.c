#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d83c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14011f640.h"
#include "unsorted/140885a80.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/140cdcfc0.h"
#include "unsorted/1418d4e30.h"
#include "unsorted/1418d5260.h"
#include "unsorted/141c588e0.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/143552c10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf600.h"
#include "unsorted/145232960.h"
#include "unsorted/14550abd0.h"
#include "unsorted/145647140.h"
#include "unsorted/145741e20.h"

void sub_1457d83c0(void *a1)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4, v8, v9, v13, v14;
    struct s_1457d83c0_32 *v6;
    struct s_1457d83c0_33 *v7;
    uint128_t v10;
    struct s_1457d83c0_34 *v11;
    struct s_1457d83c0_35 *v12;
    uint8_t local_1010[24];
    uint8_t local_ff8[24];

    __chkstk();
    v1 = sub_145232960(&g_148d464c8, 4048);
    *(uint64_u *)local_ff8 = 0;
    sub_14550abd0(local_ff8, 640);
    v2 = *(uint64_u *)&g_148d44df8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)local_ff8;
    v4 = *(uint32_u *)&local_ff8[8];
    *(ptr_u *)&g_148d44df8 = v3;
    *(uint32_u *)&g_148d44e00 = v4;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    *(uint16_u *)&g_148d44de8 = (uint16_t)sub_1408e8930(0x127f3d17, 0);
    v5 = sub_140ad0ad0(0x9e200, 4, 1, 0, 264, 0, 39, 0, 0);
    sub_144faf600(*(uint64_u *)&g_148d44df0);
    *(uint64_u *)&g_148d44df0 = v5;
    sub_145741e20(&g_148d45058, a1);
    v6 = *(ptr_u *)&g_148d45060;
    *(uint128_t *)local_ff8 = *(uint128_u *)&g_148d45058;
    if (v6 != NULL) {
        v6->f0x8_32 = v6->f0x8_32 + 1;
    }
    memcpy(&local_ff8[16], &g_148d464c8, 4048);
    sub_1418d5260(local_ff8);
    v7 = *(ptr_u *)&local_ff8[8];
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    v10 = *(uint128_u *)&g_148d45058;
    v11 = *(ptr_u *)&g_148d45060;
    *(uint64_u *)local_ff8 = v1;
    *(uint128_u *)&local_ff8[8] = v10;
    if (v11 != NULL) {
        v11->f0x8_32 = v11->f0x8_32 + 1;
    }
    sub_1418d4e30(local_1010, local_ff8, &local_ff8[8]);
    v12 = *(ptr_u *)&local_ff8[16];
    if (v12 != NULL) {
        v13 = v12->f0x8_32;
        v12->f0x8_32 = v13 - 1;
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = v12->f0xc_32;
            v12->f0xc_32 = v14 - 1;
            if (v14 == 1) {
                VCALL(v12, 2)(v12); return;
            }
        }
    }
    return;
}
