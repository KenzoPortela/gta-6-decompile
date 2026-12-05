#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b47fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140040480.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/14013d470.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/1412ec740.h"
#include "unsorted/1413a5c70.h"
#include "unsorted/141623b10.h"
#include "unsorted/141680ec0.h"
#include "unsorted/141a38e10.h"
#include "unsorted/1455db8cc.h"

int8_t class_1465eb060::vf10(struct s_141b47fa0_1 *a2)
{
    struct s_141b47fa0_32 *v1, *v112;
    struct s_141b47fa0_33 *v2;
    uint32_t v3, v6, v9, v17, v22, v26, v36, v84, v85, v113, v117, v156, v256;
    struct s_141b47fa0_34 *v4;
    struct s_141b47fa0_35 *v5;
    uint64_t v7, v114, v116, v157, v162;
    struct s_141b47fa0_36 *v8;
    uint128_t v10, v12, v13, v14, v15, v16, v24, v25, v27, v28, v30, v31, v35, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v111, v118, v119, v120, v121, v122, v123, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v158, v159, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v205, v206, v207, v208, v209, v210, v211, v212, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255;
    uint8_t v11, v19, v21, v23, v160;
    struct s_141b47fa0_38 *v18;
    struct s_141b47fa0_37 *v20;
    bool v29;
    float v32, v33, v34, v107, v108, v109, v110, v124, v125, v126, v127, v201, v202, v203, v204, v213,
        v214, v215, v216, v257, v258;
    void *v61;
    struct s_141b47fa0_41 *v115;
    struct s_1412eed20_0 *v161;
    uint8_t local_20a;
    uint8_t local_209[113];
    uint8_t local_198[112];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    class_1465eadd0__vf10(((uint64_t)((struct class_1465eadd0 *)__noarg)), a2);
    v1 = (struct s_141b47fa0_32 *)a2->f0x10_64;
    v2 = (struct s_141b47fa0_33 *)a2->f0x28_64;
    v3 = v1->f0x1c_32;
    *(ptr_u *)&local_209[1] = v1;
    v4 = (struct s_141b47fa0_34 *)sub_1412eed20(v1, v3 - 1);
    v5 = (struct s_141b47fa0_35 *)a2->f0x40_64;
    v6 = v4->f0x148_32;
    v7 = this->f0x1c_8;
    v8 = (struct s_141b47fa0_36 *)a2->f0x30_64;
    *(ptr_u *)&local_209[41] = this;
    v9 = this->f0x1d_8;
    v5->f0xd4_32 = (v9 << 5) + (uint64_t)((v9 << 4) | (uint32_t)((v5->f0xd4_32 & 0xffffff87) + (v7 << 3))) + 64;
    v5->f0x70_32 = this->f0x14_32;
    v5->f0x74_f32 = this->f0x18_f32 * 0.017453292f;
    v5->f0x50_64 = 0;
    v10 = v2->f0x48_64;
    local_108 = 0;
    local_f8 = v_shuffle32x4(v10, v10, 0, 1, 4, 4);
    local_118 = u128(0x4120000041200000, 0x4120000041200000);
    local_128 = 0;
    sub_140a59550(local_198, &local_f8, &local_108, &local_118, ((uint64_t)(&local_128)));
    v5->f0x38_64 = *(uint64_u *)local_198;
    v11 = a2->f0x4a_8;
    v12 = v_fadd32x4(v_fadd32x4((uint128_t)v4->f0x124_64, (uint128_t)v4->f0x12c_64), (uint128_t)v4->f0x48_64);
    v13 = v_shuffle32x4(v12, v12, 0, 1, 4, 4);
    v14 = v_fmul32x4(v12, v12);
    *(uint128_t *)&local_209[81] = v13;
    v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = movemask32x4(v_fcmp_uge32x4(u128(0x4110000041100000, 0x4110000041100000), v16));
    *(uint32_u *)&local_209[13] = v17;
    if (v11 != 1) {
        v18 = ((struct s_14013b5a0_40 *)(((char *)((void *)v8)) + 36));
        if (v6 >= v8->f0x28_32) {
            v19 = 0;
            goto L_b4;
        }
        v8->f0x45_8 = v8->f0x45_8 & ((uint8_t)v17 == 0);
    } else {
        v20 = (struct s_141b47fa0_37 *)a2->f0x38_64;
        v21 = (uint8_t)v17 == 0;
        v22 = v8->f0x28_32;
        v23 = (v20->f0xac_32 == v4->f0x148_32) & v21;
        v18 = ((struct s_14013b5a0_40 *)(((char *)((void *)v8)) + 36));
        if (v6 >= v22 && v23 == 0) {
            v19 = 0;
            goto L_b4;
        }
        if (v23 != 0) {
            v8->f0x45_8 = 1;
            if (v6 >= v22) {
                v19 = 1;
                goto L_b4;
            }
        } else {
            v8->f0x45_8 = v8->f0x45_8 & v21;
            if (v6 >= v22) {
                v19 = 0;
                goto L_b4;
            }
        }
    }
    v8->f0x20_32 = 0;
    v24 = v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)v2)) + 336));
    v8->f0x44_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f;
    goto L_b7;
L_b4:
    if (v6 < v8->f0x2c_32) {
        v8->f0x20_32 = 1;
    } else if (v6 >= v8->f0x34_32) {
        if (v6 >= v8->f0x38_32) {
            if (v19 != 0) {
                v8->f0x20_32 = 4;
            }
        } else if (v8->f0x30_32 != -1) {
            v8->f0x20_32 = 2;
        } else {
            v8->f0x20_32 = 4;
        }
    } else {
        v8->f0x20_32 = 2;
    }
