#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b78770.h"
#include "unsorted/140001000.h"
#include "unsorted/141b94670.h"
#include "unsorted/141bcfa00.h"
#include "unsorted/1452e25d0.h"

void sub_143b78770(void)
{
    uint32_t v1;
    struct s_143b78770_32 *v2;
    uint64_t v3, v8, v9, v11, v13, v15;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v16;

    v1 = *(uint32_u *)&g_149979da4;
    if (v1 != 0) {
        v2 = (struct s_143b78770_32 *)&g_149979db0;
        v3 = (uint64_t)v1 * 4080;
        do {
            v4 = (struct s_1452e2b10_0 *)v2->f0xf88_64;
            if (v4 != NULL) {
                sub_1452e2b10(v4, v2->f0xf80_16);
            }
            v2->f0xf88_64 = 0;
            v5 = (struct s_1452e2b10_0 *)v2->f0xf38_64;
            if (v5 != NULL) {
                sub_1452e2b10(v5, v2->f0xf30_16);
            }
            v2->f0xf38_64 = 0;
            v6 = (struct s_1452e2b10_0 *)v2->f0xf28_64;
            if (v6 != NULL) {
                sub_1452e2b10(v6, v2->f0xf20_16);
            }
            v2->f0xf28_64 = 0;
            v7 = (struct s_1452e2b10_0 *)v2->f0xf18_64;
            if (v7 != NULL) {
                sub_1452e2b10(v7, v2->f0xf10_16);
            }
            v2->f0xf18_64 = 0;
            sub_141b94b30(v2);
            v2 = (void *)v2 + 4080;
            v3 = v3 - 4080;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_149979da0 = 32;
    v8 = 6448;
    do {
        v9 = v8 + (uint64_t)g_149978418;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            sub_1452e2b10(v10, *(uint16_u *)(g_149978410 + v8));
        }
        *(uint64_u *)v9 = 0;
        v11 = v8 + (uint64_t)g_1499783c8;
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            sub_1452e2b10(v12, *(uint16_u *)(g_1499783c0 + v8));
        }
        *(uint64_u *)v11 = 0;
        v13 = v8 + (uint64_t)g_1499783b8;
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            sub_1452e2b10(v14, *(uint16_u *)(g_1499783b0 + v8));
        }
        *(uint64_u *)v13 = 0;
        v15 = v8 + (uint64_t)g_1499783a8;
        v16 = *(ptr_u *)v15;
        if (v16 != NULL) {
            sub_1452e2b10(v16, *(uint16_u *)(g_1499783a0 + v8));
        }
        *(uint64_u *)v15 = 0;
        v8 = v8 - 208;
    } while (v8 != -208);
    return;
}
