#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef26d0.h"

void sub_143ef26d0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4, v6, v7, v16, v18;
    uint128_t v2, v8, v9, v10, v11, v13, v14, v15, v19, v20, v21, v23, v24, v25, v26;
    uint32_t v3, v17;
    float v5;
    v256_t v12, v22;
    uint8_t local_38[40];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)a1,   &v2);
    if (a4 > 7) {
        v3 = a4 >> 3;
        v4 = 0;
        v5 = as_f32((uint32_t)v2);
        do {
            v6 = v4 + 16;
            v7 = (uint32_t)v4 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v7,   &v8,   &v9);
            __unknown("unlifted vcvtph2ps mem=read",   v7,   a3,   &v10,   &v11);
            v12 = v_fmul32x8(concat256_128(v10, v11), concat256_128(v8, v9));
            v13 = v_fadd32x4(v_shuffle32x4(trunc128_256(v12), extract128_256(v12, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v12), extract128_256(v12, 128), 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v15) + v5;
            v4 = v6;
        } while ((uint64_t)v3 << 4 != v4);
        v16 = v3 << 4;
        v2 = insert128(v15, as_u32(v5), 0, 32);
    } else {
        v16 = 0;
    }
    v17 = a4 & 7;
    if (v17 != 0) {
        *(v256_t *)v1 = v256(0, 0, 0, 0);
        v18 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + v16 + (v18 << 1)),   &v19);
            *(uint32_u *)(v1 + (v18 << 2)) = v19;
            v18 = v18 + 1;
        } while (v17 != v18);
        __unknown("unlifted vcvtph2ps mem=read",   v16,   a3,   &v20,   &v21);
        v22 = v_fmul32x8(concat256_128(v20, v21), *(v256_u *)v1);
        v23 = v_fadd32x4(v_shuffle32x4(trunc128_256(v22), extract128_256(v22, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v22), extract128_256(v22, 128), 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v2 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v2)), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v2,   &v26);
    *(uint16_u *)a1 = v26;
    return;
}