L_b7:
    if (v6 < v18->f0x0_32) {
        v18->f0x0_32 = 0xffffffff;
    }
    if (v6 < v18->f0x4_32) {
        v18->f0x4_32 = 0xffffffff;
    }
    if (v6 < v18->f0x8_32) {
        v18->f0x8_32 = 0xffffffff;
    }
    if (v6 < v18->f0xc_32) {
        v18->f0xc_32 = 0xffffffff;
    }
    if (v6 < v18->f0x10_32) {
        v18->f0x10_32 = 0xffffffff;
    }
    if (v6 < v18->f0x14_32) {
        v18->f0x14_32 = 0xffffffff;
    }
    if (v6 < v8->f0x3c_32) {
        v8->f0x3c_32 = 0xffffffff;
    }
    v25 = rsqrtps(v16);
    v5->f0xd4_32 = (v5->f0xd4_32 & 0xffffff7f) | ((uint32_t)v8->f0x44_8 << 7);
    v26 = v8->f0x20_32;
    v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25);
    *(uint128_t *)&local_198[96] = v27;
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v27, v16);
    v29 = v26 == 0;
    if (v29) {
        v30 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v30, u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v_fadd32x4(v28, u128(0xc0000000c0000000, 0xc0000000c0000000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = v2->f0x170_f32;
        *(uint128_t *)&local_209[97] = v31;
        v33 = as_f32((uint32_t)v_fmuladd32x4(v31, u128(0xc032b8c3c032b8c3, 0xc032b8c3c032b8c3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v34 = f32_min_x86(f32_max_x86(v32, as_f32(as_u32(v33) ^ 0x80000000)), v33);
        v8->f0x40_f32 = v34;
    } else {
        v34 = v8->f0x40_f32;
        v35 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        *(uint128_t *)&local_209[97] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v35, u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), v_fadd32x4(v28, u128(0xc0000000c0000000, 0xc0000000c0000000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v36 = v6 + 1;
    *(uint64_u *)&local_209[17] = 0x3f0000003f000000;
    *(uint64_u *)&local_209[25] = 0x3f0000003f000000;
    *(uint64_u *)&local_209[49] = 0x100000001;
    *(uint64_u *)&local_209[57] = 0x100000001;
    v37 = (uint128_t)as_u32(v34 * 0.63661975f);
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v39 & u128(0x100000001, 0x100000001);
    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
    v48 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    v49 = (uint128_t)as_u32(0.63661975f * v4->f0x6c_f32);
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v4->f0x6c_32;
    v52 = v_ftosi_rtz32x4(v_fadd32x4(v50, (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v53 = v_sitof32x4(v52);
    v54 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v53, v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v51, v51, 0, 0, 0, 0)));
    v55 = v_fmul32x4(v54, v54);
    v56 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
    v57 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v52 & u128(0x100000001, 0x100000001);
    v59 = v_select32x4(v_sub32x4(0, v58), v56, v57);
    v60 = v_select32x4(v_eq32x4(v58, 0), v56, v57);
    v61 = ((char *)((void *)v2)) + 336;
    v62 = *(uint128_t *)v61;
    v63 = v_fmul32x4(v62, v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v64 = v_fmul32x4(v62, v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v48));
    v65 = v_shuffle32x4(v63, v63, 1, 0, 7, 7);
    v66 = v_fsub32x4(v65, v64);
    v67 = v_fadd32x4(v64, v65);
    v68 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v52, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
    v69 = v_shuffle32x4(v66, v67, 4, 1, 2, 3);
    v70 = v_shuffle32x4(v69, v69, 1, 0, 7, 7);
    v71 = (uint64_t)v70;
    v72 = v_shuffle64x2(v71, v71, 0, 0);
    *(uint128_t *)&local_209[65] = v70;
    v73 = v_fmul32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 7), v72);
    v74 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v75 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v76 = v_fmul32x4(v74, v74);
    v77 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75);
    v78 = v_fmuladd32x4(v_fmul32x4(v76, v76), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v79 = rsqrtps(v77);
    v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v77) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77);
    v81 = v5->f0x48_64;
    v82 = rcpps(u128(0x40060a9240060a92, 0x40060a9240060a92));
    v5->f0x48_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(0, v_fmul32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), *(uint128_u *)&local_209[97]), 0, 4, 1, 5), v_shuffle32x4(v81, v81, 0, 1, 4, 4)), v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v82), u128(0x40060a9240060a92, 0x40060a9240060a92), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82, v82), v_fadd32x4(v_select32x4(v74, v_fmuladd32x4(v_fneg32x4(v78), v80, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v78, v80)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbf860a92bf860a92, 0xbf860a92bf860a92))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf4ccccdbf4ccccd, 0xbf4ccccdbf4ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (v29) {
        v83 = *(uint128_t *)&local_209[81];
        v8->f0x20_32 = 1;
        v8->f0x28_32 = v36;
    } else {
        v83 = *(uint128_t *)&local_209[81];
        v84 = v8->f0x20_32;
        if (v84 != 1) {
            v85 = v84;
            goto L_b25;
        }
    }
    v86 = v4->f0x6c_32;
    v87 = (uint128_t)as_u32(v4->f0x6c_f32 * 0.63661975f);
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v89 = v_ftosi_rtz32x4(v_fadd32x4(v88, (v88 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
    v90 = v_sitof32x4(v89);
    v91 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v90, v_fmuladd32x4(v90, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v86, v86, 0, 0, 0, 0)));
    v92 = v_fmul32x4(v91, v91);
    v93 = v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v94 = v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v91);
    v95 = v89 & *(uint128_u *)&local_209[49];
    v96 = v_select32x4(v_eq32x4(v95, 0), v94, v93);
    v97 = v_select32x4(v_sub32x4(0, v95), v94, v93);
    v98 = v_eq32x4(v89 & u128(0x200000002, 0x200000002), 0);
    v99 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v89, v_eq32x4(v98, v98)) & u128(0x200000002, 0x200000002), 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v98, v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
    v100 = v_fmul32x4(v_shuffle32x4(v99, v99, 0, 2, 5, 7), v72);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), u128(0x3f7333333f733333, 0x3f7333333f733333)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v101 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
        v102 = (uint32_t)v67;
        v103 = rcpps(v101);
        v104 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v_shuffle32x4(v102, v102, 0, 0, 0, 0));
        v105 = rcpps(v104);
        v106 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v107 = as_f32((uint32_t)v_select32x4(v106, v_fmuladd32x4(v_fmuladd32x4(v104, v105, u128(0xbf800000bf800000, 0xbf800000bf800000)), v105, v_fneg32x4(v105)), v104));
        v108 = v107 * v107;
        v109 = v108 * v108;
        v110 = f32_fma(v109 * v109 * v107, f32_fma(v108, f32_fma(v108, f32_fma(v108, f32_fma(v108, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v108 * v107, f32_fma(v108, f32_fma(v108, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v106 & (((uint32_t)v104 & 0x80000000) | 0x3fc90fdb)) + v107));
        v111 = v_shuffle32x4(v66, v66, 1, 1, 3, 3);
        v5->f0x5c_32 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v67)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v110 + as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v110), 0, 32)));
        v85 = 1;
    } else {
        v8->f0x20_32 = 2;
        v8->f0x2c_32 = v36;
        if (v8->f0x45_8 != 1) {
            v85 = 2;
        } else {
            v8->f0x20_32 = 4;
            v8->f0x34_32 = v36;
            v85 = 4;
        }
    }
L_b25:
    v112 = (struct s_141b47fa0_32 *)a2->f0x10_64;
    v113 = v112->f0x1c_32;
    if (v113 < 2) {
        if (v113 != 1) {
            v114 = 0;
        } else {
            *(ptr_u *)&local_209[81] = v112;
            if (*(uint32_u *)(sub_1412eed10(v112, 0) + 328) != 0) {
                v114 = 0;
            } else {
                v115 = ((struct s_141b47fa0_41 *)(*(ptr_u *)&local_209[81]));
                v114 = v115->f0x1d1_8 != 0 ? (uint64_t)v115 + 128 : 0;
            }
        }
    } else {
        v114 = sub_1412eed10(v112, v113 - 2);
    }
    *(ptr_u *)local_198 = local_209;
    *(uint8_t *)local_209 = 0;
    v116 = *(uint64_u *)&local_209[1];
    *(ptr_u *)&local_198[8] = &local_20a;
    local_20a = 0;
    *(uint64_u *)&local_198[16] = v116;
    *(ptr_u *)&local_198[24] = v5;
    *(ptr_u *)&local_198[32] = v4;
    *(ptr_u *)&local_198[40] = ((char *)((void *)v4)) + 16;
    *(uint128_t *)&local_198[48] = v83;
    *(ptr_u *)&local_198[64] = v2;
    *(uint64_u *)&local_198[72] = v114;
    *(ptr_u *)&local_198[80] = a2;
    if (v85 == 2) {
        if ((uint8_t)sub_141b498d0(((struct s_141b498d0_0 *)(local_198))) == 0 || v2->f0x17d_8 != 1 || (v36 < v8->f0x2c_32 + 1 && v2->f0x17e_8 != 0)) {
            v117 = v8->f0x20_32;
            if (v117 != 2) {
                v85 = v117;
                goto L_b36;
            }
            if (v36 < v2->f0x178_32 + v8->f0x2c_32) {
                v118 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
                v119 = (uint32_t)v67;
                v120 = rcpps(v118);
                v121 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v120, v120), v_shuffle32x4(v119, v119, 0, 0, 0, 0));
                v122 = rcpps(v121);
                v123 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v124 = as_f32((uint32_t)v_select32x4(v123, v_fmuladd32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000)), v122, v_fneg32x4(v122)), v121));
                v125 = v124 * v124;
                v126 = v125 * v125;
                v127 = f32_fma(v126 * v126 * v124, f32_fma(v125, f32_fma(v125, f32_fma(v125, f32_fma(v125, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v125 * v124, f32_fma(v125, f32_fma(v125, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v123 & (((uint32_t)v121 & 0x80000000) | 0x3fc90fdb)) + v124));
                v128 = v_shuffle32x4(v66, v66, 1, 1, 3, 3);
                v5->f0x5c_32 = v_select32x4(insert128(v128, (uint32_t)-(int32_t)(as_f32((uint32_t)v128) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v67)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v128, (uint32_t)-(int32_t)(as_f32((uint32_t)v128) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v127 + as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v127), 0, 32)));
                v85 = 2;
                goto L_b36;
            }
            if (v2->f0x17c_8 != 0) {
                v8->f0x20_32 = 4;
                v8->f0x34_32 = v36;
                v85 = 4;
                goto L_b36;
            }
        }
        v8->f0x30_32 = v36;
        v8->f0x20_32 = 5;
        v8->f0x38_32 = v36;
        v85 = 5;
    }
