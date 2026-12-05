#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142057bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14192ce10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_142057bb0(struct s_142057bb0_0 *a1, struct s_142057bb0_1 *a2)
{
    void *r15;
    uint128_t xmm9;
    uint16_t v1, v2, v14, v15, v16;
    uint64_t v3, v5, v6, v13, v17, v18, v19, v23, v24, v35;
    struct s_142057bb0_33 *v4;
    void *v7, *v25, *v26, *v34;
    struct s_142057bb0_36 *v8, *v9;
    uint8_t v10, v12;
    uint32_t v11;
    v256_t v20, v21, v22, v27, v28, v29, v30, v31, v33;
    uint128_t v32;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = (struct s_142057bb0_33 *)a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return v1;
        }
        v5 = (uint32_t)v2 << 5;
        v4 = (struct s_142057bb0_33 *)sub_144d9c140(8, v5);
        r15 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192);
        v6 = 0;
        do {
            v7 = (void *)v4 + v6;
            if (v7 == NULL) goto continue_b8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)r15 == 0) {
                *(uint32_u *)v7 = 0;
            }
            *(uint64_u *)(v7 + 16) = 0;
            *(uint32_u *)(v7 + 24) = 0;
        continue_b8:
            v6 = v6 + 32;
        } while (v5 != v6);
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    if ((uint16_t)v3 == 0) {
        return v3;
    }
    v8 = (struct s_142057bb0_36 *)a2->f0x0_64;
    v9 = v8;
    v10 = 62;
    do {
        v4->f0x0_32 = v9->f0x0_32;
        v11 = v9->f0x4_32;
        v4->f0x4_32 = v11;
        v12 = v9->f0x8_8;
        v4->f0x8_8 = v12;
        if ((void *)v4 == v9) {
            v13 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
            goto continue_b22;
        }
        v14 = v4->f0x18_16;
        v15 = v9->f0x18_16;
        if (v14 == v15 || v4->f0x1a_16 == 0) {
            v13 = v14;
            v16 = v15;
        } else {
            v17 = v4->f0x10_64;
            if (v17 == 0) {
                v13 = v14;
                v16 = v15;
            } else {
                sub_144d9c130(v17);
                v13 = v4->f0x18_16;
                v16 = v9->f0x18_16;
            }
        }
        if ((uint16_t)v13 != v16) {
            v4->f0x18_16 = v16;
            v4->f0x1a_16 = v16;
            if (v16 == 0) {
                v4->f0x10_64 = 0;
                goto continue_b22;
            }
            v18 = (uint64_t)v16 + 0x3fffffffffffffff;
            v13 = sub_144d9c140(4, (uint32_t)v16 << 2);
            v19 = v10 > 63 ? v18 : v18 & (shl64(1, v10) - 1);
            v20 = concat256_128(__clobbered_ymm9h, xmm9);
            v21 = v_eq32x8(v20, v20);
            v22 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v23 = 0;
            v24 = 0;
            do {
                v25 = (void *)(v13 + v23);
                v26 = v25 + 28;
                v27 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)(uint64_t)v26, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v29 = xor256(v21, v_shuffle64x4(v28, v28, 0, 2, 1, 3));
                v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v31 = xor256(v21, v_shuffle64x4(v30, v30, 0, 2, 1, 3));
                v32 = (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29)));
                v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v13,   v24,   trunc128_256(v33),   0,   extract128_256(v33, 128),   0);
                v24 = v24 + 8;
                v23 = v23 + 32;
            } while (v19 - ((uint32_t)v18 & 7) + 8 != v24);
            v4->f0x10_64 = v13;
            v16 = v4->f0x18_16;
            v10 = 62;
            xmm9 = trunc128_256(v21);
        } else {
            v13 = v4->f0x10_64;
        }
        if (v16 == 0) goto continue_b22;
        v34 = (void *)v9->f0x10_64;
        v35 = 0;
        do {
            *(uint32_u *)(v13 + v35) = *(uint32_u *)(v34 + v35);
            v35 = v35 + 4;
        } while ((uint32_t)v16 << 2 != v35);
    continue_b22:
        v9 = (void *)v9 + 32;
        v4 = (void *)v4 + 32;
    } while ((uint64_t)v9 != ((uint32_t)(uint16_t)v3 << 5) + (uint64_t)v8);
    return v13;
}
