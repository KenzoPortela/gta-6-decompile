#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141659ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140086070.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1401614a0.h"
#include "unsorted/140c38de0.h"
#include "unsorted/1411029e0.h"
#include "unsorted/141102aa0.h"
#include "unsorted/141408370.h"
#include "unsorted/14165a320.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4f2e0.h"

void sub_141659ec0(void)
{
    uint32_t v1;
    struct s_141659ec0_32 *v2;
    uint64_t v3;

    sub_140c38e90();
    sub_140004b40(&g_149265330);
    v1 = *(uint32_u *)&g_149254a64;
    if (v1 == 0) {
        *(uint8_t *)&g_149265329 = 0;
        sub_144d9dab0(&g_149265330); return;
    }
    v2 = (struct s_141659ec0_32 *)&g_149254a68;
    v3 = (uint64_t)v1 * 2824;
    do {
        if (v2->f0x0_16 != 0) {
            sub_141659f30(v2);
        }
        v2 = (void *)v2 + 2824;
        v3 = v3 - 2824;
    } while (v3 != 0);
    *(uint8_t *)&g_149265329 = 0;
    sub_144d9dab0(&g_149265330); return;
}

void sub_141659f30(struct s_141659f30_0 *a1)
{
    if (a1->f0xb04_8 == 1) {
        if (a1->f0xb05_8 == 0) {
            a1->f0xb04_8 = 0;
            sub_141659f50(a1); return;
        }
    }
    return;
}

void sub_141659f50(struct s_141659f50_0 *a1)
{
    uint64_t v1, v3, v6, v13;
    uint32_t v2, v5, v8, v9, v12, v16;
    void *v4, *v10, *v11, *v14;
    struct s_141659f50_32 *v7;
    uint16_t v15;
    struct s_141659f50_33 *v17;
    struct s_141659f50_34 *v18;
    uint64_t local_48;

    v1 = a1->f0x980_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 2111) & 0xfffffffffffffff0, a1);
    }
    v2 = a1->f0x84_32;
    if (v2 == 0) {
        sub_141102aa0(a1); return;
    }
    v3 = 0;
    do {
        v4 = (void *)a1 + v3;
        v5 = *(uint32_u *)(v4 + 152);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b5;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b5;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b5;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b5;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b5;
        v11 = v4 + 176;
        v12 = *(uint32_u *)v11;
        if (v12 != 0) {
            v13 = sub_1400f7490(*(uint32_u *)(v10 + (uint32_t)v6 * v7->f0x8_32 + 156));
            if (v13 != 0) {
                v14 = (void *)(v13 + 64);
                local_48 = (uint64_t)v14;
                if (((uint8_t)v12 & 1) != 0) {
                    sub_14165a320(v14, 0);
                    v15 = *(uint32_u *)v11;
                } else {
                    v15 = v12;
                }
                if (((uint8_t)v15 & 2) != 0) {
                    sub_14165a320(v14, 1);
                    v15 = *(uint32_u *)v11;
                }
                if (((uint8_t)v15 & 4) != 0) {
                    sub_14165a320(v14, 2);
                    v15 = *(uint32_u *)v11;
                }
                if (((uint8_t)v15 & 8) != 0) {
                    sub_14165a320(v14, 3);
                    v15 = *(uint32_u *)v11;
                }
                if (((uint8_t)v15 & 0x10) != 0) {
                    sub_14165a320(v14, 4);
                    v15 = *(uint32_u *)v11;
                }
                if (((uint8_t)v15 & 0x20) != 0) {
                    sub_14165a320(v14, 5);
                    v15 = *(uint32_u *)v11;
                }
                if (((uint8_t)v15 & 0x40) != 0) {
                    sub_14165a320(v14, 6);
                    v15 = *(uint32_u *)v11;
                }
                if ((int8_t)v15 < 0) {
                    sub_14165a320(v14, 7);
                    v15 = *(uint32_u *)v11;
                }
                if ((v15 >> 8) & 1) {
                    sub_14165a320(v14, 8);
                    v15 = *(uint32_u *)v11;
                }
                if ((v15 >> 9) & 1) {
                    sub_14165a320(v14, 9);
                    v15 = *(uint32_u *)v11;
                }
                if ((v15 >> 10) & 1) {
                    sub_14165a320(v14, 10);
                    v15 = *(uint32_u *)v11;
                }
                if ((v15 >> 11) & 1) {
                    sub_14165a320(v14, 11);
                    v15 = *(uint32_u *)v11;
                }
                if ((v15 >> 12) & 1) {
                    sub_14165a320(v14, 12);
                    v15 = *(uint32_u *)v11;
                }
                if ((v15 >> 13) & 1) {
                    sub_14165a320(v14, 13);
                    v15 = *(uint32_u *)v11;
                }
                if ((v15 >> 14) & 1) {
                    sub_14165a320(v14, 14);
                    v15 = *(uint32_u *)v11;
                }
                if ((int16_t)v15 <= -1) {
                    sub_14165a320(v14, 15);
                }
            }
        }
        v16 = *(uint32_u *)(v4 + 164);
        if (v16 == -1) goto continue_b5;
        v17 = (struct s_141659f50_33 *)sub_141408370(a1, v16);
        if (v17 == NULL) goto continue_b5;
        v18 = (struct s_141659f50_34 *)sub_144e4f2e0(v17->f0x9c_32);
        if (v18 != NULL) {
            v18->f0x120_8 = v18->f0x120_8 & 0xfd;
        }
    continue_b5:
        v3 = v3 + 56;
    } while ((uint64_t)v2 * 56 != v3);
    sub_141102aa0(a1); return;
}