L_b36:
    v129 = *(uint128_t *)v61;
    if (v8->f0x45_8 == 1 && *(uint8_t *)&local_209[13] == 0) {
        v130 = v8->f0x40_32;
        v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
        v132 = (uint128_t)as_u32(as_f32((uint32_t)v131) * 0.63661975f);
        v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
        v134 = v_ftosi_rtz32x4(v_fadd32x4(v133, (v133 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
        v135 = v_sitof32x4(v134);
        v136 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v135, v_fmuladd32x4(v135, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v131));
        v137 = v_fmul32x4(v136, v136);
        v138 = v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v139 = v_fmuladd32x4(v_fmul32x4(v137, v136), v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v136);
        v140 = v134 & *(uint128_u *)&local_209[49];
        v141 = v_select32x4(v_eq32x4(v140, 0), v139, v138);
        v142 = v_select32x4(v_sub32x4(0, v140), v139, v138);
        v143 = v_eq32x4(v134 & u128(0x200000002, 0x200000002), 0);
        v144 = *(uint128_t *)&local_198[96];
        v145 = v_fmul32x4(v129, v_select32x4(v143, v141, v141 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v146 = v_fmul32x4(v129, v_select32x4(v_eq32x4(v_sub32x4(v134, v_eq32x4(v143, v143)) & u128(0x200000002, 0x200000002), 0), v142, v142 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v147 = v_shuffle32x4(v146, v146, 1, 0, 7, 7);
        v148 = v_fmul32x4(v83, v144);
        v149 = v_shuffle32x4(v_fadd32x4(v145, v147), v_fsub32x4(v147, v145), 0, 5, 2, 3);
        v150 = (uint64_t)v148;
        v151 = v_fmul32x4(v_shuffle32x4(v149, v149, 1, 0, 5, 4), v_shuffle64x2(v150, v150, 0, 0));
        v129 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))), v148, v_fmuladd32x4(v_fneg32x4(v144), v83, u128(0x8000000080000000, 0x8000000080000000)));
    } else if (v2->f0x180_8 == 1) {
        v152 = *(uint128_t *)(((char *)((void *)v2)) + 352);
        v153 = v_fmul32x4(v129, v152);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7))) > 0.2f || (v154 = v_fmul32x4(v152, *(uint128_u *)&local_209[65]), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) > 0.4f)) {
            v129 = v152;
        }
    }
    if (v85 == 4) {
        v155 = *(uint128_t *)&local_209[49];
        v156 = *(uint32_u *)(*(uint64_u *)&local_209[1] + 28);
        v157 = sub_14013d470(v156);
        v158 = (uint64_t)v129;
        v159 = v_shuffle64x2(v158, v158, 0, 0);
        if ((uint32_t)v157 < 2) {
            v160 = 1;
        } else {
            v161 = ((struct s_140a584c0_0 *)(*(ptr_u *)&local_209[1]));
            v162 = sub_1412eed00(v161, (uint32_t)v157 - 2) + 108;
            v163 = *(uint32_u *)v162;
            v164 = (uint128_t)as_u32(*(float_u *)v162 * 0.63661975f);
            v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
            v166 = v_ftosi_rtz32x4(v_fadd32x4(v165, (v165 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
            v167 = v_sitof32x4(v166);
            v168 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v167, v_fmuladd32x4(v167, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v163, v163, 0, 0, 0, 0)));
            v169 = v_fmul32x4(v168, v168);
            v170 = v_fmuladd32x4(v_fmul32x4(v169, v168), v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v168);
            v171 = v155 & v166;
            v172 = v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v173 = v_select32x4(v_eq32x4(v171, 0), v170, v172);
            v174 = v_select32x4(v_sub32x4(0, v171), v170, v172);
            v175 = v_eq32x4(v166 & u128(0x200000002, 0x200000002), 0);
            v176 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v166, v_eq32x4(v175, v175)) & u128(0x200000002, 0x200000002), 0), v174, v174 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v175, v173, v173 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v177 = v_fmul32x4(v_shuffle32x4(v176, v176, 0, 2, 5, 7), v159);
            v160 = (v_fcmp_uge32x4(u128(0x3f7333333f733333, 0x3f7333333f733333), v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
        v178 = v4->f0x6c_32;
        v179 = (uint128_t)as_u32(v4->f0x6c_f32 * 0.63661975f);
        v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
        v181 = v_ftosi_rtz32x4(v_fadd32x4(v180, (v180 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
        v182 = v_sitof32x4(v181);
        v183 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v182, v_fmuladd32x4(v182, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v178, v178, 0, 0, 0, 0)));
        v184 = v_fmul32x4(v183, v183);
        v185 = v_fmuladd32x4(v_fmul32x4(v184, v183), v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v183);
        v186 = v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v187 = v155 & v181;
        v188 = v_select32x4(v_eq32x4(v187, 0), v185, v186);
        v189 = v_select32x4(v_sub32x4(0, v187), v185, v186);
        v190 = v_eq32x4(v181 & u128(0x200000002, 0x200000002), 0);
        v191 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v181, v_eq32x4(v190, v190)) & u128(0x200000002, 0x200000002), 0), v189, v189 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v190, v188, v188 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v192 = v_fmul32x4(v_shuffle32x4(v191, v191, 0, 2, 5, 7), v159);
        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
        if ((v160 != 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f7333333f733333, 0x3f7333333f733333), v193)) != 0) && (v194 = v4->f0x60_64, (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v194, v194, 0, 1, 4, 4), 0)) & 3) == 0)) {
            v195 = (uint32_t)v129;
            v196 = v_shuffle32x4(v195, v195, 0, 0, 0, 0);
            v197 = rcpps(v196);
            v198 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v197, v196, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197), v_shuffle32x4(v129, v129, 1, 1, 5, 5));
            v199 = rcpps(v198);
            v200 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v198 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v201 = as_f32((uint32_t)v_select32x4(v200, v_fmuladd32x4(v_fmuladd32x4(v198, v199, u128(0xbf800000bf800000, 0xbf800000bf800000)), v199, v_fneg32x4(v199)), v198));
            v202 = v201 * v201;
            v203 = v202 * v202;
            v204 = f32_fma(v203 * v203 * v201, f32_fma(v202, f32_fma(v202, f32_fma(v202, f32_fma(v202, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v202 * v201, f32_fma(v202, f32_fma(v202, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v200 & (((uint32_t)v198 & 0x80000000) | 0x3fc90fdb)) + v201));
            v205 = v_shuffle32x4(v129, v129, 1, 1, 3, 3);
            v5->f0x5c_32 = v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v205)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v204 + as_f32((uint32_t)v_select32x4(insert128(v205, (uint32_t)-(int32_t)(as_f32((uint32_t)v205) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v204), 0, 32)));
            if ((v_fcmp_uge32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v193) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && v2->f0x17f_8 != 0) {
                if ((uint8_t)sub_141b498d0(((struct s_141b498d0_0 *)(local_198))) != 0) {
                    v206 = *(uint128_t *)(((char *)((void *)v2)) + 320);
                    if ((v4->f0x14c_8 & 1) == 0) {
                        v206 = v206 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v5->f0x50_64 = v206;
                    v5->f0xd4_8 = v5->f0xd4_8 & 0xbf;
                }
            }
            v85 = v8->f0x20_32;
            *(uint128_t *)&local_209[65] = v129;
        } else {
            v8->f0x20_32 = 5;
            v8->f0x38_32 = v36;
            *(uint128_t *)&local_209[65] = v129;
            v85 = 5;
        }
    }
    if (v85 == 5) {
        if (v8->f0x30_32 != -1) {
            v129 = *(uint128_t *)&local_209[65];
        }
        v207 = (uint32_t)v129;
        v208 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
        v209 = rcpps(v208);
        v210 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v209, v208, u128(0xbf800000bf800000, 0xbf800000bf800000))), v209, v209), v_shuffle32x4(v129, v129, 1, 1, 5, 5));
        v211 = rcpps(v210);
        v212 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v210 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v213 = as_f32((uint32_t)v_select32x4(v212, v_fmuladd32x4(v_fmuladd32x4(v210, v211, u128(0xbf800000bf800000, 0xbf800000bf800000)), v211, v_fneg32x4(v211)), v210));
        v214 = v213 * v213;
        v215 = v214 * v214;
        v216 = f32_fma(v215 * v215 * v213, f32_fma(v214, f32_fma(v214, f32_fma(v214, f32_fma(v214, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v214 * v213, f32_fma(v214, f32_fma(v214, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v212 & (((uint32_t)v210 & 0x80000000) | 0x3fc90fdb)) + v213));
        v217 = v_shuffle32x4(v129, v129, 1, 1, 3, 3);
        v5->f0x5c_32 = v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v217)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v216 + as_f32((uint32_t)v_select32x4(insert128(v217, (uint32_t)-(int32_t)(as_f32((uint32_t)v217) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v216), 0, 32)));
        if (v2->f0x17f_8 == 1) {
            if ((uint8_t)sub_141b498d0(((struct s_141b498d0_0 *)(local_198))) != 0) {
                v218 = *(uint128_t *)(((char *)((void *)v2)) + 320);
                if ((v4->f0x14c_8 & 1) == 0) {
                    v218 = v218 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v5->f0x50_64 = v218;
                v5->f0xd4_8 = v5->f0xd4_8 & 0xbf;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)&local_209[41] + 28) != 0) {
        return 1;
    }
    v219 = *(uint128_t *)&local_209[49];
    v220 = (uint128_t)as_u32(0.63661975f * v4->f0x6c_f32);
    v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
    v222 = v_ftosi_rtz32x4(v_fadd32x4(v221, (v221 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
    v223 = v4->f0x6c_32;
    v224 = v_sitof32x4(v222);
    v225 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v224, v_fmuladd32x4(v224, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v223, v223, 0, 0, 0, 0)));
    v226 = v_fmul32x4(v225, v225);
    v227 = v_fmuladd32x4(v_fmul32x4(v226, v225), v_fmuladd32x4(v226, v_fmuladd32x4(v226, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v225);
    v228 = v_fmuladd32x4(v226, v_fmuladd32x4(v226, v_fmuladd32x4(v226, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v229 = v219 & v222;
    v230 = v_select32x4(v_eq32x4(v229, 0), v227, v228);
    v231 = v_select32x4(v_sub32x4(0, v229), v227, v228);
    v232 = v_eq32x4(v222 & u128(0x200000002, 0x200000002), 0);
    v233 = v_eq32x4(v232, v232);
    v234 = v4->f0x48_64;
    v235 = v_fmul32x4(v234, v234);
    v236 = (uint32_t)v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    v237 = v_shuffle32x4(v236, v236, 0, 0, 0, 0);
    v238 = rsqrtps(v237);
    v239 = v5->f0x5c_32;
    v240 = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
    v241 = (uint128_t)as_u32(as_f32((uint32_t)v240) * 0.63661975f);
    v242 = v_shuffle32x4(v241, v241, 0, 0, 0, 0);
    v243 = v_ftosi_rtz32x4(v_fadd32x4(v242, (v242 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_209[17]));
    v244 = v_sitof32x4(v243);
    v245 = v_fmuladd32x4(v244, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v244, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v240));
    v246 = v_fmul32x4(v245, v245);
    v247 = v_fmuladd32x4(v246, v_fmuladd32x4(v246, v_fmuladd32x4(v246, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v248 = v_fmuladd32x4(v_fmul32x4(v245, v246), v_fmuladd32x4(v246, v_fmuladd32x4(v246, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v245);
    v249 = v219 & v243;
    v250 = v_select32x4(v_eq32x4(v249, 0), v248, v247);
    v251 = v_select32x4(v_sub32x4(0, v249), v248, v247);
    v252 = (uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v237), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v238, v238), v237), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v238, v238), v234), v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v222, v233) & u128(0x200000002, 0x200000002), 0), v231, v231 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v232, v230, v230 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5));
    v253 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v243, v233) & u128(0x200000002, 0x200000002), 0), v251, v251 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v243 & u128(0x200000002, 0x200000002), 0), v250, v250 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
    v254 = v_fmul32x4(v_shuffle32x4(v253, v253, 0, 2, 5, 7), v_shuffle64x2(v252, v252, 0, 0));
    v255 = acosf(v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7)));
    v256 = v8->f0x3c_32;
    if (v36 <= v256) {
        v257 = as_f32((uint32_t)v255) * 57.295776f;
        v258 = *(float_u *)(*(uint64_u *)&local_209[41] + 24);
        if ((int8_t)v5->f0xd4_8 < 0) {
            if (!(v257 > v258 + 90.0f)) {
                return 1;
            }
        } else if (!(90.0f - v258 > v257)) {
            return 1;
        }
        v5->f0x74_32 = 0;
        if (v256 == -1) {
            v8->f0x3c_32 = v36;
        }
    } else {
        v5->f0x74_32 = 0;
    }
    return 1;
}

