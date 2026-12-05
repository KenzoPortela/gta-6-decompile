#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d277a0.h"
#include "unsorted/140162ff0.h"
#include "unsorted/1402150f0.h"
#include "unsorted/144d9a260.h"

void sub_141d277a0(struct s_141d277a0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v4, v6, v15, v19;
    void *v7, *v16, *v17, *v18;

    v1 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    for (;;) {
        v3 = a1->f0x1f8_32;
        if (v3 == 0) goto continue_b6;
        v4 = a1->f0x200_64;
        v5 = v3 - 1;
        v6 = ((v2 >> 16) ^ v2) & v5;
        v7 = (void *)(v4 + v6 * 12);
        v8 = *(uint32_u *)v7;
        if (v8 != a2) {
            v9 = v8;
            while (v9 != 0) {
                v6 = ((uint32_t)(((uint64_t)v7 - v4 + 12) >> 2) * 0xaaaaaaab) & v5;
                v7 = (void *)(v4 + v6 * 12);
                v10 = *(uint32_u *)v7;
                if (v10 == a2) goto L_b15;
                v9 = v10;
            }
            if (a1->f0x1fc_32 == v3 * 75 / 100) goto continue_b6;
            *(uint32_u *)v7 = a2;
            a1->f0x1fc_32 = a1->f0x1fc_32 + 1;
            v4 = a1->f0x200_64;
            v11 = a1->f0x1f8_32;
            v12 = (uint32_t)(((uint64_t)v7 - v4) >> 2) * 0xaaaaaaab;
            if (v11 == v12) {
                v13 = v12;
            } else {
                v13 = v12;
                for (;;) {
                    if (*(uint32_u *)(v4 + (uint64_t)v13 * 12) != 0) break;
                    v14 = v13 + 1;
                    if (v11 == v14) {
                        v13 = v11;
                        break;
                    }
                    v13 = v14;
                }
            }
            v15 = v13;
            v16 = (void *)(v4 + v15 * 12);
            *(uint32_u *)(v16 + 4) = 0;
            v17 = v16 + 8;
            *(uint16_u *)v17 = *(uint16_u *)v17 | 0x7ff;
            v18 = v16 + 10;
            *(uint8_t *)v18 = (*(uint8_t *)v18 & 0xe0) | 0xf;
            break;
        }
        for (;;) {
        L_b15:
            if (v3 == (uint32_t)v6) {
                v19 = v3;
                break;
            }
            v19 = (uint32_t)v6;
            if (*(uint32_u *)(v4 + v19 * 12) != 0) break;
            v6 = (uint32_t)v6 + 1;
        }
        v15 = (uint32_t)v19;
        *(uint64_u *)(v4 + v15 * 12 + 4) = *(uint64_u *)a3;
        return;
    continue_b6:
        sub_141d27910((void *)a1 + 504, v3 << 1);
    }
    *(uint64_u *)(v4 + v15 * 12 + 4) = *(uint64_u *)a3;
    return;
}

void sub_141d27910(struct s_141d27910_0 *a1, uint32_t a2)
{
    struct s_141d27910_32 *v1, *v4, *v22, *v24;
    uint32_t v2, v3, v23, v25, v26, v27;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;
    uint64_t v10, v13, v14, v16, v18, v19, v28;
    struct s_141d27910_33 *v29;

    v1 = (struct s_141d27910_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141d27910_32 *)sub_144d9c140(4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v5);
        if (((uint8_t)v14 & 1) != 0) {
            v4->f0x0_32 = 0;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            v4->f0xc_32 = 0;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            v4->f0x18_32 = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            v4->f0x24_32 = 0;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            v4->f0x30_32 = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            v4->f0x3c_32 = 0;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            v4->f0x48_32 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            v4->f0x54_32 = 0;
        }
        v10 = v10 + 8;
        v4 = (void *)v4 + 96;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v22 = v1;
    for (;;) {
        v23 = v22->f0x0_32;
        if (v23 != 0) {
            v24 = (struct s_141d27910_32 *)a1->f0x8_64;
            v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = a1->f0x0_32 - 1;
            v28 = ((v26 >> 16) ^ v26) & v27;
            v29 = (void *)v24 + v28 * 12;
            if (v29->f0x0_32 != 0) {
                do {
                    v28 = ((uint32_t)(((uint64_t)&v24->f0xc_32 + v28 * 12 - (uint64_t)v24) >> 2) * 0xaaaaaaab) & v27;
                    v29 = (void *)v24 + v28 * 12;
                } while (v29->f0x0_32 != 0);
            }
            v29->f0x0_32 = v23;
            v29->f0x4_64 = v22->f0x4_64;
            v22->f0x0_32 = 0;
        }
        if ((uint64_t)&v22->f0xc_32 == (uint64_t)v1 + (uint64_t)v2 * 12) break;
        v22 = (void *)v22 + 12;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
