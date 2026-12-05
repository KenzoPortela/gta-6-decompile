#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d7bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d35050.h"
#include "unsorted/141713c10.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141a7c910.h"
#include "unsorted/141b7e490.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1452fe1a0.h"

void sub_1444d7bb0(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1;
    struct s_141b7e490_0 *v2;
    uint32_t v3;
    struct s_1444d7bb0_32 *v4;
    uint64_t v5, v6, v7, v9, v13, v14, v15, v17;
    bool v8, v16;
    void *v10, *v11, *v18, *v19;
    struct s_1444d7bb0_33 *v12;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[305];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1c8 = v1;
    *(uint64_u *)&local_1c8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_141b7e490_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1c8)));
    if (v2 == NULL) {
        return;
    }
    v3 = a5;
    if (v3 > 30) {
        return;
    }
    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 7) {
        return;
    }
    *(uint32_u *)&local_1c8[40] = 0;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1c8 = (void *)&g_146714218;
    *(uint128_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0x104083;
    *(uint128_u *)&local_1c8[72] = 0;
    *(uint32_u *)&local_1c8[88] = 0;
    *(uint64_u *)&local_1c8[92] = 0xbf800000;
    *(uint8_t *)&local_1c8[100] = 0;
    *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1c8[168] = 0;
    *(uint8_t *)&local_1c8[184] = 0;
    *(uint128_t *)&local_1c8[192] = 0;
    *(uint32_u *)&local_1c8[208] = 0;
    *(uint64_u *)&local_1c8[212] = 0x42700000;
    *(uint8_t *)&local_1c8[220] = 0;
    *(uint128_t *)&local_1c8[224] = 0;
    *(uint32_u *)&local_1c8[244] = 0;
    *(v256_u *)&local_1c8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[92] = 0x40800000;
    *(uint32_u *)&local_1c8[212] = 0x42700000;
    *(uint32_u *)&local_1c8[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        *(uint32_u *)&local_1c8[244] = 0;
    }
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    local_58 = *(uint128_t *)a3;
    sub_1452fe1a0(local_1c8, &local_58);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_1c8[212] = 0x42c80000;
    *(uint32_u *)&local_1c8[64] = a4;
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_1466bf8f0 *)((struct class_1466bf8f0 *)v11))->ctor(((struct s_140fdecc0_1 *)(local_1c8)), 0, v3);
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            local_1d8 = (uint64_t)v11;
            v13 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 == 0x1fffe) break;
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = v12->f0x20_64;
                v16 = v13 == v15;
                v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
                if (v13 == v15) {
                    v12->f0x10_32 = v12->f0x10_32 + 1;
                    v17 = v12->f0x28_64 + v14;
                    *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
                    v18 = (void *)v12->f0x0_64;
                    if (v18 == NULL) break;
                    v19 = ((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13;
                    if (v12->f0x18_64 != 0) {
                        sub_14004c030(v12, v19);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v19))->ctor(v2, 2, 0);
                    local_1d0 = (uint64_t)v19;
                    local_68 = *(uint128_u *)a1;
                    sub_141b7e490(v2, &local_1d8, &local_1d0, ((struct s_14007c4d0_32 *)(&local_68)), 0, 0, 211);
                    return;
                }
                v13 = v16 ? v13 : v15;
            }
            __trap("bp");
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