int8_t class_1465eadd0__vf10(uint64_t a1, struct s_141b49750_1 *a2)
{
    struct s_141b49750_32 *v1;
    struct s_141b49750_33 *v2;
    struct s_141b49750_34 *v3;
    struct s_141b49750_35 *v4;
    int32_t v5;
    uint32_t v6, v7, v8, v9, v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_31;

    sub_141b49bd0(a2, &local_31);
    v1 = (struct s_141b49750_32 *)a2->f0x10_64;
    v2 = (struct s_141b49750_33 *)a2->f0x30_64;
    v3 = (struct s_141b49750_34 *)a2->f0x28_64;
    v4 = (struct s_141b49750_35 *)a2->f0x40_64;
    v5 = v2->f0x18_32;
    v6 = v1->f0x1c_32 - 1;
    if (v5 != -1) {
        if (v5 <= *(int32_u *)(((char *)(sub_1412eed20(v1, v6))) + 328)) goto L_141b497a7;
    }
    v2->f0x18_32 = *(uint32_u *)(((char *)(sub_1412eed20(v1, v6))) + 328);
    v2->f0x1c_32 = (v4->f0xd4_32 >> 1) & 1;
L_141b497a7:
    v7 = *(uint32_u *)(((char *)(sub_1412eed20(v1, v6))) + 328);
    v8 = v3->f0x110_32;
    if (v7 <= v8) {
        v9 = 0;
    } else {
        v10 = v3->f0x114_32;
        if (v7 < v8 + v10) {
            v9 = as_u32(f32_min_x86((float)(int64_t)(uint64_t)(v7 - v8) / (float)(int64_t)(uint64_t)v10, 1.0f));
        } else {
            v9 = 0x3f800000;
        }
    }
    if (local_31 == 1) {
        v11 = *(uint128_t *)(((char *)((void *)v3)) + 288);
        v12 = v9;
        v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 304), v11), v11);
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        *(uint128_t *)v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    }
    if (v7 + 1 - (v2->f0x1c_32 == 0) <= v3->f0x118_32) {
        v4->f0xac_64 = 0;
    }
    return 1;
}

