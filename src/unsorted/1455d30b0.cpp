#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d30b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140cb1550.h"

float class_14667fcc0::vf6(struct s_140026960_0 *a2, void *a3)
{
    uint32_t v1, v8, v10, v11, v23;
    void *v2, *v3, *v9, *v24;
    uint128_t v4, v5, v6, v7, v14, v15, v19, v20, v26, v27;
    v256_t v12, v13, v16, v17, v18, v21, v22, v28, v29;
    uint64_t v25;

    v1 = this->f0x100_32;
    v2 = (void *)a2->f0x20_64;
    v3 = (void *)(((uint64_t)(*(uint32_u *)a3 * v1) << 5) + this->f0xf0_64);
    if (this->f0x104_8 == 1) {
        if (v1 == 0) {
            v4 = 0;
            v5 = 0;
            v6 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) * this->f0xc4_f32;
        }
        v8 = this->f0xb4_32;
        v4 = 0;
        v5 = 0;
        v9 = (void *)this->f0xb8_64;
        v10 = 1;
        v11 = v1;
        do {
            v12 = *(v256_t *)v3;
            v13 = *(v256_t *)v2;
            __unknown("unlifted vcvtph2ps",   trunc128_256(v12),   &v14,   &v15);
            v16 = v_fsub32x8(v13, concat256_128(v14, v15));
            v17 = v_fmuladd32x8(v_fmul32x8(v16, v16), *(v256_u *)v9, concat256_128(v5, v4));
            if (v10 >= v8) {
                v4 = trunc128_256(v17);
                v5 = extract128_256(v17, 128);
                v2 = ((char *)(v2)) + 32;
                v9 = ((char *)(v9)) + 32;
            } else {
                v18 = *(v256_t *)(((char *)(v2)) + 32);
                __unknown("unlifted vcvtph2ps",   extract128_256(v12, 128),   &v19,   &v20);
                v21 = v_fsub32x8(v18, concat256_128(v19, v20));
                v22 = v_fmuladd32x8(v_fmul32x8(v21, v21), *(v256_u *)(((char *)(v9)) + 32), v17);
                v4 = trunc128_256(v22);
                v5 = extract128_256(v22, 128);
                v2 = ((char *)(v2)) + 64;
                v9 = ((char *)(v9)) + 64;
            }
            v3 = ((char *)(v3)) + 32;
            v10 = v10 + 2;
            v11 = v11 - 1;
        } while (v11 != 0);
        v6 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) * this->f0xc4_f32;
    }
    v23 = this->f0xb4_32;
    if (v23 != 0) {
        v24 = (void *)this->f0xb8_64;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        do {
            v28 = v_fsub32x8(*(v256_t *)(((char *)(v2)) + v25), *(v256_u *)(((char *)(v3)) + v25));
            v29 = v_fmuladd32x8(v_fmul32x8(v28, v28), *(v256_u *)(((char *)(v24)) + v25), concat256_128(v27, v26));
            v25 = v25 + 32;
            v26 = trunc128_256(v29);
            v27 = extract128_256(v29, 128);
        } while ((uint64_t)v23 << 5 != v25);
        v4 = trunc128_256(v29);
        v5 = extract128_256(v29, 128);
        v6 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) * this->f0xc4_f32;
    }
    v4 = 0;
    v5 = 0;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) * this->f0xc4_f32;
}
