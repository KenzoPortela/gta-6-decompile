#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c7dc0.h"

void sub_1455c7dc0(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v6, v7, v8, v10, v20, v22, v25, v27;
    uint32_t v2, v4, v5, v9, v17, v21, v26;
    bool v3;
    uint128_t v11, v12, v14, v15, v18, v19, v23, v28, v30, v31, v32;
    void *v13;
    v256_t v16, v24, v29;
    uint8_t local_98[88];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    v2 = a4 & 7;
    v3 = a4 > 7;
    if (v3 || v2 == 0) {
        if (v3) {
            v4 = a3 << 1;
            v5 = a3 << 3;
            v6 = v1 + 24;
            *(uint64_u *)v6 = v4 * 3;
            v7 = v1 + 16;
            *(uint64_u *)v7 = (uint32_t)(a3 * 5);
            v8 = v1 + 8;
            *(uint64_u *)v8 = (uint32_t)(a3 << 2);
            v9 = 0;
            v10 = a4 >> 3;
            v11 = 0;
            v12 = 0;
            do {
                v13 = a2 + ((uint64_t)v9 << 1);
                __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v11, *(uint16_u *)v13, 0, 16), insert128(v11, *(uint16_u *)(v13 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v11, *(uint16_u *)(v13 + ((uint64_t)v4 << 1)), 0, 16), insert128(v11, *(uint16_u *)(v13 + ((uint64_t)(uint32_t)(a3 * 3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v11, *(uint16_u *)(v13 + (*(uint64_u *)v8 << 1)), 0, 16), insert128(v11, *(uint16_u *)(v13 + (*(uint64_u *)v7 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v11, *(uint16_u *)(v13 + (*(uint64_u *)v6 << 1)), 0, 16), insert128(v11, *(uint16_u *)(v13 + ((uint64_t)(v5 - (uint32_t)a3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v14,   &v15);
                v16 = v_fadd32x8(concat256_128(v12, v11), concat256_128(v14, v15));
                v9 = v9 + v5;
                v10 = v10 - 1;
                v11 = trunc128_256(v16);
                v12 = extract128_256(v16, 128);
            } while (v10 != 0);
            v17 = a4 & 0xfffffff8;
            v18 = trunc128_256(v16);
            v19 = extract128_256(v16, 128);
        } else {
            v17 = 0;
            v18 = 0;
            v19 = 0;
        }
        if (v2 != 0) {
            v20 = v1 + 32;
            *(v256_t *)v20 = v256(0, 0, 0, 0);
            v21 = v17 * (uint32_t)a3;
            v22 = 0;
            do {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v21 << 1)),   &v23);
                *(uint32_u *)(v1 + (v22 << 2) + 32) = v23;
                v22 = v22 + 1;
                v21 = v21 + (uint32_t)a3;
            } while (v2 != v22);
            v24 = v_fadd32x8(concat256_128(v19, v18), *(v256_u *)v20);
            v18 = trunc128_256(v24);
            v19 = extract128_256(v24, 128);
        }
    } else {
        v25 = v1 + 32;
        *(v256_t *)v25 = v256(0, 0, 0, 0);
        v26 = 0;
        v27 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v26 << 1)),   &v28);
            *(uint32_u *)(v1 + (v27 << 2) + 32) = v28;
            v27 = v27 + 1;
            v26 = v26 + (uint32_t)a3;
        } while (v2 != v27);
        v29 = *(v256_t *)v25;
        v18 = trunc128_256(v29);
        v19 = extract128_256(v29, 128);
    }
    v30 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)),   &v32);
    *(uint16_u *)a1 = v32;
    return;
}
