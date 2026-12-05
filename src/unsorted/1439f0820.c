#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439f0820.h"
#include "unsorted/140004380.h"
#include "unsorted/1404e0d20.h"
#include "unsorted/140a2e250.h"
#include "unsorted/140b82a20.h"
#include "unsorted/1428049d0.h"
#include "unsorted/1439c6120.h"
#include "unsorted/1439c8950.h"
#include "unsorted/1439f0810.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"

void sub_1439f0820(uint32_t a1, void *a2, struct s_1439f0820_2 *a3, float a4)
{
    struct s_1439f0820_32 *v1;
    uint32_t v2, v6, v10, v16, v21, v22, v28, v29, v32, v33, v42, v43, v45, v47, v51, v52, v64, v66, v67,
        v69, v70, v71, v73, v75, v76, v82, v83, v95, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v113, v114, v115, v118, v119, v121, v122, v124, v167, v171;
    uint128_t v3, v4, v5, v35, v36, v37, v38, v39, v40, v41, v44, v48, v50, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v65, v74, v77, v78, v79, v80, v85, v86, v87, v88, v89, v90, v91, v94, v112,
        v116, v117, v120, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v152, v154, v161, v162, v163, v164,
        v165, v166;
    uint64_t v7, v8, v9, v11, v13, v18, v20, v23, v25, v30, v34, v46, v97, v98, v169, v170;
    void *v12, *v15, *v19, *v49, *v53, *v72, *v84, *v96, *v99, *v147;
    int32_t v14, v24, v92, v93, v153;
    bool v17, v68;
    struct s_1439f0820_33 *v26, *v27;
    struct s_1439f0820_34 *v31;
    float v81, v148, v149, v150, v151, v155, v156, v157, v158, v160;
    struct s_1439f0820_35 *v159;
    struct s_1439f0820_36 *v168;
    uint8_t local_244[100];
    uint8_t local_1e0[12];
    uint8_t local_1d4[76];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_141[89];

    *(float_u *)&local_244[28] = a4;
    *(ptr_u *)&local_244[76] = a2;
    *(uint32_u *)&local_244[24] = a1;
    v1 = (struct s_1439f0820_32 *)sub_1404e0d20(a1);
    v2 = a3->f0x14_32;
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_244[12] = 0;
    *(uint64_u *)&local_244[68] = (uint64_t)local_141 & 0xfffffffffffffff0;
    v3 = rcpps(u128(0x437f0000437f0000, 0x437f0000437f0000));
    v4 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_1d4[28] = v3;
    v5 = v_fmuladd32x4(v4, v3, v3);
    *(uint128_t *)&local_1d4[44] = v4;
    *(uint128_t *)&local_1d4[12] = v5;
    v6 = v2;
    do {
        if (a3->f0x64_32 / v6 < 2) goto continue_b83;
        v7 = (uint64_t)*(uint32_u *)&g_1490c5150 * 4112;
        v8 = v7 + (uint64_t)g_1490c5160;
        v9 = v7 + (uint64_t)g_1490c5164;
        v10 = *(uint32_u *)v8;
        v11 = *(uint32_u *)v9;
        for (;;) {
            if ((uint32_t)v11 == v10) {
                v12 = *(ptr_u *)(g_1490c5168 + v7);
                v13 = v10;
                v14 = v10;
                v15 = v12;
                break;
            }
            v16 = *(uint32_u *)v9;
            v17 = (uint32_t)v11 == v16;
            *(uint32_u *)v9 = v17 ? (uint32_t)(v11 + 1) : v16;
            v13 = v17 ? v11 : (uint64_t)v16;
            if ((uint32_t)v11 == v16) {
                v18 = v7 + (uint64_t)g_1490c5168;
                v12 = *(ptr_u *)v18;
                if (v12 == NULL) {
                    v14 = v10;
                    v12 = NULL;
                    v15 = NULL;
                    break;
                }
                v19 = v12 + ((int64_t)(int32_t)v13 << 5);
                *(uint64_u *)v19 = 0;
                *(uint32_u *)(v19 + 8) = 0;
                *(uint128_u *)(v19 + 16) = 0;
                v14 = *(uint32_u *)v8;
                v15 = *(ptr_u *)v18;
                break;
            }
            v11 = v13;
        }
        v20 = ((int64_t)(int32_t)v13 << 5) + (uint64_t)v12;
        if (v20 == ((int64_t)v14 << 5) + (uint64_t)v15) break;
        *(uint64_u *)&local_244[92] = v20;
        sub_144ec6720();
        *(ptr_u *)&local_141[65] = (void *)sub_1439f0810;
        *(ptr_u *)&local_141[73] = (void *)sub_140004380;
        *(ptr_u *)&local_141[81] = (void *)sub_140004380;
        v21 = a3->f0x64_32;
        v22 = a3->f0x14_32;
        if (v22 == 0) {
            v23 = v21;
        } else {
            v23 = v21 / v22;
        }
        v24 = v23 + 2;
        *(uint64_u *)&local_244[84] = v23;
        v25 = (int64_t)v24 * 40;
        v26 = (struct s_1439f0820_33 *)sub_144f97130(mulhi_u64((uint64_t)v24, 40) != 0 ? 0xffffffffffffffff : v25);
        if (v26 != NULL && v24 != 0) {
            v27 = v26;
            do {
                v27->f0x0_64 = 0;
                v27->f0x8_32 = 0;
                *(uint128_u *)((void *)v27 + 24) = 0;
                v27 = (void *)v27 + 40;
            } while ((uint64_t)v27 != (uint64_t)v26 + v25);
        }
        *(uint64_u *)&local_244[44] = v24;
        *(uint32_u *)&local_244[40] = v24;
        v28 = v22;
        v29 = v21;
        v30 = 0;
        v31 = (void *)v26 + 40;
        for (;;) {
            if (v28 != 0) {
                v29 = v29 / v28;
            }
            if (v30 >= v29) break;
            v32 = a3->f0x60_32;
            v33 = v28 * (uint32_t)v30 + *(uint32_u *)&local_244[12] + a3->f0x68_32;
            v34 = a3->f0x70_64 + (uint64_t)(v33 - (v33 < v32 ? 0 : v32)) * 160;
            v35 = v_fmul32x4(v5, *(uint128_u *)(v34 + 112));
            if (0.0f >= as_f32((uint32_t)v35)) {
                v36 = 0;
            } else if (0.04045f >= as_f32((uint32_t)v35)) {
                v36 = insert128(v35, as_u32(as_f32((uint32_t)v35) * 0.07739938f), 0, 32);
            } else if (!(1.0f >= as_f32((uint32_t)v35))) {
                v36 = 0x3f800000;
            } else {
                v36 = powf(f32_fma(as_f32((uint32_t)v35), 0.94786733f, 0.052132703f), 2.4f);
            }
            v37 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
            if (0.0f >= as_f32((uint32_t)v37)) {
                v38 = 0;
            } else if (0.04045f >= as_f32((uint32_t)v37)) {
                v38 = insert128(v37, as_u32(as_f32((uint32_t)v37) * 0.07739938f), 0, 32);
            } else if (!(1.0f >= as_f32((uint32_t)v37))) {
                v38 = 0x3f800000;
            } else {
                v38 = powf(f32_fma(as_f32((uint32_t)v37), 0.94786733f, 0.052132703f), 2.4f);
            }
            v39 = v_shuffle64x2(v35, v35, 1, 2);
            if (0.0f >= as_f32((uint32_t)v39)) {
                v40 = 0;
                goto continue_b36;
            }
            if (0.04045f >= as_f32((uint32_t)v39)) {
                v40 = insert128(v39, as_u32(as_f32((uint32_t)v39) * 0.07739938f), 0, 32);
            } else if (!(1.0f >= as_f32((uint32_t)v39))) {
                v40 = 0x3f800000;
            } else {
                v40 = powf(f32_fma(as_f32((uint32_t)v39), 0.94786733f, 0.052132703f), 2.4f);
            }
        continue_b36:
            sub_140a2e5a0(local_1d4);
            local_188 = v_shuffle32x4(v36, v38, 0, 4, 2, 3);
            sub_140a2e650(local_1e0, &local_188, v40);
            sub_140a2e8e0(local_244, local_1e0, local_1d4);
            v41 = *(uint128_t *)(v34 + 16);
            v42 = *(uint32_u *)(v34 + 132);
            v43 = *(uint32_u *)(v34 + 32);
            v44 = insert128(v_shuffle32x4((uint128_t)*(uint32_u *)(v34 + 136), (uint128_t)*(uint32_u *)local_244, 0, 4, 2, 3), *(uint64_u *)&local_244[4], 64, 64);
            v31->f0x0_64 = v41;
            v31->f0x8_32 = (uint32_t)(v41 >> 64);
            v31->f0xc_32 = v42;
            v31->f0x10_32 = v43;
            *(uint128_u *)((void *)v31 + 20) = v44;
            v31->f0x24_32 = 0x3f800000;
            v28 = a3->f0x14_32;
            v29 = a3->f0x64_32;
            v30 = v30 + 1;
            v31 = (void *)v31 + 40;
        }
        v45 = a3->f0x68_32;
        v46 = *(uint64_u *)&local_244[12];
        v47 = a3->f0x60_32;
        v48 = *(uint128_t *)&local_1d4[28];
        v49 = (void *)a3->f0x70_64;
        v50 = v_fmuladd32x4(v48, *(uint128_u *)&local_1d4[44], v48);
        v51 = v45 + v46;
        v52 = v28 + (uint32_t)v46 + v45;
        v53 = v49 + (uint64_t)(v51 - (v51 < v47 ? 0 : v47)) * 160;
        v54 = v_fmul32x4(v50, *(uint128_u *)(v53 + 112));
        v55 = *(uint128_t *)(v53 + 16);
        v56 = v_fsub32x4(v55, *(uint128_u *)(v49 + (uint64_t)(v52 - (v52 < v47 ? 0 : v47)) * 160 + 16));
        if (0.0f >= as_f32((uint32_t)v54)) {
            v57 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v54)) {
            v57 = insert128(v54, as_u32(as_f32((uint32_t)v54) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v54))) {
            v57 = 0x3f800000;
        } else {
            v57 = powf(f32_fma(as_f32((uint32_t)v54), 0.94786733f, 0.052132703f), 2.4f);
        }
        v58 = v_shuffle32x4(v54, v54, 1, 1, 3, 3);
        if (0.0f >= as_f32((uint32_t)v58)) {
            v59 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v58)) {
            v59 = insert128(v58, as_u32(as_f32((uint32_t)v58) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v58))) {
            v59 = 0x3f800000;
        } else {
            v59 = powf(f32_fma(as_f32((uint32_t)v58), 0.94786733f, 0.052132703f), 2.4f);
        }
        v60 = v_shuffle64x2(v54, v54, 1, 2);
        if (0.0f >= as_f32((uint32_t)v60)) {
            v61 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v60)) {
            v61 = insert128(v60, as_u32(as_f32((uint32_t)v60) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v60))) {
            v61 = 0x3f800000;
        } else {
            v61 = powf(f32_fma(as_f32((uint32_t)v60), 0.94786733f, 0.052132703f), 2.4f);
        }
        v62 = v_fadd32x4(v56, v55);
        sub_140a2e5a0(local_1d4);
        local_168 = v_shuffle32x4(v57, v59, 0, 4, 2, 3);
        sub_140a2e650(local_1e0, &local_168, v61);
        sub_140a2e8e0(local_244, local_1e0, local_1d4);
        v63 = *(uint32_u *)(v53 + 136);
        v64 = *(uint32_u *)(v53 + 32);
        v26->f0x0_64 = v62;
        v26->f0x8_32 = (uint32_t)(v62 >> 64);
        v26->f0xc_32 = 0;
        v65 = insert128(v_shuffle32x4(v63, (uint128_t)*(uint32_u *)local_244, 0, 4, 2, 3), *(uint64_u *)&local_244[4], 64, 64);
        v26->f0x10_32 = v64 - 1;
        *(uint128_u *)((void *)v26 + 20) = v65;
        v26->f0x24_32 = 0x3f800000;
        v66 = a3->f0x64_32;
        v67 = a3->f0x14_32;
        v68 = v67 == 0;
        if (v68) {
            v69 = v66;
        } else {
            v69 = v66 / v67;
        }
        v70 = a3->f0x68_32 + *(uint32_u *)&local_244[12];
        v71 = a3->f0x60_32;
        v72 = (void *)a3->f0x70_64;
        v73 = (v69 - 1) * v67 + v70;
        v74 = *(uint128_t *)(v72 + (uint64_t)(v73 - (v73 < v71 ? 0 : v71)) * 160 + 16);
        if (v68) {
            v75 = v66;
        } else {
            v75 = v66 / v67;
        }
        v76 = (v75 - 2) * v67 + v70;
        v77 = v_fsub32x4(v74, *(uint128_u *)(v72 + (uint64_t)(v76 - (v76 < v71 ? 0 : v71)) * 160 + 16));
        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = as_f32(rsqrtss((uint32_t)v80));
        *(uint128_t *)&local_1d4[60] = v80;
        *(float_u *)&local_244[36] = v81;
        *(float_u *)&local_244[32] = f32_fma(v81 * v81 * as_f32((uint32_t)v80), -0.5f, 0.5f);
        if (v68) {
            v82 = v66;
        } else {
            v82 = v66 / v67;
        }
        v83 = v70 + (v82 - 1) * v67;
        v84 = v72 + (uint64_t)(v83 - (v83 < v71 ? 0 : v71)) * 160;
        v85 = v_fmul32x4(v50, *(uint128_u *)(v84 + 112));
        if (0.0f >= as_f32((uint32_t)v85)) {
            v86 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v85)) {
            v86 = insert128(v85, as_u32(as_f32((uint32_t)v85) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v85))) {
            v86 = 0x3f800000;
        } else {
            v86 = powf(f32_fma(as_f32((uint32_t)v85), 0.94786733f, 0.052132703f), 2.4f);
        }
        v87 = v_shuffle32x4(v85, v85, 1, 1, 3, 3);
        if (0.0f >= as_f32((uint32_t)v87)) {
            v88 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v87)) {
            v88 = insert128(v87, as_u32(as_f32((uint32_t)v87) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v87))) {
            v88 = 0x3f800000;
        } else {
            v88 = powf(f32_fma(as_f32((uint32_t)v87), 0.94786733f, 0.052132703f), 2.4f);
        }
        v89 = v_shuffle64x2(v85, v85, 1, 2);
        if (0.0f >= as_f32((uint32_t)v89)) {
            v90 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v89)) {
            v90 = insert128(v89, as_u32(as_f32((uint32_t)v89) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v89))) {
            v90 = 0x3f800000;
        } else {
            v90 = powf(f32_fma(as_f32((uint32_t)v89), 0.94786733f, 0.052132703f), 2.4f);
        }
        v91 = v_fadd32x4(v74, v77);
        sub_140a2e5a0(local_1d4);
        local_178 = v_shuffle32x4(v86, v88, 0, 4, 2, 3);
        sub_140a2e650(local_1e0, &local_178, v90);
        sub_140a2e8e0(local_244, local_1e0, local_1d4);
        v92 = *(uint64_u *)&local_244[84];
        v93 = *(uint32_u *)&local_244[40];
        v94 = insert128(v_shuffle32x4((uint128_t)*(uint32_u *)(v84 + 136), (uint128_t)*(uint32_u *)local_244, 0, 4, 2, 3), *(uint64_u *)&local_244[4], 64, 64);
        v95 = *(uint32_u *)(v84 + 32) + 1;
        v96 = (void *)v26 + *(uint64_u *)&local_244[44] * 40;
        *(uint64_u *)(v96 - 40) = v91;
        *(uint32_u *)(v96 - 32) = (uint32_t)(v91 >> 64);
        *(uint32_u *)(v96 - 28) = 0;
        *(uint32_u *)(v96 - 24) = v95;
        *(uint128_u *)(v96 - 20) = v94;
        *(uint32_u *)(v96 - 4) = 0x3f800000;
        if (v92 >= -1) {
            v97 = (uint32_t)(v93 > 1 ? v93 : 1);
            *(uint128_t *)&local_244[44] = *(uint32_u *)&g_1490c5154;
            v98 = 0;
            do {
                v99 = (void *)v26 + v98;
                v100 = *(uint32_u *)(v99 + 16);
                v101 = v100 * 0x19660d;
                v102 = v100 * 0x7f100c5 + 0x9f25ce57;
                v103 = v101 + 0xf60c97e5;
                v104 = v102 * v103 + 0x17194f98;
                v105 = (v104 >> 16) ^ v104;
                v106 = v104 * v102 + (uint64_t)v101 + 0xfffffffff60c97e5;
                v107 = (v106 >> 16) ^ v106;
                v108 = v107 * v105 + ((v102 >> 16) ^ v102);
                v109 = v108 * v107 + v105;
                v110 = v101 + 0x9cd271ef;
                v111 = v103 * v110 + 0x39a707b8;
                v112 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v108, (uint128_t)v109, 0, 4, 1, 5), (uint128_t)(v109 * v108 + v107), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xc0400000c0400000, 0xc0400000c0400000));
                v113 = (v111 >> 16) ^ v111;
                v114 = v111 * v110 + (uint64_t)v101 + 0xfffffffff60c97e5;
                v115 = (v114 >> 16) ^ v114;
                v116 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v114 * v111 + 0x3ca8ac3e;
                v119 = (v118 >> 16) ^ v118;
                v120 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v121 = v119 * v113 + ((v110 >> 16) ^ v110);
                v122 = v121 * v115 + v113;
                v123 = rsqrtps(v120);
                v124 = v122 * v121 + v115;
                v125 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v120), v_fmul32x4(v112, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123)), 0x3f800000);
                v126 = v_fmul32x4(v125, 0x3f800000);
                v127 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_shuffle32x4(v126, v126, 2, 0, 5, 7));
                v128 = v_lshr32x4(insert128(insert128(insert128((uint128_t)v121, v122, 32, 32), v124, 64, 32), v124 * v122 + v119, 96, 32), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                v129 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v128);
                v130 = (uint128_t)as_u32(as_f32((uint32_t)v128) + -1.5f);
                v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
                v132 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_t *)&local_244[44]) * v1->f0x2c_f32);
                v133 = v_fmuladd32x4(v_fcmp_une32x4(v131, 0) & ((v131 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_shuffle32x4(v132, v132, 0, 0, 0, 0)), v_shuffle32x4(v129, v129, 2, 2, 6, 6));
                v134 = v_shuffle32x4(v133, v_fadd32x4(v133, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), 0, 4, 1, 5);
                v135 = v_fround_rne32x4(v_fmul32x4(v134, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v136 = v_fmuladd32x4(v135, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v134);
                v137 = v_fmul32x4(v136, v136);
                v138 = v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v139 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v135) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v138, v136), v_fmuladd32x4(v_fneg32x4(v136), v138, u128(0x8000000080000000, 0x8000000080000000)));
                v140 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                v141 = (uint32_t)v139;
                v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = rsqrtps(v143);
                v145 = v1->f0x30_32;
                v146 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v129, v129, 3, 3, 7, 7), v_shuffle32x4(v145, v145, 0, 0, 0, 0)), v_fmuladd32x4(v125, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v143), v_fmul32x4(v127, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144)), 0x3f80000000000000))));
                *(uint64_u *)v99 = v_fadd32x4(v146, (uint128_t)*(uint64_u *)v99);
                v147 = v99 + 8;
                *(float_u *)v147 = as_f32((uint32_t)v_shuffle64x2(v146, v146, 1, 2)) + *(float_u *)v147;
                v98 = v98 + 40;
            } while ((v97 << 3) + (v97 << 5) != v98);
        }
        v148 = *(float_u *)&local_244[36];
        v149 = *(float_u *)&g_1490c5154;
        v150 = as_f32((uint32_t)*(uint128_t *)&local_1d4[60]);
        *(uint128_t *)&local_244[44] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v150), 0, 32) & (uint128_t)as_u32(f32_fma(v148, *(float_u *)&local_244[32], v148) * v150);
        v151 = v149 * v1->f0x64_f32;
        *(uint32_u *)local_244 = 0;
        v152 = modff(v151, local_244);
        v153 = f32_to_i32_trunc(*(float_u *)local_244);
        v154 = sub_142806080(*(uint64_u *)&local_244[76]);
        v155 = v1->f0x40_f32;
        v5 = *(uint128_t *)&local_1d4[12];
        if (!(as_f32((uint32_t)v154) > 0.0f)) {
            v156 = v155;
        } else {
            v157 = v1->f0x44_f32;
            v158 = f32_fma(v157 - v155, as_f32((uint32_t)v154), v155);
            if (!(v157 > v155)) {
                v156 = as_f32((uint32_t)v_select32x4(insert128(v154, (uint32_t)-(int32_t)(v158 < v157), 0, 32), (uint128_t)as_u32(v157), (uint128_t)as_u32(f32_min_x86(v155, v158))));
            } else {
                v156 = as_f32((uint32_t)v_select32x4(insert128(v154, (uint32_t)-(int32_t)(v158 < v155), 0, 32), (uint128_t)as_u32(v155), (uint128_t)as_u32(f32_min_x86(v157, v158))));
            }
        }
        v159 = (struct s_1439f0820_35 *)sub_144f97130(224);
        *(uint128_u *)((void *)v159 + 16) = 0;
        v159->f0x0_32 = v92;
        v159->f0x4_32 = (uint32_t)2 << (v1->f0x28_8 & 0x1f);
        v159->f0x8_32 = v1->f0x34_32;
        v159->f0xc_f32 = as_f32((uint32_t)v154) * v1->f0x38_f32;
        v159->f0x20_32 = v1->f0x3c_32;
        v159->f0x24_f32 = *(float_u *)&local_244[28] * v1->f0x48_f32 * *(float_u *)&g_1490c5158;
        v159->f0x28_f32 = v149;
        v159->f0x2c_f32 = v155;
        v159->f0x30_f32 = v156;
        v159->f0x34_32 = 0x40400000;
        *(uint128_u *)((void *)v159 + 56) = *(uint128_u *)((void *)v1 + 76);
        v159->f0x48_32 = v1->f0x5c_32;
        v159->f0x4c_f32 = 1.0f / v1->f0x60_f32;
        v159->f0x50_32 = v153;
        v159->f0x54_32 = v152;
        v159->f0x58_64 = v1->f0x20_64;
        *(uint128_u *)((void *)v159 + 96) = *(uint128_t *)v1;
        *(uint128_u *)((void *)v159 + 112) = *(uint128_t *)((void *)v1 + 16);
        v159->f0x80_32 = v1->f0xac_32;
        v159->f0x84_32 = v1->f0x68_32;
        v159->f0x88_32 = *(uint128_t *)&local_244[44];
        *(v256_u *)((void *)v159 + 140) = *(v256_u *)((void *)v1 + 120);
        *(uint128_u *)((void *)v159 + 172) = *(uint128_u *)((void *)v1 + 152);
        v159->f0xbc_32 = v1->f0xa8_32;
        v159->f0xc0_64 = v1->f0xc0_64;
        v160 = f32_fma(v1->f0xc8_f32, -0.017453292f, 1.5707964f);
        v161 = (uint128_t)as_u32(v160 * 0.31830987f);
        v162 = v_fround_rdn32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0));
        v163 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v162, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4((uint128_t)as_u32(v160), (uint128_t)as_u32(v160), 0, 0, 0, 0));
        v164 = v_fmul32x4(v163, v163);
        v165 = v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v166 = v_fmuladd32x4(v_fneg32x4(v163), v165, u128(0x8000000080000000, 0x8000000080000000));
        v167 = *(uint32_u *)&local_244[24];
        v168 = *(ptr_u *)&local_244[92];
        v169 = *(uint64_u *)&local_244[68];
        v159->f0xc8_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v162) & u128(0x100000001, 0x100000001), 0), v166, v_fmul32x4(v165, v163))), 0.0f), 1.0f);
        v159->f0xcc_64 = v1->f0xcc_64;
        v159->f0xd4_32 = v1->f0xd4_32;
        v168->f0x0_32 = v167;
        v168->f0x4_32 = v92;
        v168->f0x8_32 = v93;
        v168->f0x10_64 = (uint64_t)v26;
        v168->f0x18_64 = (uint64_t)v159;
        ((fn_t)*(uint64_u *)&local_141[65])(v169, v168, v163, v166);
        v170 = *(uint64_u *)&local_141[81];
        if (v170 != 0) {
            ((fn_t)v170)(v169);
        }
        v6 = a3->f0x14_32;
    continue_b83:
        v171 = (uint32_t)*(uint64_u *)&local_244[12] + 1;
        *(uint64_u *)&local_244[12] = v171;
    } while (v171 < v6);
    return;
}
