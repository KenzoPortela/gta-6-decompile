#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a6150.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/1400f7d20.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140264220.h"
#include "unsorted/140673090.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/144f8fe50.h"

float sub_1455a6150(struct s_1455a6150_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    float v2, v3, v11, v13, v14, v32, v33;
    struct s_1455a6150_32 *v4, *v15;
    struct s_1455a6150_38 *v5;
    struct s_1455a6150_35 *v6, *v18;
    uint32_t v7, v8, v12, v26, v34, v35;
    struct s_1455a6150_39 *v9;
    struct s_1400f7d20_0 *v10;
    struct s_1455a6150_33 *v16;
    uint128_t v17, v22, v23, v24, v25, v27, v30;
    uint16_t v19;
    struct s_1455a6150_37 *v20;
    uint64_t v21;
    void *v28, *v29, *v31;
    struct s_1455a6150_36 *v36;
    struct s_144e4bf10_0 *v37;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a6;
    v2 = f32_fma(-a4, as_f32(a5), a1->f0x60d4_f32);
    v3 = f32_max_x86(0.0f, v2);
    a1->f0x60d4_f32 = v3;
    if ((a1->f0x74_8 & 2) != 0) {
        v4 = (struct s_1455a6150_32 *)a1->f0x88_64;
        v5 = (struct s_1455a6150_38 *)sub_144e36e50(a1->f0x98_64);
        v6 = *(ptr_u *)(v4->f0x2c8_64 + 16);
        if (v5 == NULL) {
            sub_144f902b0((void *)v6 + 8, &local_78);
            *(uint128_t *)local_68 = local_78;
        } else {
            v7 = v5->f0x28_32;
            if (v7 == 0) {
                sub_144f902b0((void *)v6 + 8, &local_78);
                *(uint128_t *)local_68 = local_78;
            } else {
                v8 = v6->f0x28_32;
                v9 = *(ptr_u *)(v5->f0x20_64 + ((uint64_t)(v8 % v7) << 3));
                for (; v9 != NULL; v9 = v9->f0x10_64) {
                    if (v8 != v9->f0x0_32) continue;
                    v10 = (struct s_1400f7d20_0 *)v9->f0x8_64;
                    sub_144f902b0((void *)v6 + 8, &local_78);
                    if (v10 == NULL) {
                        *(uint128_t *)local_68 = local_78;
                        v11 = *(float_u *)&local_68[4];
                        v3 = v11 * 1.05f;
                        a1->f0x60d4_f32 = v3;
                        v12 = as_u32(v11);
                        goto L_b1;
                    }
                    local_58 = local_78;
                    sub_1400f7d20(v10, local_68, &local_58);
                    v13 = *(float_u *)&local_68[4];
                    v3 = v13 * 1.05f;
                    a1->f0x60d4_f32 = v3;
                    v12 = as_u32(v13);
                    goto L_b1;
                }
                sub_144f902b0((void *)v6 + 8, &local_78);
                *(uint128_t *)local_68 = local_78;
            }
        }
        v14 = *(float_u *)&local_68[4];
        v3 = v14 * 1.05f;
        a1->f0x60d4_f32 = v3;
        v12 = as_u32(v14);
    } else {
        v12 = as_u32(v2);
    }
L_b1:
    if (v1 == 0) {
        return as_f32(v12);
    }
    v15 = (struct s_1455a6150_32 *)a1->f0x88_64;
    v16 = (struct s_1455a6150_33 *)sub_144e36e50(a1->f0x98_64);
    v17 = *(uint128_t *)a2;
    v18 = *(ptr_u *)(v15->f0x2c8_64 + 16);
    v19 = v18->f0x10_16;
    if (v19 != 0) {
        v20 = (struct s_1455a6150_37 *)v18->f0x8_64;
        v21 = (uint64_t)v19 - 1;
        v22 = *(uint128_t *)((void *)v20 + ((uint64_t)(uint32_t)v21 << 5) + 16);
        if (v19 != 1) {
            v23 = v20->f0x20_32;
            v24 = *(uint128_t *)&v20->f0x20_32;
            v25 = *(uint128_t *)((void *)v20 + 48);
            if ((v_fcmp_uge32x4(v17, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v26 = *(uint128_t *)v20;
                v27 = v25;
                v25 = *(uint128_t *)((void *)v20 + 16);
            } else {
                v28 = (void *)v20 + 80;
                v26 = v24;
                for (;;) {
                    if (v21 == 1) goto L_b7;
                    v29 = v28 - 16;
                    v30 = *(uint32_u *)v29;
                    v24 = *(uint128_t *)v29;
                    v27 = *(uint128_t *)v28;
                    if ((v_fcmp_uge32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v21 = v21 - 1;
                    v28 = v28 + 32;
                    v26 = v24;
                    v25 = v27;
                }
            }
            v22 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fsub32x4(v17, v_shuffle32x4((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0))), v_fsub32x4(v27, v25), v25);
        }
    } else {
        v31 = (void *)v18->f0x20_64;
        if (v31 == NULL) {
            v22 = 0;
        } else {
            v22 = *(uint128_t *)v31;
        }
    }
L_b7:
    if (v16 == NULL) {
        v32 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
        v33 = f32_max_x86(v32 * 1.05f, v3);
        a1->f0x60d4_f32 = v33;
        return v33;
    }
    v34 = v16->f0x28_32;
    if (v34 == 0) {
        v32 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
        v33 = f32_max_x86(v32 * 1.05f, v3);
        a1->f0x60d4_f32 = v33;
        return v33;
    }
    v35 = v18->f0x28_32;
    v36 = *(ptr_u *)(v16->f0x20_64 + ((uint64_t)(v35 % v34) << 3));
    if (v36 == NULL) {
        v32 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
        v33 = f32_max_x86(v32 * 1.05f, v3);
        a1->f0x60d4_f32 = v33;
        return v33;
    }
    while (v35 != v36->f0x0_32) {
        v36 = (struct s_1455a6150_36 *)v36->f0x10_64;
        if (v36 == NULL) {
            v32 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v33 = f32_max_x86(v32 * 1.05f, v3);
            a1->f0x60d4_f32 = v33;
            return v33;
        }
    }
    v37 = (struct s_144e4bf10_0 *)v36->f0x8_64;
    if (v37 != NULL) {
        local_78 = v17;
        local_58 = v22;
        sub_144e4bf10(v37, local_68, &local_58, &local_78, a3 + 944);
        v32 = *(float_u *)&local_68[4];
        v33 = f32_max_x86(v32 * 1.05f, v3);
        a1->f0x60d4_f32 = v33;
        return v33;
    }
    v32 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
    v33 = f32_max_x86(v32 * 1.05f, v3);
    a1->f0x60d4_f32 = v33;
    return v33;
}
