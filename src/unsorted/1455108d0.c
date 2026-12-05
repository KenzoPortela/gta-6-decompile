#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455108d0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/14072cfb0.h"
#include "unsorted/140fb0050.h"
#include "unsorted/14388acf0.h"

float sub_1455108d0(struct s_1455108d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    float v2, v4, v5;
    uint128_t v3;

    if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, a1->f0x130_64, a2) == 0) {
        return 0.0f;
    }
    if (a2 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = as_f32((uint32_t)sub_14072d490(a1->f0xe0_64, a2, 0));
        if (0.75f > v2) {
            v1 = as_u32(1.0f - v2);
        } else {
            v3 = sub_145510970(a1, a2);
            v4 = as_f32((uint32_t)v3) * 4.0f;
            v5 = as_f32((uint32_t)(~insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
            v1 = as_u32(f32_sqrt(v5));
        }
    }
    return as_f32(v1);
}

float sub_145510970(struct s_145510970_0 *a1, uint32_t a2)
{
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    struct s_145510970_32 *v1;
    struct s_145510970_33 *v2;
    void *v3, *v5, *v7, *v14;
    uint16_t v4, v6, v9, v15;
    uint64_t v8, v10, v16;
    uint32_t v11;
    uint128_t v12, v13, v17, v19, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v18, v20, v21, v22, v23, v24, v25, v26, v38;

    if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, a1->f0x130_64, a2) == 0) {
        return 0.0f;
    }
    v1 = (struct s_145510970_32 *)a1->f0x78_64;
    v2 = (struct s_145510970_33 *)v1->f0x30_64;
    v3 = (void *)v2 + (uint64_t)a2 * 22;
    v4 = *(uint16_u *)(v3 + 4);
    if (v4 == 0) {
        return 0.0f;
    }
    v5 = (void *)a1->f0x140_64;
    v6 = *(uint16_u *)(v3 + 6);
    v7 = (void *)v1->f0x70_64;
    v8 = v6 - (uint64_t)v2->f0x4_16;
    v9 = 0xffff;
    v10 = 0;
    v11 = 0;
    v12 = __undef128();
    v13 = __undef128();
    do {
        v14 = v7 + ((uint64_t)(uint32_t)v8 << 3);
        v15 = *(uint16_u *)v14;
        if (v15 != v9) {
            v16 = v1->f0x60_64 + ((uint32_t)v15 << 5);
            xmm13 = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(v16 + 14) << 4));
            xmm12 = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(v16 + 12) << 4));
            xmm10 = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(v16 + 8) << 4));
            xmm11 = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(v16 + 10) << 4));
            xmm9 = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(v16 + 6) << 4));
            xmm8 = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(v16 + 4) << 4));
            v9 = v15;
            v12 = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(v16 + 2) << 4));
            v13 = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)v16 << 4));
        }
        v17 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v14 + 4))), u128(0x3780008037800080, 0x3780008037800080));
        v18 = (float)(int32_t)(uint32_t)*(uint16_u *)(v14 + 2) * 1.5259022e-5f;
        v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v18), (uint64_t)v17, 64, 64), v17, 0, 2, 5, 7));
        v20 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
        v21 = as_f32((uint32_t)v19) * v20;
        v22 = as_f32((uint32_t)v19) * as_f32((uint32_t)v17);
        v23 = v20 * v18;
        v24 = v18 * as_f32((uint32_t)v17);
        v25 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
        v26 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
        v27 = (uint128_t)as_u32(v24 * v26);
        v28 = (uint128_t)as_u32(v25 * v24);
        v29 = (uint128_t)as_u32(v23 * v25);
        v30 = (uint128_t)as_u32(v23 * v26);
        v31 = (uint128_t)as_u32(v22 * v26);
        v32 = (uint128_t)as_u32(v22 * v25);
        v33 = (uint128_t)as_u32(v21 * v25);
        v34 = (uint128_t)as_u32(v21 * v26);
        v35 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0)), v12, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v13, v_fmuladd32x4(xmm8, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(xmm9, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(xmm11, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(xmm10, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(xmm12, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(xmm13, v_shuffle32x4(v27, v27, 0, 0, 0, 0)))))))))), *(uint128_u *)(v5 + ((uint32_t)v6 << 4) + v10));
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        if (v38 > 0.25f) {
            return 0.25f;
        }
        v11 = as_u32(f32_max_x86(as_f32(v11), v38));
        v10 = v10 + 16;
        v8 = v8 + 1;
    } while ((uint32_t)v4 << 4 != v10);
    return as_f32(v11);
}
