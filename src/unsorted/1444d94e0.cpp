#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d94e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1407ba630.h"
#include "unsorted/140d35050.h"
#include "unsorted/141269f80.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141b7e490.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/145748ca0.h"

void sub_1444d94e0(void *a1, void *a2, struct s_1444d94e0_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1;
    struct s_141b7e490_0 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v9, v10, v11, v13, v17, v18, v19, v21;
    struct s_14126a770_1 *v7;
    struct s_1444d94e0_32 *v8;
    bool v12, v20;
    void *v14, *v15, *v22, *v23;
    struct s_1444d94e0_33 *v16;
    uint8_t local_1d0[16];
    uint64_t local_1c0;
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1b8 = v1;
    *(uint64_u *)&local_1b8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_141b7e490_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1b8)));
    if (v2 == NULL) {
        return;
    }
    v3 = a5;
    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[92] = 0x40800000;
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    if (v3 != 0x104083) {
        *(uint32_u *)&local_1b8[64] = v3;
    }
    v4 = a6;
    *(uint32_u *)&local_1b8[212] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a4)), a4, u128(0x4280000042800000, 0x4280000042800000));
    v5 = a3->f0x0_64;
    v6 = a3->f0x8_64;
    *(uint64_u *)local_1d0 = v5;
    *(uint64_u *)&local_1d0[8] = v6;
    if (v5 != 0) {
        v7 = (struct s_14126a770_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_1d0)));
        if (v7 != NULL) {
            sub_14126a770(((struct s_140fdecc0_1 *)(local_1b8)), v7);
        }
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_1b8[92] = v4;
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = v8->f0x20_64;
        v12 = v9 == v11;
        v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
        if (v9 == v11) {
            v8->f0x10_32 = v8->f0x10_32 + 1;
            v13 = v8->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
            v14 = (void *)v8->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v15);
            }
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0, 0);
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(ptr_u *)local_1d0 = v15;
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0x1fffe) break;
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = v16->f0x20_64;
                v20 = v17 == v19;
                v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
                if (v17 == v19) {
                    v16->f0x10_32 = v16->f0x10_32 + 1;
                    v21 = v16->f0x28_64 + v18;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
                    v22 = (void *)v16->f0x0_64;
                    if (v22 == NULL) break;
                    v23 = ((char *)(v22)) + v16->f0x8_32 * (uint32_t)v17;
                    if (v16->f0x18_64 != 0) {
                        sub_14004c030(v16, v23);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v23))->ctor(v2, 2, 0);
                    local_1c0 = (uint64_t)v23;
                    local_58 = *(uint128_u *)a1;
                    sub_141b7e490(v2, local_1d0, &local_1c0, ((struct s_14007c4d0_32 *)(&local_58)), 0, 0, 210);
                    return;
                }
                v17 = v20 ? v17 : v19;
            }
            __trap("bp");
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}
