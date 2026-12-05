#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6fba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140068c00.h"
#include "unsorted/1412262c0.h"
#include "unsorted/1412264b0.h"
#include "unsorted/141319fb0.h"
#include "unsorted/1455db8cc.h"

struct s_141f6fba0_0 *sub_141f6fba0(struct s_141f6fba0_0 *a1, uint32_t a2)
{
    struct s_141f6fba0_35 *v1;
    uint64_t v2, v3, v5, v9, v10, v12;
    bool v4, v11;
    void *v6, *v7, *v13, *v14;
    struct s_141f6fba0_36 *v8;

    sub_1412264b0(a1, 1);
    *(uint64_u *)((void *)a1 + 64) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 72) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 80) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 88) = 0xff7fffffff7fffff;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    }
    a1->f0xf0_16 = 0xffff;
    a1->f0xf2_16 = a1->f0xf2_16 & 0xc000;
    a1->f0xf4_8 = a1->f0xf4_8 & 0xfc;
    a1->f0xf8_32 = a2;
    a1->f0xfc_32 = 0;
    v1 = *(ptr_u *)&g_1498e6400;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 != -2) goto continue_141f6fc7a;
        __trap("bp");
    continue_141f6fc7a:
        v3 = v1->f0x20_64;
        v4 = v2 == v3;
        v1->f0x20_64 = v4 ? *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v2) | (v2 & 0xffffffff00000000) : v3;
        if (v2 == v3) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v5 = v1->f0x28_64 + ((uint32_t)v2 >> 3);
            *(uint8_t *)v5 = *(uint8_t *)v5 | (uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7));
            v6 = (void *)v1->f0x0_64;
            if (v6 == NULL) {
                __trap("bp");
            }
            v7 = v6 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v7);
            }
            sub_1412263c0(v7, a1);
            a1->f0x80_64 = (uint64_t)v7;
            *(uint16_u *)(v7 + 80) = 16;
            v8 = *(ptr_u *)&g_1498e6400;
            v9 = v8->f0x20_64;
            for (;;) {
                if ((uint32_t)v9 == -2) {
                    __trap("bp");
                }
                v10 = v8->f0x20_64;
                v11 = v9 == v10;
                v8->f0x20_64 = v11 ? *(uint32_u *)(v8->f0x0_64 + v8->f0x8_32 * (uint32_t)v9) | (v9 & 0xffffffff00000000) : v10;
                if (v9 != v10) {
                    v9 = v11 ? v9 : v10;
                } else {
                    break;
                }
            }
            v8->f0x10_32 = v8->f0x10_32 + 1;
            v12 = v8->f0x28_64 + ((uint32_t)v9 >> 3);
            *(uint8_t *)v12 = *(uint8_t *)v12 | (uint8_t)((uint32_t)1 << ((uint8_t)v9 & 7));
            v13 = (void *)v8->f0x0_64;
            if (v13 == NULL) {
                __trap("bp");
            }
            v14 = v13 + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v14);
            }
            sub_1412263c0(v14, a1);
            a1->f0x88_64 = (uint64_t)v14;
            *(uint16_u *)(v14 + 80) = 16;
            return a1;
        }
        v2 = v4 ? v2 : v3;
    }
}
