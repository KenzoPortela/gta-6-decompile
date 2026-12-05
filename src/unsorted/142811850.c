#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142811850.h"
#include "unsorted/140001000.h"
#include "unsorted/14013d190.h"
#include "unsorted/1401412a0.h"
#include "unsorted/1406efed0.h"
#include "unsorted/1416e7390.h"
#include "unsorted/1427fb240.h"
#include "unsorted/14329d660.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1451fccf0.h"

void sub_142811850(struct s_142811850_0 *a1, struct s_1416e7390_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v31, v36, v37, v40, v43, v44;
    uint64_t v2, v29, v32, v33, v35, v41, v50, v54;
    struct s_142811850_32 *v3;
    void *v6, *v28, *v45, *v46;
    float v7, v9, v10, v11, v25, v38, v48;
    uint128_t v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v30, v39,
        v47;
    struct s_142811850_33 *v34;
    struct s_142811850_34 *v42;
    uint8_t v49, v51, v52, v53;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    if ((uint8_t)sub_144ef4040(v6 + (uint32_t)v2 * v3->f0x8_32) != 0) {
                        a1->f0x28_32 = 0x1ffff;
                        a1->f0x50_32 = 0;
                        return;
                    }
                }
            }
        }
    }
    if ((a1->f0x59_8 & 1) != 0) {
        v7 = 2.5f;
    } else {
        v7 = -2.5f;
    }
    if (a1->f0x58_8 != 0) {
        v7 = -2.5f;
    }
    if (a3 == NULL) {
        v8 = 0;
    } else {
        v8 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
            v8 = 0;
        }
    }
    v9 = a1->f0x50_f32;
    v10 = *(float_u *)&g_14a943774;
    if (v9 != 0.0f) {
        v11 = v10 * 5.0f;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0 || a1->f0x30_64 != 0) {
            v12 = *(uint128_t *)((void *)a1 + 64);
        } else {
            sub_144f2b0e0(&local_78);
            sub_1451fccf0(&local_88);
            v13 = local_78;
            v12 = *(uint128_t *)((void *)a1 + 64);
            v14 = v_fsub32x4(v12, v13);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
            v8 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), local_88, v13);
        }
        v20 = v_fsub32x4(v12, v8);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23));
        if (!(v11 > v25)) {
            v26 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
            v27 = rcpps(v26);
            v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v_fmul32x4(v20, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)), v12);
        }
    }
    v28 = (void *)a1 + 64;
    *(uint128_t *)v28 = v8;
    v29 = a1->f0x30_64;
    if (v29 == 0) {
        v30 = 0x40000000;
    } else {
        v31 = a1->f0x28_32;
        v32 = (uint64_t)v31 & 0x1ffff;
        if (v32 == 0x1ffff) {
            v33 = 0;
            v30 = *(uint32_u *)(g_14615d5d8 + ((uint64_t)(v29 == v33) << 2));
        } else {
            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
            if (v34 == NULL) {
                v35 = 0;
            } else {
                v36 = v34->f0x30_32;
                v37 = *(uint32_u *)(v34->f0x28_64 + (v32 << 2));
                v35 = (((v31 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0 ? v34->f0x8_32 * (uint32_t)v32 + v34->f0x0_64 : 0;
            }
            v30 = *(uint32_u *)(g_14615d5d8 + ((uint64_t)(v29 == v35) << 2));
        }
    }
    v38 = v10 * v7 + a1->f0x50_f32;
    v39 = ~(uint128_t)(uint32_t)-(int32_t)(v38 < 0.0f) & insert128(v30, as_u32(f32_min_x86(as_f32((uint32_t)v30), v38)), 0, 32);
    a1->f0x50_32 = v39;
    if (f32_lessgreater(as_f32((uint32_t)v39), 0.0f) || f32_unordered(as_f32((uint32_t)v39), 0.0f)) {
        v40 = a1->f0x28_32;
        v41 = (uint64_t)v40 & 0x1ffff;
        if (v41 != 0x1ffff) {
            v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
            if (v42 != NULL) {
                v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                if (((v43 >> 17) & 0x3ff) == v40 >> 22 && (v44 = v42->f0x30_32, (v43 & v44) == v44)) {
                    v45 = (void *)v42->f0x0_64;
                    if (v45 != NULL) {
                        v46 = v45 + (uint32_t)v41 * v42->f0x8_32;
                        ((uint128_t (*)(FD_ANYARGS))sub_1427fb420)(a1, a2, v46,   &v47);
                        v48 = as_f32((uint32_t)v47) * as_f32((uint32_t)(~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v39))), 0, 32)));
                        if (v48 != 0.0f) {
                            if (*(uint8_t *)(v46 + 48) != 3) {
                                v49 = a1->f0x1e_8;
                                v50 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x1c_8;
                                v51 = a1->f0x1d_8;
                                local_a8 = *(uint128_t *)v28;
                                sub_1432ac130(v46, &local_a8, insert128(v47, as_u32(v48), 0, 32), v50, v51, v49);
                            } else {
                                v52 = a1->f0x12_8;
                                v53 = a1->f0x11_8;
                                v54 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x10_8;
                                local_98 = *(uint128_t *)v28;
                                sub_1432ab340(a2, v46, &local_98, v54, v53, v52, v48);
                            }
                        } else {
                            a1->f0x28_32 = 0x1ffff;
                            a1->f0x50_32 = 0;
                        }
                    }
                }
            }
        }
    } else {
        a1->f0x28_32 = 0x1ffff;
    }
    a1->f0x58_16 = 0;
    a1->f0x54_32 = 0xbf800000;
    return;
}
