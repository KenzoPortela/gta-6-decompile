#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145357720.h"
#include "unsorted/140001000.h"
#include "unsorted/140733450.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/1455db8cc.h"

void sub_145357720(struct s_144ef74d0_0 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    int32_t v1, v34;
    uint64_t v2, v5, v12, v14, v35;
    uint32_t v3, v4, v36, v37, v38;
    uint128_t v6, v9, v10, v11, v13, v15, v16, v17, v21, v28, v29, v33;
    v256_t v7, v8, v18, v19, v20, v22, v23, v24, v25, v26, v27, v30, v31, v32;
    uint8_t local_e8[48];
    uint8_t local_b0[24];

    *(uint32_u *)a3 = 0;
    *(ptr_u *)local_b0 = (void *)&g_1499aa910;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = __clobbered_xmm3;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_b0[8] = 0;
    }
    v1 = *(uint32_u *)&g_1499aa9c0;
    *(uint64_u *)&local_b0[16] = 0;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = v3 + 1;
            v5 = (uint64_t)local_e8 + ((uint64_t)(v3 >> 6) << 3) + 64;
            *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
            v3 = v4;
        } while ((uint32_t)v1 != v3);
        v6 = v_eq32x4(a4, a4);
        v7 = zext256_64((uint64_t)(uint32_t)v1 - 1);
        v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
        v9 = 0;
        v10 = 0;
        v11 = u128(0x1, 0x0);
        v12 = 0;
        v13 = u128(0x3, 0x2);
        v14 = (uint64_t)&g_1499aa910;
        do {
            v15 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v15 & 1) == 0) {
                v16 = v15;
            } else {
                v16 = *(uint64_u *)(local_e8 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 64);
            }
            if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v6) >> 32) & 1) == 0) {
                v17 = 0;
            } else {
                v18 = v_shuffle32x8(zext256_128(v16), zext256_128(insert128(v16, *(uint64_u *)(local_e8 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 64), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                v16 = trunc128_256(v18);
                v17 = extract128_256(v18, 128);
            }
            v19 = concat256_128(v13, v11);
            v20 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v21 = extract64_256(v20, 128);
            if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v6) >> 64) & 1) != 0) {
                v22 = zext256_64(*(uint64_u *)(local_e8 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 64));
                v23 = v_shuffle32x8(concat256_128(v17, v16), v_shuffle64x4(v22, v22, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                v16 = trunc128_256(v23);
                v17 = extract128_256(v23, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
                v24 = zext256_64(*(uint64_u *)(local_e8 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 64));
                v25 = v_shuffle32x8(concat256_128(v17, v16), v_shuffle64x4(v24, v24, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                v16 = trunc128_256(v25);
                v17 = extract128_256(v25, 128);
            }
            v12 = v12 + 4;
            v26 = v_add64x4(v19, v256(0x4, 0x4, 0x4, 0x4));
            v27 = and256(not256(v20), v_shl64x4(v_lshrv64x4(concat256_128(v17, v16), and256(v19, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
            __unknown("unlifted vpmaskmovq mem=read",   v14,   trunc128_256(v27),   extract128_256(v27, 128),   &v28,   &v29);
            v30 = concat256_128(v10, v9);
            v31 = or256(v30, concat256_128(v28, v29));
            v9 = trunc128_256(v31);
            v10 = extract128_256(v31, 128);
            v11 = trunc128_256(v26);
            v13 = extract128_256(v26, 128);
            v14 = v14 + 32;
        } while (((uint32_t)(v1 + 3) & 0xfffffffc) != v12);
        v32 = v_select64x4(v20, v30, v31);
        v33 = trunc128_256(v32) | extract128_256(v32, 128);
        v2 = (uint64_t)v33 | (uint64_t)v_shuffle32x4(v33, v33, 2, 3, 6, 7);
    }
    *(uint64_u *)&local_b0[16] = v2;
    *(uint128_u *)&local_e8[32] = 0;
    if ((uint8_t)sub_144ef74d0(a1, a2, &g_1499aa910, local_b0, __unset(stack_28), __unset(stack_30), 0) == 0) {
        return;
    }
    v34 = *(uint32_u *)&g_1499aa9c0;
    if (v34 < 1) {
        return;
    }
    v35 = 0;
    v36 = *(uint32_u *)a3;
    do {
        if ((*(uint64_u *)(local_e8 + ((uint64_t)((uint32_t)v35 >> 6) << 3) + 64) >> (v35 & 0x3f)) & 1) {
            v37 = v36 | ((uint32_t)1 << ((uint32_t)v35 & 0x1f));
            *(uint32_u *)a3 = v37;
            v36 = v37;
        }
        v38 = (uint32_t)v35 + 1;
        v35 = v38;
    } while ((uint32_t)v34 != v38);
    return;
}
