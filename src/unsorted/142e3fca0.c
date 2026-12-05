#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e3fca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ea130.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14028caa0.h"
#include "unsorted/140441520.h"
#include "unsorted/14051ab40.h"
#include "unsorted/14086aad0.h"
#include "unsorted/140acd4e0.h"
#include "unsorted/140ee3d20.h"
#include "unsorted/140fac740.h"
#include "unsorted/141636520.h"
#include "unsorted/1417e1280.h"
#include "unsorted/1417e1430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe3520.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14515d8c0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/145647140.h"

int32_t sub_142e3fca0(struct s_142e3fca0_0 *a1)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v5, v8;
    uint8_t v7;
    uint8_t local_14;
    uint8_t local_13;
    uint8_t local_12;
    uint8_t local_11;

    v1 = sub_142e41380(a1, (void *)a1 + 24, &local_11);
    v2 = sub_142e41380(a1, (void *)a1 + 64, &local_12);
    a1->f0xc_32 = 0;
    if (((uint8_t)v1 & (uint8_t)v2) != 1) {
        if (((uint8_t)v1 | (uint8_t)v2) == 1) {
            v3 = 4;
            a1->f0xc_32 = v3;
        }
    } else if (local_12 != 0) {
        v4 = 16;
        a1->f0xc_32 = v4;
    } else {
        if (local_11 != 1) {
            v5 = 1;
        } else {
            v5 = 16;
        }
        a1->f0xc_32 = v5;
    }
    v6 = sub_142e41380(a1, (void *)a1 + 104, &local_13);
    v7 = (uint8_t)sub_142e41380(a1, (void *)a1 + 144, &local_14);
    if (((uint8_t)v6 & v7) != 1) {
        if (((uint8_t)v6 | v7) != 1) {
            return 8;
        }
        v8 = 8;
    } else {
        if (local_14 == 0) {
            if (local_13 != 1) {
                v8 = 2;
                a1->f0xc_32 = a1->f0xc_32 | v8;
                return v8;
            }
        }
        v8 = 32;
    }
    a1->f0xc_32 = a1->f0xc_32 | v8;
    return v8;
}

void sub_142e3fd70(struct s_142e3fd70_0 *a1)
{
    struct s_142e3fd70_32 *v1;
    uint128_t v2, v5, v6, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v51,
        v52, v53, v54, v55, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v97, v98, v99, v100, v101, v102, v103, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v136, v137, v138, v157, v158, v159, v160, v161, v166, v167, v168;
    float v3;
    uint32_t v4, v11, v25, v59, v107, v142, v172;
    struct s_142e3fd70_33 *v7;
    int64_t v9;
    struct s_142e3fd70_34 *v10;
    uint64_t v12, v48, v49, v50, v56, v57, v58, v65, v66, v67, v68, v70, v73, v94, v95, v96, v104, v105,
        v106, v113, v114, v115, v116, v118, v121, v133, v134, v135, v139, v140, v141, v148, v149, v150,
        v151, v153, v156, v163, v164, v165, v169, v170, v171, v178, v179, v180, v181, v183, v186;
    struct s_142e3fd70_36 *v47, *v64, *v71, *v72;
    v256_t v60, v61, v62, v108, v109, v110, v143, v144, v145, v173, v174, v175;
    void *v63, *v111, *v146, *v176;
    uint16_t v69, v117, v152, v182;
    struct s_142e3fd70_39 *v93, *v112, *v119, *v120;
    struct s_142e3fd70_42 *v132, *v147, *v154, *v155;
    struct s_142e3fd70_45 *v162, *v177, *v184, *v185;
    uint32_t local_10dc;
    uint8_t local_10d8[32];
    uint8_t local_10ac[52];
    uint8_t local_1078[160];
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint8_t local_f28[28];
    uint8_t local_f08[40];
    uint8_t local_ee0[1133];
    uint8_t local_a68[272];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = (struct s_142e3fd70_32 *)sub_144dd0bd0(a1->f0x0_32);
    VCALL(v1, 138)(v1, &local_fc8, 0);
    VCALL(v1, 138)(v1, &local_fd8, 1);
    VCALL(v1, 142)(v1, &local_f38, 0);
    VCALL(v1, 143)(v1, local_1078, 0);
    v2 = *(uint128_t *)((void *)v1 + 96);
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_f28);
    v3 = *(float_u *)&local_f28[24] - *(float_u *)&local_f28[8];
    sub_144fe3300(v1, &local_10dc, local_10ac);
    v4 = v1->f0x9c_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v4, v1->f0xfa_8,   &v5);
    v6 = local_f38;
    v7 = (struct s_142e3fd70_33 *)sub_14515d910(v4);
    if (v7 == NULL) {
        v8 = 0xff7fffff;
    } else if ((int32_t)v7->f0x94_32 < 1) {
        v8 = 0xff7fffff;
    } else {
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7->f0x98_64 + (v9 << 3));
            if (v10 == NULL) goto continue_b7;
            if ((uint8_t)sub_144fbcfc0(v10->f0xa0_32, v10->f0x110_64, 0) == 0) goto continue_b7;
            v11 = v10->f0x118_32;
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16) || *(uint64_u *)v12 == 0) {
                v13 = *(uint128_t *)((void *)v10 + 240);
                sub_14051b850(v10, local_958);
                v8 = *(uint32_u *)&local_958[8];
                v6 = v_shuffle32x4(v6, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), 0x3f80000000000000)), 0, 1, 6, 3);
                goto L_b10;
            }
        continue_b7:
            v9 = v9 + 1;
        } while (v9 < (int32_t)v7->f0x94_32);
        v8 = 0xff7fffff;
    }
