#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ead90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1411c6050.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141bfcf10.h"
#include "unsorted/1455db8cc.h"

void sub_1444ead90(void *a1, void *a2, uint128_t a3, int32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v4, v6;
    bool v2, v10;
    struct s_1444ead90_34 *v3;
    uint8_t v5;
    uint64_t v7, v8, v9, v11;
    void *v12, *v13;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a5;
    v2 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = a8;
    v5 = v2 | a6;
    v6 = a7;
    v7 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? (*(uint32_u *)(v3->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v11 = v3->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v3->f0x30_32;
            v12 = (void *)v3->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v3->f0x8_32 * (uint32_t)v7;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v13);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_8c = v1 & 0xfffffff;
            local_78 = *(uint128_t *)a2;
            ((struct class_14665ade0 *)((struct class_14665ade0 *)v13))->ctor(&local_78, a3, v5, (float)a4 * 0.001f, ((uint64_t)(&local_8c)), 0x3f800000, v6, v4);
            local_88 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_88)), ((struct s_1400016d0_33 *)(v13)), 21, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
