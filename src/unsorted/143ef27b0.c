#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef27b0.h"

void sub_143ef27b0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v7, v9, v10, v11, v13, v23, v33, v35;
    uint32_t v2, v4, v5, v6, v8, v12, v32, v34;
    uint128_t v3, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v29, v30, v31, v36, v37,
        v38, v40, v41, v42, v43;
    void *v14;
    v256_t v28, v39;
    uint8_t local_d8[80];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = a5;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)a1,   &v3);
    if (v2 < 8) {
        v4 = v2;
        v5 = 0;
    } else {
        v6 = a4 << 3;
        v7 = v1 + 24;
        *(ptr_u *)v7 = a1;
        v8 = a4 << 1;
        v9 = v1 + 16;
        *(uint64_u *)v9 = a4;
        v10 = v2 >> 3;
        v11 = v1 + 8;
        *(uint64_u *)v11 = v10;
        v12 = 0;
        v13 = 0;
        do {
            v14 = a2 + ((uint64_t)v12 << 1);
            v15 = insert128(v3, *(uint16_u *)v14, 0, 16);
            v16 = insert128(v3, *(uint16_u *)(v14 + ((uint64_t)(uint32_t)a4 << 1)), 0, 16);
            v17 = insert128(v3, *(uint16_u *)(v14 + ((uint64_t)v8 << 1)), 0, 16);
            v18 = insert128(v3, *(uint16_u *)(v14 + ((uint64_t)(uint32_t)(a4 * 3) << 1)), 0, 16);
            v19 = insert128(v3, *(uint16_u *)(v14 + ((uint64_t)(uint32_t)(a4 << 2) << 1)), 0, 16);
            v20 = insert128(v3, *(uint16_u *)(v14 + ((uint64_t)(uint32_t)(a4 * 5) << 1)), 0, 16);
            v21 = insert128(v3, *(uint16_u *)(v14 + ((uint64_t)(v8 * 3) << 1)), 0, 16);
            v22 = insert128(v3, *(uint16_u *)(v14 + ((uint64_t)(v6 - (uint32_t)a4) << 1)), 0, 16);
            v23 = v13 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a3,   (uint32_t)v13 & 0xfffffff0,   &v24,   &v25);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(v15, v16, 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v17, v18, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(v19, v20, 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v21, v22, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v26,   &v27);
            v28 = v_fmul32x8(concat256_128(v24, v25), concat256_128(v26, v27));
            v29 = v_fadd32x4(v_shuffle32x4(trunc128_256(v28), extract128_256(v28, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v28), extract128_256(v28, 128), 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v3 = insert128(v31, as_u32(as_f32((uint32_t)v31) + as_f32((uint32_t)v3)), 0, 32);
            v12 = v12 + v6;
            v13 = v23;
        } while (v10 << 4 != v13);
        v4 = a5;
        v5 = *(uint64_u *)v11;
        a4 = *(uint64_u *)v9;
        a1 = *(ptr_u *)v7;
    }
    v32 = v4 & 7;
    if (v32 != 0) {
        v33 = v1 + 32;
        *(v256_t *)v33 = v256(0, 0, 0, 0);
        v34 = (v5 * (uint32_t)a4) << 3;
        v35 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v34 << 1)),   &v36);
            *(uint32_u *)(v1 + (v35 << 2) + 32) = v36;
            v35 = v35 + 1;
            v34 = v34 + (uint32_t)a4;
        } while (v32 != v35);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v5 << 4,   &v37,   &v38);
        v39 = v_fmul32x8(concat256_128(v37, v38), *(v256_u *)v33);
        v40 = v_fadd32x4(v_shuffle32x4(trunc128_256(v39), extract128_256(v39, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v39), extract128_256(v39, 128), 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v3 = insert128(v42, as_u32(as_f32((uint32_t)v42) + as_f32((uint32_t)v3)), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v3,   &v43);
    *(uint16_u *)a1 = v43;
    return;
}
