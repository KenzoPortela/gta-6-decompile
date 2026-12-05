#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d0010.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14011f640.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/140e81f30.h"
#include "unsorted/140fa4160.h"
#include "unsorted/14186e1d0.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/143552c10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf600.h"
#include "unsorted/145232960.h"
#include "unsorted/14550abd0.h"
#include "unsorted/145741e20.h"

void sub_1457d0010(void *a1)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4, v8, v9, v13, v14;
    struct s_1457d0010_32 *v6;
    struct s_1457d0010_33 *v7;
    uint128_t v10;
    struct s_1457d0010_34 *v11;
    struct s_1457d0010_35 *v12;
    uint8_t local_c8[24];
    uint8_t local_30[24];

    v1 = sub_145232960(&g_148d47498, 136);
    *(uint64_u *)local_c8 = 0;
    sub_14550abd0(local_c8, 50);
    v2 = *(uint64_u *)&g_148d45078;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)local_c8;
    v4 = *(uint32_u *)&local_c8[8];
    *(ptr_u *)&g_148d45078 = v3;
    *(uint32_u *)&g_148d45080 = v4;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    *(uint16_u *)&g_148d45068 = (uint16_t)sub_1408e8930(0xe0495228, 0);
    v5 = sub_140ad0ad0(1700, 4, 1, 0, 264, 0, 39, 0, 0);
    sub_144faf600(*(uint64_u *)&g_148d45070);
    *(uint64_u *)&g_148d45070 = v5;
    sub_145741e20(&g_148d452d8, a1);
    v6 = *(ptr_u *)&g_148d452e0;
    *(uint128_t *)local_c8 = *(uint128_u *)&g_148d452d8;
    if (v6 != NULL) {
        v6->f0x8_32 = v6->f0x8_32 + 1;
    }
    memcpy(&local_c8[16], &g_148d47498, 136);
    sub_14186e430(local_c8);
    v7 = *(ptr_u *)&local_c8[8];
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
    v10 = *(uint128_u *)&g_148d452d8;
    v11 = *(ptr_u *)&g_148d452e0;
    *(uint64_u *)local_c8 = v1;
    *(uint128_u *)&local_c8[8] = v10;
    if (v11 != NULL) {
        v11->f0x8_32 = v11->f0x8_32 + 1;
    }
    sub_14186e1d0(local_30, local_c8, &local_c8[8]);
    v12 = *(ptr_u *)&local_c8[16];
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
