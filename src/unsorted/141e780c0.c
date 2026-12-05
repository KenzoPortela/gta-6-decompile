#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e780c0.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/140ddc690.h"
#include "unsorted/1418dc140.h"
#include "unsorted/141da51a0.h"
#include "unsorted/144d9a260.h"

void sub_141e780c0(struct s_141e780c0_0 *a1)
{
    uint128_t xmm9;
    uint16_t v1, v9, v12, v18, v20, v21, v22;
    uint32_t v2, v7, v14;
    uint64_t v3, v6, v8, v10, v13, v15, v23, v27, v28, v30, v31, v41;
    void *v4, *v5, *v11, *v16, *v17, *v19, *v24, *v32, *v40;
    v256_t v25, v26, v29, v33, v34, v35, v36, v37, v39;
    uint128_t v38;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        sub_1418dc140(&g_14a9e8ca0, *(uint16_u *)&g_14a9e8caa + (uint32_t)v1, *(uint16_u *)&g_14a9e8ca8);
        v2 = *(uint16_u *)&g_14a9e8ca8;
        v3 = 0;
        v4 = *(ptr_u *)&g_14a9e8ca0;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = (uint16_t)v2;
            if ((uint16_t)v2 != 0) {
                v7 = *(uint32_u *)(v5 + (v3 << 2));
                v8 = 0;
                do {
                    if (*(uint32_u *)(v4 + v8) == v7) goto continue_b9;
                    v8 = v8 + 4;
                } while (v6 << 2 != v8);
            }
            *(uint16_u *)&g_14a9e8ca8 = v2 + 1;
            *(uint32_u *)(v4 + (v6 << 2)) = *(uint32_u *)(v5 + (v3 << 2));
            v2 = *(uint16_u *)&g_14a9e8ca8;
            v4 = *(ptr_u *)&g_14a9e8ca0;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    v9 = a1->f0x18_16;
    if (v9 == 0) {
        return;
    }
    sub_141e78480(*(uint16_u *)&g_14a9e8cba + (uint32_t)v9, *(uint16_u *)&g_14a9e8cb8);
    v10 = 0;
    do {
        v11 = *(ptr_u *)&g_14a9e8cb0;
        v12 = *(uint16_u *)&g_14a9e8cb8;
        v13 = v10 * 24 + a1->f0x10_64;
        if (v12 != 0) {
            v14 = *(uint32_u *)v13;
            v15 = 0;
            do {
                if (*(uint32_u *)(v11 + v15) == v14) goto continue_b27;
                v15 = v15 + 24;
            } while (((uint64_t)v12 << 3) + ((uint64_t)v12 << 4) != v15);
        }
        *(uint16_u *)&g_14a9e8cb8 = v12 + 1;
        v16 = v11 + (uint64_t)v12 * 24;
        *(uint32_u *)v16 = *(uint32_u *)v13;
        if ((uint64_t)v16 == v13) goto continue_b27;
        v17 = v16 + 16;
        v18 = *(uint16_u *)v17;
        v19 = (void *)(v13 + 16);
        v20 = *(uint16_u *)v19;
        if (v18 == v20 || *(uint16_u *)(v16 + 18) == 0) {
            v21 = v18;
            v22 = v20;
        } else {
            v23 = *(uint64_u *)(v16 + 8);
            if (v23 == 0) {
                v21 = v18;
                v22 = v20;
            } else {
                sub_144d9c130(v23);
                v21 = *(uint16_u *)v17;
                v22 = *(uint16_u *)v19;
            }
        }
        if (v21 == v22) {
            v24 = *(ptr_u *)(v16 + 8);
        } else {
            *(uint16_u *)v17 = v22;
            *(uint16_u *)(v16 + 18) = v22;
            if (v22 == 0) {
                *(uint64_u *)(v16 + 8) = 0;
                goto continue_b27;
            }
            v24 = (void *)sub_144d9c140(4, (uint32_t)v22 << 2);
            v25 = concat256_128(__clobbered_ymm9h, xmm9);
            v26 = v_eq32x8(v25, v25);
            v27 = (uint64_t)v22 + 0x3fffffffffffffff;
            v28 = v27 & 0x3fffffffffffffff;
            v29 = or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v30 = 0;
            v31 = 0;
            do {
                v32 = v24 + v30;
                v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
                v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 24), (uint128_t)((uint64_t)v32 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v32 + 16), (uint128_t)((uint64_t)v32 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 8), (uint128_t)((uint64_t)v32 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)((uint64_t)v32 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v35 = xor256(v26, v_shuffle64x4(v34, v34, 0, 2, 1, 3));
                v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                v37 = xor256(v26, v_shuffle64x4(v36, v36, 0, 2, 1, 3));
                v38 = (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
                v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v24,   v31,   trunc128_256(v39),   trunc128_256(v26),   extract128_256(v39, 128),   extract128_256(v26, 128));
                v31 = v31 + 8;
                v30 = v30 + 32;
            } while (v28 - ((uint32_t)v27 & 7) + 8 != v31);
            *(ptr_u *)(v16 + 8) = v24;
            v22 = *(uint16_u *)v17;
            xmm9 = trunc128_256(v26);
        }
        if (v22 == 0) goto continue_b27;
        v40 = *(ptr_u *)(v13 + 8);
        v41 = 0;
        do {
            *(uint32_u *)(v24 + v41) = *(uint32_u *)(v40 + v41);
            v41 = v41 + 4;
        } while ((uint32_t)v22 << 2 != v41);
    continue_b27:
        v10 = v10 + 1;
    } while (v10 != v9);
    return;
}

void sub_141e78480(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v11, v13;
    void *v2, *v7, *v8, *v9, *v10;
    struct s_141e78480_32 *v12;

    v1 = a1;
    v2 = *(ptr_u *)&g_14a9e8cb0;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = v2 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                v9 = v8 + 8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v9;
                v10 = v8 + 16;
                *(uint32_u *)(v7 + 16) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
            }
            v6 = v6 + 24;
            if ((v5 << 3) + (v5 << 4) == v6) break;
        }
    }
    if (a2 != a1) {
        v11 = (v5 << 3) + (v5 << 4);
        v12 = (struct s_141e78480_32 *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                v12->f0x0_32 = 0;
                v12->f0x8_64 = 0;
                v12->f0x10_32 = 0;
            }
            v12 = (void *)v12 + 24;
            v13 = v13 - 24;
        } while (v13 != 0);
    }
    sub_141da51a0(v2, *(uint16_u *)&g_14a9e8cba);
    *(uint16_u *)&g_14a9e8cba = a1;
    *(uint64_u *)&g_14a9e8cb0 = v4;
    return;
}
