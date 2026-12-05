#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142134380.h"
#include "unsorted/140001000.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141713c10.h"
#include "unsorted/141a7c910.h"
#include "unsorted/144eb14c0.h"

void sub_142134380(struct s_142134380_0 *a1, struct s_142134380_1 *a2, struct s_142134380_2 *a3, uint8_t a4)
{
    uint32_t v1, v6, v8, v10;
    struct s_1408a3bd0_0 *v2;
    struct s_142134380_33 *v3;
    uint64_t v4;
    struct s_142134380_34 *v5;
    uint8_t v7, v9;

    if (a1 != NULL) {
        if ((a1->f0xd0_32 & 0x7ff) == 497) {
            v1 = (uint32_t)sub_141a7e530(a1->f0x8cc_32, a1->f0x918_32);
            if (v1 != 33) {
                v2 = (void *)a3 + 3272;
                sub_1408a3bd0(v2, v1, 0); return;
            }
        }
    }
    if (a3->f0xe78_32 == 10) {
        return;
    }
    v3 = *(ptr_u *)(sub_144eb3640(a2->f0x9c_32) + 0x3e88);
    if (v3 == NULL) {
        v4 = (uint8_t)(a2->f0xfa_8 - 7) > 1 ? (uint32_t)a4 + 3 : 6;
        sub_1408a3bd0((void *)a3 + 3272, v4, 0); return;
    }
    v5 = (struct s_142134380_34 *)v3->f0x2a2c0_64;
    if (v5 == NULL) {
        v4 = (uint8_t)(a2->f0xfa_8 - 7) > 1 ? (uint32_t)a4 + 3 : 6;
        sub_1408a3bd0((void *)a3 + 3272, v4, 0); return;
    }
    v6 = a3->f0x10_32;
    v7 = v5->f0xa_8;
    if ((uint8_t)(((uint8_t)v6 & 0x10) == 0) != v7) {
        a3->f0x10_32 = (v6 & 0xffffffef) | ((uint32_t)(v7 ^ 1) << 4);
        if ((a3->f0x30_64 | a3->f0x20_64) != 0) {
            ((fn_t)a3->f0x38_64)((void *)a3 + 32, 4);
        }
    }
    v8 = a3->f0x14_32;
    v9 = v5->f0x251_8;
    if ((uint8_t)!((v8 >> 30) & 1) != v9) {
        a3->f0x14_32 = (v8 & 0xbfffffff) | ((uint32_t)(v9 ^ 1) << 30);
        if ((a3->f0x30_64 | a3->f0x20_64) != 0) {
            ((fn_t)a3->f0x38_64)((void *)a3 + 32, 62);
        }
    }
    v10 = v5->f0x0_32;
    if (v10 != 33) {
        v4 = v10;
        sub_1408a3bd0((void *)a3 + 3272, v4, 0); return;
    }
    v4 = (uint8_t)(a2->f0xfa_8 - 7) > 1 ? (uint32_t)a4 + 3 : 6;
    sub_1408a3bd0((void *)a3 + 3272, v4, 0); return;
}