L_b10:
    v14 = local_10dc;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = (uint128_t)as_u32(v3 * 0.5f);
    *(uint128_t *)&local_1078[112] = v8;
    v17 = v_fmul32x4(v15, *(uint128_u *)local_1078);
    *(uint128_t *)&local_1078[96] = v15;
    v18 = (uint128_t)as_u32(v3 * -0.25f);
    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v2);
    v20 = v_fadd32x4(v19, local_fc8);
    *(uint128_t *)&local_1078[80] = v19;
    v21 = v_fsub32x4(v20, v17);
    v22 = v_fadd32x4(v20, v17);
    if (as_f32((uint32_t)v8) > as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2))) {
        v21 = v_shuffle32x4(v21, v8, 0, 1, 4, 3);
        v22 = v_shuffle32x4(v22, v8, 0, 1, 4, 3);
    }
    v23 = (uint32_t)v5;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_1078[64] = v5;
    *(uint128_t *)local_10d8 = v21;
    *(uint128_t *)&local_10d8[16] = v22;
    *(uint128_t *)&local_1078[128] = v6;
    *(uint128_t *)&local_1078[48] = v24;
    v25 = a1->f0x30_32;
    *(uint64_u *)&local_1078[32] = 0x3f0000003f000000;
    *(uint64_u *)&local_1078[40] = 0x3f0000003f000000;
    v26 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v29 = v_sitof32x4(v28);
    v30 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v29, v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v24));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
    v33 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_1078[16] = 0x100000001;
    *(uint64_u *)&local_1078[24] = 0x100000001;
    v34 = v28 & u128(0x100000001, 0x100000001);
    v35 = v_select32x4(v_eq32x4(v34, 0), v32, v33);
    v36 = v_select32x4(v_sub32x4(0, v34), v32, v33);
    v37 = v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0);
    v38 = v_select32x4(v37, v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = v_fmul32x4(v6, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
    v40 = v_shuffle32x4(v16, v16, -1, -1, 4, -1);
    *(uint128_t *)&local_10ac[20] = v38;
    v41 = v_fmul32x4(v39, v38);
    v42 = v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = v_fmul32x4(v39, v42);
    *(uint128_t *)&local_10ac[4] = v42;
    v44 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
    v45 = v_fadd32x4(v41, v44);
    v46 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v41), v45, 0, 4, 1, 5), v_shuffle32x4(v39, v45, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_144e71130(v25);
    a1->f0x36_16 = 0;
    a1->f0x38_32 = 0;
    v47 = (struct s_142e3fd70_36 *)a1->f0x18_64;
    if (v47 != NULL) {
        memset(v47, 0, (uint32_t)a1->f0x34_16 << 6);
        if (a1->f0x34_16 != 0) {
            v48 = 0;
            v49 = 42;
            do {
                v48 = v48 + 1;
                v50 = a1->f0x18_64 + v49;
                *(uint64_u *)(v50 - 10) = 0xffffffff00000000;
                *(uint8_t *)v50 = 0;
                *(uint16_u *)(v50 - 2) = 0xffff;
                v49 = v49 + 64;
            } while (v48 < a1->f0x34_16);
        }
    }
    v51 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    *(uint128_t *)&local_10ac[36] = v40;
    v52 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    *(uint128_t *)&local_1078[144] = v51;
    v53 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v51));
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))))) {
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_14086ba80(local_f08);
        if (*(uint8_t *)(*(uint64_u *)local_f08 + 30) != 3) {
            v56 = (uint64_t)local_958;
            v57 = (uint64_t)local_f08;
            v58 = 1456;
        } else {
            v59 = *(uint32_u *)&local_f08[36];
            *(v256_u *)local_958 = *(v256_u *)local_f08;
            *(uint64_u *)&local_958[32] = 256;
            if (v59 != 0) {
                if (v59 >= 257) {
                    *(uint32_u *)&local_958[32] = v59;
                }
                memcpy(local_930, local_ee0, (uint64_t)v59 << 2);
                *(uint32_u *)&local_958[36] = v59;
            }
            v60 = *(v256_u *)&local_ee0[1024];
            v61 = *(v256_u *)&local_ee0[1056];
            v62 = *(v256_u *)&local_ee0[1088];
            *(v256_u *)&local_930[1101] = *(v256_u *)&local_ee0[1101];
            *(v256_u *)&local_930[1088] = v62;
            *(v256_u *)&local_930[1056] = v61;
            *(v256_u *)&local_930[1024] = v60;
            v56 = (uint64_t)local_4b8;
            v57 = (uint64_t)local_a68;
            v58 = 272;
        }
        memcpy(v56, v57, v58);
        *(ptr_u *)local_958 = local_4b8;
        v63 = (void *)sub_144febb80(local_958);
        local_f58 = *(uint128_t *)&local_10ac[36];
        local_f48 = v46;
        sub_14086bb70(v63, local_10d8, &local_f48, &local_f58);
        *(uint64_u *)&local_930[1096] = 8260;
        *(uint64_u *)&local_930[1112] = 0x40000;
        sub_140acd4e0(local_958, v1->f0x38_64);
        *(ptr_u *)&local_4b8[376] = (void *)a1 + 24;
        if (a1->f0x38_32 == 3) {
            sub_144e71130(a1->f0x30_32);
            a1->f0x36_16 = 0;
            a1->f0x38_32 = 0;
            v64 = (struct s_142e3fd70_36 *)a1->f0x18_64;
            if (v64 == NULL) goto L_b92;
            memset(v64, 0, (uint32_t)a1->f0x34_16 << 6);
            if (a1->f0x34_16 != 0) {
                v65 = 0;
                v66 = 42;
                do {
                    v65 = v65 + 1;
                    v67 = a1->f0x18_64 + v66;
                    *(uint64_u *)(v67 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v67 = 0;
                    *(uint16_u *)(v67 - 2) = 0xffff;
                    v66 = v66 + 64;
                } while (v65 < a1->f0x34_16);
            }
        }
        v68 = a1->f0x18_64;
        if (v68 == 0) {
        L_b92:
            sub_144ec6720();
            v69 = a1->f0x34_16;
            v70 = (uint32_t)v69 << 6;
            v71 = (struct s_142e3fd70_36 *)sub_144f97130(v70);
            if (v69 != 0 && v71 != NULL) {
                v72 = v71;
                do {
                    *(v256_u *)((void *)v72 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v72 = v256(0, 0, 0, 0);
                    v72->f0x20_64 = 0xffffffff00000000;
                    v72->f0x28_16 = 0xffff;
                    v72 = (void *)v72 + 64;
                } while ((uint64_t)v72 != (uint64_t)v71 + v70);
            }
            a1->f0x18_64 = (uint64_t)v71;
            sub_144ec6670();
            a1->f0x3c_8 = 1;
            v68 = a1->f0x18_64;
        }
        sub_144f65500(*(uint64_u *)local_958, v68, a1->f0x34_16, 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = (void *)a1 + 24;
        *(uint64_u *)local_f08 = 0;
        *(ptr_u *)&local_f08[8] = (void *)sub_1417e13b0;
        sub_1451ae490(local_958, local_f08);
        sub_1400d0610(local_958, 1);
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v73 = *(uint64_u *)&local_4b8[392];
        if ((uint64_t)local_328 != v73 && v73 != 0) {
            sub_144d9c130(v73);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(local_958);
    }
    v74 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_t *)&local_1078[64]) * -0.63661975f);
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = v_ftosi_rtz32x4(v_fadd32x4(v75, (v75 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1078[32]));
    v77 = v_sitof32x4(v76);
    v78 = v_fmuladd32x4(v77, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v77), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_1078[48])));
    v79 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
    v80 = v_fmul32x4(v78, v78);
    v81 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = v_fmuladd32x4(v_fmul32x4(v78, v80), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
    v83 = v76 & *(uint128_u *)&local_1078[16];
    v84 = v_select32x4(v_eq32x4(v83, 0), v82, v81);
    v85 = v_select32x4(v_sub32x4(0, v83), v82, v81);
    v86 = v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
    v87 = v_select32x4(v_eq32x4(v_sub32x4(v76, v_eq32x4(v84, v84)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
    v88 = v_fmul32x4(v86, v39);
    v89 = v_fmul32x4(v87, v39);
    v90 = v_shuffle32x4(v89, v89, 1, 0, 7, 7);
    v91 = v_fadd32x4(v88, v90);
    v92 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v90, v88), v91, 0, 4, 1, 5), v_shuffle32x4(v39, v91, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_144e71130(a1->f0x58_32);
    a1->f0x5e_16 = 0;
    a1->f0x60_32 = 0;
    v93 = (struct s_142e3fd70_39 *)a1->f0x40_64;
    if (v93 != NULL) {
        memset(v93, 0, (uint32_t)a1->f0x5c_16 << 6);
        if (a1->f0x5c_16 != 0) {
            v94 = 0;
            v95 = 42;
            do {
                v94 = v94 + 1;
                v96 = a1->f0x40_64 + v95;
                *(uint64_u *)(v96 - 10) = 0xffffffff00000000;
                *(uint8_t *)v96 = 0;
                *(uint16_u *)(v96 - 2) = 0xffff;
                v95 = v95 + 64;
            } while (v94 < a1->f0x5c_16);
        }
    }
    v97 = *(uint128_t *)&local_1078[144];
    v98 = *(uint128_t *)&local_10ac[36];
    v99 = *(uint128_t *)&local_1078[112];
    v100 = v_fmuladd32x4(v79, v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_fmul32x4(v97, v_shuffle32x4(v92, v92, 1, 2, 4, 7)));
    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = *(uint128_t *)&local_1078[128];
    if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))))) {
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_14086ba80(local_f08);
        if (*(uint8_t *)(*(uint64_u *)local_f08 + 30) != 3) {
            v104 = (uint64_t)local_958;
            v105 = (uint64_t)local_f08;
            v106 = 1456;
        } else {
            v107 = *(uint32_u *)&local_f08[36];
            *(v256_u *)local_958 = *(v256_u *)local_f08;
            *(uint64_u *)&local_958[32] = 256;
            if (v107 != 0) {
                if (v107 >= 257) {
                    *(uint32_u *)&local_958[32] = v107;
                }
                memcpy(local_930, local_ee0, (uint64_t)v107 << 2);
                *(uint32_u *)&local_958[36] = v107;
            }
            v108 = *(v256_u *)&local_ee0[1024];
            v109 = *(v256_u *)&local_ee0[1056];
            v110 = *(v256_u *)&local_ee0[1088];
            *(v256_u *)&local_930[1101] = *(v256_u *)&local_ee0[1101];
            *(v256_u *)&local_930[1088] = v110;
            *(v256_u *)&local_930[1056] = v109;
            *(v256_u *)&local_930[1024] = v108;
            v104 = (uint64_t)local_4b8;
            v105 = (uint64_t)local_a68;
            v106 = 272;
        }
        memcpy(v104, v105, v106);
        *(ptr_u *)local_958 = local_4b8;
        v111 = (void *)sub_144febb80(local_958);
        local_f78 = v98;
        local_f68 = v92;
        sub_14086bb70(v111, local_10d8, &local_f68, &local_f78);
        *(uint64_u *)&local_930[1096] = 8260;
        *(uint64_u *)&local_930[1112] = 0x40000;
        sub_140acd4e0(local_958, v1->f0x38_64);
        *(ptr_u *)&local_4b8[376] = (void *)a1 + 64;
        if (a1->f0x60_32 == 3) {
            sub_144e71130(a1->f0x58_32);
            a1->f0x5e_16 = 0;
            a1->f0x60_32 = 0;
            v112 = (struct s_142e3fd70_39 *)a1->f0x40_64;
            if (v112 == NULL) goto L_b102;
            memset(v112, 0, (uint32_t)a1->f0x5c_16 << 6);
            if (a1->f0x5c_16 != 0) {
                v113 = 0;
                v114 = 42;
                do {
                    v113 = v113 + 1;
                    v115 = a1->f0x40_64 + v114;
                    *(uint64_u *)(v115 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v115 = 0;
                    *(uint16_u *)(v115 - 2) = 0xffff;
                    v114 = v114 + 64;
                } while (v113 < a1->f0x5c_16);
            }
        }
        v116 = a1->f0x40_64;
        if (v116 == 0) {
        L_b102:
            sub_144ec6720();
            v117 = a1->f0x5c_16;
            v118 = (uint32_t)v117 << 6;
            v119 = (struct s_142e3fd70_39 *)sub_144f97130(v118);
            if (v117 != 0 && v119 != NULL) {
                v120 = v119;
                do {
                    *(v256_u *)((void *)v120 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v120 = v256(0, 0, 0, 0);
                    v120->f0x20_64 = 0xffffffff00000000;
                    v120->f0x28_16 = 0xffff;
                    v120 = (void *)v120 + 64;
                } while ((uint64_t)v120 != (uint64_t)v119 + v118);
            }
            a1->f0x40_64 = (uint64_t)v119;
            sub_144ec6670();
            a1->f0x64_8 = 1;
            v116 = a1->f0x40_64;
        }
        sub_144f65500(*(uint64_u *)local_958, v116, a1->f0x5c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = (void *)a1 + 64;
        *(uint64_u *)local_f08 = 0;
        *(ptr_u *)&local_f08[8] = (void *)sub_1417e13b0;
        sub_1451ae490(local_958, local_f08);
        sub_1400d0610(local_958, 1);
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v121 = *(uint64_u *)&local_4b8[392];
        if ((uint64_t)local_328 != v121 && v121 != 0) {
            sub_144d9c130(v121);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(local_958);
    }
    v122 = v_fmul32x4(*(uint128_t *)&local_1078[96], *(uint128_u *)local_1078);
    v123 = v_fadd32x4(*(uint128_t *)&local_1078[80], local_fd8);
    v124 = v_fsub32x4(v123, v122);
    v125 = v_fadd32x4(v123, v122);
    if (as_f32((uint32_t)v99) > as_f32((uint32_t)v_shuffle64x2(v124, v124, 1, 2))) {
        v124 = v_shuffle32x4(v124, v99, 0, 1, 4, 3);
        v125 = v_shuffle32x4(v125, v99, 0, 1, 4, 3);
    }
    *(uint128_t *)local_10d8 = v124;
    *(uint128_t *)&local_10d8[16] = v125;
    v126 = v_fmul32x4(v103, u128(0xbfc00000bfc00000, 0xbfc00000bfc00000));
    v127 = v_fmul32x4(*(uint128_t *)&local_10ac[4], v126);
    v128 = v_fmul32x4(*(uint128_t *)&local_10ac[20], v126);
    v129 = v_shuffle32x4(v127, v127, 1, 0, 7, 7);
    v130 = v_fadd32x4(v128, v129);
    v131 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v129, v128), v130, 0, 4, 1, 5), v_shuffle32x4(v126, v130, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_144e71130(a1->f0x80_32);
    a1->f0x86_16 = 0;
    a1->f0x88_32 = 0;
    v132 = (struct s_142e3fd70_42 *)a1->f0x68_64;
    if (v132 != NULL) {
        memset(v132, 0, (uint32_t)a1->f0x84_16 << 6);
        if (a1->f0x84_16 != 0) {
            v133 = 0;
            v134 = 42;
            do {
                v133 = v133 + 1;
                v135 = a1->f0x68_64 + v134;
                *(uint64_u *)(v135 - 10) = 0xffffffff00000000;
                *(uint8_t *)v135 = 0;
                *(uint16_u *)(v135 - 2) = 0xffff;
                v134 = v134 + 64;
            } while (v133 < a1->f0x84_16);
        }
    }
    v136 = v_fmuladd32x4(v79, v_shuffle32x4(v131, v131, 2, 0, 5, 7), v_fmul32x4(v97, v_shuffle32x4(v131, v131, 1, 2, 4, 7)));
    v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
    if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))))) {
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_14086ba80(local_f08);
        if (*(uint8_t *)(*(uint64_u *)local_f08 + 30) != 3) {
            v139 = (uint64_t)local_958;
            v140 = (uint64_t)local_f08;
            v141 = 1456;
        } else {
            v142 = *(uint32_u *)&local_f08[36];
            *(v256_u *)local_958 = *(v256_u *)local_f08;
            *(uint64_u *)&local_958[32] = 256;
            if (v142 != 0) {
                if (v142 >= 257) {
                    *(uint32_u *)&local_958[32] = v142;
                }
                memcpy(local_930, local_ee0, (uint64_t)v142 << 2);
                *(uint32_u *)&local_958[36] = v142;
            }
            v143 = *(v256_u *)&local_ee0[1024];
            v144 = *(v256_u *)&local_ee0[1056];
            v145 = *(v256_u *)&local_ee0[1088];
            *(v256_u *)&local_930[1101] = *(v256_u *)&local_ee0[1101];
            *(v256_u *)&local_930[1088] = v145;
            *(v256_u *)&local_930[1056] = v144;
            *(v256_u *)&local_930[1024] = v143;
            v139 = (uint64_t)local_4b8;
            v140 = (uint64_t)local_a68;
            v141 = 272;
        }
        memcpy(v139, v140, v141);
        *(ptr_u *)local_958 = local_4b8;
        v146 = (void *)sub_144febb80(local_958);
        local_f98 = v98;
        local_f88 = v131;
        sub_14086bb70(v146, local_10d8, &local_f88, &local_f98);
        *(uint64_u *)&local_930[1096] = 8260;
        *(uint64_u *)&local_930[1112] = 0x40000;
        sub_140acd4e0(local_958, v1->f0x38_64);
        *(ptr_u *)&local_4b8[376] = (void *)a1 + 104;
        if (a1->f0x88_32 == 3) {
            sub_144e71130(a1->f0x80_32);
            a1->f0x86_16 = 0;
            a1->f0x88_32 = 0;
            v147 = (struct s_142e3fd70_42 *)a1->f0x68_64;
            if (v147 == NULL) goto L_b112;
            memset(v147, 0, (uint32_t)a1->f0x84_16 << 6);
            if (a1->f0x84_16 != 0) {
                v148 = 0;
                v149 = 42;
                do {
                    v148 = v148 + 1;
                    v150 = a1->f0x68_64 + v149;
                    *(uint64_u *)(v150 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v150 = 0;
                    *(uint16_u *)(v150 - 2) = 0xffff;
                    v149 = v149 + 64;
                } while (v148 < a1->f0x84_16);
            }
        }
        v151 = a1->f0x68_64;
        if (v151 == 0) {
        L_b112:
            sub_144ec6720();
            v152 = a1->f0x84_16;
            v153 = (uint32_t)v152 << 6;
            v154 = (struct s_142e3fd70_42 *)sub_144f97130(v153);
            if (v152 != 0 && v154 != NULL) {
                v155 = v154;
                do {
                    *(v256_u *)((void *)v155 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v155 = v256(0, 0, 0, 0);
                    v155->f0x20_64 = 0xffffffff00000000;
                    v155->f0x28_16 = 0xffff;
                    v155 = (void *)v155 + 64;
                } while ((uint64_t)v155 != (uint64_t)v154 + v153);
            }
            a1->f0x68_64 = (uint64_t)v154;
            sub_144ec6670();
            a1->f0x8c_8 = 1;
            v151 = a1->f0x68_64;
        }
        sub_144f65500(*(uint64_u *)local_958, v151, a1->f0x84_16, 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = (void *)a1 + 104;
        *(uint64_u *)local_f08 = 0;
        *(ptr_u *)&local_f08[8] = (void *)sub_1417e13b0;
        sub_1451ae490(local_958, local_f08);
        sub_1400d0610(local_958, 1);
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v156 = *(uint64_u *)&local_4b8[392];
        if ((uint64_t)local_328 != v156 && v156 != 0) {
            sub_144d9c130(v156);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(local_958);
    }
    v157 = v_fmul32x4(v87, v126);
    v158 = v_fmul32x4(v86, v126);
    v159 = v_shuffle32x4(v157, v157, 1, 0, 7, 7);
    v160 = v_fadd32x4(v158, v159);
    v161 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v159, v158), v160, 0, 4, 1, 5), v_shuffle32x4(v126, v160, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_144e71130(a1->f0xa8_32);
    a1->f0xae_16 = 0;
    a1->f0xb0_32 = 0;
    v162 = (struct s_142e3fd70_45 *)a1->f0x90_64;
    if (v162 != NULL) {
        memset(v162, 0, (uint32_t)a1->f0xac_16 << 6);
        if (a1->f0xac_16 != 0) {
            v163 = 0;
            v164 = 42;
            do {
                v163 = v163 + 1;
                v165 = a1->f0x90_64 + v164;
                *(uint64_u *)(v165 - 10) = 0xffffffff00000000;
                *(uint8_t *)v165 = 0;
                *(uint16_u *)(v165 - 2) = 0xffff;
                v164 = v164 + 64;
            } while (v163 < a1->f0xac_16);
        }
    }
    v166 = v_fmuladd32x4(v79, v_shuffle32x4(v161, v161, 2, 0, 5, 7), v_fmul32x4(v97, v_shuffle32x4(v161, v161, 1, 2, 4, 7)));
    v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)))) {
        a1->f0x8_8 = 1;
        return;
    }
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_14086ba80(local_f08);
    if (*(uint8_t *)(*(uint64_u *)local_f08 + 30) != 3) {
        v169 = (uint64_t)local_958;
        v170 = (uint64_t)local_f08;
        v171 = 1456;
    } else {
        v172 = *(uint32_u *)&local_f08[36];
        *(v256_u *)local_958 = *(v256_u *)local_f08;
        *(uint64_u *)&local_958[32] = 256;
        if (v172 != 0) {
            if (v172 >= 257) {
                *(uint32_u *)&local_958[32] = v172;
            }
            memcpy(local_930, local_ee0, (uint64_t)v172 << 2);
            *(uint32_u *)&local_958[36] = v172;
        }
        v173 = *(v256_u *)&local_ee0[1024];
        v174 = *(v256_u *)&local_ee0[1056];
        v175 = *(v256_u *)&local_ee0[1088];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_ee0[1101];
        *(v256_u *)&local_930[1088] = v175;
        *(v256_u *)&local_930[1056] = v174;
        *(v256_u *)&local_930[1024] = v173;
        v169 = (uint64_t)local_4b8;
        v170 = (uint64_t)local_a68;
        v171 = 272;
    }
    memcpy(v169, v170, v171);
    *(ptr_u *)local_958 = local_4b8;
    v176 = (void *)sub_144febb80(local_958);
    local_fb8 = v98;
    local_fa8 = v161;
    sub_14086bb70(v176, local_10d8, &local_fa8, &local_fb8);
    *(uint64_u *)&local_930[1096] = 8260;
    *(uint64_u *)&local_930[1112] = 0x40000;
    sub_140acd4e0(local_958, v1->f0x38_64);
    *(ptr_u *)&local_4b8[376] = (void *)a1 + 144;
    if (a1->f0xb0_32 == 3) {
        sub_144e71130(a1->f0xa8_32);
        a1->f0xae_16 = 0;
        a1->f0xb0_32 = 0;
        v177 = (struct s_142e3fd70_45 *)a1->f0x90_64;
        if (v177 == NULL) goto L_b122;
        memset(v177, 0, (uint32_t)a1->f0xac_16 << 6);
        if (a1->f0xac_16 != 0) {
            v178 = 0;
            v179 = 42;
            do {
                v178 = v178 + 1;
                v180 = a1->f0x90_64 + v179;
                *(uint64_u *)(v180 - 10) = 0xffffffff00000000;
                *(uint8_t *)v180 = 0;
                *(uint16_u *)(v180 - 2) = 0xffff;
                v179 = v179 + 64;
            } while (v178 < a1->f0xac_16);
        }
    }
    v181 = a1->f0x90_64;
    if (v181 == 0) {
    L_b122:
        sub_144ec6720();
        v182 = a1->f0xac_16;
        v183 = (uint32_t)v182 << 6;
        v184 = (struct s_142e3fd70_45 *)sub_144f97130(v183);
        if (v182 != 0 && v184 != NULL) {
            v185 = v184;
            do {
                *(v256_u *)((void *)v185 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v185 = v256(0, 0, 0, 0);
                v185->f0x20_64 = 0xffffffff00000000;
                v185->f0x28_16 = 0xffff;
                v185 = (void *)v185 + 64;
            } while ((uint64_t)v185 != (uint64_t)v184 + v183);
        }
        a1->f0x90_64 = (uint64_t)v184;
        sub_144ec6670();
        a1->f0xb4_8 = 1;
        v181 = a1->f0x90_64;
    }
    sub_144f65500(*(uint64_u *)local_958, v181, a1->f0xac_16, 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = (void *)a1 + 144;
    *(uint64_u *)local_f08 = 0;
    *(ptr_u *)&local_f08[8] = (void *)sub_1417e13b0;
    sub_1451ae490(local_958, local_f08);
    sub_1400d0610(local_958, 1);
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v186 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v186 && v186 != 0) {
        sub_144d9c130(v186);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    a1->f0x8_8 = 1;
    return;
}

int8_t sub_142e41380(void *a1, struct s_142e41380_1 *a2, void *a3)
{
    uint16_t v1, v6;
    struct s_142e41380_33 *v2, *v13;
    struct s_142e41380_32 *v3;
    uint64_t v4, v5, v7, v10;
    void *v8;
    uint32_t v9;
    struct s_142e41380_35 *v11;
    struct s_140441670_0 *v12;
    uint128_t v14, v15, v16, v17, v19, v20;
    float v18;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[18];
    uint128_t local_a8;

    *(uint8_t *)a3 = 0;
    v1 = a2->f0x1e_16;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_142e41380_32 *)sub_144dd0bd0(*(uint32_u *)a1);
        v4 = 60;
        v5 = 0;
        v2 = NULL;
        v6 = v1;
        do {
            v7 = a2->f0x0_64 + v4;
            v8 = (void *)(v7 - 28);
            v9 = *(uint32_u *)v8;
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b14;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_b14;
            if ((v11->f0x154_8 & 1) == 0) {
                *(uint8_t *)a3 = 0;
                return (uint8_t)(((uint64_t)v2 & 0xffffffffffffff00) | 1) & 1;
            }
            v2 = (struct s_142e41380_33 *)v11->f0x48_64;
            if (v2 == NULL || v2->f0x30_8 == 2) {
                *(uint8_t *)a3 = 0;
                return (uint8_t)(((uint64_t)v2 & 0xffffffffffffff00) | 1) & 1;
            }
            v12 = (struct s_140441670_0 *)v2->f0x38_64;
            if (v12 != NULL) {
                *(uint64_u *)local_c8 = v3->f0x38_64;
                *(uint64_u *)&local_c8[8] = 0xffffffff00000000;
                *(uint16_u *)&local_c8[16] = 1;
                sub_144e43930(v12, &local_d0);
                v13 = (struct s_142e41380_33 *)sub_140441670(v12, local_d0, local_c8);
                if ((uint8_t)(uint64_t)v13 != 0) {
                    *(uint8_t *)a3 = 1;
                    v6 = a2->f0x1e_16;
                    v2 = (struct s_142e41380_33 *)(((uint64_t)v13 & 0xffffffffffffff00) | 1);
                    goto continue_b14;
                }
            }
            if (*(uint8_t *)(v7 - 18) != 1) {
                local_a8 = *(uint128_t *)((void *)v3 + 112);
                sub_144dc3790(&local_a8, local_c8);
                v14 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(v7 - 60));
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32(rsqrtss((uint32_t)v17));
                v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
            } else {
                v19 = *(uint32_u *)v7;
            }
            ((void (*)(FD_ANYARGS))sub_142e415c0)(v3, v19,   &v20);
            sub_144e43930(v3->f0x38_64, &local_d8);
            v2 = (struct s_142e41380_33 *)sub_1417e1430(*(uint64_u *)v8, local_d8, v20);
            if ((uint8_t)(uint64_t)v2 != 0) {
                *(uint8_t *)a3 = 1;
                v6 = a2->f0x1e_16;
                v2 = (struct s_142e41380_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                goto continue_b14;
            }
            *(uint8_t *)a3 = 0;
            return (uint8_t)(((uint64_t)v2 & 0xffffffffffffff00) | 1) & 1;
        continue_b14:
            v5 = v5 + 1;
            v4 = v4 + 64;
        } while (v5 < v6);
    }
    return (uint8_t)(uint64_t)v2 & 1;
}

void sub_142e415c0(struct s_142e415c0_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    struct s_1451b12d0_0 *v6;
    struct s_140fad1e0_0 *v7;
    uint64_t v8;
    uint128_t local_48;

    sub_144fe3470(&local_48, a1, 0);
    v1 = local_48;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_140fad1e0_0 *)sub_1451b12d0(v6);
        if (v7 != NULL) {
            v8 = sub_14515d8c0(a1);
            sub_140fad1e0(v7, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32), a2, (uint8_t)v8);
        }
    }
    return;
}
