#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145299520.h"
#include "unsorted/140003340.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140104a00.h"
#include "unsorted/140141710.h"
#include "unsorted/1404731b0.h"
#include "unsorted/140613320.h"
#include "unsorted/141f81290.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"

uint128_t sub_145299520(struct s_145299520_0 *a1, struct s_145299520_1 *a2, struct s_145299520_2 *a3)
{
    uint32_t v1, v7;
    uint64_t v2, v16;
    uint128_t v3, v6, v8, v9, v10, v11, v12, v13, v14;
    void *v4;
    struct s_145299520_35 *v5;
    struct s_14518e190_0 *v15;
    struct s_1404731b0_1 *v17;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = *(uint32_u *)(sub_14515d910(*(uint32_u *)(a1->f0x1160_64 + 156)) + 16);
    v2 = ((int8_t (*)(FD_ANYARGS))sub_144fbcfc0)(a1->f0xa0_32, a1->f0x110_64, 0,   &v3);
    if ((v1 & 0x300) != 0) {
        if ((uint8_t)v2 != 0) {
            v4 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a1->f0x1160_64 + 156)) + 24);
            v5 = (struct s_145299520_35 *)a1->f0x1180_64;
            v6 = *(uint128_t *)(v4 + 128);
            v7 = v5->f0x60_32;
            v8 = *(uint128_t *)(v4 + 80);
            v9 = *(uint128_t *)(v4 + 96);
            v10 = *(uint128_t *)(v4 + 112);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_14518e030(a1, local_88, v7);
            v12 = *(uint32_u *)local_88;
            v13 = *(uint32_u *)&local_88[4];
            v14 = *(uint32_u *)&local_88[8];
            *(uint128_t *)local_88 = v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v6))));
            local_98 = *(uint128_t *)((void *)v5 + 16);
            ((void (*)(FD_ANYARGS))sub_141f81290)(a1, v7, local_88, &local_98, 0xffffffff00000000, 0,   &v3);
        }
    } else {
        if (((uint8_t)v2 | (a1->f0x134_f32 >= 0.0f)) != 1) {
            if (a3 == NULL) {
                return sub_140613320((void *)a1 + 2784);
            }
            v15 = *(ptr_u *)&g_14a9b33c0;
            v16 = a3->f0x128_64;
        } else {
            v15 = *(ptr_u *)&g_14a9b33c0;
            v16 = a1->f0x128_64;
        }
        v17 = (struct s_1404731b0_1 *)sub_14518e190(v15, v16);
        ((void (*)(FD_ANYARGS))sub_1404731b0)((void *)a1 + 2784, v17, a2->f0x10_32, a1->f0x1178_64, 0xbf800000,   &v3);
    }
    return v3;
}
