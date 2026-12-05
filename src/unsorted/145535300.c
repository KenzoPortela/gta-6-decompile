#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145535300.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140079270.h"
#include "unsorted/140448850.h"
#include "unsorted/1407558c0.h"
#include "unsorted/140acfe80.h"
#include "unsorted/1418aa540.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f20050.h"
#include "unsorted/145454950.h"

void *sub_145535300(struct class_1462f70a0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_145535300_32 *v1;
    uint32_t v2, v21, v24, v25, v44, v50, v69, v75, v78, v117, v120, v121, v126, v128, v156;
    struct s_145454950_0 *v3;
    struct s_145535300_33 *v4;
    void *v5, *v6, *v10, *v26, *v34, *v58, *v93, *v106, *v130, *v134, *v135, *v138, *v139, *v146, *v162,
        *v204, *v207;
    struct s_145535300_34 *v7;
    struct s_145535300_35 *v8;
    uint128_t v9, v14, v15, v16, v17, v18, v19, v20, v27, v31, v37, v39, v40, v41, v43, v46, v49, v57,
        v59, v60, v61, v62, v63, v64, v65, v71, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v107, v108, v109, v110, v111,
        v113, v133, v137, v144, v145, v147, v148, v149, v150, v153, v155, v157, v163, v164, v165, v166,
        v167, v168, v169, v171, v172, v177, v178, v179, v180, v181, v182, v183, v184, v187, v188, v189,
        v190, v191, v192, v195, v199, v201, v202, v203;
    struct s_145535300_36 *v11;
    float v12, v13, v35, v36, v38, v42, v45, v48, v56, v66, v67, v68, v72, v73, v74, v91, v92, v94, v132,
        v151, v152, v154, v159, v170, v173, v174, v175, v185, v186, v193, v194, v196, v197, v198, v200,
        v208, v212;
    uint64_t v22, v29, v33, v52, v76, v118, v122, v141, v142, v213;
    struct s_145535300_37 *v23;
    struct class_1462f70a0 *v28;
    struct s_145535300_38 *v30, *v114;
    uint8_t v32, v51, v70, v115, v116, v123, v125, v127, v129, v131, v143, v160, v161, v176, v206;
    bool v47, v53, v54, v112, v136;
    struct s_145535300_40 *v55;
    struct s_140079270_0 *v77;
    struct s_145535300_41 *v119;
    struct s_145535300_42 *v124;
    struct s_1418aa540_0 *v140;
    struct class_1462f70a0 *v158;
    struct class_1462f70a0 *v205;
    struct s_144e258f0_0 *v209, *v210;
    struct s_145535300_43 *v211;
    uint8_t local_269;
    uint8_t local_268[8];
    uint64_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint128_t local_218;
    uint32_t local_1fc;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[56];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_145535300_32 *)a1->f0xb0_64;
    local_260 = (uint64_t)a1;
    local_240 = a3;
    *(uint64_u *)&local_1c8[16] = a2;
    v2 = v1->f0x9c_32;
    v3 = (struct s_145454950_0 *)sub_144f20050(v2);
    v4 = (struct s_145535300_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return NULL;
    }
    *(uint64_u *)&local_1c8[24] = a4;
    if (v4 == NULL) {
        return NULL;
    }
    sub_145454950(v3, local_180);
    v5 = *(ptr_u *)&local_180[16];
    v6 = *(ptr_u *)&local_180[8];
    if ((uint32_t)(((uint64_t)v5 - (uint64_t)v6) >> 2) == 0) {
        return NULL;
    }
    v7 = *(ptr_u *)(local_260 + 176);
    v8 = (struct s_145535300_35 *)sub_144e63d10(v7->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0x3e800000;
    } else {
        v9 = v8->f0xa48_32;
    }
    *(uint128_t *)local_1e8 = v9;
    v10 = (void *)local_240;
    v11 = (struct s_145535300_36 *)a10;
    *(uint32_u *)v10 = 0x7f7fffff;
    *(uint64_u *)local_1c8 = 0x7f8000007f800000;
    *(uint64_u *)&local_1c8[8] = 0x7f8000007f800000;
    local_1d8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_f8 = *(uint128_t *)((void *)v7 + 112);
    sub_144dc3790(&local_f8, &local_198);
    v12 = as_f32((uint32_t)sub_144e2d5a0(sub_144edcaf0(v4), v7, &local_1a8, 2, 0));
    local_1fc = as_u32(v12);
    v13 = v12 - v4->f0x63b8_f32;
    local_218 = u128(0x8000000080000000, 0x8000000080000000);
    local_224 = 0;
    v14 = (uint128_t)as_u32(f32_max_x86(0.0f, v13));
    *(uint128_t *)local_1f8 = v14;
    if (v6 != v5) {
        v15 = *(uint128_t *)v11;
        v16 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v15);
        *(uint128_t *)&local_180[40] = v16;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        *(uint128_t *)&local_180[24] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v15);
        do {
            v21 = *(uint32_u *)v6;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 == 0x1ffff) goto continue_145536156;
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v23 == NULL) goto continue_145536156;
            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (((v24 >> 17) & 0x3ff) != v21 >> 22) goto continue_145536156;
            v25 = v23->f0x30_32;
            if ((v24 & v25) != v25) goto continue_145536156;
            v26 = (void *)v23->f0x0_64;
            if (v26 == NULL) goto continue_145536156;
            *(ptr_u *)local_180 = v6;
            v27 = local_198;
            v28 = (struct class_1462f70a0 *)local_260;
            local_269 = 1;
            local_220 = 0;
            *(uint64_u *)local_268 = 0;
            local_248 = (uint64_t)v5;
            v29 = (uint32_t)v22 * v23->f0x8_32;
            local_238 = 0;
            local_24c = 0x7f7fffff;
            local_250 = 0x7f7fffff;
            local_254 = 0x3e800000;
            local_258 = 0x3e800000;
            local_22c = 0x3e800000;
            local_228 = 0x3e800000;
            local_224 = 0;
            v30 = v26 + v29;
            v31 = u128(0x8000000080000000, 0x8000000080000000);
            v32 = 0;
            do {
                if ((v30->f0x34_8 & 1) != 0) {
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v30->f0x20_64 + 612)) != 0) {
                        v33 = sub_144de6230(v30->f0x9c_32);
                        if (v33 != v28->f0xb0_64) {
                            v34 = (void *)v30 + 112;
                            local_138 = *(uint128_t *)v34;
                            sub_144dc3790(&local_138, &local_1a8);
                            v35 = v11->f0x4_f32;
                            v36 = v11->f0x0_f32;
                            v37 = v_fsub32x4(local_1a8, v27);
                            v38 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
                            if (!(-0.2f >= f32_fma(as_f32((uint32_t)v37), v36, v35 * v38))) {
                                v39 = v_fmul32x4(v37, v37);
                                v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                                if (!(as_f32((uint32_t)v41) > 100.0f) && (v42 = as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)), !(f32_max_x86(as_f32((uint32_t)v31 ^ as_u32(v42)), v42) > 0.5f))) {
                                    v43 = rsqrtps(v41);
                                    v44 = v32;
                                    v45 = f32_fma(as_f32((uint32_t)v37), v35, -(v38 * v36));
                                    v46 = (uint128_t)as_u32(v45) ^ v31;
                                    v47 = v45 > as_f32((uint32_t)v46);
                                    v48 = f32_max_x86(as_f32((uint32_t)v46), v45);
                                    v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v41);
                                    v50 = (uint32_t)v_fcmp_ole32x4(insert128(v46, as_u32(v48), 0, 32), 0x3f400000) & (uint32_t)v_fcmp_ole32x4(v49, 0x3fc00000);
                                    v32 = ((uint8_t)v50 & 1) == 0 ? v44 : (v47 ? v44 : 1);
                                    v51 = ((uint8_t)v50 & v47) | *(uint8_t *)local_268;
                                    v52 = ((uint64_t)v50 & 0xffffffffffffff00) | v51;
                                    v53 = as_f32((uint32_t)v49) > as_f32(local_24c);
                                    v54 = !(as_f32((uint32_t)v49) > as_f32(local_250));
                                    if (0.1f > as_f32((uint32_t)v49) || (v53 & v47) != 0 || (v54 | v47) == 0) {
                                        v11 = (struct s_145535300_36 *)a10;
                                        v5 = (void *)local_248;
                                        *(uint64_u *)local_268 = v52;
                                    } else {
                                        v55 = (struct s_145535300_40 *)sub_144e63d10(v30->f0x9c_32);
                                        if (v55 == NULL) {
                                            v56 = 0.25f;
                                            v57 = 0;
                                        } else {
                                            v56 = f32_max_x86(0.25f, v55->f0xa48_f32);
                                            sub_144e40a00(v55, &local_118);
                                            v57 = local_118;
                                        }
                                        if (!(v48 > v56 + *(float_u *)local_1e8)) {
                                            v58 = (void *)a10;
                                            v59 = v_fsub32x4(*(uint128_t *)&local_180[40], v57);
                                            v60 = v_fmul32x4(v59, v59);
                                            v61 = v_shuffle32x4(v60, 0, 0, 1, 2, 7);
                                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                            v64 = rsqrtps(v63);
                                            v65 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v63), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v59), *(uint128_t *)v58), *(uint128_u *)&local_180[24]);
                                            v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                                            v67 = as_f32(local_1fc);
                                            v68 = f32_fma(-v67, v67, v66);
                                            v69 = local_218;
                                            if (!(0.01f >= f32_max_x86(as_f32(as_u32(v68) ^ v69), v68))) {
                                                v70 = 0;
                                            } else {
                                                v71 = v_fmul32x4(v57, v57);
                                                v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                                                v70 = 0.01f >= f32_max_x86(as_f32(as_u32(v72) ^ v69), v72);
                                            }
                                            v73 = -2.0f + *(float_u *)local_1f8;
                                            v74 = v73 * 0.33333334f;
                                            if (!(as_f32((uint32_t)v_select32x4(insert128(0xc0000000, (uint32_t)-(int32_t)(v73 != 0.0f), 0, 32), v_select32x4(insert128(0xc0000000, (uint32_t)-(int32_t)(v74 < 0.0f), 0, 32), 0x3f333333, insert128(0x3f800000, as_u32(f32_fma(0.7f, f32_min_x86(1.0f, v74), 0.7f)), 0, 32)), 0x3f333333)) > v66) || v70 != 0) {
                                                v75 = v30->f0x9c_32;
                                                v76 = sub_144ef6280(v75);
                                                v77 = (struct s_140079270_0 *)sub_144d9f7c0(v75);
                                                if (v76 == 0 || v77 == NULL) {
                                                    v78 = v75;
                                                } else if ((*(uint8_t *)(v76 + 151) & 0x20) != 0 || (*(uint8_t *)(v76 + 291) & 0x20) != 0) {
                                                    if ((uint8_t)sub_144eea730(v77, 1, 2) == 0) {
                                                        v28 = (struct class_1462f70a0 *)local_260;
                                                        v10 = (void *)local_240;
                                                        goto L_b96;
                                                    }
                                                    v78 = v30->f0x9c_32;
                                                } else {
                                                    v78 = v75;
                                                }
                                                if (sub_144dd7510(v78) == 0) {
                                                    v28 = (struct class_1462f70a0 *)local_260;
                                                    v79 = local_218;
                                                    v10 = (void *)local_240;
                                                    v80 = *(uint128_t *)(v28->f0xb0_64 + 80);
                                                    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                                                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                                    v84 = rsqrtps(v83);
                                                    v85 = *(uint128_t *)((void *)v30 + 80);
                                                    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                                                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                                    v89 = rsqrtps(v88);
                                                    v90 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80));
                                                    v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                                                    v92 = f32_fma(f32_max_x86(as_f32(as_u32(v91) ^ (uint32_t)v79), v91), 0.1f, v56);
                                                    if (*(float_u *)v10 > as_f32((uint32_t)v49)) {
                                                        local_224 = as_u32(v66);
                                                        v93 = (void *)a10;
                                                        *(uint32_u *)v10 = v49;
                                                        v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v45 * 1.5707964f), 0x3f800000, 0xbf800000));
                                                        v95 = (uint128_t)as_u32(v94 * 0.63661975f);
                                                        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                                                        v97 = v_ftosi_rtz32x4(v_fadd32x4(v96, (v96 & v79) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                                        v98 = v_sitof32x4(v97);
                                                        v99 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v98, v_fmuladd32x4(v98, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0)));
                                                        v100 = v_fmul32x4(v99, v99);
                                                        v101 = v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                        v102 = v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v99);
                                                        v103 = v97 & u128(0x100000001, 0x100000001);
                                                        v104 = v_select32x4(v_eq32x4(v103, 0), v102, v101);
                                                        v105 = v_select32x4(v_sub32x4(0, v103), v102, v101);
                                                        v106 = *(ptr_u *)&local_1c8[16];
                                                        *(uint128_t *)v106 = *(uint128_t *)v93;
                                                        local_269 = v47;
                                                        v107 = *(uint128_t *)v106;
                                                        v108 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v97, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v105, v105 ^ v79), v107);
                                                        v109 = v_fmul32x4(v_select32x4(v_eq32x4(v97 & u128(0x200000002, 0x200000002), 0), v104, v104 ^ v79), v107);
                                                        v110 = v_shuffle32x4(v108, v108, 1, 0, 7, 7);
                                                        v111 = v_fadd32x4(v109, v110);
                                                        *(uint128_t *)v106 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v110, v109), v111, 0, 4, 1, 5), v_shuffle32x4(v107, v111, 2, 1, 5, 7), 2, 1, 4, 6);
                                                    }
                                                    v112 = v45 > 0.0f;
                                                    if (v112) {
                                                        local_22c = as_u32(v56);
                                                    } else {
                                                        local_228 = as_u32(v56);
                                                    }
                                                    v5 = (void *)local_248;
                                                    *(uint64_u *)local_268 = v112 ? (uint32_t)v51 : (uint32_t)(uint8_t)*(uint64_u *)local_268;
                                                    if (v112) {
                                                        local_254 = as_u32(v92);
                                                        local_24c = v49;
                                                    } else {
                                                        local_258 = as_u32(v92);
                                                        local_250 = v49;
                                                    }
                                                    v113 = *(uint128_t *)v34;
                                                    v11 = (struct s_145535300_36 *)a10;
                                                    v114 = (struct s_145535300_38 *)(!(v45 > 0.0f) ? (uint64_t)v30 : local_238);
                                                    local_220 = v112 ? (uint64_t)v30 : local_220;
                                                    local_238 = (uint64_t)v114;
                                                    local_148 = v113;
                                                    sub_144dc3790(&local_148, v112 ? (uint64_t)local_1c8 : (uint64_t)&local_1d8);
                                                    v31 = local_218;
                                                    goto L_b27;
                                                }
                                                v28 = (struct class_1462f70a0 *)local_260;
                                                v10 = (void *)local_240;
                                            L_b96:
                                                *(uint64_u *)local_268 = v52;
                                                v5 = (void *)local_248;
                                                v11 = (struct s_145535300_36 *)a10;
                                            } else {
                                                v10 = (void *)local_240;
                                                *(uint64_u *)local_268 = v52;
                                                v5 = (void *)local_248;
                                                v11 = (struct s_145535300_36 *)a10;
                                            }
                                        } else {
                                            *(uint64_u *)local_268 = v52;
                                            v5 = (void *)local_248;
                                            v11 = (struct s_145535300_36 *)a10;
                                        }
                                        v31 = local_218;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b27:
                v6 = v6 + 4;
                for (;;) {
                    if (v6 == v5) {
                        v115 = *(uint64_u *)local_268;
                        *(ptr_u *)local_180 = v6;
                        v116 = v115 & v32 & 1;
                        goto L_b60;
                    }
                    v117 = *(uint32_u *)v6;
                    v118 = (uint64_t)v117 & 0x1ffff;
                    if (v118 != 0x1ffff) {
                        v119 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v117 >> 17) & 0x1f) << 3));
                        if (v119 != NULL) {
                            v120 = *(uint32_u *)(v119->f0x28_64 + (v118 << 2));
                            if (((v120 >> 17) & 0x3ff) == v117 >> 22) {
                                v121 = v119->f0x30_32;
                                if ((v120 & v121) != v121) {
                                    v122 = 0;
                                    goto continue_b34;
                                }
                                v122 = v119->f0x8_32 * (uint32_t)v118 + v119->f0x0_64;
                                goto continue_b34;
                            }
                        }
                    }
                    v122 = 0;
                continue_b34:
                    if (v122 == 0) {
                        v6 = v6 + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v118 == 0x1ffff) {
                    v123 = *(uint64_u *)local_268;
                    *(ptr_u *)local_180 = v6;
                    v116 = v123 & v32 & 1;
                    goto L_b60;
                }
                v124 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v117 >> 17) & 0x1f) << 3));
                if (v124 == NULL) {
                    v125 = *(uint64_u *)local_268;
                    *(ptr_u *)local_180 = v6;
                    v116 = v125 & v32 & 1;
                    goto L_b60;
                }
                v126 = *(uint32_u *)(v124->f0x28_64 + (v118 << 2));
                if (((v126 >> 17) & 0x3ff) != v117 >> 22) {
                    v127 = *(uint64_u *)local_268;
                    *(ptr_u *)local_180 = v6;
                    v116 = v127 & v32 & 1;
                    goto L_b60;
                }
                v128 = v124->f0x30_32;
                if ((v126 & v128) != v128) {
                    v129 = *(uint64_u *)local_268;
                    *(ptr_u *)local_180 = v6;
                    v116 = v129 & v32 & 1;
                    goto L_b60;
                }
                v130 = (void *)v124->f0x0_64;
                v30 = v130 + v124->f0x8_32 * (uint32_t)v118;
            } while (v130 != NULL);
            v131 = *(uint64_u *)local_268;
            *(ptr_u *)local_180 = v6;
            v116 = v131 & v32 & 1;
            goto L_b60;
        continue_145536156:
            v6 = v6 + 4;
        } while (v6 != v5);
    }
    *(ptr_u *)local_180 = v6;
    local_269 = 1;
    local_238 = 0;
    local_220 = 0;
    local_22c = 0x3e800000;
    local_258 = 0x3e800000;
    local_228 = 0x3e800000;
    local_254 = 0x3e800000;
    local_250 = 0x7f7fffff;
    local_24c = 0x7f7fffff;
    v116 = 0;
