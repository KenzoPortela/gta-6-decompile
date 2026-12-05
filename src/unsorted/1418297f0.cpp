#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418297f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14054f830.h"
#include "unsorted/140d80680.h"
#include "unsorted/141829cd0.h"
#include "unsorted/141829d30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1452fe1a0.h"

uint64_t class_146384be0::vf1(struct s_140d80780_35 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v18;
    uint8_t v2;
    struct s_1418297f0_32 *v10;
    uint64_t v11, v12, v13, v15, v20, v21, v22, v24;
    bool v14, v23;
    void *v16, *v17, *v25, *v26;
    struct s_1418297f0_33 *v19;
    uint32_t v27, v28, v29;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint8_t local_1c8[305];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_1f8);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = a2->f0xfa_8;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v7, v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    if (v2 == 1) {
        v9 = v_fmuladd32x4(v8, u128(0x459c4000459c4000, 0x459c4000459c4000), local_1f8);
        VCALL(a2, 138)(a2, local_1c8, 0, v7);
        local_1d8 = v_shuffle32x4(v9, *(uint128_u *)local_1c8, 0, 1, 6, 3);
        sub_141829cd0(((struct s_14005d3e0_0 *)(&local_1d8)));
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
        sub_1452fe1a0(local_1c8, &local_1d8);
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_1c8[92] = 0x43480000;
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = v10->f0x20_64;
            v14 = v11 == v13;
            v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
            if (v11 == v13) {
                v10->f0x10_32 = v10->f0x10_32 + 1;
                v15 = v10->f0x28_64 + v12;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
                v16 = (void *)v10->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v17);
                }
                ((struct class_1466ab240 *)((struct class_1466ab240 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_1c8)), 16, 0.0);
                return (uint64_t)v17;
            }
            v11 = v14 ? v11 : v13;
        }
        __trap("bp");
    }
    if ((uint8_t)(v2 - 5) > 1) {
        return 0;
    }
    v18 = v_fmuladd32x4(v8, u128(0x459c4000459c4000, 0x459c4000459c4000), local_1f8);
    *(uint128_t *)local_1e8 = v18;
    *(float_u *)&local_1e8[8] = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) + 500.0f;
    sub_141829cd0(((struct s_14005d3e0_0 *)(local_1e8)));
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
    *(uint32_u *)&local_1c8[240] = 0x1ffff;
    local_68 = 0;
    local_58 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
        *(uint32_u *)&local_1c8[244] = 0;
    }
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    *(uint32_u *)&local_1c8[92] = 0x42c80000;
    *(uint32_u *)&local_1c8[212] = 0x42700000;
    sub_1452fe1a0(local_1c8, local_1e8);
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = v19->f0x20_64;
        v23 = v20 == v22;
        v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
        if (v20 == v22) {
            v19->f0x10_32 = v19->f0x10_32 + 1;
            v24 = v19->f0x28_64 + v21;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
            v25 = (void *)v19->f0x0_64;
            if (v25 == NULL) break;
            v17 = ((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v17);
            }
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_1c8)), 0x60000, -1.0f, this->f0x10_32);
            v26 = ((char *)(v17)) + 320;
            v27 = *(uint32_u *)v26;
            v28 = v27 | 0x20000;
            if ((v27 >> 23) & 1) {
                v29 = v28 & 0xff7fffff;
            } else {
                v29 = v28;
            }
            if ((v27 & 0x820000) == 0x20000) {
                return (uint64_t)v17;
            }
            *(uint32_u *)v26 = v29;
            return (uint64_t)v17;
        }
        v20 = v23 ? v20 : v22;
    }
    __trap("bp");
}