int8_t sub_141b498d0(struct s_141b498d0_0 *a1)
{
    void *v1, *v31;
    struct s_141b498d0_33 *v2;
    struct s_141b498d0_34 *v3;
    struct s_141b498d0_35 *v4;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v28;
    uint64_t v8, v22;
    float v14, v15;
    struct s_141b498d0_37 *v23;
    v256_t v24, v25, v26;
    struct s_141b498d0_40 *v27;
    struct s_141b498d0_41 *v29;
    uint32_t v30;
    uint8_t local_118[216];
    uint8_t local_38[25];

    v1 = (void *)a1->f0x8_64;
    if (*(uint8_t *)v1 != 0) {
        return *(uint8_t *)a1->f0x0_64;
    }
    *(uint8_t *)v1 = 1;
    v2 = (struct s_141b498d0_33 *)a1->f0x20_64;
    if ((v2->f0x14c_8 & 0x10) != 0) {
        *(uint8_t *)a1->f0x0_64 = 0;
        return *(uint8_t *)a1->f0x0_64;
    }
    v3 = (struct s_141b498d0_34 *)a1->f0x28_64;
    v4 = (struct s_141b498d0_35 *)a1->f0x18_64;
    v5 = v3->f0x38_64;
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v4->f0x38_64;
    v9 = v_fadd32x4(v_fadd32x4((uint128_t)v2->f0x124_64, (uint128_t)v8), (uint128_t)v2->f0x12c_64);
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (v12 = v3->f0xac_64, v13 = v_fmul32x4(v12, v12), v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), v15 = as_f32(rsqrtss(as_u32(v14))), 0.01f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)))) {
        *(uint8_t *)a1->f0x0_64 = 0;
        return *(uint8_t *)a1->f0x0_64;
    }
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v17 = *(uint32_u *)(a1->f0x40_64 + 372);
    v18 = v_fmul32x4(v16, v16);
    v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = rsqrtps(v20);
    if ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint8_t *)a1->f0x0_64 = 1;
        return *(uint8_t *)a1->f0x0_64;
    }
    v22 = a1->f0x10_64;
    *(uint128_t *)local_118 = *(uint128_t *)v4;
    v23 = (struct s_141b498d0_37 *)v4->f0x10_64;
    *(ptr_u *)&local_118[16] = v23;
    if (v23 != NULL) {
        v23->f0x10_32 = v23->f0x10_32 + 1;
        v8 = v4->f0x38_64;
    }
    *(v256_u *)&local_118[24] = *(v256_u *)(((char *)((void *)v4)) + 24);
    *(uint64_u *)&local_118[56] = v8;
    *(uint128_t *)&local_118[64] = *(uint128_u *)(((char *)((void *)v4)) + 64);
    *(uint64_u *)&local_118[80] = v4->f0x50_64;
    v24 = *(v256_u *)(((char *)((void *)v4)) + 88);
    v25 = *(v256_u *)(((char *)((void *)v4)) + 120);
    v26 = *(v256_u *)(((char *)((void *)v4)) + 180);
    *(v256_u *)&local_118[152] = *(v256_u *)(((char *)((void *)v4)) + 152);
    *(v256_u *)&local_118[88] = v24;
    *(v256_u *)&local_118[120] = v25;
    *(v256_u *)&local_118[180] = v26;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_118[212] = v4->f0xd4_32;
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0xffffffff;
    *(uint8_t *)&local_38[24] = 0;
    v27 = (struct s_141b498d0_40 *)a1->f0x50_64;
    sub_1416819d0(((struct s_1416812b0_34 *)(local_118)), ((struct s_141625190_32 *)(a1->f0x20_64)), ((void *)(a1->f0x48_64)), ((struct s_1401a2420_33 *)(v27->f0x18_64)), 0, v22 + 100, v27->f0x20_64, ((uint64_t)(local_38)), *(uint32_u *)(a1->f0x10_64 + 620), v27->f0x38_64);
    v28 = *(uint64_u *)&local_118[56];
    *(uint8_t *)a1->f0x0_64 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v28, v28, 0, 1, 4, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 3) == 0;
    v29 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_118[16]));
    if (v29 == NULL) {
        return *(uint8_t *)a1->f0x0_64;
    }
    v30 = v29->f0x10_32;
    v29->f0x10_32 = v30 - 1;
    if (v30 != 1) {
        return *(uint8_t *)a1->f0x0_64;
    }
    v31 = (void *)v29->f0x0_64;
    VTCALL(v31, 0)(v29, 1, v31);
    return *(uint8_t *)a1->f0x0_64;
}

