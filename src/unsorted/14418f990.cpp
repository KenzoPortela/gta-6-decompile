#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14418f990.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14049e1a0.h"
#include "unsorted/1405f2df0.h"
#include "unsorted/141c80690.h"
#include "unsorted/141cb41e0.h"
#include "unsorted/141d28d60.h"
#include "unsorted/1425794a0.h"
#include "unsorted/143236770.h"
#include "unsorted/145073c10.h"
#include "unsorted/14595fc40.h"
#include "unsorted/145ed6470.h"

struct class_1465af400 *class_1465af400::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(a2);
    this->vt = ((struct class_1465af400_vtbl *)((void *)&g_1465af400));
    this->f0x310_32 = 0;
    this->f0x314_32 = (uint32_t)sub_1405f2ef0();
    this->f0x318_16 = 0;
    this->f0x31a_8 = 0;
    this->f0x320_64 = 0x4234000042340000;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x335_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 832) = 0;
    this->f0x350_8 = 0;
    this->f0x358_64 = (uint64_t)a2;
    sub_14418fa20(this);
    return this;
}

void sub_14418fa20(struct class_1465af400 *a1)
{
    uint32_t v1;
    struct s_14418fa20_34 *v2;
    struct s_14418fa20_35 *v3;

    v1 = *(uint32_u *)(a1->f0x358_64 + 80);
    if (v1 == 1) {
        sub_14418fe30(a1);
    } else if (v1 == 0) {
        sub_14418fae0(a1);
    }
    v2 = ((struct s_14418fa20_34 *)(*(ptr_u *)(((char *)(sub_14049e1a0())) + 1112)));
    if (v2 == NULL) {
        a1->f0x33a_8 = 0;
    } else {
        v3 = (struct s_14418fa20_35 *)v2->f0x28_64;
        if (v3 == NULL) {
            a1->f0x33a_8 = 0;
        } else {
            a1->f0x33a_8 = 1;
            a1->f0x33b_8 = v3->f0x0_8;
            a1->f0x33c_8 = v3->f0x1_8;
            a1->f0x340_64 = v3->f0x4_64;
            a1->f0x348_64 = v3->f0xc_64;
            a1->f0x350_8 = v3->f0x14_8;
        }
    }
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0x796ae739, 0x4bb8491d, 0, 0, 0xc2c80000);
    return;
}

