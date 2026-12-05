#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d8fa0.h"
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
#include "unsorted/145748ca0.h"

void sub_1444d8fa0(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1;
    struct s_141b7e490_0 *v2;
    uint32_t v3, v4;
    struct s_1444d8fa0_32 *v5;
    uint64_t v6, v7, v8, v10, v14, v15, v16, v18;
    bool v9, v17;
    void *v11, *v12, *v19, *v20;
    struct s_1444d8fa0_33 *v13;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[305];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1e8 = v1;
    *(uint64_u *)&local_1e8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_141b7e490_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1e8)));
    if (v2 == NULL) {
        return;
    }
    v3 = a5;
    *(uint32_u *)&local_1e8[40] = 0;
    *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1e8 = (void *)&g_146714218;
    *(uint128_t *)&local_1e8[48] = 0;
    *(uint32_u *)&local_1e8[64] = 0x104083;
    *(uint128_u *)&local_1e8[72] = 0;
    *(uint32_u *)&local_1e8[88] = 0;
    *(uint64_u *)&local_1e8[92] = 0xbf800000;
    *(uint8_t *)&local_1e8[100] = 0;
    *(v256_u *)&local_1e8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1e8[168] = 0;
    *(uint8_t *)&local_1e8[184] = 0;
    *(uint128_t *)&local_1e8[192] = 0;
    *(uint32_u *)&local_1e8[208] = 0;
    *(uint64_u *)&local_1e8[212] = 0x42700000;
    *(uint8_t *)&local_1e8[220] = 0;
    *(uint128_t *)&local_1e8[224] = 0;
    *(uint32_u *)&local_1e8[244] = 0;
    *(v256_u *)&local_1e8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[92] = 0x40800000;
    *(uint32_u *)&local_1e8[240] = 0x1ffff;
    local_a8 = 0;
    local_98 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_98, &local_a8) == 0) {
        *(uint32_u *)&local_1e8[244] = 0;
    }
    v4 = a6;
    *(uint128_t *)&local_1e8[272] = 0;
    *(uint128_t *)&local_1e8[128] = 0;
    if (v3 != 0x104083) {
        *(uint32_u *)&local_1e8[64] = v3;
    }
    *(uint32_u *)&local_1e8[212] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a4)), a4, u128(0x4280000042800000, 0x4280000042800000));
    local_78 = *(uint128_t *)a3;
    sub_1452fe1a0(local_1e8, &local_78);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_1e8[92] = v4;
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_1e8)), 0, 0);
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            local_1f8 = (uint64_t)v12;
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) break;
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = v13->f0x20_64;
                v17 = v14 == v16;
                v13->f0x20_64 = v17 ? (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000) : v16;
                if (v14 == v16) {
                    v13->f0x10_32 = v13->f0x10_32 + 1;
                    v18 = v13->f0x28_64 + v15;
                    *(uint32_u *)v18 = *(uint32_u *)v18 | v13->f0x30_32;
                    v19 = (void *)v13->f0x0_64;
                    if (v19 == NULL) break;
                    v20 = ((char *)(v19)) + v13->f0x8_32 * (uint32_t)v14;
                    if (v13->f0x18_64 != 0) {
                        sub_14004c030(v13, v20);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v20))->ctor(v2, 2, 0);
                    local_1f0 = (uint64_t)v20;
                    local_88 = *(uint128_u *)a1;
                    sub_141b7e490(v2, &local_1f8, &local_1f0, ((struct s_14007c4d0_32 *)(&local_88)), 0, 0, 210);
                    return;
                }
                v14 = v17 ? v14 : v16;
            }
            __trap("bp");
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
