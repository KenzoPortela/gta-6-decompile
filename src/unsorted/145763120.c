#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145763120.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/140394970.h"
#include "unsorted/140651480.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140c11710.h"
#include "unsorted/14148cb80.h"
#include "unsorted/14148d350.h"
#include "unsorted/141b7b630.h"
#include "unsorted/144c99480.h"
#include "unsorted/144fbf8e0.h"
#include "unsorted/14524c040.h"
#include "unsorted/1452ec1a0.h"

void sub_145763120(struct class_1466ff1b0 *a1, struct s_145763120_1 *a2, void *a3, struct s_14065de60_0 *a4, uint64_t a5)
{
    struct s_145763120_36 *v1;
    uint32_t v2, v12, v13, v15, v16;
    struct s_145763120_35 *v3;
    struct s_145763120_32 *v4;
    uint64_t v5, v10, v11;
    void *v6, *v7;
    uint8_t v8;
    struct s_145763120_33 *v9;
    struct s_145763120_34 *v14;

    v1 = (struct s_145763120_36 *)a5;
    if (a1->f0xc3_8 != 0) {
        return;
    }
    a1->f0xc3_8 = 1;
    sub_14065de60(a4, a3);
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140394970(v2) != 0) {
        v3 = (struct s_145763120_35 *)sub_144fbf8e0(v2);
        sub_14524c040(g_14ab73240 + (int64_t)(int8_t)a2->f0xe24_8 * 40);
        v3->f0x40_8 = v3->f0x40_8 + 1;
        a1->f0xc4_8 = 1;
        a1->f0x114_32 = 0x1ffff;
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)a2->f0xe24_8 * 40);
    } else {
        v4 = (struct s_145763120_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 0x2003d, 0, 1, 5);
        if (v4 != NULL) {
            v5 = v4->f0x70_64;
            v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
            if (v5 != 0) {
                ((fn_t)v5)(v6);
            }
            if (v6 != NULL) {
                *(ptr_u *)v6 = a1;
                *(ptr_u *)(v6 + 8) = a2;
                *(ptr_u *)(v6 + 16) = v1;
            }
            v4->f0x60_64 = (uint64_t)sub_144c9b650;
            v4->f0x68_64 = (uint64_t)sub_141b7b630;
            v7 = (void *)(((uint64_t)v4 + 135) & 0xfffffffffffffff0);
            v4->f0x70_64 = (uint64_t)sub_140004380;
            v8 = v1->f0x30_8;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
            v10 = v9->f0x8_32;
            v11 = v4->f0xb8_64;
            v12 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v10) & 0x1ffff;
            v13 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v12 << 2));
            if (v11 != 0) {
                ((fn_t)v11)(v7, v11, v10);
            }
            if (v7 != NULL) {
                *(ptr_u *)v7 = a1;
                *(uint32_u *)(v7 + 8) = v12 | (((uint32_t)v8 & 0x1f) << 17) | ((v13 << 5) & 0xffc00000);
            }
            v4->f0xa8_64 = (uint64_t)sub_144c9b6e0;
            v4->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v4->f0xb8_64 = (uint64_t)sub_140004380;
            v14 = *(ptr_u *)&g_14ab5cff8;
            v15 = (uint32_t)(((uint64_t)v4 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
            a1->f0x114_32 = v16;
            return;
        }
        a1->f0xc5_8 = 1;
    }
    v16 = 0x1ffff;
    a1->f0x114_32 = v16;
    return;
}
