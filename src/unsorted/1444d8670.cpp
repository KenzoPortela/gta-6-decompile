#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d8670.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d35050.h"
#include "unsorted/141269f80.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141b7e490.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1452fe1a0.h"

void sub_1444d8670(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1, v14;
    struct s_141b7e490_0 *v2;
    float v3;
    uint8_t v4, v5;
    struct s_1444d8670_32 *v6;
    uint64_t v7, v8, v9, v11, v16, v17, v18, v20;
    bool v10, v19;
    void *v12, *v13, *v21, *v22;
    struct s_1444d8670_33 *v15;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[305];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_208 = v1;
    *(uint64_u *)&local_208[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_141b7e490_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_208)));
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)&local_208[40] = 0;
    *(v256_u *)&local_208[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_208 = (void *)&g_146714218;
    *(uint128_t *)&local_208[48] = 0;
    *(uint32_u *)&local_208[64] = 0x104083;
    *(uint128_u *)&local_208[72] = 0;
    *(uint32_u *)&local_208[88] = 0;
    *(uint64_u *)&local_208[92] = 0xbf800000;
    *(uint8_t *)&local_208[100] = 0;
    *(v256_u *)&local_208[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_208[168] = 0;
    *(uint8_t *)&local_208[184] = 0;
    *(uint128_t *)&local_208[192] = 0;
    *(uint32_u *)&local_208[208] = 0;
    *(uint64_u *)&local_208[212] = 0x42700000;
    *(uint8_t *)&local_208[220] = 0;
    *(uint128_t *)&local_208[224] = 0;
    *(uint32_u *)&local_208[244] = 0;
    *(v256_u *)&local_208[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[92] = 0x40800000;
    *(uint32_u *)&local_208[212] = 0x42700000;
    *(uint32_u *)&local_208[240] = 0x1ffff;
    local_c8 = 0;
    local_b8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_b8, &local_c8) == 0) {
        *(uint32_u *)&local_208[244] = 0;
    }
    v3 = as_f32(a6);
    v4 = a7;
    v5 = a5;
    *(uint128_t *)&local_208[272] = 0;
    *(uint128_t *)&local_208[128] = 0;
    local_78 = *(uint128_t *)a3;
    sub_1452fe1a0(local_208, &local_78);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            v14 = cosf(a4);
            *(uint32_u *)local_98 = (uint32_t)as_u128(sinf(a4)) ^ 0x80000000;
            *(uint32_u *)&local_98[4] = v14;
            local_88 = 0;
            *(uint32_u *)&local_98[8] = 0;
            ((struct class_1466c0cb0 *)((struct class_1466c0cb0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_208)), local_98, v5, v3 * 0.017453292f, v4, 1, ((uint64_t)(&local_88)));
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            local_218 = (uint64_t)v13;
            v16 = v15->f0x20_64;
            for (;;) {
                if ((uint32_t)v16 == 0x1fffe) break;
                v17 = (uint64_t)(uint32_t)v16 << 2;
                v18 = v15->f0x20_64;
                v19 = v16 == v18;
                v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
                if (v16 == v18) {
                    v15->f0x10_32 = v15->f0x10_32 + 1;
                    v20 = v15->f0x28_64 + v17;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
                    v21 = (void *)v15->f0x0_64;
                    if (v21 == NULL) break;
                    v22 = ((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16;
                    if (v15->f0x18_64 != 0) {
                        sub_14004c030(v15, v22);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v22))->ctor(v2, 2, 0);
                    local_210 = (uint64_t)v22;
                    local_a8 = *(uint128_u *)a1;
                    sub_141b7e490(v2, &local_218, &local_210, ((struct s_14007c4d0_32 *)(&local_a8)), 0, 0, 212);
                    return;
                }
                v16 = v19 ? v16 : v18;
            }
            __trap("bp");
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
