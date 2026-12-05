#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d8d80.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d010.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140da3bf0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/1414d92f0.h"
#include "unsorted/1414d95b0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1451db5b0.h"
#include "unsorted/1451db8e0.h"
#include "unsorted/1454014c0.h"

void class_1465c7350::vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_1414d8d80_32 *v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v46, v48;
    struct s_144ec2da0_0 *v3;
    struct s_1414d8d80_33 *v4;
    uint64_t v5;
    float v6, v21, v22, v23, v24, v26, v42, v43, v44, v45, v47, v49;
    void *v50;
    struct s_1414d8d80_35 *v51;
    struct s_1414d8d80_36 *v52;
    struct s_1414d8d80_34 *v53;
    struct s_140da3bf0_0 *v54;
    uint8_t local_80[8];

    v1 = (struct s_1414d8d80_32 *)sub_1454014c0(((void *)(this->f0x18_64)));
    if (v1 == NULL) {
        return;
    }
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v1->f0xc_32, v1->f0x10_64, 0xad4ee4df, 1, 1,   &v2);
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(a3->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1414d8d80_33 *)this->f0x20_64;
    v5 = v4->f0x10_64;
    v6 = *(float_u *)(v5 != 0 ? v5 : (uint64_t)v4 + 40);
    if ((uint8_t)sub_1414d92f0(a3, 0.1f) != 0) {
        v7 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v13 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a3)) + 96), 0);
        v14 = v_select32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
        v15 = a3->f0x58_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = rcpps(v14);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v16);
        v19 = rcpps(v18);
        v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v21 = as_f32((uint32_t)v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18));
        v22 = v21 * v21;
        v23 = v22 * v22;
        v24 = f32_fma(v23 * v23 * v21, f32_fma(v22, f32_fma(v22, f32_fma(v22, f32_fma(v22, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v22 * v21, f32_fma(v22, f32_fma(v22, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v20 & (((uint32_t)v18 & 0x80000000) | 0x3fc90fdb)) + v21));
        v25 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v16)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v24 + as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v24), 0, 32)));
        v26 = as_f32((uint32_t)v25) * -2.864789f;
        v27 = ~insert128(v25, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32);
        v2 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v6), 0, 32);
    } else if ((uint8_t)sub_140fe1490(a3, 0.1f) != 0) {
        v28 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v29 = v_fmul32x4(v28, v28);
        v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = rsqrtps(v31);
        v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
        v34 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a3)) + 96), 0);
        v35 = v_select32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33);
        v36 = a3->f0x58_32;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = rcpps(v35);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v37);
        v40 = rcpps(v39);
        v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v42 = as_f32((uint32_t)v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39));
        v43 = v42 * v42;
        v44 = v43 * v43;
        v45 = f32_fma(v44 * v44 * v42, f32_fma(v43, f32_fma(v43, f32_fma(v43, f32_fma(v43, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v43 * v42, f32_fma(v43, f32_fma(v43, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v41 & (((uint32_t)v39 & 0x80000000) | 0x3fc90fdb)) + v42));
        v46 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v37)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v45 + as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v45), 0, 32)));
        v47 = as_f32((uint32_t)v46) * 2.864789f;
        v48 = ~insert128(v46, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v47)), 0, 32);
        v2 = insert128(v48, as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000)))), 0, 32);
    } else {
        sub_144ec2da0(v3, ((struct s_140005030_32 *)(local_80)), 0xaec0682700000000);
        v49 = f32_min_x86(as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_80, *(uint32_u *)&local_80[4])), 0.0f);
        if (-0.1f > v49) {
            v2 = insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), v49 * v6 * v4->f0x2c_f32)), 0, 32);
        }
    }
    v50 = (void *)sub_144f3a1d0(a2->f0x9c_32);
    if (v50 != NULL) {
        v51 = (struct s_1414d8d80_35 *)sub_144f3a0a0(v50);
        if (v51 != NULL) {
            v52 = (struct s_1414d8d80_36 *)v51->f0x28_64;
            if (v52 != NULL && v52->f0x4_32 != 1) {
                v2 = 0;
            }
        }
    }
    if (v4->f0x30_8 == 1) {
        v53 = (struct s_1414d8d80_34 *)sub_144e58980(a2->f0x9c_32);
        if (v53 != NULL) {
            v54 = (struct s_140da3bf0_0 *)sub_140565290(v53->f0x9c_32, 1);
            if (v54 != NULL) {
                if ((uint8_t)sub_1414d95b0(v54) != 0) {
                    v2 = (uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            }
        }
    }
    sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x91c80fae, v2, a2, 0);
    return;
}
