#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e7ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140070190.h"
#include "unsorted/14156c390.h"
#include "unsorted/141e297a0.h"
#include "unsorted/14300cfb0.h"
#include "unsorted/1455db8cc.h"

void sub_1437e7ea0(struct s_1437e7ea0_0 *a1, struct s_1437e7ea0_1 *a2, void *a3, uint32_t a4)
{
    struct s_14300cfb0_0 *v1;
    uint64_t v2, v4, v5;
    struct s_14156cc80_0 *v3;
    uint8_t v6, v7;

    v1 = (struct s_14300cfb0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a4 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)sub_14300cfb0(v1, *(uint32_u *)(a3 + v2));
                if (v3 != NULL) {
                    v4 = sub_14156cc80(v3);
                    v5 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 16;
                    *(uint64_u *)v5 = *(uint64_u *)v5 & rol64(0xfffffffffffffffe, (uint8_t)v4 & 0x3f);
                }
                v2 = v2 + 4;
            } while ((uint64_t)a4 << 2 != v2);
        }
    }
    *(uint128_u *)a2 = *(uint128_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x10_64 = a1->f0x10_64;
        if (v6 == 0) {
            sub_1455db994();
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x18_32 = a1->f0x18_32;
            if (v7 == 0) {
                sub_1455db994();
            }
        } else {
            a2->f0x18_32 = a1->f0x18_32;
        }
    } else {
        a2->f0x10_64 = a1->f0x10_64;
        a2->f0x18_32 = a1->f0x18_32;
    }
    a2->f0x1c_32 = a1->f0x1c_32;
    a2->f0x20_64 = a1->f0x20_64;
    a2->f0x28_32 = a1->f0x28_32;
    return;
}
