#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447a6570.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140013e80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14051ab40.h"
#include "unsorted/1408c5130.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/14111d360.h"
#include "unsorted/1411365e0.h"
#include "unsorted/1418f0d90.h"
#include "unsorted/1419098d0.h"
#include "unsorted/141a40740.h"
#include "unsorted/141a52150.h"
#include "unsorted/141f817b0.h"
#include "unsorted/1421156c0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/1424f7890.h"
#include "unsorted/143d6d0c0.h"
#include "unsorted/143d6d280.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f16df0.h"
#include "unsorted/144f84b90.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/144fe33d0.h"
#include "unsorted/14502f880.h"
#include "unsorted/1450ebcd0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/14515d910.h"
#include "unsorted/145299a50.h"
#include "unsorted/145299ca0.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/145a3ebb0.h"

void class_14667a060__vf6(uint64_t a1, struct s_1447a6570_1 *a2, struct s_1447a6570_2 *a3)
{
    uint64_t v1, v2, v3, v9, v12, v15, v20, v38, v40, v42, v43, v45, v50, v51, v52, v53, v54, v72, v75,
        v87, v100;
    struct s_1447a6570_32 *v4, *v16, *v55;
    struct s_1447a6570_33 *v5, *v99;
    uint32_t v6, v24, v28, v41, v46, v47, v48, v49, v61, v62, v73, v76, v78, v82, v84, v86, v102;
    float v7, v10, v13, v17, v18, v21, v22, v26, v36, v56, v57, v58, v59, v60, v65, v67, v69, v70, v71,
        v79, v81;
    struct s_1447a6570_34 *v8;
    struct s_1447a6570_36 *v11;
    struct s_1447a6570_38 *v14;
    uint128_t v19, v23, v27, v64, v66, v80, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    struct s_1447a6570_39 *v25, *v68, *v77;
    bool v29, v30;
    uint8_t v31, v39, v63, v101;
    void *v32, *v33, *v34, *v74, *v83, *v85;
    struct s_1447a6570_40 *v35, *v37;
    struct s_1447a6570_42 *v44;
    struct s_1447a6570_41 *v103;
    uint8_t local_1a0[4];
    uint32_t local_19c;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[128];
    uint8_t local_108[32];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1447a6570_32 *)a2->f0x20_64;
    *(uint128_t *)local_188 = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint128_u *)&local_188[24] = 0;
    *(uint64_u *)&local_188[40] = 0;
    sub_1452f6e20(local_188, v1, v4, v3, v2);
    if (*(uint8_t *)sub_14502f880(&g_149e49700, local_188) != 1) {
        return;
    }
    v5 = (struct s_1447a6570_33 *)a2->f0x18_64;
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144f16df0(v6) == 0) {
        return;
    }
    if ((uint8_t)sub_144fe33d0(v6) == 0 || a3->f0x0_8 != 1) {
        return;
    }
    v7 = a3->f0x8_f32;
    v8 = (struct s_1447a6570_34 *)sub_145105480(a2);
    v9 = v8->f0x8_64;
    if (v9 == 0) {
        v9 = *(uint64_u *)(v8->f0x0_64 + 16) + 8;
    }
    v10 = *(float_u *)v9;
    v11 = (struct s_1447a6570_36 *)sub_145105480(a2);
    v12 = v11->f0x8_64;
    if (v12 == 0) {
        v12 = *(uint64_u *)(v11->f0x0_64 + 16) + 8;
    }
    if (v7 >= *(float_u *)v12) {
        v13 = a3->f0x4_f32;
        v14 = (struct s_1447a6570_38 *)sub_145105480(a2);
        v15 = v14->f0x8_64;
        if (v15 == 0) {
            v14 = (struct s_1447a6570_38 *)v14->f0x0_64;
            v15 = v14->f0x10_64 + 8;
        }
        local_18c = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)v15 > v13);
    } else {
        local_18c = 0;
    }
    v16 = (struct s_1447a6570_32 *)a2->f0x20_64;
    v17 = v7 * -2.0f / v10;
    v18 = -0.6f - v17;
    v19 = ~insert128(0xbf19999a, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
    v20 = sub_141a40740(v5);
    if ((uint8_t)v20 != 0) {
        v21 = 0.1f;
    } else {
        v21 = 1.0f;
    }
    v22 = as_f32((uint32_t)v19) * v21;
    v23 = insert128(v19, as_u32(v22), 0, 32);
    v24 = a3->f0x1c_32;
    v25 = (void *)a3 + 32;
    local_198 = (uint64_t)a3;
    v26 = -0.4f - v17;
    v27 = ~insert128(0xbecccccd, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v27) | (uint32_t)v_fcmp_olt32x4(0, v23);
    v29 = a3->f0x8_f32 > a3->f0x4_f32;
    v30 = v24 == 0;
    if (v30) {
        local_190 = 0;
        local_19c = (v20 & 0xffffffffffffff00) | 1;
        v31 = v28;
    } else {
        *(uint32_u *)local_1a0 = v28;
        v32 = (void *)v25 + (uint64_t)(v24 - 1) * 120;
        v33 = v32 + 112;
        v34 = v32 + 56;
        v35 = *(ptr_u *)v34;
        v36 = *(float_u *)(v32 + 48);
        v37 = (struct s_1447a6570_40 *)(v35 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)v33 & 1) != 0 ? (uint64_t)v35 : (uint64_t)&g_14a9b1b90));
        v38 = sub_1452c83d0(v37->f0x15f0_8);
        v39 = 1;
        if ((uint8_t)v38 == 0) {
            v40 = __clobbered_r8;
        } else if ((v37->f0x15ea_8 & 2) != 0) {
            v41 = v37->f0x1340_32;
            v42 = (uint64_t)v41 & 0x1ffff;
            if (v42 == 0x1ffff) {
                v40 = __clobbered_r8;
                v43 = 0;
                v38 = v41;
                v39 = v43 != a2->f0x18_64;
            } else {
                v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
                if (v44 == NULL) {
                    v40 = (uint64_t)g_14abbe7c0;
                    v45 = 0;
                    v38 = v41;
                } else {
                    v46 = v44->f0x30_32;
                    v47 = *(uint32_u *)(v44->f0x28_64 + (v42 << 2));
                    v48 = (v47 & v46) ^ v46;
                    v49 = ((v41 >> 22) ^ ((v47 >> 17) & 0x3ff)) | v48;
                    v45 = v49 == 0 ? v44->f0x8_32 * (uint32_t)v42 + v44->f0x0_64 : 0;
                    v40 = v48;
                    v38 = v49;
                }
                v39 = v45 != a2->f0x18_64;
            }
        } else {
            v40 = __clobbered_r8;
        }
        if (v30) {
            v50 = 0;
        } else {
            v38 = local_198;
            if (*(uint8_t *)(v38 + 1) == 0) {
                v50 = 0;
            } else {
                v38 = *(uint64_u *)v34;
                v51 = v38 == 0 ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)v33 & 1) != 0 ? v38 : (uint64_t)&g_14a9b1b90);
                v50 = (v51 & 0xffffffffffffff00) | ((*(uint8_t *)(v51 + 6164) & 0x20) >> 5);
            }
        }
        local_190 = (v40 & 0xffffffffffffff00) | (uint8_t)(v36 > 0.0f);
        if ((v39 | (uint8_t)v50) == 0) {
            local_19c = (v38 & 0xffffffffffffff00) | ((v16->f0x10_8 >> 2) & 1);
        } else {
            local_19c = (v50 & 0xffffffffffffff00) | ((uint8_t)v50 ^ 1);
        }
        a3 = (struct s_1447a6570_2 *)local_198;
        v31 = *(uint32_u *)local_1a0;
    }
    v52 = a2->f0x0_64;
    v53 = a2->f0x8_64;
    v54 = a2->f0x28_64;
    v55 = (struct s_1447a6570_32 *)a2->f0x20_64;
    *(uint128_t *)local_188 = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint128_u *)&local_188[24] = 0;
    *(uint64_u *)&local_188[40] = 0;
    sub_1452f6e20(local_188, v52, v55, v54, v53);
    v56 = *(float_u *)sub_144fb42c0(&g_149e49738, local_188);
    v57 = a3->f0x8_f32;
    v58 = 1.0f - v56;
    if (v58 >= 1e-6f) {
        v59 = (v57 - v56) / v58;
        v60 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v59 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v59)), 0, 32)));
    } else {
        v60 = as_f32((uint32_t)(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v57), 0, 32) & 0x3f800000));
    }
    v61 = a3->f0x1c_32;
    *(uint8_t *)local_1a0 = v29 & v31;
    if (v61 == 0) {
        v62 = v27;
        v63 = 0;
        v64 = 0;
        v65 = 0.0f;
        v66 = 0;
        v67 = 0.0f;
    } else {
        if (!(v60 > 0.0f)) {
            v68 = v25;
            v66 = 0;
            v69 = 0.0f;
            v70 = 0.0f;
            v71 = 0.0f;
            v72 = (uint64_t)local_188;
            do {
                v73 = v68->f0x4c_32;
                if (v73 == 0) goto continue_b53;
                v74 = (void *)v68->f0x50_64;
                v75 = 0;
                do {
                    v72 = *(uint64_u *)(v74 + v75);
                    if ((uint8_t)sub_1452c83d0(*(uint8_t *)(v72 + 5616)) != 0 && (*(uint8_t *)(v72 + 5610) & 2) != 0 && *(uint32_u *)(v72 + 6156) == 7) {
                        v66 = v_fadd32x4(v66, *(uint128_u *)(v72 + 4912));
                        v69 = v69 + *(float_u *)(v72 + 4936);
                        v70 = 1.0f + v70;
                        v71 = f32_fma(f32_max_x86(*(float_u *)(v72 + 6144), 0.0f), 0.2f, v71);
                    }
                    v75 = v75 + 8;
                } while ((uint64_t)v73 << 3 != v75);
            continue_b53:
                v68 = (void *)v68 + 120;
            } while ((uint64_t)v68 != (uint64_t)v61 * 120 + (uint64_t)v25);
            v67 = v69;
            v65 = v71;
            v76 = 0;
            v64 = 0;
            v62 = v27;
            a3 = (struct s_1447a6570_2 *)local_198;
        } else {
            *(uint128_t *)&local_188[112] = v23;
            *(uint128_t *)&local_188[96] = v27;
            v77 = v25;
            v78 = v61;
            v66 = 0;
            v79 = 0.0f;
            v80 = 0;
            v64 = 0;
            v81 = 0.0f;
            v72 = (uint64_t)local_188;
            do {
                v82 = v77->f0x4c_32;
                if (v82 == 0) goto continue_b42;
                v83 = (void *)v77->f0x50_64;
                v84 = v82;
                v85 = v83;
                do {
                    v72 = *(uint64_u *)v83;
                    v86 = *(uint32_u *)(v72 + 6156);
                    if ((uint8_t)sub_1452c83d0(*(uint8_t *)(v72 + 5616)) == 0) goto continue_b40;
                    v87 = v72 + 5610;
                    if (((*(uint8_t *)v87 >> 1) & (v86 == 7)) == 0) {
                        if (((v86 - 9 < 2) & (*(uint8_t *)v87 >> 3)) == 1) {
                            v79 = f32_fma(f32_fma(v60, 0.29000002f, 0.010000001f), f32_max_x86(*(float_u *)(v72 + 6144), 0.0f), v79);
                            sub_1419098d0(v72 + 5488, local_188);
                            v88 = *(uint128_t *)local_188;
                            v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v84 = v77->f0x4c_32;
                            v85 = (void *)v77->f0x50_64;
                            v66 = v_fadd32x4(v66, v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v88));
                            v80 = v_fadd32x4(v80, v_shuffle32x4((uint128_t)*(uint32_u *)(v72 + 5552), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7));
                            v64 = v_fadd32x4(v64, *(uint128_u *)(v72 + 5504));
                            v81 = v81 + 1.0f;
                        }
                    } else {
                        v66 = v_fadd32x4(v66, *(uint128_u *)(v72 + 4912));
                        v79 = f32_fma(f32_max_x86(*(float_u *)(v72 + 6144), 0.0f), 0.2f, v79);
                        v80 = v_fadd32x4(v80, v_shuffle32x4((uint128_t)*(uint32_u *)(v72 + 4936), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7));
                    }
                continue_b40:
                    v83 = v83 + 8;
                } while ((uint64_t)v83 != (uint64_t)v85 + ((uint64_t)v84 << 3));
                a3 = (struct s_1447a6570_2 *)local_198;
                v78 = a3->f0x1c_32;
            continue_b42:
                v77 = (void *)v77 + 120;
            } while ((uint64_t)v77 != (uint64_t)v78 * 120 + (uint64_t)v25);
            v70 = as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3));
            v67 = as_f32((uint32_t)v80);
            v65 = v79;
            v76 = as_u32(v81);
            v22 = as_f32((uint32_t)*(uint128_t *)&local_188[112]);
            v62 = *(uint128_t *)&local_188[96];
        }
        if (!(v70 > 0.0f)) {
            v63 = 0;
        } else {
            v90 = v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0);
            v91 = rcpps(v90);
            v92 = v_shuffle32x4((uint128_t)v76, (uint128_t)v76, 0, 0, 0, 0);
            v93 = rcpps(v92);
            v94 = v_fmul32x4(v64, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93));
            v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = rsqrtps(v97);
            v63 = 1;
            v64 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v94);
            v65 = v65 * v65;
            v66 = v_fmul32x4(v66, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91));
            v67 = v67 / v70;
        }
    }
    v99 = (struct s_1447a6570_33 *)a2->f0x18_64;
    v100 = sub_145105480(a2);
    v101 = *(uint8_t *)local_1a0;
    v102 = *(uint32_u *)*(uint64_u *)v100;
    *(ptr_u *)local_188 = v99;
    *(ptr_u *)local_108 = local_188;
    *(ptr_u *)&local_108[8] = (void *)sub_1447a6de0;
    *(ptr_u *)&local_108[16] = (void *)sub_1424f6b80;
    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
    *(uint32_u *)&local_188[8] = v102;
    *(uint8_t *)&local_188[12] = local_18c;
    *(uint8_t *)&local_188[13] = local_190;
    *(uint8_t *)&local_188[14] = local_19c;
    *(uint8_t *)&local_188[15] = v101;
    *(float_u *)&local_188[16] = v22;
    *(uint32_u *)&local_188[20] = v62;
    *(uint32_u *)&local_188[24] = 0x3f800000;
    *(uint8_t *)&local_188[28] = v63;
    *(uint128_t *)&local_188[32] = v64;
    *(float_u *)&local_188[48] = v65;
    *(uint128_t *)&local_188[64] = v66;
    *(float_u *)&local_188[80] = v67;
    sub_1402e5b80(4, local_108);
    sub_1447a70e0(a2, a3);
    v103 = (struct s_1447a6570_41 *)sub_144eb3780(v99->f0x9c_32);
    if (v103 != NULL && (v103->f0xf79_8 & 2) == 0) {
        sub_1450ebcd0(v103, 9);
    }
    return;
}

