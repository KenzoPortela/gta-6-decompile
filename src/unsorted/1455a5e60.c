#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a5e60.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/14017ec10.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/1450e1e20.h"

float sub_1455a5e60(struct s_1455a5e60_0 *a1, struct s_1455a5e60_1 *a2, struct s_1455a5e60_2 *a3, struct s_1455a5e60_3 *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v7, v8, v9, v10, v12, v15, v23, v26, v28, v29, v31, v32, v33, v34, v35, v36;
    struct s_1455a5e60_32 *v3;
    uint16_t v4;
    struct s_1455a5e60_35 *v5;
    uint64_t v6;
    uint32_t v11, v18, v19, v22, v24, v25, v27, v39;
    void *v13, *v14, *v16;
    struct s_1455a5e60_33 *v17;
    struct s_1455a5e60_34 *v20;
    struct s_144e4bf10_0 *v21;
    float v30, v37, v38, v41, v42;
    uint8_t v40;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0xc3c_32;
    v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v3 = (struct s_1455a5e60_32 *)sub_144e36e50(a3->f0x98_64);
    v4 = a1->f0x18_16;
    if (v4 != 0) {
        v5 = (struct s_1455a5e60_35 *)a1->f0x10_64;
        v6 = (uint64_t)v4 - 1;
        v7 = *(uint128_t *)((void *)v5 + ((uint64_t)(uint32_t)v6 << 5) + 16);
        if (v4 != 1) {
            v8 = v5->f0x20_32;
            v9 = *(uint128_t *)&v5->f0x20_32;
            v10 = *(uint128_t *)((void *)v5 + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v11 = *(uint128_t *)v5;
                v12 = v10;
                v10 = *(uint128_t *)((void *)v5 + 16);
            } else {
                v13 = (void *)v5 + 80;
                v11 = v9;
                for (;;) {
                    if (v6 == 1) goto L_b3;
                    v14 = v13 - 16;
                    v15 = *(uint32_u *)v14;
                    v9 = *(uint128_t *)v14;
                    v12 = *(uint128_t *)v13;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v6 = v6 - 1;
                    v13 = v13 + 32;
                    v11 = v9;
                    v10 = v12;
                }
            }
            v7 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0))), v_fsub32x4(v12, v10), v10);
        }
    } else {
        v16 = (void *)a1->f0x28_64;
        if (v16 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint128_t *)v16;
        }
    }
L_b3:
    v17 = (struct s_1455a5e60_33 *)a5;
    if (v3 != NULL) {
        v18 = v3->f0x28_32;
        if (v18 != 0) {
            v19 = a1->f0x30_32;
            v20 = *(ptr_u *)(v3->f0x20_64 + ((uint64_t)(v19 % v18) << 3));
            while (v20 != NULL) {
                if (v19 != v20->f0x0_32) goto continue_1455a5f08;
                v21 = (struct s_144e4bf10_0 *)v20->f0x8_64;
                if (v21 == NULL) break;
                local_68 = v2;
                local_78 = v7;
                sub_144e4bf10(v21, &local_88, &local_78, &local_68, (void *)a2 + 944);
                v7 = local_88;
                break;
            continue_1455a5f08:
                v20 = (struct s_1455a5e60_34 *)v20->f0x10_64;
            }
        }
    }
    v22 = a3->f0x10_32;
    v23 = a2->f0x2b4_32;
    v24 = v22 * 0x19660d + 0x18cc9dfc;
    v25 = v22 * 0x17385ca9 + 0xd0cb09d;
    v26 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v7);
    v27 = ((v25 >> 16) ^ v25) * 0x19660d + ((v24 >> 16) ^ v24);
    v28 = (uint128_t)as_u32(as_f32(((v27 >> 9) ^ (v27 >> 25)) | 0x3f800000) + -1.0f);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    if (v17 == NULL || a1->f0x60_32 != 3 || (v17->f0x8b_8 & 0x40) != 0) {
        v30 = 0.0f;
    } else {
        v31 = (uint32_t)v26;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_fsub32x4(*(uint128_t *)((void *)a4 + 16), *(uint128_u *)((void *)v17 + 16));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v30 = v17->f0xa4_f32 - as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))))) / as_f32((uint32_t)v_fmuladd32x4(v29, v_fsub32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v32), v32));
    }
    a4->f0xa4_f32 = v30;
    v36 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
    v37 = as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2));
    v38 = as_f32((uint32_t)v36) - v37;
    v39 = as_u32(v38);
    v40 = a1->f0x64_8;
    v41 = f32_fma(v38, as_f32((uint32_t)v29), v37);
    if (v40 != 0) {
        if (v40 == 1) {
            v42 = f32_fma(a4->f0xa0_f32, as_f32(a6) * 0.01f * v41, a3->f0x84_f32);
            a3->f0x84_f32 = v42;
            v39 = as_u32(v42);
        }
    } else {
        a3->f0x84_f32 = v41;
    }
    a4->f0x8b_8 = a4->f0x8b_8 | 0x40;
    return as_f32(v39);
}