void sub_141b49bd0(struct s_141b49bd0_0 *a1, void *a2)
{
    struct s_141b49bd0_33 *v1, *v20, *v86;
    uint64_t v2, v22;
    struct s_141b49bd0_34 *v3;
    struct s_141b49bd0_35 *v4, *v12;
    struct s_141b49bd0_36 *v5;
    struct s_141b49bd0_37 *v6, *v7, *v13, *v203;
    uint32_t v8, v21, v27, v51, v52, v81, v151, v155, v241, v243;
    v256_t v9, v10, v11, v16, v17, v19, v204, v205, v206;
    void *v14, *v15, *v18, *v153, *v154, *v202;
    struct s_141b49bd0_40 *v23;
    uint128_t v24, v26, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v54, v55, v56, v57, v58, v59, v60, v62, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v150, v157, v158, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v231, v232, v233, v235,
        v236, v238;
    struct s_141b49bd0_41 *v25;
    float v28, v63, v80, v82, v83, v84, v85, v110, v111, v112, v113, v146, v147, v148, v149, v186, v187,
        v188, v189, v230, v234, v237, v239;
    uint8_t v30, v156;
    bool v53;
    struct s_141b49bd0_42 *v61;
    struct s_141b49bd0_43 *v87;
    struct s_1416849b0_2 *v152;
    struct s_141b49bd0_47 *v159;
    struct s_141b49bd0_45 *v240;
    struct s_141b49bd0_46 *v242;
    uint8_t local_3c8[16];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint64_t local_390;
    uint128_t local_388;
    uint8_t local_378[80];
    uint128_t local_328;
    uint8_t local_318[216];
    uint8_t local_238[216];

    v1 = (struct s_141b49bd0_33 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1412eed20(v1, v1->f0x1c_32 - 1)));
    v3 = (struct s_141b49bd0_34 *)a1->f0x28_64;
    v4 = (struct s_141b49bd0_35 *)a1->f0x40_64;
    v5 = (struct s_141b49bd0_36 *)a1->f0x30_64;
    *(uint64_u *)local_3c8 = v2;
    *(uint128_t *)v4 = *(uint128_t *)(((char *)((void *)v3)) + 16);
    v6 = (struct s_141b49bd0_37 *)v3->f0x20_64;
    v7 = (struct s_141b49bd0_37 *)v4->f0x10_64;
    if (v7 != v6) {
        if (v6 != NULL) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v7 = (struct s_141b49bd0_37 *)v4->f0x10_64;
        }
        if (v7 != NULL) {
            v8 = v7->f0x10_32;
            v7->f0x10_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        v4->f0x10_64 = (uint64_t)v6;
    }
    *(v256_u *)(((char *)((void *)v4)) + 24) = *(v256_u *)(((char *)((void *)v3)) + 40);
    v4->f0x38_64 = v3->f0x48_64;
    v4->f0x40_64 = v3->f0x50_64;
    v4->f0x48_64 = v3->f0x58_64;
    v4->f0x50_64 = v3->f0x60_64;
    v9 = *(v256_u *)(((char *)((void *)v3)) + 104);
    v10 = *(v256_u *)(((char *)((void *)v3)) + 136);
    v11 = *(v256_u *)(((char *)((void *)v3)) + 196);
    *(v256_u *)(((char *)((void *)v4)) + 152) = *(v256_u *)(((char *)((void *)v3)) + 168);
    *(v256_u *)(((char *)((void *)v4)) + 88) = v9;
    *(v256_u *)&v4->f0x78_32 = v10;
    *(v256_u *)&v4->f0xb4_32 = v11;
    v4->f0xd4_32 = v3->f0xe4_32;
    v12 = (struct s_141b49bd0_35 *)a1->f0x40_64;
    v5->f0xc_32 = v12->f0x5c_32;
    *(uint8_t *)a2 = 1;
    *(uint128_t *)local_238 = *(uint128_t *)v12;
    v13 = (struct s_141b49bd0_37 *)v12->f0x10_64;
    *(ptr_u *)&local_238[16] = v13;
    if (v13 != NULL) {
        v13->f0x10_32 = v13->f0x10_32 + 1;
    }
    v14 = ((char *)((void *)v12)) + 24;
    *(v256_u *)&local_238[24] = *(v256_u *)v14;
    *(v256_u *)&local_238[56] = *(v256_u *)&v12->f0x38_64;
    v15 = ((char *)((void *)v12)) + 88;
    v16 = *(v256_u *)v15;
    v17 = *(v256_u *)&v12->f0x78_32;
    v18 = ((char *)((void *)v12)) + 152;
    v19 = *(v256_u *)v18;
    *(v256_u *)&local_238[180] = *(v256_u *)&v12->f0xb4_32;
    *(v256_u *)&local_238[152] = v19;
    *(v256_u *)&local_238[120] = v17;
    *(v256_u *)&local_238[88] = v16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_238[212] = 0;
    }
    *(uint32_u *)&local_238[212] = v12->f0xd4_32 | 2;
    v20 = (struct s_141b49bd0_33 *)a1->f0x10_64;
    v21 = v20->f0x1c_32;
    if (v21 < 2) {
        if (v21 != 1) {
            v22 = 0;
        } else if (*(uint32_u *)(sub_1412eed10(v20, 0) + 328) != 0) {
            v22 = 0;
        } else {
            v22 = v20->f0x1d1_8 != 0 ? (uint64_t)v20 + 128 : 0;
        }
    } else {
        v22 = sub_1412eed10(v20, v21 - 2);
    }
    v23 = ((struct s_141625190_32 *)(*(ptr_u *)local_3c8));
    *(uint128_t *)local_318 = 0;
    *(uint64_u *)&local_318[16] = 0xffffffff;
    *(uint8_t *)&local_318[24] = 0;
    sub_1416819d0(((struct s_1416812b0_34 *)(local_238)), v23, ((void *)(v22)), ((struct s_1401a2420_33 *)(a1->f0x18_64)), 1, ((uint64_t)(((char *)((void *)v20)) + 100)), a1->f0x20_64, ((uint64_t)(local_318)), v20->f0x26c_32, a1->f0x38_64);
    v24 = *(uint64_u *)&local_238[56];
    v25 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_238[16]));
    v26 = v_shuffle32x4(v24, v24, 0, 1, 4, 4);
    local_388 = v24;
    if (v25 != NULL) {
        v27 = v25->f0x10_32;
        v25->f0x10_32 = v27 - 1;
        if (v27 == 1) {
            VCALL(v25, 0)(v25, 1);
        }
    }
    v28 = v23->f0x6c_f32;
    v29 = v23->f0x6c_32;
    v30 = v3->f0x104_8;
    local_390 = (uint64_t)a2;
    local_3a8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v31 = (uint128_t)as_u32(v28 * 0.63661975f);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_ftosi_rtz32x4(v_fadd32x4(v32, (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v34 = v_sitof32x4(v33);
    v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
    v38 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_3b8 = u128(0x100000001, 0x100000001);
    v39 = v33 & u128(0x100000001, 0x100000001);
    v40 = v_select32x4(v_eq32x4(v39, 0), v37, v38);
    v41 = v_select32x4(v_sub32x4(0, v39), v37, v38);
    v42 = v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0);
    v43 = v_select32x4(v42, v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
    v44 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = v_shuffle32x4(v44, v43, 0, 0, 4, 4);
    v46 = v_shuffle32x4(v43, v44 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
    v47 = (uint64_t)v26;
    v48 = v_shuffle64x2(v47, v47, 0, 0);
    v49 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 7), v48);
    v50 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 7), v48);
    if (v30 == 1) {
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)) & 0x7fffffff) > 2.5f) {
            v51 = v12->f0xd4_32 | 2;
            v12->f0xd4_32 = v51;
            v52 = v51;
        } else {
            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)) & 0x7fffffff) > 2.0f;
            v52 = (v12->f0xd4_32 & 0xfffffffd) + ((uint64_t)v53 << 1);
            v12->f0xd4_32 = v52;
            if (!v53) goto L_b11;
        }
        v54 = local_388;
        v55 = v_fmul32x4(v54, v54);
        v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = rsqrtps(v57);
        *(uint128_t *)&local_378[64] = v57;
        v59 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58);
        *(uint128_t *)&local_378[48] = v59;
        local_328 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v59, v57);
        sub_141684990(local_238, &local_328);
        v60 = *(uint32_u *)local_238;
        v61 = ((struct s_141625190_32 *)(*(ptr_u *)local_3c8));
        v62 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), 0x3ccccccdbccccccd), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3));
        v12->f0xa8_f32 = v63;
        v12->f0xa4_f32 = f32_min_x86(as_f32((uint32_t)v62), v63);
        v12->f0x9c_32 = 0x3ecccccd;
        v12->f0x94_64 = 0x3f8000003f0ccccd;
        v64 = v12->f0x5c_32;
        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        v66 = (uint128_t)as_u32(as_f32((uint32_t)v65) * 0.63661975f);
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = v_ftosi_rtz32x4(v_fadd32x4(v67, (v67 & u128(0x8000000080000000, 0x8000000080000000)) | local_3a8));
        v69 = v_sitof32x4(v68);
        v70 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v69, v_fmuladd32x4(v69, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v65));
        v71 = v_fmul32x4(v70, v70);
        *(uint128_t *)&local_378[32] = v_fmul32x4(v71, v70);
        v72 = v_fmuladd32x4(v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), *(uint128_u *)&local_378[32], v70);
        v73 = v68 & local_3b8;
        v74 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = v_select32x4(v_eq32x4(v73, 0), v72, v74);
        v76 = v_select32x4(v_sub32x4(0, v73), v72, v74);
        v77 = v_eq32x4(v68 & u128(0x200000002, 0x200000002), 0);
        v78 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v68, v_eq32x4(v77, v77)) & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v77, v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v79 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), *(uint128_u *)&local_378[64]), v_fmul32x4(v26, *(uint128_u *)&local_378[48]), v78), v78);
        v80 = v12->f0x4c_f32;
        v12->f0x48_32 = 0;
        v12->f0x4c_f32 = f32_max_x86(v80, 0.2f) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)) & 0x7fffffff);
        goto L_b12;
    }
    v81 = v12->f0xd4_32 & 0xfffffffd;
    v12->f0xd4_32 = v81;
    v52 = v81;
L_b11:
    v61 = ((struct s_141625190_32 *)(*(ptr_u *)local_3c8));
    v82 = f32_min_x86(f32_max_x86(f32_max_x86(0.25f, v12->f0xa4_f32), 0.1f), 1.0f);
    v83 = f32_min_x86(f32_max_x86(f32_min_x86(0.45f, f32_max_x86(v12->f0xa8_f32, v82)), 0.1f), 1.0f);
    v84 = f32_min_x86(v82, v83);
    v12->f0xa8_f32 = v83;
    v12->f0xa4_f32 = v84;
    if (v5->f0x8_32 == v1->f0x78_32) {
        v85 = f32_min_x86(f32_max_x86(f32_max_x86(v84, f32_fma(f32_min_x86(f32_max_x86(f32_fma(v1->f0x26c_f32, 2.0f, -1.0f), 0.0f), 1.0f), 0.5f - v84, v84)), 0.1f), 1.0f);
        v12->f0xa4_f32 = v85;
        v12->f0xa8_f32 = f32_max_x86(v83, v85);
        v12->f0xbc_32 = 0x3f666666;
        v12->f0x48_64 = 0x3dcccccd00000000;
    }
