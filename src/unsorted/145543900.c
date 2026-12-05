#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145543900.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140281040.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/141b7a950.h"
#include "unsorted/1452e7790.h"

uint64_t sub_145543900(struct s_145543900_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint8_t a17, uint8_t a18, uint64_t a19)
{
    void *v1, *v8, *v11, *v46, *v57, *v72, *v73, *v75, *v84, *v95, *v96, *v97, *v102, *v103, *v104;
    uint8_t v2, v64, v66, v68, v77;
    uint32_t v3, v19, v34, v45, v47, v54, v63, v70, v74, v76, v78, v79, v80;
    float v4, v48, v52, v62;
    int32_t v5, v6, v7, v30, v31, v32, v49, v50, v67, v107;
    struct s_141b7a950_0 *v9;
    uint128_t v10, v12, v13, v14, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v33, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v58, v59, v60, v61, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v98, v99, v100, v101, v105, v106;
    bool v15, v56, v81;
    uint64_t v16, v51, v53, v55, v65, v69, v71, v82, v83;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a19;
    v2 = a17;
    local_138 = (uint64_t)a2;
    v3 = a14;
    v4 = as_f32(a10);
    local_148 = (uint64_t)a1;
    v5 = a1->f0x14_32;
    v6 = a13;
    v7 = a8;
    v8 = (void *)a5;
    local_130 = (uint64_t)a4;
    local_150 = 0xffffffff;
    local_154 = v3;
    local_14c = v5;
    if (((v5 > 0) & (~v2 & a18 & (v1 != NULL))) == 1) {
        v9 = (struct s_141b7a950_0 *)local_148;
        v10 = *(uint128_t *)v1;
        v11 = (void *)v9 + ((uint64_t)(uint32_t)v7 << 6);
        v12 = v_fmul32x4(v_fsub32x4(v10, *(uint128_u *)(v11 + 32)), *(uint128_u *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v11 + 82) << 4)));
        local_f8 = v10;
        v13 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= 0.0f;
        v16 = sub_141b7a950(v9, &local_f8, (uint32_t)v7, v4, v15);
        local_108 = 0;
        local_118 = 0;
        sub_1452e7790(v9, (uint32_t)v16, &local_108, &local_118, v4);
        v17 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
        if (v15) {
            v18 = local_118;
            v8 = (void *)a5;
            local_150 = v16;
            v19 = *(uint32_u *)v8;
            v20 = v_fsub32x4(v18, v10);
            *(uint32_u *)v8 = v19 + 1;
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v17);
            v26 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v25, 0, 0, 1, 6, 3));
            v27 = v_fmul32x4(v25, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v28 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
            v29 = v_fadd32x4(v26, v28);
            *(uint128_t *)(local_130 + ((uint64_t)v19 << 4)) = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 6, 5), v_fsub32x4(v28, v26), 5, 1, -1, 3), v10);
            v30 = a14;
            local_154 = v30 <= (int32_t)v16 ? (uint32_t)v16 : (uint32_t)v30;
            v31 = v6;
            v32 = 0xffffffff;
        } else {
            v33 = local_108;
            v34 = *(uint32_u *)a3;
            v8 = (void *)a5;
            local_150 = 0xffffffff;
            *(uint32_u *)a3 = v34 + 1;
            v35 = v_fsub32x4(v33, v10);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), v17);
            v41 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v40, 0, 0, 1, 6, 3));
            v42 = v_fmul32x4(v40, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v43 = v_shuffle32x4(v42, v42, 1, 0, 7, 7);
            v44 = v_fadd32x4(v41, v43);
            *(uint128_t *)(local_138 + ((uint64_t)v34 << 4)) = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 0, 6, 5), v_fsub32x4(v43, v41), 5, 1, -1, 3), v10);
            v31 = v6 <= (int32_t)v16 ? (uint32_t)v16 : (uint32_t)v6;
            v32 = v16;
        }
    } else {
        v31 = v6;
        v32 = 0xffffffff;
    }
    v45 = *(uint32_u *)a3;
    v46 = (void *)a6;
    local_128 = (uint64_t)a3;
    *(uint32_u *)v46 = v45;
    v47 = *(uint32_u *)v8;
    *(uint32_u *)a7 = v47;
    if ((int32_t)local_14c <= v7) {
        return v47;
    }
    v48 = as_f32(a11);
    local_140 = local_148 + 32;
    v49 = local_154;
    v50 = v31 > v49 ? v31 : v49;
    local_11c = v50;
    v51 = (uint32_t)v7;
    v52 = 0.0f;
    v53 = (uint32_t)v50;
    v54 = 0;
    do {
        v55 = (uint32_t)v51;
        v56 = (int32_t)v51 <= v7;
        if (!v56) {
            v57 = (void *)local_140;
            v53 = (uint64_t)(uint32_t)(v51 - 1) << 6;
            v58 = v_fsub32x4(*(uint128_t *)(v57 + (v55 << 6)), *(uint128_u *)(v57 + v53));
            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            if (0.0001f > as_f32((uint32_t)v61)) goto L_b30;
            if (!(v48 > 0.0f)) goto L_b11;
            v62 = as_f32(rsqrtss((uint32_t)v61));
            v52 = v52 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v61)), 0, 32) & insert128(v61, as_u32(f32_fma(f32_fma(v62 * v62 * as_f32((uint32_t)v61), -0.5f, 0.5f), v62, v62) * as_f32((uint32_t)v61)), 0, 32)));
        }
        v63 = a12;
        v64 = (int32_t)v63 < 0;
        v65 = (v53 & 0xffffffffffffff00) | v64;
        if (!(v48 > 0.0f) || !(v52 > v48)) {
            v53 = v65;
        } else {
            v66 = v64 | (v54 > v63);
            v53 = (v53 & 0xffffffffffffff00) | v66;
            if (v66 != 0) {
                return v53;
            }
        }
    L_b11:
        if ((int32_t)v51 > (int32_t)local_11c && v31 != -1 && local_154 != -1) {
            return v53;
        }
        v67 = local_154;
        v68 = ((int32_t)v51 < (int32_t)local_150) | (((int32_t)v51 > v67) & (v67 != -1));
        if (v68 != 0) {
            v69 = (uint64_t)&local_118;
        } else {
            v70 = *(uint32_u *)v8;
            v69 = ((uint64_t)v70 << 4) + local_130;
            *(uint32_u *)v8 = v70 + 1;
        }
        if ((((int32_t)v51 < v32) | ((v31 != -1) & ((int32_t)v51 > v31))) != 0) {
            v71 = sub_1452e7790(local_148, (uint32_t)v51, &local_108, v69, v4);
        } else {
            v72 = (void *)local_128;
            v73 = (void *)local_148;
            v74 = *(uint32_u *)v72;
            v75 = (void *)(((uint64_t)v74 << 4) + local_138);
            *(uint32_u *)v72 = v74 + 1;
            v71 = sub_1452e7790(v73, (uint32_t)v51, v75, v69, v4);
            if ((int32_t)v51 <= (int32_t)a15) {
                v76 = *(uint32_u *)v72;
                *(uint32_u *)a6 = v76;
                v71 = v76;
            }
        }
        v8 = (void *)a5;
        v77 = ((int32_t)v51 > (int32_t)a16) | v68;
        if (v77 != 0) {
            v53 = (v71 & 0xffffffffffffff00) | v77;
        } else {
            v78 = *(uint32_u *)v8;
            *(uint32_u *)a7 = v78;
            v53 = v78;
        }
        if (!(v4 > 0.0f)) {
            v54 = v54 + 1;
        } else if (v56) {
            v54 = v54 + 1;
        } else {
            v79 = *(uint32_u *)v8;
            v80 = *(uint32_u *)local_128;
            v81 = local_150 == -1;
            if (v80 < 2) {
                v53 = v80;
                v54 = v54 + 1;
            } else if (v79 < 2) {
                v53 = v80;
                v54 = v54 + 1;
            } else if (((v32 == -1) | (v80 != 2)) == 0) {
                v53 = v80;
                v54 = v54 + 1;
            } else if ((v81 | (v79 > 2)) == 0) {
                v53 = v80;
                v54 = v54 + 1;
            } else {
                v82 = v55 << 6;
                v53 = (uint64_t)(v80 - 2) << 4;
                v83 = local_140 + v82;
                v84 = (void *)(v83 + 50);
                v85 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)v84 << 4));
                v86 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v85);
                v87 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v85);
                v88 = v_shuffle32x4(v86, v86, 1, 0, 7, 7);
                v89 = v_fadd32x4(v87, v88);
                v90 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v88, v87), v89, 0, 4, 1, 5), v_shuffle32x4(v85, v89, 2, 1, 5, 7), 2, 1, 4, 6);
                v91 = *(uint128_t *)v83;
                v92 = v_shuffle32x4(v_fmul32x4(v90, v_fsub32x4(*(uint128_t *)(local_138 + v53), v91)), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = *(uint128_t *)(local_130 + ((uint64_t)(v79 - 2) << 4));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))) {
                    v95 = (void *)local_140;
                    v96 = (void *)local_138;
                    v97 = v95 + ((uint64_t)(uint32_t)(v51 - 1) << 6);
                    v98 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v97 + 46) * 0.0625f);
                    *(uint128_t *)(v96 + v53) = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v97 + 50) << 4))), v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)v97);
                    v99 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v95 + v82 + 46) * 0.0625f);
                    v53 = (uint64_t)(*(uint32_u *)local_128 - 1) << 4;
                    *(uint128_t *)(v96 + v53) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0)), *(uint128_u *)(g_1466dea90 + ((uint32_t)*(uint8_t *)v84 << 4)), v91);
                }
                v100 = v_shuffle32x4(v_fmul32x4(v90, v_fsub32x4(v94, v91)), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)))) {
                    v102 = (void *)local_140;
                    v103 = v102 + ((uint64_t)(uint32_t)(v51 - 1) << 6);
                    v104 = (void *)local_130;
                    v105 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v103 + 47) * 0.0625f);
                    *(uint128_t *)(v104 + ((uint64_t)(*(uint32_u *)v8 - 2) << 4)) = v_fmuladd32x4(*(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v103 + 50) << 4)), v_shuffle32x4(v105, v105, 0, 0, 0, 0), *(uint128_u *)v103);
                    v106 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v102 + v82 + 47) * 0.0625f);
                    v53 = (uint64_t)(*(uint32_u *)v8 - 1) << 4;
                    *(uint128_t *)(v104 + v53) = v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)(g_1466dea90 + ((uint32_t)*(uint8_t *)v84 << 4)), v91);
                    v54 = v54 + 1;
                } else {
                    v54 = v54 + 1;
                }
            }
        }
    L_b30:
        v107 = (uint32_t)v51 + 1;
        if (v107 >= (int32_t)local_14c) {
            return v53;
        }
        v51 = (uint32_t)v107;
    } while (v54 < a9);
    return v53;
}