void sub_1447a6de0(struct s_1447a6de0_0 *a1)
{
    uint32_t v1;
    struct s_1447a6de0_33 *v2;
    struct s_1447a6de0_34 *v3;
    struct s_1447a6de0_35 *v4;
    void *v5;
    float v6, v16, v21;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v22;
    uint64_t v14, v15, v23;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1447a6de0_33 *)sub_144db7a10(v1);
    v3 = (struct s_1447a6de0_34 *)sub_14515d910(v1);
    v4 = (struct s_1447a6de0_35 *)sub_143d6d0c0(v3->f0x94_32, v3->f0x98_64, a1->f0x8_32);
    if (v2 == NULL || v4 == NULL) {
        return;
    }
    if (a1->f0x1c_8 == 1) {
        v5 = (void *)a1 + 32;
        v6 = a1->f0x30_f32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
            sub_14051b850(v4, local_78);
            sub_1400e2180(v2->f0x8_64, &local_68, local_78);
            v7 = local_68;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), *(uint128_u *)v5), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v6 = f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) & 0x7fffffff)), 1.9f, 0.1f) * v6;
        }
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        v16 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), -9.155553e-6f, 1.15f) * v6;
        v17 = a1->f0x50_32;
        local_88 = *(uint128_t *)((void *)a1 + 64);
        sub_1411365e0(v4, &local_88, v17, ~insert128(0xb7199acd, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32));
    }
    if (a1->f0xc_8 != 1 || a1->f0xd_8 != 1 || (v3->f0x11_8 & 4) != 0 || a1->f0xe_8 != 1) {
        if (a1->f0xf_8 == 1) {
            sub_141f817b0(v4, a1->f0x10_32);
            sub_144e40a00(v2, local_a8);
            v18 = *(uint128_t *)local_a8;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = a1->f0x14_f32;
            v4->f0x12f0_32 = (uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21));
            v22 = v4->f0x12f8_32;
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x43610000, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & (uint32_t)v_fcmp_olt32x4(0x40490fdb, v22)) & 1) != 0) {
                v22 = 0x3fc90fdb;
            }
            v4->f0x12f8_32 = v22;
            v4->f0x12fc_32 = 0x3f000000;
            sub_1424f7890(v4->f0x1188_64, a1->f0x18_32);
        }
    } else {
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        v23 = sub_1408c5240(v3, (uint32_t)(int16_t)v4->f0x11a0_16);
        sub_145a3ebb0(v2, (uint32_t)v23, 0.0, 0, 1, local_a8);
        v4->f0x1192_8 = v4->f0x1192_8 | 0x40;
    }
    return;
}

