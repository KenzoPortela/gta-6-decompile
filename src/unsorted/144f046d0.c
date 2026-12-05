#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f046d0.h"
#include "unsorted/140014650.h"
#include "unsorted/144f048d0.h"

void sub_144f046d0(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_144f046d0_32 *v4;
    struct s_144f046d0_33 *v5;
    float v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    bool v9, v20;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (struct s_144f046d0_32 *)sub_144f048d0(a1, a2);
    v5 = (struct s_144f046d0_33 *)v4->f0x18_64;
    *(ptr_u *)a3 = v5;
    *(uint32_u *)a4 = v4->f0x10_32;
    v6 = v5->f0x4c_f32;
    v7 = v5->f0x48_f32;
    v8 = v4->f0x8_f32;
    v9 = !(v6 >= v7);
    if (0.0f > v4->f0xc_f32 || v9) {
        if (v7 > v8 || v9 || v7 > v6) {
            if (v7 > v6) {
                v10 = v6 + 1.0f;
                if (!(v6 > v8)) {
                    v11 = v8;
                } else {
                    v11 = v8 + 1.0f;
                }
            } else {
                v11 = v8;
                v10 = v6;
            }
            if (v11 >= v7 && v10 >= v11) {
                v12 = v10 - v7;
                if (v12 != 0.0f) {
                    v13 = (v11 - v7) / v12;
                    goto L_b5;
                }
            }
            if (v9) {
                v14 = v7;
            } else {
                v14 = v7 + 1.0f;
            }
            if (v9) {
                v15 = v8;
            } else {
                v15 = v8 + 1.0f;
            }
            v16 = (v14 + v6) * 0.5f;
            if (!(v7 > v8)) {
                v17 = v8;
                v13 = as_f32((uint32_t)-(int32_t)(v17 < v16) & 0x3f800000);
            } else {
                v13 = as_f32((uint32_t)-(int32_t)(v15 < v16) & 0x3f800000);
            }
        } else if (!(v8 >= v7)) {
            v13 = as_f32((uint32_t)-(int32_t)(v8 < (v7 + 1.0f + v6) * 0.5f) & 0x3f800000);
        } else if (!(v6 >= v8)) {
            v13 = as_f32((uint32_t)-(int32_t)(v8 < (v7 + 1.0f + v6) * 0.5f) & 0x3f800000);
        } else {
            v18 = v6 - v7;
            if (v18 != 0.0f) {
                v13 = (v8 - v7) / v18;
            } else {
                v13 = as_f32((uint32_t)-(int32_t)(v8 < (v7 + 1.0f + v6) * 0.5f) & 0x3f800000);
            }
        }
    } else {
        v19 = v6 - v7;
        v20 = v7 > v8;
        if (v20 || ((uint8_t)v_fcmp_uge32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v8)) & (uint8_t)v_fcmp_une32x4((uint128_t)as_u32(v19), 0) & 1) == 0) {
            if (v20) {
                v13 = 0.0f;
            } else {
                v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v8), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 == 0.0f), 0x3f800000, (uint128_t)as_u32((v8 - v7) / v19))));
            }
        } else {
            v13 = (v8 - v7) / v19;
        }
    }
L_b5:
    *(float_u *)v1 = v13;
    *(uint32_u *)v2 = v4->f0x0_32;
    *(uint32_u *)v3 = v4->f0x4_32;
    return;
}
