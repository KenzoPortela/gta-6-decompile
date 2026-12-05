#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fe2c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140cf47a0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fde660.h"

int32_t sub_1442fe2c0(struct s_1442fe2c0_0 *a1, uint128_t a2)
{
    struct s_1442fe2c0_32 *rdi;
    struct s_1442fe2c0_33 *v1;
    struct s_1442fe2c0_34 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v37;
    struct s_1442fe2c0_35 *v6;
    struct s_144fde660_0 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v43;
    float v42;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[32];
    uint8_t local_118[64];

    v1 = (struct s_1442fe2c0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(a1->f0x8_64 + 20));
    }
    v2 = (struct s_1442fe2c0_34 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                rdi = *(ptr_u *)(v4 + v5);
                if (rdi == NULL) goto continue_b6;
                if ((uint8_t)VCALL(rdi, 0)(rdi, 0x5c496c1e)   == 0) goto continue_b6;
                v6 = (struct s_1442fe2c0_35 *)rdi->f0x28_64;
                if (v6->f0x137_8 != 1) {
                    return ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(a1->f0x8_64 + 20));
                }
                v7 = (void *)v6->f0x780_64;
                if (v7 == NULL) {
                    return ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(a1->f0x8_64 + 20));
                }
                VCALL(v7, 7)(v7, local_118);
                v8 = (struct s_144fde660_0 *)VCALL(v6, 22)(v6);
                v9 = *(uint128_t *)local_118;
                v10 = *(uint128_t *)&local_118[16];
                v11 = *(uint128_t *)&local_118[32];
                v12 = *(uint32_u *)&local_118[40];
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = *(uint128_t *)&local_118[48];
                v15 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
                v16 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
                v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
                v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
                v19 = v_fadd32x4(v18, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
                v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v21 = rsqrtps(v20);
                v22 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
                v23 = v_fadd32x4(v22, v17);
                v24 = v_fsub32x4(v22, v17);
                v25 = v_shuffle32x4(v23, v24, 1, 0, 4, 6);
                v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v20, v_fmul32x4(v21, v21)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
                v28 = (uint32_t)v26;
                v29 = v_fmuladd32x4(v11, v11, v_fmuladd32x4(v10, v10, v_fmul32x4(v9, v9)));
                v30 = *(uint32_u *)local_118;
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = *(uint32_u *)&local_118[20];
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v34 = (uint32_t)v_fcmp_olt32x4(0, v19);
                *(uint128_t *)local_178 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v24, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v13) & v_fcmp_olt32x4(v33, v13), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v25, v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v25, 0, 2, 4, 6), v20, 4, 1, 2, 3)))));
                v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), v14));
                v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                v38 = rsqrtps(v29);
                *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
                *(uint128_t *)&local_178[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v29);
                sub_140cf6220(v8, local_148, local_178, 0);
                v39 = *(uint128_t *)&local_148[16];
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
                local_188 = *(uint128_t *)(sub_144db7a60(a1->f0x10_64) + 112);
                sub_144dc3790(&local_188, local_178);
                v42 = *(float_u *)&local_178[8];
                v43 = v_fsub32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4((uint128_t)as_u32(v42 + as_f32((uint32_t)a2)), (uint128_t)as_u32(v42), 0, 4, 2, 3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if (as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 7, 7)) > as_f32((uint32_t)v43)) {
                    return 0;
                }
                rdi = NULL;
                return ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(a1->f0x8_64 + 20));
            continue_b6:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        }
        v2 = (struct s_1442fe2c0_34 *)v2->f0x28_64;
        if (v2 == NULL) break;
    }
    return ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)(a1->f0x8_64 + 20));
}
