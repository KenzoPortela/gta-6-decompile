#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a337b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140040120.h"
#include "unsorted/1405e53a0.h"
#include "unsorted/140844220.h"
#include "unsorted/14142e670.h"
#include "unsorted/14167f190.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_141a337b0(struct s_141a337b0_0 *a1, struct s_141a337b0_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_141a337b0_32 *v1;
    uint32_t v2, v3, v8, v15, v16;
    uint8_t v4, v7, v11, v12;
    uint64_t v5, v9, v14;
    void *v6, *v10, *v17;
    struct s_141a337b0_33 *v13;

    v1 = (struct s_141a337b0_32 *)sub_14142e670(a1, a2->f0x1b8_32);
    v2 = a2->f0x1bc_32;
    v3 = v1->f0x8_16;
    v4 = (v2 >= v3) | (a3 ^ 1);
    if (v4 == 0) {
        v5 = v1->f0x0_64;
        v6 = (void *)(v5 + (uint64_t)v2 * 240 + 20);
        v7 = *(uint8_t *)v6;
        if ((v7 & 1) == 0) {
            *(uint8_t *)v6 = v7 | 1;
            a1->f0x1ef8_16 = a1->f0x1ef8_16 + 1;
            v5 = (uint64_t)v6;
        }
    } else {
        v5 = (__clobbered_r8 & 0xffffffffffffff00) | v4;
    }
    if (a4 == 0) {
        v8 = a2->f0x90_32;
        if (v8 < v3) {
            v9 = v1->f0x0_64 + (uint64_t)v8 * 240;
            *(uint32_u *)(v9 + 220) = 0xffffffff;
            if (a3 != 0) {
                v10 = (void *)(v9 + 20);
                v11 = *(uint8_t *)v10;
                if ((v11 & 1) != 0) {
                    v5 = (v5 & 0xffffffffffffff00) | v11;
                } else {
                    v12 = v11 | 1;
                    *(uint8_t *)v10 = v12;
                    a1->f0x1ef8_16 = a1->f0x1ef8_16 + 1;
                    v5 = (v5 & 0xffffffffffffff00) | v12;
                }
                if (a2->f0xa8_32 == v8) {
                    a2->f0xa8_32 = 0xffffffff;
                    if (a2->f0xc0_32 != -1) {
                        a2->f0xc0_32 = 0xffffffff;
                    }
                    a2->f0x134_32 = 0xbf800000;
                    a2->f0x154_32 = 0xbf800000;
                    a2->f0x1c4_32 = 0xbf800000;
                    *(uint128_t *)((void *)a2 + 64) = 0;
                }
            }
        }
        v13 = (struct s_141a337b0_33 *)VCALL(a1, 15)(a1, a2->f0x78_32, v5);
        if (v13 != NULL) {
            if (a3 != 0) {
                v13->f0x24_8 = v13->f0x24_8 | 3;
            }
            sub_141680be0(v13);
        }
        v14 = VCALL(a1, 14)(a1);
        if (v14 != 0) {
            v15 = a2->f0x78_32;
            v16 = v15 & 0x3fffff;
            if (v16 <= 31) {
                v17 = (void *)(v14 + (uint64_t)v16 * 56);
                if (*(uint32_u *)(v17 + 8) == v15) {
                    sub_140004b40(&g_14abcdd38);
                    *(uint128_u *)v17 = 0;
                    sub_144d9dab0(&g_14abcdd38);
                }
            }
        }
        if (a2->f0x90_32 != -1) {
            a2->f0x90_32 = 0xffffffff;
        }
        a2->f0xf4_32 = 0xbf800000;
        a2->f0x114_32 = 0xbf800000;
        if (a2->f0x78_32 != 0) {
            a2->f0x78_32 = 0;
            v1 = (struct s_141a337b0_32 *)0xbf800000;
        } else {
            v1 = (struct s_141a337b0_32 *)0xbf800000;
        }
    }
    a2->f0x1bc_32 = 0xffffffff;
    a2->f0x1c4_32 = 0xbf800000;
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return (uint64_t)v1;
}
