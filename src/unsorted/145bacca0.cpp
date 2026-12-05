#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bacca0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14013d470.h"
#include "unsorted/14153edd0.h"
#include "unsorted/141cfccc0.h"
#include "unsorted/141db6650.h"

void class_1465eaf10::vf7(struct s_141cfccc0_1 *a2)
{
    struct s_145bacca0_32 *v1;
    float v2, v19, v21, v24, v25, v29, v31;
    uint128_t v3, v4, v17, v23;
    struct s_145bacca0_35 *v5;
    uint16_t v6;
    struct s_145bacca0_37 *v7, *v22, *v32, *v38;
    struct s_145bacca0_36 *v8, *v10;
    uint64_t v9, v11, v18, v34, v42;
    void *v12, *v14, *v16, *v28, *v41;
    uint32_t v13, v20, v26, v27, v30, v33, v35, v37, v39, v40;
    struct s_145bacca0_39 *v15;
    struct s_145bacca0_33 *v36;

    v1 = (struct s_145bacca0_32 *)a2->f0x70_64;
    sub_141cfccc0(this, a2, 1);
    v2 = *(float_u *)(a2->f0x88_64 + 136);
    v3 = *(uint64_u *)(a2->f0x68_64 + 52);
    v4 = v_select32x4(v_eq32x4(v3, 0), (uint128_t)this->f0xbc_64, v3);
    v1->f0x123_8 = ((0.65f > v2) << 1) | ((v1->f0x123_8 & 0xfc) | (0.75f > v2));
    v1->f0x110_f32 = f32_min_x86(this->f0xa4_f32, v2);
    v5 = (struct s_145bacca0_35 *)sub_141db6650();
    v6 = v5->f0x78_16;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = (struct s_145bacca0_36 *)v5->f0x70_64;
        v9 = v6;
        v10 = v8;
        do {
            v11 = v9 >> 1;
            v12 = ((char *)((void *)v10)) + (v11 << 4);
            v13 = *(uint32_u *)v12;
            v9 = v13 > 0xaa4896a9 ? v11 : ~v11 + v9;
            v10 = (struct s_145bacca0_36 *)(v13 < 0xaa4896aa ? (uint64_t)v12 + 16 : (uint64_t)v10);
        } while ((int64_t)v9 > 0);
        if ((uint64_t)v10 == (uint64_t)v8 + ((uint32_t)v6 << 4)) {
            v7 = NULL;
        } else if (v10->f0x0_32 != 0xaa4896aa) {
            v7 = NULL;
        } else {
            v7 = (struct s_145bacca0_37 *)v10->f0x8_64;
        }
    }
    if (this->f0xcf_8 == 0) {
        v14 = ((char *)((void *)this)) + 8;
        v15 = (struct s_145bacca0_39 *)a2->f0x80_64;
        v16 = ((char *)((void *)this)) + 124;
        v17 = v_shuffle64x2(v_shuffle32x4(*(uint128_u *)v14, (uint128_t)this->f0x78_32, 0, 4, 2, 3), *(uint128_u *)v16, 0, 2);
        v18 = (uint32_t)((uint32_t)(v4 >> 32) > (uint32_t)v4) << 8;
        *(uint128_u *)(((char *)((void *)v15)) + 196) = v_fmin_x86_32x4(v_fmax_x86_32x4(v17, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = this->f0x54_f32;
        v20 = (v15->f0xe4_32 & 0xffffeeff) + v18 + 4096;
        v21 = f32_min_x86(f32_max_x86(v19, 0.0f), 1.0f);
        v15->f0xa0_f32 = v21;
        v15->f0xe4_32 = v20;
        v22 = (struct s_145bacca0_37 *)v15->f0x20_64;
        if (v22 == v7) {
            v23 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v24 = v19;
            v25 = 0.0f;
            v26 = 0xffffeeff;
        } else {
            if (v7 != NULL) {
                v7->f0x10_32 = v7->f0x10_32 + 1;
                v22 = (struct s_145bacca0_37 *)v15->f0x20_64;
            }
            if (v22 != NULL) {
                v27 = v22->f0x10_32;
                v22->f0x10_32 = v27 - 1;
                if (v27 == 1) {
                    VCALL(v22, 0)(v22, 1, v21);
                }
            }
            v15->f0x20_64 = (uint64_t)v7;
            v23 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v17 = v_shuffle64x2(v_shuffle32x4(*(uint128_u *)v14, (uint128_t)this->f0x78_32, 0, 4, 2, 3), *(uint128_u *)v16, 0, 2);
            v24 = this->f0x54_f32;
            v25 = 0.0f;
            v26 = 0xffffeeff;
        }
    } else {
        if ((uint32_t)sub_14013d470(*(uint32_u *)(a2->f0x60_64 + 28)) != 0) goto L_145bacf41;
        v28 = ((char *)((void *)this)) + 148;
        v17 = *(uint128_u *)v28;
        v15 = (struct s_145bacca0_39 *)a2->f0x80_64;
        v18 = (uint32_t)((uint32_t)(v4 >> 32) > (uint32_t)v4) << 8;
        *(uint128_u *)(((char *)((void *)v15)) + 196) = v_fmin_x86_32x4(v_fmax_x86_32x4(v17, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = this->f0x54_f32;
        v30 = (v15->f0xe4_32 & 0xffffeeff) + v18 + 4096;
        v31 = f32_min_x86(f32_max_x86(v29, 0.0f), 1.0f);
        v15->f0xa0_f32 = v31;
        v15->f0xe4_32 = v30;
        v32 = (struct s_145bacca0_37 *)v15->f0x20_64;
        if (v32 == v7) {
            v23 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v24 = v29;
            v25 = 0.0f;
            v26 = 0xffffeeff;
        } else {
            if (v7 != NULL) {
                v7->f0x10_32 = v7->f0x10_32 + 1;
                v32 = (struct s_145bacca0_37 *)v15->f0x20_64;
            }
            if (v32 != NULL) {
                v33 = v32->f0x10_32;
                v32->f0x10_32 = v33 - 1;
                if (v33 == 1) {
                    VCALL(v32, 0)(v32, 1, v31);
                }
            }
            v15->f0x20_64 = (uint64_t)v7;
            v23 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v17 = *(uint128_u *)v28;
            v24 = this->f0x54_f32;
            v25 = 0.0f;
            v26 = 0xffffeeff;
        }
    }
    v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v23, 0), v23);
    v15->f0xbc_64 = v34;
    v35 = this->f0xc_32;
    v15->f0x58_32 = 0;
    v15->f0x5c_32 = v35;
    v36 = (struct s_145bacca0_33 *)a2->f0x88_64;
    *(uint128_u *)(((char *)((void *)v36)) + 196) = v_fmin_x86_32x4(v_fmax_x86_32x4(v17, 0), v23);
    v37 = (v26 & v36->f0xe4_32) + v18 + 4096;
    v36->f0xa0_f32 = f32_min_x86(f32_max_x86(v24, v25), 1.0f);
    v36->f0xe4_32 = v37;
    v38 = (struct s_145bacca0_37 *)v36->f0x20_64;
    if (v38 != v7) {
        if (v7 != NULL) {
            v7->f0x10_32 = v7->f0x10_32 + 1;
            v38 = (struct s_145bacca0_37 *)v36->f0x20_64;
        }
        if (v38 != NULL) {
            v39 = v38->f0x10_32;
            v38->f0x10_32 = v39 - 1;
            if (v39 == 1) {
                VCALL(v38, 0)(v38, 1, v35);
            }
        }
        v36->f0x20_64 = (uint64_t)v7;
    }
    v36->f0xbc_64 = v34;
    v40 = this->f0xc_32;
    v36->f0x58_32 = 0;
    v36->f0x5c_32 = v40;
L_145bacf41:
    v41 = (void *)a2->f0x78_64;
    if (*(uint8_t *)(((char *)(v41)) + 170) != 0 || *(uint8_t *)(((char *)(v41)) + 171) == 1) {
        v42 = a2->f0x88_64 + 228;
        *(uint32_u *)v42 = *(uint32_u *)v42 | 4;
    }
    v1->f0x108_32 = *(uint32_u *)(a2->f0x80_64 + 152);
    return;
}