L_b12:
    v86 = (struct s_141b49bd0_33 *)a1->f0x10_64;
    v87 = (struct s_141b49bd0_43 *)sub_1412eed20(v86, v86->f0x1c_32 - 1);
    if (v87->f0x148_32 + ((v52 >> 1) & 1) <= v3->f0xf8_32) {
        v12->f0xb4_f32 = f32_min_x86(f32_max_x86(v3->f0xf0_f32, 0.0f), 1.0f);
    }
    if (v5->f0x10_8 == 1) {
        v88 = v61->f0x6c_32;
        v89 = (uint128_t)as_u32(v61->f0x6c_f32 * 0.63661975f);
        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        v91 = (v90 & u128(0x8000000080000000, 0x8000000080000000)) | local_3a8;
        v92 = v_ftosi_rtz32x4(v_fadd32x4(v90, v91));
        v93 = v_sitof32x4(v92);
        v94 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v93, v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v88, v88, 0, 0, 0, 0)));
        v95 = v_fmul32x4(v94, v94);
        v96 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
        v97 = v92 & local_3b8;
        v98 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v99 = v_select32x4(v_eq32x4(v97, 0), v96, v98);
        v100 = v_select32x4(v_sub32x4(0, v97), v96, v98);
        v101 = v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
        v102 = v_select32x4(v_eq32x4(v_sub32x4(v92, v_eq32x4(v91, v91)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000));
        v103 = (uint32_t)v101;
        v104 = (uint32_t)v102;
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = rcpps(v105);
        v107 = v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v106, v106));
        v108 = rcpps(v107);
        v109 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v107 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v110 = as_f32((uint32_t)v_select32x4(v109, v_fmuladd32x4(v_fmuladd32x4(v107, v108, u128(0xbf800000bf800000, 0xbf800000bf800000)), v108, v_fneg32x4(v108)), v107));
        v111 = v110 * v110;
        v112 = v111 * v111;
        v113 = f32_fma(v112 * v112 * v110, f32_fma(v111, f32_fma(v111, f32_fma(v111, f32_fma(v111, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v111 * v110, f32_fma(v111, f32_fma(v111, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v109 & (((uint32_t)v107 & 0x80000000) | 0x3fc90fdb)) + v110));
        v12->f0x5c_32 = v_select32x4(insert128(v102, (uint32_t)-(int32_t)(as_f32((uint32_t)v102) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v101)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v102, (uint32_t)-(int32_t)(as_f32((uint32_t)v102) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v113 + as_f32((uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v113), 0, 32)));
    }
    if (a1->f0x4a_8 == 1 && v3->f0x105_8 == 0) {
        v114 = v_fadd32x4(v_fadd32x4((uint128_t)v61->f0x124_64, (uint128_t)v61->f0x12c_64), (uint128_t)v61->f0x48_64);
        v115 = v_fmul32x4(v114, v114);
        v116 = (uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(u128(0x4110000041100000, 0x4110000041100000), v117) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v118 = v12->f0x5c_32;
            v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
            v120 = v_shuffle32x4(v114, v114, 0, 1, 4, 4);
            v121 = (uint128_t)as_u32(as_f32((uint32_t)v119) * 0.63661975f);
            v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
            v123 = v_ftosi_rtz32x4(v_fadd32x4(v122, (v122 & u128(0x8000000080000000, 0x8000000080000000)) | local_3a8));
            v124 = v_sitof32x4(v123);
            v125 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v124, v_fmuladd32x4(v124, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v119));
            v126 = v_fmul32x4(v125, v125);
            *(uint128_t *)local_3c8 = v_fmul32x4(v126, v125);
            v127 = v_fmuladd32x4(v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), *(uint128_u *)local_3c8, v125);
            v128 = v123 & local_3b8;
            v129 = v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v130 = v_select32x4(v_eq32x4(v128, 0), v127, v129);
            v131 = v_select32x4(v_sub32x4(0, v128), v127, v129);
            v132 = rsqrtps(v117);
            v133 = v_fmul32x4(v_fmul32x4(v132, v132), v117);
            v134 = v_fmuladd32x4(v_fmuladd32x4(v133, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132);
            v135 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v123, v_eq32x4(v133, v133)) & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v123 & u128(0x200000002, 0x200000002), 0), v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v136 = v_fmul32x4(v134, v120);
            v137 = (uint64_t)v136;
            v138 = v_fmul32x4(v_shuffle32x4(v135, v135, 0, 2, 5, 7), v_shuffle64x2(v137, v137, 0, 0));
            v139 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))), v136, v_fmuladd32x4(v_fneg32x4(v120), v134, u128(0x8000000080000000, 0x8000000080000000)));
            v140 = (uint32_t)v139;
            v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
            v142 = rcpps(v141);
            v143 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v142, v141, u128(0xbf800000bf800000, 0xbf800000bf800000))), v142, v142), v_shuffle32x4(v139, v139, 1, 1, 5, 5));
            v144 = rcpps(v143);
            v145 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v143 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v146 = as_f32((uint32_t)v_select32x4(v145, v_fmuladd32x4(v_fmuladd32x4(v143, v144, u128(0xbf800000bf800000, 0xbf800000bf800000)), v144, v_fneg32x4(v144)), v143));
            v147 = v146 * v146;
            v148 = v147 * v147;
            v149 = f32_fma(v148 * v148 * v146, f32_fma(v147, f32_fma(v147, f32_fma(v147, f32_fma(v147, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v147 * v146, f32_fma(v147, f32_fma(v147, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v145 & (((uint32_t)v143 & 0x80000000) | 0x3fc90fdb)) + v146));
            v150 = v_shuffle32x4(v139, v139, 1, 1, 3, 3);
            v12->f0x5c_32 = v_select32x4(insert128(v139, (uint32_t)-(int32_t)(as_f32((uint32_t)v139) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v150)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v139, (uint32_t)-(int32_t)(as_f32((uint32_t)v139) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v149 + as_f32((uint32_t)v_select32x4(insert128(v150, (uint32_t)-(int32_t)(as_f32((uint32_t)v150) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v149), 0, 32)));
            v5->f0x10_8 = 1;
        }
    }
    *(uint128_t *)local_378 = 0;
    *(uint64_u *)&local_378[16] = 0xffffffff;
    *(uint8_t *)&local_378[24] = 0;
    sub_141623cc0(((struct s_141623cc0_0 *)(local_238)));
    v151 = v1->f0x1c_32;
    if (v151 < 2) {
        if (v151 != 1) {
            v152 = NULL;
        } else if (*(uint32_u *)(sub_1412eed10(v1, 0) + 328) != 0) {
            v152 = NULL;
        } else {
            v152 = (struct s_1416849b0_2 *)(v1->f0x1d1_8 != 0 ? (uint64_t)v1 + 128 : 0);
        }
    } else {
        v152 = (struct s_1416849b0_2 *)sub_1412eed10(v1, v151 - 2);
    }
    v153 = ((char *)((void *)v1)) + 100;
    sub_1416810d0(v61, v152, ((struct s_1401a1ca0_37 *)(v153)), a1->f0x20_64, ((uint64_t)(v12)), 0, 1, ((uint64_t)(local_238)), ((uint64_t)(local_378)), v1->f0x26c_32, a1->f0x38_64);
    v154 = (void *)a1->f0x20_64;
    v155 = *(uint32_u *)&local_378[16];
    v156 = (v155 != -1) & (v154 != NULL);
    if (v156 == 1 && *(uint8_t *)&local_378[24] == 0) {
        v157 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
        v158 = v_shuffle32x4(v157, v157, 0, 2, 5, 7);
        v12->f0x48_64 = 0x3e99999a00000000;
        v12->f0x78_32 = 0x3f800000;
        v12->f0xb4_32 = 0x3f800000;
        v159 = (struct s_141b49bd0_47 *)VCALL(v154, 1)(v154, v155, v156);
        if ((uint32_t)VCALL(v159, 1)(v159)   == 0 && (uint8_t)(v159->f0x10_8 - 1) < 2) {
            v160 = v12->f0x5c_32;
            v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
            v162 = v159->f0x1c_64;
            v163 = v_shuffle64x2(v162, v162, 0, 0);
            v164 = (uint128_t)as_u32(as_f32((uint32_t)v161) * 0.63661975f);
            v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
            v166 = v_ftosi_rtz32x4(v_fadd32x4(v165, (v165 & u128(0x8000000080000000, 0x8000000080000000)) | local_3a8));
            v167 = v_sitof32x4(v166);
            v168 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v167, v_fmuladd32x4(v167, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v161));
            v169 = v_fmul32x4(v168, v168);
            v170 = v_fmuladd32x4(v_fmul32x4(v169, v168), v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v168);
            v171 = v166 & local_3b8;
            v172 = v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v173 = v_select32x4(v_eq32x4(v171, 0), v170, v172);
            v174 = v_select32x4(v_sub32x4(0, v171), v170, v172);
            v175 = v173 ^ u128(0x8000000080000000, 0x8000000080000000);
            v176 = v_shuffle32x4(v163, v163, 0, 1, 4, 4);
            v177 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v166, v_eq32x4(v175, v175)) & u128(0x200000002, 0x200000002), 0), v174, v174 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v166 & u128(0x200000002, 0x200000002), 0), v173, v175), 0, 0, 4, 4);
            v178 = v_fmul32x4(v_shuffle32x4(v177, v177, 0, 2, 5, 7), v163);
            v179 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))), v176, v176 ^ u128(0x8000000080000000, 0x8000000080000000));
            v180 = (uint32_t)v179;
            v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
            v182 = rcpps(v181);
            v183 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v182, v181, u128(0xbf800000bf800000, 0xbf800000bf800000))), v182, v182), v_shuffle32x4(v179, v179, 1, 1, 5, 5));
            v184 = rcpps(v183);
            v185 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v183 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v186 = as_f32((uint32_t)v_select32x4(v185, v_fmuladd32x4(v_fmuladd32x4(v183, v184, u128(0xbf800000bf800000, 0xbf800000bf800000)), v184, v_fneg32x4(v184)), v183));
            v187 = v186 * v186;
            v188 = v187 * v187;
            v189 = f32_fma(v188 * v188 * v186, f32_fma(v187, f32_fma(v187, f32_fma(v187, f32_fma(v187, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v187 * v186, f32_fma(v187, f32_fma(v187, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v185 & (((uint32_t)v183 & 0x80000000) | 0x3fc90fdb)) + v186));
            v190 = v_shuffle32x4(v179, v179, 1, 1, 3, 3);
            v12->f0x5c_32 = v_select32x4(insert128(v179, (uint32_t)-(int32_t)(as_f32((uint32_t)v179) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v190)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v179, (uint32_t)-(int32_t)(as_f32((uint32_t)v179) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v189 + as_f32((uint32_t)v_select32x4(insert128(v190, (uint32_t)-(int32_t)(as_f32((uint32_t)v190) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v189), 0, 32)));
        }
        v191 = v_fmul32x4(v158, v158);
        v192 = (uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
        v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
        v194 = rsqrtps(v193);
        v195 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v193), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v158), 0x3f80000000000000);
        v196 = local_3b8 & u128(0x100000001, 0x100000001);
        v197 = v_select32x4(v_eq32x4(v196, 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v198 = v_select32x4(v_sub32x4(0, v196), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)local_3c8 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v197, v197 ^ u128(0x8000000080000000, 0x8000000080000000));
        v199 = v_fmul32x4(v195, v_select32x4(0, v198, v198 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v200 = v_shuffle32x4(v199, v199, 1, 0, 7, 7);
        v201 = v_fmul32x4(v195, *(uint128_u *)local_3c8);
        v202 = (void *)local_390;
        *(uint128_t *)v12 = v_shuffle32x4(v_fmul32x4(u128(0x3eaf1d433eaf1d43, 0x3eaf1d433eaf1d43), v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v201, v200), v_fsub32x4(v200, v201), 0, 5, 2, 3), 0, 1, 0, 4, 7)), u128(0x3f708fb23f708fb2, 0x3f708fb23f708fb2), 0, 1, 2, 7);
        *(uint8_t *)v202 = 0;
    }
    *(uint128_t *)local_318 = *(uint128_t *)v12;
    v203 = (struct s_141b49bd0_37 *)v12->f0x10_64;
    *(ptr_u *)&local_318[16] = v203;
    if (v203 != NULL) {
        v203->f0x10_32 = v203->f0x10_32 + 1;
    }
    *(v256_u *)&local_318[24] = *(v256_u *)v14;
    *(v256_u *)&local_318[56] = *(v256_u *)&v12->f0x38_64;
    v204 = *(v256_u *)v15;
    v205 = *(v256_u *)&v12->f0x78_32;
    v206 = *(v256_u *)v18;
    *(v256_u *)&local_318[180] = *(v256_u *)&v12->f0xb4_32;
    *(v256_u *)&local_318[152] = v206;
    *(v256_u *)&local_318[120] = v205;
    *(v256_u *)&local_318[88] = v204;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_318[212] = v12->f0xd4_32 | 2;
    sub_1416819d0(((struct s_1416812b0_34 *)(local_318)), ((struct s_141625190_32 *)(local_238)), v61, ((struct s_1401a2420_33 *)(a1->f0x18_64)), 1, ((uint64_t)(v153)), a1->f0x20_64, ((uint64_t)(local_378)), v1->f0x26c_32, a1->f0x38_64);
    if (v3->f0x104_8 == 1) {
        v207 = *(uint32_u *)&local_318[92];
        v208 = (uint128_t)as_u32(*(float_u *)&local_318[92] * 0.63661975f);
        v209 = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
        v210 = v_ftosi_rtz32x4(v_fadd32x4(v209, (v209 & u128(0x8000000080000000, 0x8000000080000000)) | local_3a8));
        v211 = v210 & local_3b8;
        v212 = v_sitof32x4(v210);
        v213 = v_fmuladd32x4(v212, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v212, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v207, v207, 0, 0, 0, 0)));
        v214 = v_fmul32x4(v213, v213);
        v215 = v_fmuladd32x4(v214, v_fmuladd32x4(v214, v_fmuladd32x4(v214, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v216 = v_fmuladd32x4(v_fmuladd32x4(v214, v_fmuladd32x4(v214, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v213, v214), v213);
        v217 = v_select32x4(v_eq32x4(v211, 0), v216, v215);
        v218 = v_select32x4(v_eq32x4(v210 & u128(0x200000002, 0x200000002), 0), v217, v217 ^ u128(0x8000000080000000, 0x8000000080000000));
        v219 = v_sub32x4(0, v211);
        v220 = v_select32x4(v219, v216, v215);
        v221 = v_select32x4(v_eq32x4(v_sub32x4(v210, v_eq32x4(v219, v219)) & u128(0x200000002, 0x200000002), 0), v220, v220 ^ u128(0x8000000080000000, 0x8000000080000000));
        v222 = v_shuffle32x4(v221, v218, 0, 0, 4, 4);
        v223 = v_shuffle32x4(v218, v221 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
        v224 = *(uint64_u *)&local_318[56];
        v225 = v_shuffle64x2(v224, v224, 0, 0);
        v226 = v_fmul32x4(v_shuffle32x4(v223, v223, 0, 2, 5, 7), v225);
        v227 = v_fmul32x4(v_shuffle32x4(v222, v222, 0, 2, 5, 7), v225);
        v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
        v229 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (as_f32((uint32_t)v229) > 2.0f || as_f32((uint32_t)v228 & 0x7fffffff) > 2.5f) {
            v230 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v228)), v_select32x4(insert128(v229, (uint32_t)-(int32_t)(as_f32((uint32_t)v229) < as_f32((uint32_t)v228)), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), 0x3e4ccccd), 0x3e4ccccd));
            v231 = 0;
            v232 = 0x3e4ccccd;
            goto L_b27;
        }
    }
    v233 = local_388;
    v234 = v3->f0xfc_f32;
    v235 = v_fmul32x4(v233, v233);
    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    v237 = as_f32(rsqrtss((uint32_t)v236));
    v238 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v236)), 0, 32) & insert128(v236, as_u32(f32_fma(f32_fma(-0.5f, v237 * v237 * as_f32((uint32_t)v236), 0.5f), v237, v237) * as_f32((uint32_t)v236)), 0, 32);
    v239 = f32_min_x86(f32_max_x86(f32_fma(0.5f, as_f32((uint32_t)v238), -0.5f), 0.0f), 1.0f);
    v230 = f32_min_x86(f32_max_x86(f32_fma(v239, v3->f0x100_f32 - v234, v234) * v12->f0x90_f32, 0.0f), 1.0f);
    v231 = insert128(v238, as_u32(v239), 0, 32);
    v232 = 0;
L_b27:
    v12->f0x90_f32 = v230;
    v240 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_318[16]));
    if (v240 != NULL) {
        v241 = v240->f0x10_32;
        v240->f0x10_32 = v241 - 1;
        if (v241 == 1) {
            VCALL(v240, 0)(v240, 1, v231, v232);
        }
    }
    v242 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_238[32]));
    if (v242 != NULL) {
        v243 = v242->f0x10_32;
        v242->f0x10_32 = v243 - 1;
        if (v243 == 1) {
            VCALL(v242, 0)(v242, 1);
        }
    }
    return;
}
