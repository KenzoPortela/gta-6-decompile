#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444e0830.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1419beda0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/14526e340.h"
#include "unsorted/1455db8cc.h"

void sub_1444e0830(struct s_1444e0830_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    struct s_1444e0830_34 *v3;
    bool v7;
    void *v9, *v10, *v11, *v12;
    uint32_t v13;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    if (sub_14526e340(local_48) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)&g_14ab56668;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(v10, 0, a3 & 0x1fffff);
            v11 = v10 + 352;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v11, *(uint128_u *)a2)) & 7) != 0) {
                *(uint128_t *)v11 = *(uint128_t *)a2;
            }
            v12 = v10 + 640;
            v13 = *(uint32_u *)v12;
            if (((uint8_t)v13 & 0x20) == 0) {
                *(uint32_u *)v12 = v13 | 0x20;
            }
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(&local_38, v10, 50, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
