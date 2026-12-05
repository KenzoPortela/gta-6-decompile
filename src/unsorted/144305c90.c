#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144305c90.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140066af0.h"
#include "unsorted/14026efb0.h"
#include "unsorted/140283720.h"
#include "unsorted/140289390.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/141ceb440.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"

uint64_t sub_144305c90(struct s_144305c90_0 *a1)
{
    struct s_144305c90_32 *v1;
    uint64_t v2, v7, v10, v15;
    struct s_144305c90_33 *v3;
    struct s_144305c90_34 *v4;
    uint32_t v5, v9, v12, v13, v16;
    void *v6, *v14, *v17, *v19;
    struct s_144305c90_35 *v8;
    struct s_144305c90_36 *v11;
    uint8_t v18;
    uint128_t v20, v31, v32, v34, v35;
    float v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144305c90_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144305c90_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (((a1 == NULL) | ((v3->f0x565_8 & 2) >> 1)) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_144305c90_34 *)a1->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 == NULL) goto continue_b10;
                if ((uint8_t)VCALL(v8, 0)(v8, 0x1da56761)   == 0) goto continue_b10;
                v9 = v8->f0x48_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 == NULL) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v15 = (uint32_t)v10 * v11->f0x8_32;
                v16 = v1->f0x9c_32;
                if ((uint8_t)sub_144dd11b0(v16) == 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v17 = v14 + v15;
                v18 = *(uint8_t *)(v17 + 48);
                if ((uint8_t)sub_144da28f0(v16) == 0 || v18 != 3) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                if (!(*(float_u *)&g_14abbef4c > 1e-6f)) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                sub_144e40a00(sub_1450bb780(*(uint32_u *)(v17 + 156)), &local_68);
                local_78 = local_68;
                v19 = v17 + 56;
                v20 = sub_144305f40(&local_78, *(uint64_u *)v19);
                v21 = *(float_u *)&g_146dd88f0;
                v22 = *(float_u *)&g_146dd88f4;
                v23 = *(float_u *)&g_146dd88f8;
                v24 = *(float_u *)&g_146dd88fc;
                v25 = *(float_u *)&g_146dd8900;
                v26 = *(float_u *)&g_146dd8904;
                v27 = *(float_u *)&g_146dd8908;
                if (*(uint32_u *)&g_14ab778b0 == 0) {
                    v28 = f32_min_x86(v27, f32_min_x86(v26, f32_min_x86(v25, f32_min_x86(v24, f32_min_x86(v23, f32_min_x86(v22, v21))))));
                } else {
                    v28 = f32_max_x86(v27, f32_max_x86(v26, f32_max_x86(v25, f32_max_x86(v24, f32_max_x86(v23, f32_max_x86(v22, v21))))));
                }
                v29 = *(float_u *)&g_14abbe124;
                v30 = f32_fma(v28, 1.6666666f, -0.6666667f);
                v31 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3fd55555, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32))), *(float_u *)&g_14abbe120 - v29, v29));
                sub_141ceb440(&local_88, *(uint64_u *)v19);
                v32 = local_88;
                v33 = *(float_u *)&g_14abbe128;
                v34 = v_fmul32x4(v32, v32);
                v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v2 = (uint32_t)(v_fcmp_olt32x4(v31, v20) & v_fcmp_ole32x4((uint128_t)as_u32(v33 * v33), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            continue_b10:
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        }
        v4 = (struct s_144305c90_34 *)v4->f0x28_64;
        if (v4 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
}

float sub_144305f40(void *a1, struct s_141ceb440_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_68;

    sub_141ceb440(&local_68, a2);
    v1 = local_68;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        return 0.0f;
    }
    v2 = *(uint128_t *)a1;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = rsqrtps(v6);
    v11 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6));
    v12 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8));
    if (!(v11 > v12)) {
        return 0.0f;
    }
    v13 = *(float_u *)&g_14abbef54;
    v14 = *(float_u *)&g_146dd88f0;
    v15 = *(float_u *)&g_146dd88f4;
    v16 = *(float_u *)&g_146dd88f8;
    v17 = *(float_u *)&g_146dd88fc;
    v18 = *(float_u *)&g_146dd8900;
    v19 = *(float_u *)&g_146dd8904;
    v20 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 == 0) {
        v21 = f32_min_x86(v20, f32_min_x86(v19, f32_min_x86(v18, f32_min_x86(v17, f32_min_x86(v16, f32_min_x86(v15, v14))))));
    } else {
        v21 = f32_max_x86(v20, f32_max_x86(v19, f32_max_x86(v18, f32_max_x86(v17, f32_max_x86(v16, f32_max_x86(v15, v14))))));
    }
    return v13 * v21 * (v11 - v12);
}