int32_t sub_14418fae0(struct class_1465af400 *a1)
{
    struct s_14418fae0_33 *v1;
    void *v2, *v9, *v10, *v11, *v12;
    uint128_t v3, v4, v5, v15, v16, v17, v22, v23, v24, v29, v30, v31, v32, v33, v36, v37, v38;
    uint64_t v6, v8, v14, v34, v35, v39;
    struct s_14418fae0_35 *v7;
    uint8_t v13, v19, v28;
    float v18, v20, v21, v25, v26, v27;
    struct s_14418fae0_34 *v40;

    v1 = ((struct s_14418fae0_33 *)(*(ptr_u *)(((char *)(sub_14049e1a0())) + 1112)));
    if ((uint8_t)VCALL(v1, 3)(v1, 1)   == 0) {
        if ((uint8_t)VCALL(v1, 3)(v1, 4)   != 0) {
            v2 = ((char *)((void *)v1)) + 48;
            v3 = *(uint128_t *)v2;
            v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
            v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
            *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
            v7 = (struct s_14418fae0_35 *)v1->f0x80_64;
            if (v7 == NULL) {
                v8 = sub_14418ff30(a1);
            } else {
                *(uint64_u *)(((char *)((void *)a1)) + 800) = v7->f0x0_64;
                *(uint64_u *)(((char *)((void *)a1)) + 808) = v7->f0xc_64;
                a1->f0x330_32 = v7->f0x14_32;
                v8 = sub_1405f2ef0();
                a1->f0x334_32 = (uint32_t)f32_to_i64_trunc(v7->f0x8_f32 * 1000.0f) + (uint32_t)v8;
            }
            v9 = ((char *)((void *)a1)) + 720;
            *(uint128_t *)v9 = *(uint128_t *)v2;
            v10 = ((char *)((void *)a1)) + 736;
            *(uint128_t *)v10 = *(uint128_t *)&v1->f0x40_64;
            v11 = ((char *)((void *)a1)) + 752;
            *(uint128_t *)v11 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v12 = ((char *)((void *)a1)) + 768;
            *(uint128_t *)v12 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            if (v1->f0x5d_8 == 0) {
                a1->f0x318_8 = 0;
                v13 = v1->f0x5e_8;
                a1->f0x319_8 = v13;
                v14 = (v8 & 0xffffffffffffff00) | v13;
            } else {
                v15 = v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)v12);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                a1->f0x318_8 = v18 > 0.0f;
                v19 = v1->f0x5e_8;
                v14 = (v8 & 0xffffffffffffff00) | v19;
                a1->f0x319_8 = v19;
                if (v18 > 0.0f) {
                    v20 = 0.0f;
                    goto L_b17;
                }
            }
            v21 = v1->f0x58_f32;
            if (!(v21 > 0.0f)) {
                v20 = as_f32(v1->f0x50_32);
            } else {
                v22 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)v10);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                v26 = as_f32(rsqrtss(as_u32(v25)));
                v27 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32)));
                v20 = v27 / (v21 * 0.447f);
                v14 = (uint64_t)v9;
            }
        L_b17:
            a1->f0x310_32 = as_u32(v20);
            v28 = v1->f0x5c_8;
            a1->f0x31a_8 = v28;
            return (v14 & 0xffffffffffffff00) | v28;
        }
        v29 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v33 = v_fround_rtz32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32)));
        v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
        v35 = sub_14418ff30(a1);
    } else {
        v36 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v36));
        v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
        v40 = (struct s_14418fae0_34 *)v1->f0x40_64;
        if (v40 == NULL) {
            v35 = sub_14418ff30(a1);
        } else {
            *(uint64_u *)(((char *)((void *)a1)) + 800) = v40->f0x0_64;
            *(uint64_u *)(((char *)((void *)a1)) + 808) = v40->f0xc_64;
            a1->f0x330_32 = v40->f0x14_32;
            v35 = sub_1405f2ef0();
            a1->f0x334_32 = (uint32_t)f32_to_i64_trunc(v40->f0x8_f32 * 1000.0f) + (uint32_t)v35;
        }
    }
    a1->f0x310_32 = 0;
    a1->f0x318_16 = 0;
    return v35;
}

void sub_14418fe30(struct class_1465af400 *a1)
{
    struct s_14418fe30_33 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    float v6;
    uint32_t v7;

    v1 = ((struct s_14418fe30_33 *)(*(ptr_u *)(((char *)(sub_14049e1a0())) + 1112)));
    if ((uint8_t)VCALL(v1, 3)(v1, 2)   != 0) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
        sub_145ed6470(((char *)((void *)a1)) + 32, v1->f0x58_32, v1->f0x50_32, v1->f0x54_32);
        v6 = v1->f0x60_f32;
        if (!(v6 >= 1.0f) || !(130.0f >= v6)) {
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v6)), 0, 32));
        } else {
            v7 = as_u32(v6);
        }
        a1->f0x70_32 = v7;
    }
    a1->f0x310_32 = 0;
    a1->f0x318_16 = 0;
    return;
}

int32_t sub_14418ff30(struct class_1465af400 *a1)
{
    struct s_14418ff30_32 *v1;
    uint64_t v2, v5, v7, v8, v13, v14;
    float v3, v4, v6, v9, v10, v11, v12;

    v1 = (struct s_14418ff30_32 *)a1->f0x358_64;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = v1->f0x30_f32;
    v4 = v1->f0x34_f32;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v6 = f32_fma(v4 - v3, 0.5f, v3);
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    a1->f0x320_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v4 - v6) * 3.051851e-5f, v6);
    a1->f0x324_32 = v1->f0x30_32;
    v9 = v1->f0x38_f32;
    a1->f0x328_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v1->f0x3c_f32 - v9) * 3.051851e-5f, v9);
    v10 = v1->f0x40_f32;
    a1->f0x32c_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (v1->f0x44_f32 - v10) * 3.051851e-5f, v10);
    v11 = v1->f0x48_f32;
    v12 = v1->f0x4c_f32;
    v13 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    a1->f0x330_f32 = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f, v12 - v11, v11);
    v14 = sub_1405f2ef0();
    a1->f0x334_32 = v14;
    return v14;
}
