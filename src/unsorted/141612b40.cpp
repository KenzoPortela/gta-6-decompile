#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141612b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401ff510.h"
#include "unsorted/140acfe80.h"
#include "unsorted/140c96050.h"
#include "unsorted/14109bd30.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edc710.h"
#include "unsorted/145126410.h"
#include "unsorted/145180510.h"
#include "unsorted/145203a10.h"
#include "unsorted/14551dd20.h"

int32_t sub_141612b40(struct class_1462f70a0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    struct s_141612b40_32 *v1, *v14, *v28, *v67;
    uint128_t v2, v3, v4, v5, v6, v7, v20, v26, v34, v37, v40, v48, v49, v52, v54, v55, v56, v57, v59,
        v60, v61, v71, v72, v73, v74, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102;
    float v8, v9, v10, v11, v13, v17, v19, v21, v22, v27, v31, v32, v41, v42, v43, v44, v45, v46, v47,
        v50, v58, v65, v68, v69, v70, v75, v76, v77, v78, v79, v80, v81;
    bool v12, v24, v66;
    uint32_t v15, v29, v38, v53, v62, v63, v84;
    struct s_141612b40_33 *v16;
    struct s_141612b40_34 *v18;
    uint64_t v23, v36, v39;
    struct s_14017c310_0 *v25;
    struct s_141612b40_35 *v30;
    struct s_141612b40_36 *v33;
    struct s_141612b40_37 *v35;
    void *v51;
    uint8_t v64;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint8_t local_1d0[40];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141612b40_32 *)a1->f0xb0_64;
    v2 = *(uint128_t *)a3;
    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_118, &local_108);
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v_fsub32x4(v2, local_108), 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)sub_1416134c0(v1, v1));
    v9 = f32_min_x86(f32_max_x86(f32_fma(v8, 0.33333334f, -0.6666667f), 0.0f), 1.0f);
    if (v9 > 0.0f) {
        v10 = f32_fma(v9, 75.0f, 25.0f);
        v11 = as_f32((uint32_t)v_select32x4(insert128(0x42960000, (uint32_t)-(int32_t)(v10 < 25.0f), 0, 32), u128(0x41c8000041c80000, 0x41c8000041c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v10)), 0, 32)));
    } else {
        v11 = 25.0f;
    }
    if (as_f32((uint32_t)v7) > v11) {
        return 0;
    }
    v12 = (uint8_t)a4 != 0;
    if (v12) {
        v13 = 1.0f - v9;
    } else {
        v13 = 1.0f;
    }
    if (((v9 >= 1.0f) & (uint8_t)a4) != 0) {
        return 0;
    }
    v14 = (struct s_141612b40_32 *)a1->f0xb0_64;
    local_1ec = as_u32(v13);
    v15 = v14->f0x9c_32;
    v16 = (struct s_141612b40_33 *)sub_144da10f0(v15);
    if (v16 == NULL) {
        v17 = 0.0f;
    } else {
        v18 = (struct s_141612b40_34 *)sub_145203a10(((void *)(v16->f0x660_64)), 14);
        if (v18 == NULL) {
            v17 = 0.0f;
        } else {
            v19 = v18->f0x4a8_f32;
            if (v19 != 0.0f) {
                v20 = (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000);
                v21 = f32_max_x86(as_f32((uint32_t)v20), v19) * 5.0f;
                v17 = as_f32((uint32_t)(~insert128(v20, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32)));
            } else {
                v17 = 0.0f;
            }
        }
    }
    v22 = 1.0f - v17;
    if (0.0f >= v22) {
        return 0;
    }
    v23 = sub_144e6ea40(v15);
    v24 = v23 == 0;
    if (v24) {
        v25 = NULL;
    } else {
        v25 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v23)));
        v26 = sub_1401ff510(v25, 0xe8b5ad8c);
        if (f32_lessgreater(as_f32((uint32_t)v26), 0.0f) || f32_unordered(as_f32((uint32_t)v26), 0.0f)) {
            v27 = f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26)) * 5.0f;
            if (!(0.0f > v27)) {
                if (f32_min_x86(1.0f, v27) >= 1.0f) {
                    return 0;
                }
            }
        }
    }
    v28 = (struct s_141612b40_32 *)a1->f0xb0_64;
    v29 = v28->f0x9c_32;
    v30 = (struct s_141612b40_35 *)sub_144d9f7c0(v29);
    if (v30 == NULL) {
        v31 = 1.0f;
    } else {
        v32 = v30->f0x2990_f32;
        v33 = (struct s_141612b40_36 *)sub_144e63d10(v29);
        if (v33 == NULL) {
            v34 = 0;
        } else {
            v35 = (struct s_141612b40_37 *)v33->f0x860_64;
            if (v35 == NULL) {
                sub_144e40a00(v33, local_1e8);
                v34 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v33)) + 2096));
            } else if ((v35->f0x1d_8 & 2) != 0) {
                v36 = v33->f0x688_64;
                *(uint64_u *)local_1d0 = 0xffffffff00000000;
                *(uint64_u *)local_1e8 = v36;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v37);
                v38 = (uint32_t)(uint16_t)v37 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v33))->vf47(local_1e8, local_1d0, v38) == 0) {
                    sub_144e40a00(v33, local_1e8);
                    v34 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v33)) + 2096));
                } else {
                    sub_144e40a00(v33, local_1e8);
                    local_128 = *(uint128_t *)(((char *)((void *)v28)) + 112);
                    sub_144dc3790(&local_128, &local_f8);
                    v39 = *(uint64_u *)local_1d0;
                    local_138 = local_f8;
                    sub_14551dd20(v39, &local_1a8, &local_138, v38);
                    v34 = v_fsub32x4(*(uint128_t *)local_1e8, local_1a8);
                }
            } else {
                sub_144e40a00(v33, local_1e8);
                v34 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v33)) + 2096));
            }
        }
        v40 = v_fmul32x4(v34, v34);
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        v42 = v41 + -0.010000001f;
        if (v42 != 0.0f) {
            v43 = v42 * 1.010101f;
            v44 = as_f32((uint32_t)~(int32_t)-(int32_t)(v43 < 0.0f) & as_u32(f32_min_x86(1.0f, v43)));
        } else {
            v44 = 0.0f;
        }
        v45 = f32_fma(v32, v32, -v41) + -0.64000005f;
        if (v45 != 0.0f) {
            v46 = v45 * 2.7777781f;
            v47 = as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46)));
        } else {
            v47 = 0.0f;
        }
        v31 = f32_fma(-v47, 1.0f - v44, 1.0f);
        if (0.0f >= v31) {
            return 0;
        }
    }
    v48 = rsqrtps(v7);
    v49 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v7, v_fmul32x4(v48, v48)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), v3);
    if (v12) {
        v50 = 0.0f;
    } else {
        v50 = 0.85f;
    }
    v51 = ((char *)((void *)a1)) + 512;
    v52 = *(uint128_t *)v51;
    v53 = a5;
    v54 = v_shuffle32x4(v_fmul32x4(v49, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    if (v58 > 0.5f) {
        v59 = v_shuffle32x4(v_fmul32x4(v52, v49), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    } else {
        v61 = 0;
    }
    v62 = *(uint32_u *)&g_14abbef40;
    v63 = v53 - v62;
    v64 = (v63 < 250) & (v53 != v62) & (uint8_t)(v_fcmp_oeq32x4(insert128(0x3eaaaaab, as_u32(v9), 0, 32), 0x3f800000) & v_fcmp_olt32x4(0, v61));
    v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
    if ((v64 | (uint8_t)a4 | !(v50 > v65)) != 1) {
        return 0;
    }
    v66 = v64 != 0;
    if (!v66) {
        v52 = v49;
    }
    if ((!f32_lessgreater(v8, 0.0f) & !f32_unordered(v8, 0.0f) & ((uint8_t)a4 ^ 1)) != 0) {
        return 0;
    }
    v67 = (struct s_141612b40_32 *)a1->f0xb0_64;
    v68 = as_f32((uint32_t)sub_141613580(v67, v67));
    if (v68 == 0.0f) {
        return 0;
    }
    if (!(v9 > 0.0f)) {
        v69 = 2.0f;
    } else {
        v70 = f32_fma(v9, 4.0f, 2.0f);
        v69 = as_f32((uint32_t)v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(v70 < 2.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(0x40c00000, as_u32(f32_min_x86(6.0f, v70)), 0, 32)));
    }
    v71 = *(uint128_t *)v51;
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v73 = *(uint128_t *)a2;
    v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    *(uint128_t *)&local_1d0[24] = v73;
    *(uint128_t *)&local_1d0[8] = v73;
    if (!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))))) {
        *(uint128_t *)&local_1d0[8] = v71;
    }
    v75 = v69 * *(float_u *)&g_14abbef4c;
    v76 = 1.0f - v50;
    v77 = f32_min_x86(f32_max_x86((v65 - v50) / v76, 0.0f), 1.0f);
    if (!(v58 > 0.5f)) {
        v78 = v77;
    } else {
        v78 = f32_min_x86(f32_max_x86((as_f32((uint32_t)v61) - v50) / v76, 0.0f), 1.0f);
    }
    v79 = f32_fma(f32_min_x86(f32_max_x86((float)(int64_t)(uint64_t)v63 * 0.001f, 0.0f), 1.0f), v77 - v78, v78);
    if (v66) {
        v80 = 1.0f;
    } else {
        v80 = f32_fma(-as_f32((uint32_t)as_u128(cosf(f32_min_x86(f32_max_x86(f32_min_x86(v79 + v79, 1.0f), 0.0f), 1.0f) * 3.1415927f))), 0.5f, 0.5f);
    }
    v81 = v22 * as_f32(local_1ec);
    local_158 = *(uint128_t *)&local_1d0[8];
    local_168 = v52;
    v82 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(1.0f, v75), v31 * v81 * (v79 + v9)));
    local_148 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    sub_145180510(local_1e8, &local_148, &local_158, &local_168);
    v83 = *(uint128_t *)local_1e8;
    local_188 = *(uint128_t *)&local_1d0[24];
    local_178 = v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0);
    local_198 = v83;
    sub_145180510(&local_1a8, &local_178, &local_188, &local_198);
    v84 = ((uint64_t)&local_1a8 & 0xffffffffffffff00) | 1;
    *(uint128_t *)a2 = local_1a8;
    if (v24) {
        return v84;
    }
    v85 = *(uint128_t *)a2;
    v86 = *(uint128_t *)&local_1d0[24];
    v87 = v_fmul32x4(v85, v85);
    v88 = v_fmul32x4(v86, v86);
    v89 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))));
    v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
    v91 = rsqrtps(v90);
    v92 = v_fmul32x4(v85, v86);
    v93 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7)), v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_shuffle32x4(v86, v86, 1, 2, 4, 7))));
    v94 = (uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v95 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v_shuffle32x4(v94, v94, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v96 = v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v97 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v96);
    v98 = rsqrtps(v97);
    v99 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v97);
    v100 = v_fmul32x4(v95, v95);
    v101 = v_fmuladd32x4(v_fmul32x4(v100, v100), v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v102 = v_select32x4(v95, v_fmuladd32x4(v_fneg32x4(v101), v99, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v101, v99));
    *(uint32_u *)local_1e8 = v_select32x4(v_shuffle64x2(v93, v93, 1, 3), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000));
    sub_14017c310(v25, 0x793844d4, local_1e8, 1);
    return v84;
}