void sub_1447a70e0(struct s_1447a70e0_0 *a1, struct s_1447a70e0_1 *a2)
{
    struct s_1447a70e0_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v12, v14;
    uint64_t v4, v7, v11, v16;
    struct s_145299ca0_0 *v5;
    struct s_1447a70e0_33 *v6;
    void *v9, *v15;
    struct s_1447a70e0_34 *v10;
    struct s_1447a70e0_35 *v13;
    struct s_1447a70e0_36 *v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34;
    float v32, v33, v35;
    struct s_140271460_0 *v36;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    if (a2->f0x0_8 != 1) {
        return;
    }
    v1 = (struct s_1447a70e0_32 *)a1->f0x18_64;
    v2 = v1->f0xfa_8;
    if (v2 > 8 || !(((uint32_t)388 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144dc3fc0(v3) != 0) {
        return;
    }
    v4 = sub_144db7a10(v3);
    v5 = (struct s_145299ca0_0 *)sub_144ec2d10(v3);
    if (((v5 == NULL) | (v4 == 0)) != 0) {
        return;
    }
    v6 = (struct s_1447a70e0_33 *)sub_14515d910(v3);
    v7 = sub_145105480(a1);
    v8 = v6->f0x94_32;
    v9 = (void *)v6->f0x98_64;
    v10 = (struct s_1447a70e0_34 *)sub_1418f0d90(v8, v9, *(uint64_u *)v7);
    if (v10 == NULL || (v10->f0x1198_8 & 8) == 0) {
        return;
    }
    if ((uint32_t)sub_143d6d280(v8, v9) != 1) {
        return;
    }
    if (a2->f0x1c_32 == 0) {
        return;
    }
    v11 = sub_144f85470(v10->f0x1160_64, (uint16_t)v10->f0x11a0_32);
    VCALL(v1, 29)(v1, (uint32_t)v11, local_128);
    v12 = a2->f0x1c_32;
    if (v12 != 0) {
        *(ptr_u *)&local_158[8] = (void *)a2 + (uint64_t)v12 * 120 + 32;
        v13 = (void *)a2 + 32;
        do {
            v14 = v13->f0x4c_32;
            if (v14 == 0) goto continue_b22;
            v15 = (void *)v13->f0x50_64;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v15 + v16);
                if (v17 == NULL) goto continue_b21;
                if ((uint8_t)sub_1447a7520(v17->f0x180c_32) == 0) goto continue_b21;
                if ((uint8_t)sub_1452c83d0(v17->f0x15f0_8) == 0) goto continue_b21;
                if (v17->f0x15e8_8 != 2) goto continue_b21;
                v18 = *(uint128_t *)((void *)v17 + 32);
                sub_14111dea0(v17, &local_138);
                v19 = local_138;
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v21 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19), *(uint128_u *)&local_128[48]);
                v22 = *(uint128_t *)local_128;
                v23 = v_shuffle32x4(v_fmul32x4(v18, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_shuffle32x4(v_fmul32x4(v21, v22), 0, 0, 1, 2, 7);
                v26 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)&local_128[16]), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v31 = v_fmul32x4(v30, v30);
                v32 = v10->f0x1290_f32;
                v33 = 3.0f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) * as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v29)) & 0x3f800000)) * f32_max_x86(v17->f0x1800_f32, 0.0f) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) / (50.0f * (v32 * v32));
                v34 = v_select32x4(insert128(0x40400000, (uint32_t)-(int32_t)(v33 < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32));
                v35 = f32_max_x86(as_f32((uint32_t)v34 ^ 0x80000000), as_f32((uint32_t)v34));
                if (0.3f > v35) {
                    if (1e-6f > v35) {
                        v34 = 0x3e99999a;
                    } else {
                        v34 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), u128(0xbe99999abe99999a, 0xbe99999abe99999a), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v34)) & 0x3e99999a);
                    }
                }
                *(uint32_u *)local_158 = 0;
                sub_144ec2e30(local_158, v34);
                local_148 = *(uint64_u *)local_158;
                sub_145299a50(v5, 0x74d5e09100000000, &local_148, 64, 0);
            continue_b21:
                v16 = v16 + 8;
            } while ((uint64_t)v14 << 3 != v16);
        continue_b22:
            v13 = (void *)v13 + 120;
        } while ((uint64_t)v13 != *(uint64_u *)&local_158[8]);
    }
    v36 = (struct s_140271460_0 *)sub_144da0df0(v1->f0x9c_32);
    if (v36 != NULL) {
        sub_140271460(v36, 1);
    }
    return;
}

int8_t sub_1447a7520(uint32_t a1)
{
    return lshr8(188, (uint8_t)a1 & 0x1f) & (a1 < 8);
}
