#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143542410.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403930b0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404ed900.h"
#include "unsorted/14060a5a0.h"
#include "unsorted/14060a8c0.h"
#include "unsorted/14060a900.h"
#include "unsorted/14060a940.h"
#include "unsorted/14060a9e0.h"
#include "unsorted/14060aa60.h"
#include "unsorted/14060ab30.h"
#include "unsorted/140901c60.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/141f8a570.h"
#include "unsorted/14267dfc0.h"
#include "unsorted/14267dfe0.h"
#include "unsorted/14267e000.h"

void sub_143542410(struct s_143542410_0 *a1, uint64_t a2, struct s_143542410_2 *a3, float a4)
{
    uint32_t v1, v2, v4, v6, v7, v21, v22, v23, v30, v43, v53, v59, v95, v96, v100, v102, v104, v145,
        v156, v165;
    uint16_t v3;
    bool v5, v65, v66;
    void *v8, *v14, *v15, *v24, *v25, *v27, *v42, *v76, *v110, *v125, *v127, *v128, *v129, *v130, *v131,
        *v132, *v142, *v148, *v150, *v154, *v158, *v159, *v160, *v161, *v163;
    uint64_t v9, v12, v46, v68, v79, v94, v98, v101, v107, v108, v136, v155, v157, v162;
    float v10, v40, v55, v57, v58, v62, v63, v64, v72, v77, v78, v92, v93, v97, v118, v121, v122, v134,
        v138, v146;
    int32_t v11, v13, v105, v123, v133, v139, v140, v144, v147, v152;
    uint8_t v16, v19, v20, v29, v34, v67, v69, v99, v119, v151;
    struct s_143542410_33 *v17;
    struct s_143542410_34 *v18;
    uint128_t v26, v28, v31, v32, v33, v35, v36, v37, v38, v41, v44, v45, v47, v48, v49, v50, v51, v52,
        v54, v56, v60, v61, v70, v71, v73, v75, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v111, v112, v113, v114, v115, v116, v117, v126, v135, v143, v153;
    struct s_143542410_35 *v39;
    struct s_14060a940_0 *v74;
    struct s_143542410_37 *v103;
    struct s_143542410_38 *v106;
    struct s_143542410_39 *v109, *v124;
    v256_t v120;
    struct s_143542410_40 *v137, *v141;
    struct s_141f8a570_0 *v149;
    struct s_143542410_41 *v164;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[4];
    uint8_t local_1fc[4];
    uint8_t local_1f8[4];
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    local_1f4 = as_u32(a4);
    local_1e8 = a2;
    sub_14060a9e0(a1);
    v1 = (uint32_t)sub_14060aa60(a1, a3);
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v2 = a3->f0x44_32;
    }
    v3 = *(uint16_u *)(local_1e8 + 8);
    v4 = (uint64_t)v3 - 1;
    *(uint64_u *)local_180 = v3;
    v5 = (a3->f0x80_8 & 8) == 0;
    v6 = v5 ? 0 : v4;
    local_1cc = v5 ? v4 : 0;
    local_208 = (uint64_t)a3;
    if ((uint8_t)(v5 ? (uint32_t)((int32_t)v2 < v3) : (uint32_t)((int32_t)v2 > -1)) != 1) {
        *(uint32_u *)local_1fc = 0;
        local_1b8 = 0;
        *(uint32_u *)local_1f8 = 0;
        v7 = v1;
    } else {
        v8 = (void *)a1 + 32;
        local_188 = (uint64_t)a3 + 112;
        local_190 = (uint64_t)a3 + 96;
        *(uint64_u *)local_1c8 = v6;
        local_1d0 = v6 + 1;
        local_1a0 = (uint64_t)a1 - 96;
        local_198 = (uint64_t)a1 - 32;
        local_1a8 = (uint64_t)a1 + 96;
        local_1dc = v1;
        *(uint32_u *)local_200 = 0;
        *(uint32_u *)local_1f8 = 0;
        *(uint32_u *)local_1fc = 0;
        local_1b8 = 0;
        local_1f0 = (uint64_t)a1;
        local_210 = (uint64_t)v8;
        v9 = v1;
        v10 = 0.0f;
        for (;;) {
            v11 = v9 + 1;
            if (v11 >= (int32_t)a1->f0x10_32) {
                v7 = v9;
                break;
            }
            local_1d8 = (uint32_t)v11;
            v12 = v2;
            v13 = a1->f0x14_32;
            v14 = (void *)(*(uint64_u *)local_1e8 + v12 * 80);
            v15 = v14 + 44;
            v16 = *(uint32_u *)v15;
            if ((int32_t)v9 >= v13) {
                a1->f0x14_32 = v13 + 1;
                v17 = v8 + ((uint64_t)(uint32_t)v13 << 6);
                *(uint64_u *)((void *)v17 + 16) = 0;
                *(uint32_u *)((void *)v17 + 32) = 0xffffffff;
            } else {
                v17 = v8 + ((uint64_t)(uint32_t)v9 << 6);
            }
            sub_14060a860(v17);
            v18 = (struct s_143542410_34 *)local_208;
            v17->f0x24_32 = v2;
            v19 = v18->f0x80_8;
            v20 = v19 & 8;
            v21 = *(uint64_u *)local_1c8;
            v22 = (-((uint32_t)(v19 >> 3) & 1) | 1) + v21;
            v23 = v2 != v21 ? v2 : v22;
            v24 = *(ptr_u *)local_1e8;
            v25 = v24 + (v2 == v21 ? (uint64_t)v22 : v12) * 80;
            v26 = *(uint128_t *)v25;
            v27 = v24 + (uint64_t)(uint32_t)(v23 + ((uint64_t)(v20 != 0) << 1) - 1) * 80;
            v28 = *(uint128_t *)v27;
            v29 = (v2 == local_1cc) | (v2 == v18->f0x48_32);
            v30 = *(uint32_u *)(v25 + 44);
            if ((v30 >> 11) & 1 && (*(uint8_t *)(v27 + 45) & 8) != 0) {
                v31 = v_fsub32x4(v28, v26);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                if ((!(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) | v29) == 0 && (v30 & 0x600000) == 0) {
                    v34 = v20;
                    v7 = v9;
                    a1 = (struct s_143542410_0 *)local_1f0;
                    v8 = (void *)local_210;
                    goto continue_b80;
                }
            }
            local_1c0 = v9;
            v35 = v_shuffle64x2(v26, v26, 1, 2);
            v36 = v_shuffle64x2(v28, v28, 1, 2);
            if ((*(uint8_t *)(v14 + 46) & 0x10) != 0) {
                v37 = insert128(v36, as_u32(as_f32((uint32_t)v36) + 0.5f), 0, 32);
                v38 = v_shuffle32x4(v26, insert128(v35, as_u32(as_f32((uint32_t)v35) + 0.5f), 0, 32), 0, 1, 4, 3);
                v39 = (struct s_143542410_35 *)local_208;
            } else {
                v39 = (struct s_143542410_35 *)local_208;
                v40 = v39->f0x58_f32;
                v37 = (uint128_t)as_u32(v40 + as_f32((uint32_t)v36));
                v38 = v_shuffle32x4(v26, (uint128_t)as_u32(v40 + as_f32((uint32_t)v35)), 0, 1, 4, 3);
            }
            v41 = v_shuffle32x4(v28, v37, 0, 1, 4, 3);
            v42 = (void *)local_190;
            v43 = *(uint32_u *)local_1c8;
            local_138 = *(uint128_t *)local_188;
            v44 = *(uint128_t *)v42;
            local_158 = v41;
            local_168 = v38;
            local_148 = v44;
            sub_1435434a0(&local_178, &local_168, &local_158, &local_148, &local_138, v2 == v43);
            v45 = local_178;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v42)) & 7) != 0) {
                v46 = local_1c0;
                if ((int32_t)v46 > (int32_t)local_1d0) {
                    v47 = *(uint128_t *)(local_198 + ((int64_t)(int32_t)v46 << 6));
                    v48 = v_fsub32x4(v47, *(uint128_u *)(local_210 + ((uint64_t)(uint32_t)(v46 - 2) << 6)));
                    v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v45, v47), v48), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
                        v45 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v48, v47);
                        local_178 = v45;
                    }
                }
            }
            v51 = v_fsub32x4(v38, v41);
            v52 = v_fmul32x4(v51, v51);
            *(uint128_t *)v17 = v_shuffle32x4(v45, *(uint128_u *)v17, 0, 1, 2, 7);
            v17->f0xc_32 = *(uint32_u *)(g_1461633a0 + ((uint64_t)((v16 & 4) == 0) << 2));
            v53 = v17->f0x28_32;
            v17->f0x28_16 = v53 | 0x800;
            ((void (*)(FD_ANYARGS))sub_14267dfe0)(v14,   &v54);
            v17->f0x2d_8 = (uint8_t)sub_14267e000(v54);
            v17->f0x28_16 = v53 | 0x1800;
            v55 = *(float_u *)(v14 + 16);
            v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v55 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55 + 3.1415927f), (uint128_t)as_u32(v55), (uint128_t)as_u32(v55 + 6.2831855f)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v55), 0, 32));
            if ((v39->f0x80_8 & 8) != 0) {
                v56 = insert128(v56, as_u32(as_f32((uint32_t)v56) + 3.1415927f), 0, 32);
            }
            v57 = as_f32((uint32_t)v56) + 6.2831855f;
            v58 = as_f32((uint32_t)v56) + 3.1415927f;
            v59 = *(uint32_u *)local_1fc;
            v60 = v_shuffle32x4(v52, 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v17->f0x31_8 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), v56, insert128(v56, as_u32(v57), 0, 32)), insert128(v56, as_u32(as_f32((uint32_t)v56) + -6.2831855f), 0, 32))), 40.743664f, 256.5f));
            v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
            v63 = as_f32(rsqrtss(as_u32(v62)));
            v64 = v10 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63) * v62));
            v65 = v64 >= v39->f0x5c_f32;
            v66 = (int32_t)local_1dc > 6;
            v67 = ((uint8_t)v59 & 1) | v29;
            *(uint32_u *)local_1fc = ((uint64_t)v59 & 0xffffffffffffff00) | v67;
            v68 = local_1c0;
            if (v67 != 0) {
                local_1b8 = v45;
            }
            v69 = (v65 & v66) | v29;
            v70 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if ((uint8_t)movemask32x4(v_fcmp_ole32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), u128(0x358637bd358637bd, 0x358637bd358637bd))) == 0) {
                if ((~v69 & ((uint32_t)v68 != 1)) == 0) {
                    v71 = atan2f(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v51, v51, 1, 1, 3, 3));
                    v72 = as_f32((uint32_t)v71) + -1.5707964f;
                    v73 = insert128(v71, as_u32(v72), 0, 32);
                    if (v69 != 0) {
                        sub_14060a940(v17, v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v71) + 1.5707964f), v73, insert128(v71, as_u32(as_f32((uint32_t)v71) + 4.712389f), 0, 32)), insert128(v71, as_u32(as_f32((uint32_t)v71) + -7.853982f), 0, 32)));
                    }
                    if ((uint32_t)v68 == 1) {
                        v74 = (struct s_14060a940_0 *)local_210;
                        v75 = __clobbered_xmm5;
                        goto L_b37;
                    }
                }
            } else {
                v76 = (void *)(local_210 + ((uint64_t)((uint32_t)v68 == 1 ? 0 : (uint32_t)v68) << 6));
                v77 = *(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(v76 + 49) << 4));
                v78 = v77 + -1.5707964f;
                sub_14060a940(v76, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v78 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v77 + 1.5707964f), (uint128_t)as_u32(v78), (uint128_t)as_u32(v77 + 4.712389f)), (uint128_t)as_u32(v77 + -7.853982f)));
            }
            if ((int32_t)v68 < 2) {
                v75 = __clobbered_xmm5;
            } else {
                v79 = (uint64_t)(uint32_t)v68 << 6;
                v74 = (struct s_14060a940_0 *)(local_210 + v79 - 64);
                v80 = *(uint128_t *)v74;
                v81 = v_fsub32x4(v80, *(uint128_u *)(local_1a0 + v79));
                v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                if (1e-6f >= as_f32((uint32_t)v84)) {
                    v71 = *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(v79 + local_210 - 15) << 4));
                    v75 = 0x358637bd;
                    v73 = insert128(v71, as_u32(as_f32((uint32_t)v71) + -1.5707964f), 0, 32);
                } else {
                    v85 = v_fsub32x4(v45, v80);
                    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    if (1e-6f >= as_f32((uint32_t)v88)) {
                        v71 = *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(v79 + local_210 - 15) << 4));
                        v75 = 0x358637bd;
                        v73 = insert128(v71, as_u32(as_f32((uint32_t)v71) + -1.5707964f), 0, 32);
                    } else {
                        v89 = rsqrtps(v84);
                        v90 = rsqrtps(v88);
                        v91 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v85, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v81));
                        v71 = atan2f(v91 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v91, v91, 1, 1, 3, 3));
                        v75 = __clobbered_xmm5;
                        v73 = insert128(v71, as_u32(as_f32((uint32_t)v71) + -1.5707964f), 0, 32);
                    }
                }
            L_b37:
                sub_14060a940(v74, v_select32x4(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v71) + 1.5707964f), v73, insert128(v71, as_u32(as_f32((uint32_t)v71) + 4.712389f), 0, 32)), insert128(v71, as_u32(as_f32((uint32_t)v71) + -7.853982f), 0, 32)));
            }
            v92 = *(float_u *)(v14 + 28);
            v93 = *(float_u *)(v14 + 32);
            if (!(v92 > 0.0f)) {
                sub_14060a900(v17, local_1f4);
            } else {
                sub_14060a900(v17, v92);
                v17->f0x29_8 = v17->f0x29_8 | 0x20;
            }
            if (!(v93 > 0.0f)) {
                v94 = sub_14060a8c0(v17, local_1f4);
            } else {
                v94 = sub_14060a8c0(v17, v93);
                v17->f0x29_8 = v17->f0x29_8 | 0x20;
            }
            v95 = *(uint32_u *)v15;
            if ((v95 >> 25) & 1) {
                v96 = *(uint32_u *)local_200;
                v17->f0x28_8 = v17->f0x28_8 | 0x80;
                *(uint32_u *)local_200 = ((uint64_t)v96 & 0xffffffffffffff00) | ((uint8_t)v96 ^ 1);
                *(uint32_u *)local_1f8 = ((uint64_t)v96 & 0xffffffffffffff00) | 1;
            } else if ((*(uint8_t *)local_200 & 1) == 0) {
                *(uint32_u *)local_200 = 0;
            } else {
                v17->f0x28_8 = v17->f0x28_8 | 0x40;
                *(uint32_u *)local_200 = (v94 & 0xffffffffffffff00) | 1;
            }
            v97 = v39->f0x14_f32;
            if (v97 >= 0.0f) {
                v17->f0x1c_f32 = v97;
            }
            v98 = sub_14267dfc0(v95, (v39->f0x80_8 & 8) >> 3);
            if ((uint8_t)v98 != 0) {
                if (((uint8_t)v95 & 4) != 0) {
                    v17->f0x2a_8 = v17->f0x2a_8 | 8;
                }
                if (((uint8_t)v95 & 1) != 0) {
                    v17->f0x2a_8 = v17->f0x2a_8 | 0x80;
                }
                if ((v95 & 0x180) != 0) {
                    v17->f0x2a_8 = v17->f0x2a_8 | 2;
                }
                if ((v95 >> 8) & 1) {
                    v17->f0x2a_8 = v17->f0x2a_8 | 4;
                }
            }
            if ((v95 >> 10) & 1) {
                v17->f0x2b_8 = v17->f0x2b_8 | 1;
            }
            if ((v95 >> 11) & 1) {
                v17->f0x2a_8 = v17->f0x2a_8 | 0x10;
            }
            v99 = v39->f0x80_8;
            v100 = (-((uint32_t)(v99 >> 3) & 1) | 1) + v23;
            v8 = (void *)local_210;
            if ((int32_t)v100 >= 0) {
                if (v100 < *(uint16_u *)(local_1e8 + 8)) {
                    v101 = (uint64_t)v100 * 80 + *(uint64_u *)local_1e8;
                    if ((v99 & 8) != 0) {
                        v102 = *(uint32_u *)(v101 + 44);
                        if (!((v102 >> 9) & 1)) goto L_b73;
                        v98 = sub_14267dfc0(v102, 1);
                        if ((uint8_t)v98 == 0) goto L_b73;
                    } else if (((uint8_t)v98 & (uint8_t)((v95 >> 9) & 1)) == 0) goto L_b73;
                    sub_14060a900(v17, 0.25f);
                    sub_14060a8c0(v17, 0.25f);
                    v103 = (struct s_143542410_37 *)local_208;
                    v104 = ((uint32_t)(*(float_u *)(v14 + 8) > *(float_u *)(v101 + 8)) << 5) + 32;
                    v17->f0x2a_16 = v17->f0x2a_16 | (uint16_t)v104;
                    if ((v103->f0x80_8 & 8) == 0) {
                        v98 = v104;
                    } else {
                        v105 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v58 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), insert128(v56, as_u32(v58), 0, 32), insert128(v56, as_u32(as_f32((uint32_t)v56) + 9.424778f), 0, 32)), insert128(v56, as_u32(as_f32((uint32_t)v56) + -3.1415927f), 0, 32))), 40.743664f, 256.5f));
                        v17->f0x31_8 = v105;
                        v98 = (uint32_t)v105;
                    }
                }
            }
        L_b73:
            if ((int32_t)v68 < 1) {
                v106 = (struct s_143542410_38 *)local_208;
                v7 = local_1d8;
                a1 = (struct s_143542410_0 *)local_1f0;
            } else {
                v106 = (struct s_143542410_38 *)local_208;
                v7 = local_1d8;
                if ((v106->f0x80_8 & 0x10) == 0 || v17->f0x2a_16 != 0) {
                    a1 = (struct s_143542410_0 *)local_1f0;
                } else {
                    v107 = (uint32_t)v68;
                    a1 = (struct s_143542410_0 *)local_1f0;
                    v108 = v107 << 6;
                    v109 = v8 + v108;
                    v110 = (void *)v109 - 64;
                    v111 = *(uint128_t *)v110;
                    v112 = v_fsub32x4(v45, v111);
                    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = rsqrtps(v115);
                    v117 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116);
                    v118 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v115)), 0, 32) & insert128(v117, as_u32(as_f32((uint32_t)v117) * as_f32((uint32_t)v115)), 0, 32)));
                    if (v118 > 0.45f) {
                        v119 = 1;
                        v120 = *(v256_u *)v109;
                        *(v256_u *)&local_128[32] = *(v256_u *)((void *)v109 + 32);
                        *(v256_u *)local_128 = v120;
                        v121 = f32_max_x86(0.45f, v118 * 0.01f);
                        if (v118 > v121) {
                            v122 = v121 - v118;
                            if (v121 > f32_max_x86(as_f32((uint32_t)(insert128(0x3ee66666, as_u32(v122), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v122)) {
                                v107 = (uint32_t)v68;
                            } else {
                                v123 = a1->f0x14_32;
                                if ((int32_t)v68 < v123) {
                                    v124 = v109;
                                } else {
                                    v125 = (void *)local_210;
                                    a1->f0x14_32 = v123 + 1;
                                    v124 = v125 + ((uint64_t)(uint32_t)v123 << 6);
                                    *(uint64_u *)((void *)v124 + 16) = 0;
                                    *(uint32_u *)((void *)v124 + 32) = 0xffffffff;
                                }
                                v126 = v_fmul32x4(v117, v112);
                                sub_14060a860(v124);
                                *(uint128_t *)v124 = v_shuffle32x4(v_fmuladd32x4(v126, v_shuffle32x4((uint128_t)as_u32(v121), (uint128_t)as_u32(v121), 0, 0, 0, 0), v111), *(uint128_u *)v124, 0, 1, 2, 7);
                                v127 = (void *)v109 - 15;
                                v124->f0x31_8 = f32_to_i32_trunc(f32_fma(*(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v127 << 4)), 40.743664f, 256.5f));
                                v128 = (void *)v109 - 14;
                                sub_14060a940(v124, *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v128 << 4)));
                                v129 = (void *)v109 - 18;
                                sub_14060a900(v124, insert128(v75, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)v129 * 0.0625f), 0, 32));
                                v130 = (void *)v109 - 17;
                                sub_14060a8c0(v124, insert128(v75, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)v130 * 0.0625f), 0, 32));
                                *(uint128_t *)v124 = v_shuffle32x4(*(uint128_t *)v124, *(uint128_u *)v110, 0, 1, 2, 7);
                                v131 = (void *)v109 - 28;
                                v124->f0x24_32 = *(uint32_u *)v131;
                                v132 = (void *)v109 - 24;
                                v124->f0x28_16 = *(uint16_u *)v132 & 0xff7f;
                                v133 = a1->f0x10_32;
                                if ((int32_t)(v68 + 2) >= v133) {
                                    v119 = 0;
                                    v107 = local_1d8;
                                    v106 = (struct s_143542410_38 *)local_208;
                                    v98 = (uint32_t)v133;
                                } else {
                                    v134 = v121 + v121;
                                    v106 = (struct s_143542410_38 *)local_208;
                                    if (!(v118 > v134)) {
                                        v107 = local_1d8;
                                        v98 = (uint32_t)v133;
                                    } else {
                                        v135 = insert128(0x3ee66666, as_u32(v134), 0, 32);
                                        v136 = (uint32_t)v68 + 3;
                                        v137 = (struct s_143542410_40 *)(v108 + local_1a8);
                                        v98 = (uint32_t)v133;
                                        for (;;) {
                                            v138 = as_f32((uint32_t)v135) - v118;
                                            v139 = v136 - 2;
                                            if (v121 > f32_max_x86(as_f32((uint32_t)(insert128(v135, as_u32(v138), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v138)) break;
                                            v140 = a1->f0x14_32;
                                            if (v140 > v139) {
                                                v141 = v137;
                                            } else {
                                                v142 = (void *)local_210;
                                                a1->f0x14_32 = v140 + 1;
                                                v141 = v142 + ((uint64_t)(uint32_t)v140 << 6);
                                                *(uint64_u *)((void *)v141 + 16) = 0;
                                                *(uint32_u *)((void *)v141 + 32) = 0xffffffff;
                                            }
                                            v143 = (uint32_t)v135;
                                            sub_14060a860(v141);
                                            *(uint128_t *)v141 = v_shuffle32x4(v_fmuladd32x4(v126, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v111), *(uint128_u *)v141, 0, 1, 2, 7);
                                            v141->f0x31_8 = f32_to_i32_trunc(f32_fma(*(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v127 << 4)), 40.743664f, 256.5f));
                                            sub_14060a940(v141, *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v128 << 4)));
                                            sub_14060a900(v141, insert128(v75, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)v129 * 0.0625f), 0, 32));
                                            sub_14060a8c0(v141, insert128(v75, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)v130 * 0.0625f), 0, 32));
                                            *(uint128_t *)v141 = v_shuffle32x4(*(uint128_t *)v141, *(uint128_u *)v110, 0, 1, 2, 7);
                                            v141->f0x24_32 = *(uint32_u *)v131;
                                            v141->f0x28_16 = *(uint16_u *)v132 & 0xff7f;
                                            v144 = a1->f0x10_32;
                                            if ((int32_t)v136 < v144) goto continue_143543197;
                                            v145 = (uint32_t)v136 - 1;
                                            v119 = 0;
                                            v106 = (struct s_143542410_38 *)local_208;
                                            v98 = (uint32_t)v144;
                                            v107 = v145;
                                            goto L_b108;
                                        continue_143543197:
                                            v146 = as_f32((uint32_t)v135) + v121;
                                            v106 = (struct s_143542410_38 *)local_208;
                                            if (!(v118 > v146)) {
                                                v107 = (uint32_t)v136 - 1;
                                                v98 = (uint32_t)v144;
                                                goto L_b100;
                                            }
                                            v135 = insert128(v135, as_u32(v146), 0, 32);
                                            v136 = (uint32_t)v136 + 1;
                                            v137 = (void *)v137 + 64;
                                            v98 = (uint32_t)v144;
                                        }
                                        v107 = (uint32_t)v139;
                                    }
                                L_b100:
                                    if ((int32_t)(v107 + 1) < (int32_t)v98) {
                                        v147 = a1->f0x14_32;
                                        if ((int32_t)v107 >= v147) {
                                            v148 = (void *)local_210;
                                            a1->f0x14_32 = v147 + 1;
                                            v149 = v148 + ((uint64_t)(uint32_t)v147 << 6);
                                            *(uint64_u *)((void *)v149 + 16) = 0;
                                            *(uint32_u *)((void *)v149 + 32) = 0xffffffff;
                                        } else {
                                            v149 = (struct s_141f8a570_0 *)(((uint64_t)(uint32_t)v107 << 6) + local_210);
                                        }
                                        ((struct s_141f8a570_0 * (*)(FD_ANYARGS))sub_141f8a570)(v149, local_128,   &v98);
                                    }
                                }
                            }
                        }
                    L_b108:
                        v150 = *(ptr_u *)&local_128[16];
                        if (v150 != NULL) {
                            VCALL(v150, 0)(v150, 1,   &v98);
                        }
                        if (v119 == 0) {
                            v7 = v107;
                            break;
                        }
                        v7 = (uint32_t)v107 + 1;
                        v8 = (void *)local_210;
                    }
                }
            }
            if (v69 != 0) break;
            v151 = v106->f0x80_8;
            local_1dc = local_1dc + 1;
            v34 = v151 & 8;
            v10 = v64;
        continue_b80:
            v152 = v2 + (uint32_t)(((uint64_t)(v34 == 0) << 1) - 1);
            if ((uint8_t)(v34 != 0 ? (uint32_t)(v152 > -1) : (uint32_t)(v152 < *(int32_u *)local_180)) == 0) break;
            v9 = v7;
            v2 = v152;
        }
    }
    if ((int32_t)v7 < 2) {
        return;
    }
    if ((*(uint8_t *)local_1fc & 1) != 0) {
        v153 = local_1b8;
        a1->f0x2030_8 = a1->f0x2030_8 | 0x80;
        v154 = (void *)a1 + 8224;
        *(uint128_t *)v154 = v153;
        a1->f0x202c_32 = 0x3e800000;
        v155 = (uint64_t)a1 + ((uint64_t)v7 << 6) - 32;
        *(uint128_t *)v155 = v_shuffle32x4(*(uint128_t *)v155, *(uint128_u *)v154, 0, 1, 2, 7);
    }
    v156 = a1->f0x14_32;
    if (v156 >= v7) {
        if (v156 > v7) {
            v157 = (uint64_t)v7 << 6;
            do {
                v158 = (void *)a1 + v157;
                v159 = v158 + 57;
                *(uint8_t *)v159 = *(uint8_t *)v159 & 0xed;
                v160 = v158 + 48;
                v161 = *(ptr_u *)v160;
                if (v161 != NULL) {
                    VCALL(v161, 0)(v161, 1);
                    *(uint64_u *)v160 = 0;
                }
                v157 = v157 + 64;
            } while ((uint64_t)v156 << 6 != v157);
        }
    } else {
        v162 = (uint64_t)v156 << 6;
        do {
            v163 = (void *)a1 + v162;
            *(uint64_u *)(v163 + 48) = 0;
            *(uint32_u *)(v163 + 64) = 0xffffffff;
            v162 = v162 + 64;
        } while ((uint64_t)v7 << 6 != v162);
    }
    v164 = (struct s_143542410_41 *)local_208;
    a1->f0x14_32 = v7;
    sub_14060ab30(a1, v164->f0x54_32);
    v165 = local_1f4;
    a1->f0x2030_32 = (((uint32_t)*(uint8_t *)local_1f8 & 1) << 11) | (a1->f0x2030_32 & 0xfffffcfd) | 0x102;
    sub_1414ce970(a1, v165); return;
}

void sub_1435434a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a5;
    *(uint128_t *)a1 = *(uint128_t *)(a6 != 0 ? (uint64_t)a3 : (uint64_t)a2);
    v2 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        v3 = v_shuffle32x4(v2, 0, 0, 5, 2, 3);
        *(uint128_t *)a4 = v3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            v4 = 0;
        } else {
            v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0x3f800000);
            v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v13 = v_fmuladd32x4(v12, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v11, 0x3f800000));
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f800000);
            v19 = (uint32_t)v2;
            v4 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v12)))), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v10, 0, v_fmul32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
        }
        *(uint128_t *)a1 = v_fadd32x4(v_fadd32x4(v4, *(uint128_u *)v1), *(uint128_u *)a1);
    }
    return;
}
