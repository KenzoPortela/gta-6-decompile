#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209f200.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/1412ec6e0.h"
#include "unsorted/144d9a260.h"

void sub_14209f200(struct s_14209f200_0 *a1, struct s_14209f200_1 *a2)
{
    uint64_t r15;
    uint128_t xmm9;
    uint16_t v1, v2, v3, v10, v11, v12, v13;
    struct s_14209f200_32 *v4;
    uint64_t v5, v14, v15, v17, v21, v22, v33;
    void *v6, *v16, *v23, *v24, *v32;
    struct s_14209f200_33 *v7, *v8, *v34;
    uint8_t v9;
    v256_t v18, v19, v20, v25, v26, v27, v28, v29, v31;
    uint128_t v30;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = (struct s_14209f200_32 *)a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v5 = (uint32_t)v2 << 5;
        v4 = (struct s_14209f200_32 *)sub_144d9c140(16, v5);
        r15 = 0;
        do {
            v6 = (void *)v4 + r15;
            if (v6 != NULL) {
                sub_1412ec6e0(v6);
            }
            r15 = r15 + 32;
        } while (v5 != r15);
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v7 = (struct s_14209f200_33 *)a2->f0x0_64;
    v8 = v7;
    v9 = 62;
    for (;;) {
        if ((void *)v4 != v8) {
            v10 = v4->f0x8_16;
            v11 = v8->f0x8_16;
            if (v10 == v11 || v4->f0xa_16 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                v14 = v4->f0x0_64;
                if (v14 == 0) {
                    v12 = v10;
                    v13 = v11;
                } else {
                    sub_144d9c130(v14);
                    v12 = v4->f0x8_16;
                    v13 = v8->f0x8_16;
                }
            }
            if (v12 != v13) {
                v4->f0x8_16 = v13;
                v4->f0xa_16 = v13;
                if (v13 == 0) {
                    v4->f0x0_64 = 0;
                    goto L_b19;
                }
                v15 = (uint64_t)v13 + 0x3fffffffffffffff;
                v16 = (void *)sub_144d9c140(4, (uint32_t)v13 << 2);
                v17 = v9 > 63 ? v15 : v15 & (shl64(1, v9) - 1);
                v18 = concat256_128(__clobbered_ymm9h, xmm9);
                v19 = v_eq32x8(v18, v18);
                v20 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v21 = 0;
                v22 = 0;
                do {
                    v23 = v16 + v21;
                    v24 = v23 + 28;
                    v25 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                    v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)(uint64_t)v24, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v27 = xor256(v19, v_shuffle64x4(v26, v26, 0, 2, 1, 3));
                    v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                    v29 = xor256(v19, v_shuffle64x4(v28, v28, 0, 2, 1, 3));
                    v30 = (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
                    v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v16,   v22,   trunc128_256(v31),   0,   extract128_256(v31, 128),   0);
                    v22 = v22 + 8;
                    v21 = v21 + 32;
                } while (v17 - ((uint32_t)v15 & 7) + 8 != v22);
                v4->f0x0_64 = (uint64_t)v16;
                v13 = v4->f0x8_16;
                v9 = 62;
                xmm9 = trunc128_256(v19);
            } else {
                v16 = (void *)v4->f0x0_64;
            }
            if (v13 != 0) {
                v32 = (void *)v8->f0x0_64;
                v33 = 0;
                do {
                    *(uint32_u *)(v16 + v33) = *(uint32_u *)(v32 + v33);
                    v33 = v33 + 4;
                } while ((uint32_t)v13 << 2 != v33);
            }
        }
    L_b19:
        v34 = (void *)v8 + 32;
        *(uint128_t *)((void *)v4 + 16) = *(uint128_t *)((void *)v8 + 16);
        if ((uint64_t)v34 == ((uint32_t)v3 << 5) + (uint64_t)v7) {
            return;
        }
        v4 = (void *)v4 + 32;
        v8 = v34;
    }
}