L_b60:
    v132 = *(float_u *)v10;
    if (v132 == 3.4028235e38f) {
        return NULL;
    }
    v133 = local_254;
    v134 = (void *)a9;
    v135 = (void *)a7;
    v136 = (local_269 & 1) != 0;
    local_128 = *(uint128_t *)v11;
    v137 = *(uint128_t *)(v136 ? (uint64_t)local_1c8 : (uint64_t)&local_1d8);
    if (!v136) {
        v133 = local_258;
    }
    v138 = (void *)a8;
    v139 = (void *)a5;
    v140 = *(ptr_u *)(local_260 + 176);
    local_108 = v137;
    v141 = sub_1418aa540(v140, v132, v133, &local_108, &local_128, v134);
    v142 = local_220;
    *(uint8_t *)v135 = 0;
    v143 = (local_238 != 0) & (v142 != 0);
    if (v143 == 1) {
        v144 = *(uint128_t *)local_1c8;
        v145 = local_1d8;
        v146 = (void *)a12;
        v147 = *(uint128_t *)a10;
        v148 = v_fmul32x4(v_fadd32x4(v145, v144), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v149 = v_fsub32x4(v148, local_198);
        v150 = v_fmul32x4(v149, v149);
        v151 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)));
        v152 = as_f32(rsqrtss(as_u32(v151)));
        v153 = *(uint128_t *)v146;
        v154 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v151) & as_u32(f32_fma(f32_fma(v152 * v152 * v151, -0.5f, 0.5f), v152, v152) * v151)) / *(float_u *)local_1f8;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v153 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v155 = v_fsub32x4(v153, v148);
            v156 = *(uint32_u *)&g_14abbef40;
            v157 = v_fmul32x4(v155, v155);
            if (0.64000005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)))) {
                v158 = (struct class_1462f70a0 *)local_260;
                v159 = as_f32((uint32_t)*(uint128_t *)local_1f8);
                *(uint128_t *)((void *)v158 + 544) = *(uint128_t *)v146;
                v158->f0x124_32 = v156 + 1000;
                if (!(v159 > 0.0f) || !(1.0f >= v154)) goto L_b71;
                v160 = *(uint8_t *)v135 != 0;
                goto L_b94;
            }
            if (*(uint32_u *)(local_260 + 292) <= v156) {
                v161 = 0;
            } else {
                v162 = (void *)local_260;
                v163 = v_fsub32x4(*(uint128_t *)(v162 + 544), v148);
                v164 = v_fmul32x4(v163, v163);
                v161 = 0.64000005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)));
            }
        } else {
            v161 = 0;
        }
        if (!(as_f32((uint32_t)*(uint128_t *)local_1f8) > 0.0f)) goto L_b71;
        if (!(1.0f >= v154)) goto L_b71;
        if (v161 == 0) {
            v165 = v_fsub32x4(v144, v145);
            v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = rsqrtps(v168);
            v170 = as_f32(local_258);
            v171 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v168), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v165), v147);
            v172 = v_fmul32x4(v_shuffle32x4(v171, v171, 1, 0, 6, 7), v147);
            v173 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)));
            v174 = f32_max_x86(as_f32(as_u32(v173) ^ (uint32_t)local_218), v173);
            v175 = v170 / (v170 + as_f32(local_254));
            v176 = v174 >= 0.7f;
            v177 = (uint128_t)as_u32(1.0f - v175);
            v178 = (uint128_t)as_u32(1.0f - v174);
            *(uint128_t *)v134 = v_fmuladd32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), *(uint128_u *)v134, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v174), (uint128_t)as_u32(v174), 0, 0, 0, 0), v_fmuladd32x4(v145, v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v175), (uint128_t)as_u32(v175), 0, 0, 0, 0), v144))));
            *(uint8_t *)v135 = v176;
            v160 = v176;
        } else {
            v160 = 0;
        }
    L_b94:
        v179 = v_fsub32x4(v144, v145);
        v180 = local_218;
        v10 = (void *)local_240;
        v181 = v_shuffle32x4(v150, 0, 0, 1, 2, 7);
        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
        v183 = v_fmul32x4(v179, v179);
        v184 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
        v185 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)));
        v186 = as_f32(rsqrtss(as_u32(v185)));
        v187 = rsqrtps(v184);
        v188 = *(uint128_t *)(local_238 + 80);
        v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
        v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
        v192 = rsqrtps(v191);
        v193 = as_f32(local_22c);
        v194 = as_f32(local_228);
        v195 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v192, v192), v191), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192), v188), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v184), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v187, v187), v184)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v187, v187), v149), v147));
        v196 = (v194 + v193) * 0.5f;
        v197 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7)));
        v198 = f32_fma(v196, f32_min_x86(v197, as_f32((uint32_t)v180 ^ as_u32(v197))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v185) & as_u32(f32_fma(f32_fma(v186 * v186 * v185, -0.5f, 0.5f), v186, v186) * v185)) - v196);
        v199 = *(uint128_t *)local_1e8;
        v200 = as_f32((uint32_t)v199) * 1.2f;
        v201 = v180 ^ v199;
        v202 = insert128(v201, as_u32(as_f32((uint32_t)v201) - v193 + as_f32(local_24c)), 0, 32);
        v203 = insert128(v201, as_u32(as_f32((uint32_t)v201) - v194 + as_f32(local_250)), 0, 32);
        v204 = (void *)a6;
        *(uint8_t *)v135 = !(v200 > v198) & v160;
        *(uint8_t *)v204 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v202, 0x3dcccccd) & (uint32_t)v_fcmp_olt32x4(v203, 0x3dcccccd)) & (v200 > v198);
    }
L_b71:
    v205 = (struct class_1462f70a0 *)local_260;
    v206 = local_269 & 1;
    v207 = (void *)a11;
    v208 = *(float_u *)v10 - as_f32((uint32_t)v133);
    *(float_u *)v10 = v208;
    v209 = (struct s_144e258f0_0 *)(v206 != 0 ? local_220 : local_238);
    v210 = (struct s_144e258f0_0 *)(v143 != 0 ? (uint64_t)v209 : ((uint8_t)v141 != 0 ? (uint64_t)v209 : 0));
    *(float_u *)v10 = f32_max_x86(v208 - v205->f0x138_f32, 0.0f);
    *(float_u *)v139 = f32_sqrt(as_f32(local_224));
    *(uint8_t *)v138 = v116;
    if (v210 != NULL) {
        v211 = (struct s_145535300_43 *)sub_144e258f0(v210);
        if (v211 != NULL) {
            v212 = v211->f0xa8_f32;
            *(float_u *)*(uint64_u *)&local_1c8[24] = v212 + v212;
        }
    }
    v213 = local_220;
    *(uint64_u *)v207 = (uint64_t)v210 != v213 ? v213 : local_238;
    return (void *)v210;
}
