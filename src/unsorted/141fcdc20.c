#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcdc20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/141a31e90.h"
#include "unsorted/142bf8980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302dc0.h"

void sub_141fcdc20(void)
{
    int32_t v1;
    void *v2, *v4, *v11, *v16, *v17, *v18, *v19, *v22;
    uint64_t v3, v5, v7, v10, v12, v13, v14, v15, v20, v21, v23, v24, v25, v26, v27;
    struct s_141fcdc20_32 *v6, *v8, *v9;
    struct s_1450cb0e0_0 *v28;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    sub_140004b40(&g_147c1ccd0);
    v1 = *(uint32_u *)&g_147c1ccf0;
    v2 = *(ptr_u *)&g_147c1ccc8;
    if (v1 >= 1) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v2 = *(ptr_u *)&g_147c1ccc8;
            }
            v3 = v3 + 160;
        } while (((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 7) != v3);
    }
    if (v1 != 0) {
        v5 = *(uint32_u *)&g_147c1ccc4;
        v6 = v2 + (uint64_t)(uint32_t)v1 * 160;
        v7 = v5 * 160 + (uint64_t)v2;
        v8 = (struct s_141fcdc20_32 *)((((-(uint64_t)(uint32_t)v1 << 2) - (uint32_t)v1) << 5) + v7);
        v9 = (uint64_t)v8 >= (uint64_t)v6 ? v8 : v6;
        if ((uint64_t)v9 != v7) {
            v10 = ((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 7);
            v11 = v2 + 39;
            v12 = v7 - v10;
            v13 = v10 + (uint64_t)v2;
            v14 = (v12 > v13 ? v12 : v13) + 39;
            local_48 = v14;
            local_58 = (uint64_t)v11;
            v15 = 0;
            for (;;) {
                v16 = v2 + v15;
                local_50 = (uint64_t)v16;
                if (v2 == v9) {
                    v17 = (void *)v9 + v15;
                    *(uint32_u *)(v16 + 8) = *(uint32_u *)(v17 + 8);
                    *(uint32_u *)(v16 + 12) = *(uint32_u *)(v17 + 12);
                    *(uint32_u *)(v16 + 16) = *(uint32_u *)(v17 + 16);
                    *(uint8_t *)(v16 + 20) = *(uint8_t *)(v17 + 20);
                } else {
                    v18 = (void *)v9 + v15;
                    sub_145302dc0(v16, *(uint64_u *)v18);
                    *(uint32_u *)(v16 + 8) = *(uint32_u *)(v18 + 8);
                    *(uint32_u *)(v16 + 12) = *(uint32_u *)(v18 + 12);
                    *(uint32_u *)(v16 + 16) = *(uint32_u *)(v18 + 16);
                    *(uint8_t *)(v16 + 20) = *(uint8_t *)(v18 + 20);
                    v19 = v16 + 120;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        ((fn_t)v20)(((uint64_t)v11 + v15) & 0xfffffffffffffff0);
                    }
                    v21 = *(uint64_u *)(v18 + 112);
                    if (v21 != 0) {
                        ((fn_t)v21)(((uint64_t)v11 + v15) & 0xfffffffffffffff0, (v14 + v15) & 0xfffffffffffffff0);
                    }
                    *(uint64_u *)(v16 + 104) = *(uint64_u *)(v18 + 104);
                    *(uint64_u *)(v16 + 112) = v21;
                    *(uint64_u *)v19 = *(uint64_u *)(v18 + 120);
                }
                v22 = (void *)v9 + v15;
                sub_142bff050(v16 + 128, v22 + 128);
                sub_142bff050(v16 + 144, v22 + 144);
                if ((uint64_t)v22 + 160 == v7) break;
                v15 = v15 + 160;
            }
            v5 = *(uint32_u *)&g_147c1ccc4;
            v2 = *(ptr_u *)&g_147c1ccc8;
        }
        v23 = v5 * 160 + (uint64_t)v2;
        if ((uint64_t)v8 != v23) {
            v24 = v7 - (((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 7)) + 39;
            for (;;) {
                v8->f0x94_32 = 0;
                v25 = v8->f0x98_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                v8->f0x90_32 = 0;
                v8->f0x98_64 = 0;
                v8->f0x84_32 = 0;
                v26 = v8->f0x88_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                v8->f0x80_32 = 0;
                v8->f0x88_64 = 0;
                v27 = v8->f0x78_64;
                if (v27 != 0) {
                    ((fn_t)v27)(v24 & 0xfffffffffffffff0);
                }
                v28 = (struct s_1450cb0e0_0 *)v8->f0x0_64;
                if (v28 != NULL) {
                    sub_1450cb0e0(v28, v8);
                }
                v8->f0x0_64 = 0;
                v8 = (void *)v8 + 160;
                if ((uint64_t)v8 == v23) break;
                v24 = v24 + 160;
            }
            v5 = *(uint32_u *)&g_147c1ccc4;
        }
        *(uint32_u *)&g_147c1ccc4 = (uint32_t)v5 - v1;
    }
    *(uint32_u *)&g_147c1ccf0 = 0;
    *(uint8_t *)&g_147c1ccf4 = 0;
    *(uint8_t *)&g_147c1ccf5 = 0;
    sub_144d9dab0(&g_147c1ccd0); return;
}