uint128_t sub_1416134c0(struct s_1416134c0_0 *a1, struct s_1416134c0_0 *a2)
{
    struct s_1416134c0_0 *v1;
    uint64_t v2;
    uint128_t v3;
    float v4;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = a2 != NULL ? a2 : a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        sub_1451280a0(((struct s_140341340_1 *)(v2 + 5264)), ((struct s_140341340_1 *)(local_38)), v1, 2, 0);
        v4 = *(float_u *)local_38;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4) || *(uint32_u *)&local_38[12] == 0) {
            v3 = 0;
        } else {
            v3 = sub_144e2d5a0(((struct s_140341340_1 *)(local_38)), v1, local_3c, 2, 0);
        }
    }
    return v3;
}

uint128_t sub_141613580(struct s_141613580_0 *a1, struct s_141613580_0 *a2)
{
    struct s_141613580_0 *v1;
    uint64_t v2;
    uint128_t v3;
    float v4;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = a2 != NULL ? a2 : a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        sub_1451280a0(((struct s_140341340_1 *)(sub_144edcaf0(((void *)(v2))))), ((struct s_140341340_1 *)(local_38)), v1, 2, 0);
        v4 = *(float_u *)local_38;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) && *(uint32_u *)&local_38[12] != 0) {
            v3 = sub_144e2d5a0(((struct s_140341340_1 *)(local_38)), v1, local_3c, 2, 0);
        } else {
            v3 = 0;
        }
    }
    return v3;
}
