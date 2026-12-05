#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447de7e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14031c540.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/141052e30.h"
#include "unsorted/14153df70.h"
#include "unsorted/141d2b7d0.h"

void class_14667c450::vf8(float a2, void *a3)
{
    uint64_t v1, v2, v6;
    struct s_1447de7e0_32 *v3;
    int32_t v4;
    void *v5, *v8;
    uint128_t v7, v15;
    float v9, v10, v11, v12, v13, v14;

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1408abf30_32 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = (uint32_t)this->vt->vf4(this);
    if (v4 < 1) {
        return;
    }
    v5 = (void *)this->f0x28_64;
    v6 = 0;
    do {
        v7 = sub_1447dec40(((struct s_141d2b7d0_1 *)(v3)), a3);
        v8 = ((char *)(v5)) + (v6 << 2);
        v9 = *(float_u *)v8;
        v10 = v3->f0x10_f32;
        v11 = as_f32((uint32_t)v7) - v9;
        v12 = as_f32(as_u32(v11) & 0x7fffffff);
        if (v12 > v10) {
            v13 = v3->f0x14_f32;
            v14 = f32_fma(f32_min_x86(1.0f, a2 * v3->f0x18_f32), (1.0f - v10 / v12) * v11, v9);
            v15 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v8 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v14 < as_f32((uint32_t)v15)), 0, 32), v15, (uint128_t)as_u32(f32_min_x86(v13, v14)));
        }
        v6 = v6 + 1;
        v3 = ((struct s_1408abf30_32 *)(((char *)((void *)v3)) + 28));
    } while ((uint32_t)v4 != v6);
    return;
}

void class_14667c450::vf9(void *a2)
{
    uint64_t v1, v2, v6;
    struct s_1447de8f0_32 *v3;
    int32_t v4;
    void *v5, *v8;
    uint128_t v7, v10;
    float v9;

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_140049ac0_43 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = (uint32_t)this->vt->vf4(this);
    if (v4 >= 1) {
        v5 = (void *)this->f0x28_64;
        v6 = 0;
        do {
            v7 = sub_1447dec40(((struct s_141d2b7d0_1 *)(v3)), a2);
            v8 = ((char *)(v5)) + (v6 << 2);
            *(uint32_u *)v8 = v7;
            v9 = v3->f0x14_f32;
            v10 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v8 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < as_f32((uint32_t)v10)), 0, 32), v10, (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)v7))));
            v6 = v6 + 1;
            v3 = ((struct s_140049ac0_43 *)(((char *)((void *)v3)) + 28));
        } while ((uint32_t)v4 != v6);
    }
    return;
}

void sub_1447de990(struct s_1447de990_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    memset(((void *)(a1->f0x38_64)), 0, (uint64_t)v1 << 2); return;
}

void class_14667c450::vf13(void *a2, uint64_t a3, struct s_14153e000_33 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;

    v1 = a5;
    v2 = this->f0x8_64;
    v3 = (uint64_t)this + 16;
    v4 = this->f0x38_64;
    v5 = this->f0x28_64;
    v6 = *(ptr_u *)(this->f0x18_16 != 0 ? v3 : (v2 == 0 ? v3 : v2));
    v7 = this->vt->vf4(this);
    sub_1447dea30((uint32_t)v7, v6, a2, a4, v1, v5, v4);
    return;
}

float sub_1447dea30(int32_t a1, void *a2, void *a3, struct s_1447dea30_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v9, *v17, *v19, *v27;
    uint32_t v4, v8;
    float v5, v6, v13, v15, v16, v23, v24, v28, v29, v30;
    int32_t v7, v34;
    uint64_t v10, v14;
    uint16_t v11, v12;
    uint128_t v18, v20, v21, v22, v25, v26, v31, v32, v33;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 < 1) {
        v4 = 0;
    } else {
        v5 = a4->f0xc_f32;
        v6 = a4->f0x18_f32;
        v7 = a4->f0x0_32;
        v8 = 0;
        do {
            v9 = ((char *)(a2)) + 8;
            v10 = 0;
            v4 = 0;
            do {
                v11 = *(uint16_u *)(((char *)(v9)) - 8);
                v12 = *(uint16_u *)(((char *)(v9)) - 6);
                v13 = 1.0f / *(float_u *)(((char *)(v9)) - 4);
                v14 = v10 << 2;
                v15 = *(float_u *)(((char *)(a3)) + ((uint64_t)v11 << 2));
                v16 = *(float_u *)(((char *)(a3)) + ((uint64_t)v12 << 2));
                v17 = ((char *)(v1)) + ((uint32_t)v11 << 4);
                v18 = *(uint128_t *)v17;
                v19 = ((char *)(v1)) + ((uint32_t)v12 << 4);
                v20 = v_fsub32x4(v18, *(uint128_u *)v19);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = f32_max_x86(v6 * *(float_u *)v9 * v13, 1.0000009e-18f);
                v24 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
                v25 = (uint128_t)as_u32(v13 / f32_max_x86(v24, 1e-6f));
                v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v20);
                v27 = ((char *)(v3)) + v14;
                v28 = *(float_u *)v27;
                v29 = f32_fma(v28, v23, f32_fma(v13, v24, -1.0f - *(float_u *)(((char *)(v2)) + v14))) / f32_fma(-(v16 + v15), v13 * v13, -v23);
                v30 = f32_fma(v29, v29, as_f32(v4));
                v4 = as_u32(v30);
                v31 = (uint128_t)as_u32(v15 * v29);
                v32 = (uint128_t)as_u32(v16 * v29);
                *(uint128_t *)v17 = v_fmuladd32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v18);
                v33 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v19);
                *(float_u *)v27 = v28 + v29;
                v10 = v10 + 1;
                *(uint128_t *)v19 = v33;
                v9 = ((char *)(v9)) + 28;
            } while ((uint32_t)a1 != v10);
            v34 = v8 + 1;
            if (v34 >= v7) {
                return as_f32(v4);
            }
            v8 = v34;
        } while (v30 > v5);
    }
    return as_f32(v4);
}

float sub_1447dec40(struct s_1447dec40_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x0_16 << 4)), *(uint128_u *)(((char *)(a2)) + ((uint32_t)a1->f0x2_16 << 4)));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) / a1->f0x4_f32 + -1.0f;
}
