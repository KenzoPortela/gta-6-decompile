#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420966e0.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/1412ec6e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145efd5d0.h"

struct s_1420966e0_0 *sub_1420966e0(struct s_1420966e0_0 *a1, struct s_1420966e0_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v2, v3, v5, v6, v13, v14, v15, v16;
    struct s_1420966e0_32 *v4;
    uint64_t v7, v8, v11, v17, v18, v20, v24, v25, v36;
    void *v9, *v19, *v26, *v27, *v35;
    struct s_1420966e0_33 *v10, *v37;
    uint8_t v12;
    v256_t v21, v22, v23, v28, v29, v30, v31, v32, v34;
    uint128_t v33;
    uint64_t local_c0;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = (struct s_1420966e0_32 *)a1->f0x0_64;
    } else {
        v5 = a1->f0xa_16;
        if (v5 != 0) {
            sub_145efd5d0(a1->f0x0_64, v5);
            v3 = a1->f0x8_16;
            v6 = a2->f0x8_16;
        } else {
            v3 = v1;
            v6 = v2;
        }
        if (v3 == v6) {
            v4 = (struct s_1420966e0_32 *)a1->f0x0_64;
        } else {
            a1->f0x8_16 = v6;
            a1->f0xa_16 = v6;
            if (v6 == 0) {
                a1->f0x0_64 = 0;
                return a1;
            }
            v7 = (uint32_t)v6 << 5;
            v4 = (struct s_1420966e0_32 *)sub_144d9c140(16, v7);
            v8 = 0;
            do {
                v9 = (void *)v4 + v8;
                if (v9 != NULL) {
                    sub_1412ec6e0(v9);
                }
                v8 = v8 + 32;
            } while (v7 != v8);
            a1->f0x0_64 = (uint64_t)v4;
            v3 = a1->f0x8_16;
        }
    }
    if (v3 == 0) {
        return a1;
    }
    v10 = (struct s_1420966e0_33 *)a2->f0x0_64;
    v11 = ((uint32_t)v3 << 5) + (uint64_t)v10;
    v12 = 62;
    for (;;) {
        if ((void *)v4 != v10) {
            v13 = v4->f0x8_16;
            v14 = v10->f0x8_16;
            if (v13 == v14 || v4->f0xa_16 == 0) {
                v15 = v13;
                v16 = v14;
            } else {
                v17 = v4->f0x0_64;
                if (v17 == 0) {
                    v15 = v13;
                    v16 = v14;
                } else {
                    sub_144d9c130(v17);
                    v15 = v4->f0x8_16;
                    v16 = v10->f0x8_16;
                }
            }
            if (v15 != v16) {
                v4->f0x8_16 = v16;
                v4->f0xa_16 = v16;
                if (v16 == 0) {
                    v4->f0x0_64 = 0;
                    goto L_b22;
                }
                local_c0 = v11;
                v18 = (uint64_t)v16 + 0x3fffffffffffffff;
                v19 = (void *)sub_144d9c140(4, (uint32_t)v16 << 2);
                v20 = v12 > 63 ? v18 : v18 & (shl64(1, v12) - 1);
                v21 = concat256_128(__clobbered_ymm9h, xmm9);
                v22 = v_eq32x8(v21, v21);
                v23 = or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v24 = 0;
                v25 = 0;
                do {
                    v26 = v19 + v24;
                    v27 = v26 + 24;
                    v28 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                    v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)((uint64_t)v26 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 16), (uint128_t)((uint64_t)v26 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 8), (uint128_t)((uint64_t)v26 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)((uint64_t)v26 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v30 = xor256(v22, v_shuffle64x4(v29, v29, 0, 2, 1, 3));
                    v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                    v32 = xor256(v22, v_shuffle64x4(v31, v31, 0, 2, 1, 3));
                    v33 = (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30)));
                    v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v19,   v25,   trunc128_256(v34),   0,   extract128_256(v34, 128),   0);
                    v25 = v25 + 8;
                    v24 = v24 + 32;
                } while (v20 - ((uint32_t)v18 & 7) + 8 != v25);
                v4->f0x0_64 = (uint64_t)v19;
                v16 = v4->f0x8_16;
                v12 = 62;
                xmm9 = trunc128_256(v22);
            } else {
                v19 = (void *)v4->f0x0_64;
            }
            if (v16 != 0) {
                v35 = (void *)v10->f0x0_64;
                v36 = 0;
                do {
                    *(uint32_u *)(v19 + v36) = *(uint32_u *)(v35 + v36);
                    v36 = v36 + 4;
                } while ((uint32_t)v16 << 2 != v36);
            }
        }
    L_b22:
        v37 = (void *)v10 + 32;
        *(uint128_t *)((void *)v4 + 16) = *(uint128_t *)((void *)v10 + 16);
        if ((uint64_t)v37 == v11) break;
        v4 = (void *)v4 + 32;
        v10 = v37;
    }
    return a1;
}
