#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c9a80.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/140280d40.h"
#include "unsorted/1403d17e0.h"
#include "unsorted/140d2e830.h"
#include "unsorted/140e6db00.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1420040d0.h"
#include "unsorted/1431b8df0.h"
#include "unsorted/1431c9590.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/144e70940.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/1451580f0.h"
#include "unsorted/14520f250.h"
#include "unsorted/145245390.h"
#include "unsorted/1452453e0.h"
#include "unsorted/1452654f0.h"
#include "unsorted/1452eeb00.h"
#include "unsorted/145550d90.h"
#include "unsorted/1455ba340.h"

void sub_1431c9a80(struct s_1431c9a80_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_1431c9a80_32 *v1;
    void *v2, *v16, *v17, *v19, *v23, *v24, *v25, *v26, *v94, *v98, *v108, *v163, *v165, *v167, *v168,
        *v173, *v195, *v304, *v305, *v306, *v307, *v308, *v317;
    uint32_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v18, v21, v22, v52, v102, v105, v111, v166,
        v171, v178, v179, v182, v187, v192, v201, v211, v222, v228, v249, v274, v331, v332, v333, v334;
    uint64_t v8, v15, v50, v51, v53, v55, v57, v58, v97, v100, v103, v110, v113, v162, v174, v175, v176,
        v177, v180, v184, v186, v189, v191, v196, v198, v199, v206, v221, v224, v226, v232, v236, v238,
        v244, v246, v264, v272, v280, v282, v288, v290, v296, v297, v301, v302, v311, v320, v322;
    uint8_t v20, v164, v183, v190, v303;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v80, v81, v82, v83, v84, v85, v87, v88, v89, v91, v92, v93, v95, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v144, v146, v148, v149,
        v151, v152, v153, v154, v156, v157, v158, v159, v161, v172, v185, v193, v197, v200, v202, v207,
        v209, v210, v212, v213, v214, v215, v216, v217, v218, v219, v223, v225, v227, v229, v230, v231,
        v234, v237, v239, v240, v241, v242, v245, v248, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259, v260, v261, v263, v265, v266, v267, v268, v269, v270, v271, v273, v275, v276, v278,
        v281, v283, v284, v285, v286, v289, v291, v292, v293, v294, v298;
    int32_t v54, v96, v106, v109, v112, v160, v169, v170, v188, v299, v309;
    struct s_1431c9a80_33 *v56;
    float v78, v79, v86, v90, v143, v145, v147, v150, v155, v203, v204, v205, v208, v233, v277, v310,
        v312, v313, v314, v315, v316, v318, v319, v321, v323, v324, v325, v326, v327, v328, v329, v330;
    struct s_1431c9a80_34 *v99, *v101, *v104, *v107;
    struct s_1431c9a80_35 *v181;
    struct s_1431c9a80_36 *v194;
    struct s_1431c9a80_41 *v220;
    struct s_1431c9a80_42 *v235;
    struct s_1431c9a80_43 *v243;
    bool v247;
    struct s_1431c9a80_37 *v262;
    struct s_1431c9a80_38 *v279;
    struct s_1431c9a80_39 *v287;
    struct s_1431c9a80_40 *v295;
    v256_t v300;
    uint8_t local_ab8[64];
    uint8_t local_a78[72];
    uint8_t local_a30[120];
    uint8_t local_9b8[368];
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint8_t local_788[772];
    uint8_t local_478[128];
    uint8_t local_3f8[772];

    if (a2 != 0) {
        v1 = (struct s_1431c9a80_32 *)a1->f0x0_64;
        v2 = (void *)v1->f0x0_64;
        if (v2 == NULL) {
            v3 = v1->f0x8_32;
            v4 = v1->f0xc_32;
            v5 = a1->f0x8_32;
            v6 = 0;
            do {
                v7 = v6 + 1;
                v8 = v5 * v3;
                *(uint32_u *)(v8 + 2688) = 0;
                *(uint32_u *)(v8 + 3088) = 0;
                v9 = v5 + 1;
                for (;;) {
                    a1->f0x8_32 = v9;
                    if (v9 >= v4) break;
                    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v9 & 0xffffff) << 2)) & v1->f0x30_32) != 0) {
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v5 = v9;
                v6 = v7;
            } while (v6 != a2);
        } else {
            v10 = *(uint32_u *)&g_14abbef40;
            v11 = a1->f0x8_32;
            *(uint32_u *)&local_a78[68] = 0;
            *(uint32_u *)&local_a78[28] = a3;
            *(uint32_u *)&local_a30[96] = a2;
            *(uint32_u *)&local_a30[92] = v10;
            *(uint64_u *)&local_9b8[352] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_9b8[360] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_9b8[304] = 0x3f0000003f000000;
            *(uint64_u *)&local_9b8[312] = 0x3f0000003f000000;
            *(uint64_u *)&local_9b8[288] = 0x100000001;
            *(uint64_u *)&local_9b8[296] = 0x100000001;
            v12 = v10;
            v13 = 0;
            v14 = a2;
            for (;;) {
                v15 = v11 * v1->f0x8_32;
                v16 = v2 + v15;
                if (v2 != NULL) {
                    if (*(uint8_t *)(v16 + 3953) != 0) {
                        v17 = v16 + 276;
                        v18 = *(uint32_u *)v17;
                        if (v18 == 4) {
                            *(uint32_u *)(v16 + 2688) = 0;
                            *(uint32_u *)(v16 + 3088) = 0;
                            sub_1455ba340(v16, a3);
                            goto L_b8;
                        }
                        v19 = v16 + 3970;
                        v20 = *(uint8_t *)v19;
                        if (v20 == 0) {
                            v21 = *(uint32_u *)(v16 + 3964);
                            if (v21 != 0) {
                                if (v18 != 3) {
                                    v22 = 0;
                                } else if (*(uint8_t *)(v16 + 3957) != 0) {
                                    v22 = 750;
                                } else {
                                    v22 = *(uint8_t *)(v16 + 3968) != 0 ? (uint32_t)100 : 750;
                                }
                                if (v12 <= (v18 == 1 ? 50 : v22) + v21) goto L_b8;
                            }
                            v23 = v16 + 2688;
                            v24 = v16 + 3088;
                            *(uint32_u *)v23 = 0;
                            *(uint8_t *)&local_ab8[47] = v20;
                            *(uint32_u *)v24 = 0;
                            *(ptr_u *)&local_a78[56] = v23;
                            *(ptr_u *)&local_ab8[48] = v24;
                        } else {
                            v25 = v16 + 3088;
                            v26 = v16 + 2688;
                            *(uint32_u *)v26 = 0;
                            *(uint8_t *)&local_ab8[47] = v20;
                            *(uint32_u *)v25 = 0;
                            *(ptr_u *)&local_ab8[48] = v25;
                            *(ptr_u *)&local_a78[56] = v26;
                            sub_1455ba340(v16, a3);
                        }
                        *(uint8_t *)v19 = 0;
                        *(uint32_u *)(v16 + 3964) = v12;
                        v27 = *(uint128_t *)(v16 + 96);
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v27 & *(uint128_u *)&local_9b8[352], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b8;
                        v28 = *(uint32_u *)(v16 + 144);
                        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                        *(ptr_u *)&local_9b8[344] = v2;
                        *(uint32_u *)&local_a30[100] = v13;
                        v30 = (uint128_t)as_u32(as_f32((uint32_t)v29) * 0.63661975f);
                        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                        v32 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_9b8[304]));
                        *(ptr_u *)&local_a78[16] = v16 + 2704;
                        v33 = v_sitof32x4(v32);
                        v34 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v33, v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v29));
                        v35 = v_fmul32x4(v34, v34);
                        v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v37 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
                        v38 = v32 & *(uint128_u *)&local_9b8[288];
                        v39 = v_select32x4(v_eq32x4(v38, 0), v37, v36);
                        v40 = v_select32x4(v_sub32x4(0, v38), v37, v36);
                        v41 = v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v42 = v_select32x4(v_eq32x4(v_sub32x4(v32, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v43 = v_fmul32x4(v41, v27);
                        v44 = v_fmul32x4(v41, 0x3f80000000000000);
                        v45 = v_fmul32x4(v42, v27);
                        v46 = v_shuffle32x4(v45, v45, 1, 0, 7, 7);
                        v47 = v_fadd32x4(v43, v46);
                        v48 = v_fmul32x4(v_shuffle32x4(v42, v42, 1, 0, 7, 7), 0x3f800000);
                        *(uint128_t *)&local_a30[104] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v43), v47, 0, 4, 1, 5), v_shuffle32x4(v27, v47, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)v16);
                        v49 = v_fsub32x4(v48, v44);
                        *(uint128_t *)&local_a78[32] = v_fadd32x4(v44, v48);
                        v50 = sub_14520f250(v16, local_788);
                        *(uint128_t *)&local_9b8[272] = v_shuffle32x4(v49, v49, 1, 1, 3, 3);
                        if ((uint32_t)v50 != 0) {
                            v51 = 0;
                            do {
                                v52 = *(uint32_u *)(local_ab8 + (v51 << 2) + 816);
                                v53 = sub_140e6ddb0(v52);
                                v54 = *(uint32_u *)(v16 + 1908);
                                if (v54 >= 1) {
                                    v55 = 0;
                                    do {
                                        if (*(uint32_u *)(v16 + (v55 << 3) + 1780) == (uint32_t)v53) goto continue_b37;
                                        v55 = v55 + 1;
                                    } while ((uint64_t)v54 != v55);
                                }
                                if ((int32_t)sub_140e6dd70(v52) < 0) goto continue_b37;
                                v56 = (struct s_1431c9a80_33 *)sub_140e6dd30((uint16_t)v52);
                                v57 = sub_1431c9590(*(uint32_u *)(v16 + 3928));
                                if ((uint32_t)v53 == (uint32_t)sub_140e6ddb0((uint32_t)v57) || v56->f0x48_16 == 0) goto continue_b37;
                                v58 = *(uint128_t *)&v56->f0x50_32;
                                v59 = v56->f0x50_32;
                                v60 = (uint128_t)as_u32(as_f32((uint32_t)v58) * 0.63661975f);
                                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                                v62 = v_ftosi_rtz32x4(v_fadd32x4(v61, (v61 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_9b8[304]));
                                v63 = v_sitof32x4(v62);
                                v64 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v63, v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v59, v59, 0, 0, 0, 0)));
                                v65 = v_fmul32x4(v64, v64);
                                v66 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v67 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
                                v68 = v62 & *(uint128_u *)&local_9b8[288];
                                v69 = v_select32x4(v_eq32x4(v68, 0), v67, v66);
                                v70 = v_select32x4(v_sub32x4(0, v68), v67, v66);
                                v71 = *(uint128_t *)((void *)v56 + 48);
                                v72 = v_fmul32x4(v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v71);
                                v73 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v62, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)), v71);
                                v74 = v_shuffle32x4(v73, v73, 1, 0, 7, 7);
                                v75 = v_fadd32x4(v72, v74);
                                v76 = v_fadd32x4(v_fsub32x4(*(uint128_t *)v56, *(uint128_u *)&local_a30[104]), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v74, v72), v75, 0, 4, 1, 5), v_shuffle32x4(v71, v75, 2, 1, 5, 7), 2, 1, 4, 6));
                                v77 = v_fmul32x4(v76, v76);
                                v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                                v79 = f32_sqrt(v78);
                                if (!(v79 > 0.0f)) {
                                    v80 = v76;
                                } else {
                                    v81 = v_shuffle32x4((uint128_t)as_u32(v79), (uint128_t)as_u32(v79), 0, 0, 0, 0);
                                    v82 = rcpps(v81);
                                    v80 = v_fmul32x4(v76, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82));
                                }
                                v83 = *(uint32_u *)(v16 + 84);
                                v84 = *(uint32_u *)(v16 + 80);
                                v85 = v56->f0x20_32;
                                v86 = *(float_u *)(v16 + 128);
                                v87 = v56->f0x24_32;
                                v88 = v_fadd32x4(v_fmax_x86_32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 0, 0, 0, 0)), v_fmax_x86_32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 0, 0, 0, 0)));
                                ((void (*)(FD_ANYARGS))sub_1420040d0)(v16, (uint32_t)(v58 >> 32),   &v89);
                                v90 = v86 * as_f32((uint32_t)v89);
                                v91 = (uint128_t)as_u32(v90 * v90);
                                if ((v_fcmp_olt32x4(v_fmuladd32x4(v88, v88, v_shuffle32x4(v91, v91, 0, 0, 0, 0)), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b37;
                                if (*(uint8_t *)(v16 + 3971) == 1) {
                                    v92 = v_shuffle64x2(v76, v76, 1, 2);
                                    if (f32_max_x86(as_f32((uint32_t)(v92 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v92)) > 1.0f) goto continue_b37;
                                }
                                v93 = v_shuffle32x4(v80, v80, 1, 1, 3, 3);
                                v94 = *(ptr_u *)&local_ab8[48];
                                v95 = insert128(v93, as_u32(f32_fma(as_f32((uint32_t)v93), *(float_u *)&local_a78[32], as_f32((uint32_t)v80) * *(float_u *)&local_9b8[272])), 0, 32);
                                v96 = *(uint32_u *)v94;
                                *(uint32_u *)v94 = v96 + 1;
                                v97 = *(uint64_u *)&local_a78[16] + (int64_t)v96 * 48;
                                *(uint32_u *)v97 = v52;
                                *(float_u *)(v97 + 32) = v78;
                                *(uint32_u *)(v97 + 36) = v_select32x4(insert128(0x3b23d70b, (uint32_t)-(int32_t)(0.0025000002f < v78), 0, 32), v95, u128(0x3f8000003f800000, 0x3f8000003f800000));
                                *(uint8_t *)(v97 + 40) = 0;
                            continue_b37:
                                v51 = v51 + 1;
                            } while (v51 != (uint32_t)v50);
                        }
                        *(ptr_u *)&local_a30[80] = v16 + 1920;
                        v98 = v16 + 264;
                        *(uint32_u *)&local_a30[72] = *(uint32_u *)v98;
                        v99 = (struct s_1431c9a80_34 *)sub_144e70940(v16, local_478);
                        *(uint32_u *)&local_788[768] = 0;
                        if ((uint32_t)(uint64_t)v99 != 0) {
                            v100 = 0;
                            v101 = v99;
                            do {
                                v102 = *(uint32_u *)(local_ab8 + (v100 << 2) + 1600);
                                if (*(uint32_u *)&local_a30[72] == v102) goto continue_b61;
                                v103 = sub_144ee71a0((uint16_t)v102);
                                v101 = (struct s_1431c9a80_34 *)sub_144e50630((uint16_t)v102);
                                if ((int32_t)v103 < 0) goto continue_b61;
                                v104 = (struct s_1431c9a80_34 *)sub_144ee7160((uint16_t)v103);
                                if (v104->f0x114_32 == 4) {
                                    v101 = v104;
                                    goto continue_b61;
                                }
                                if ((*(uint8_t *)(v16 + 3952) & 4) != 0) {
                                    v105 = *(uint32_u *)(v16 + 3936);
                                    if (v105 != 0 && v105 == v104->f0xf60_32) {
                                        v101 = (struct s_1431c9a80_34 *)(uint64_t)v105;
                                        goto continue_b61;
                                    }
                                }
                                v106 = *(uint32_u *)*(uint64_u *)&local_a78[56];
                                if (v106 >= 1) {
                                    v107 = (struct s_1431c9a80_34 *)(uint64_t)(((int64_t)v106 << 4) + ((int64_t)v106 << 5));
                                    v108 = NULL;
                                    do {
                                        if (*(uint32_u *)(v108 + *(uint64_u *)&local_a30[80]) == v102) {
                                            v101 = v107;
                                            goto continue_b61;
                                        }
                                        v108 = v108 + 48;
                                    } while (v107 != v108);
                                }
                                v109 = *(uint32_u *)(v16 + 1776);
                                if (v109 >= 1) {
                                    v110 = 0;
                                    do {
                                        if (*(uint32_u *)(v16 + (v110 << 3) + 1648) == (uint32_t)(uint64_t)v101) {
                                            v101 = (struct s_1431c9a80_34 *)(uint64_t)v109;
                                            goto continue_b61;
                                        }
                                        v110 = v110 + 1;
                                    } while ((uint64_t)v109 != v110);
                                }
                                v111 = v104->f0xf58_32;
                                if ((uint8_t)sub_1452654f0(v111) != 0) {
                                    v101 = (struct s_1431c9a80_34 *)sub_1431c9590(v111);
                                    v112 = *(uint32_u *)*(uint64_u *)&local_ab8[48];
                                    if (v112 != 0) {
                                        v113 = 0;
                                        do {
                                            if ((uint32_t)(uint64_t)v101 == *(uint32_u *)(*(uint64_u *)&local_a78[16] + v113)) goto continue_b61;
                                            v113 = v113 + 48;
                                        } while ((uint64_t)(((int64_t)v112 << 4) + ((int64_t)v112 << 5)) != v113);
                                    }
                                }
                                v114 = v104->f0x90_32;
                                v115 = (uint128_t)as_u32(0.63661975f * v104->f0x90_f32);
                                v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                                v117 = v_ftosi_rtz32x4(v_fadd32x4(v116, (v116 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_9b8[304]));
                                v118 = v_sitof32x4(v117);
                                v119 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v118, v_fmuladd32x4(v118, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v114, v114, 0, 0, 0, 0)));
                                v120 = v_fmul32x4(v119, v119);
                                v121 = v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v122 = v_fmuladd32x4(v_fmul32x4(v120, v119), v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v119);
                                v123 = v117 & *(uint128_u *)&local_9b8[288];
                                v124 = v_select32x4(v_eq32x4(v123, 0), v122, v121);
                                v125 = v_select32x4(v_sub32x4(0, v123), v122, v121);
                                v126 = *(uint128_t *)((void *)v104 + 96);
                                v127 = v_fmul32x4(v_select32x4(v_eq32x4(v117 & u128(0x200000002, 0x200000002), 0), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000)), v126);
                                v128 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v117, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v125, v125 ^ u128(0x8000000080000000, 0x8000000080000000)), v126);
                                v129 = v_shuffle32x4(v128, v128, 1, 0, 7, 7);
                                v130 = v_fadd32x4(v127, v129);
                                v131 = v104->f0x50_32;
                                v132 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v129, v127), v130, 0, 4, 1, 5), v_shuffle32x4(v126, v130, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)v104);
                                v133 = *(uint32_u *)(v16 + 84);
                                v134 = *(uint32_u *)(v16 + 80);
                                v135 = v_fsub32x4(v132, *(uint128_u *)&local_a30[104]);
                                v136 = v_fmax_x86_32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v133, v133, 0, 0, 0, 0));
                                v137 = v104->f0x54_32;
                                v138 = v_fmul32x4(v135, v135);
                                v139 = v_fadd32x4(v_fmax_x86_32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_shuffle32x4(v137, v137, 0, 0, 0, 0)), v136);
                                sub_1451580f0(local_3f8, v104, 0.0f, 0.0f);
                                v140 = *(uint128_t *)local_3f8;
                                v141 = v_fmul32x4(v140, v140);
                                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                                v143 = as_f32(rsqrtss((uint32_t)v142));
                                sub_1451580f0(local_9b8, v16, sub_145245390(*(uint32_u *)(v16 + 248), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v142)), 0, 32) & insert128(v142, as_u32(f32_fma(f32_fma(v143 * v143 * as_f32((uint32_t)v142), -0.5f, 0.5f), v143, v143) * as_f32((uint32_t)v142)), 0, 32)), 0.0f);
                                v144 = *(uint128_t *)local_9b8;
                                v145 = *(float_u *)(v16 + 128);
                                local_7b8 = v140;
                                local_7a8 = v144;
                                v146 = ((float (*)(FD_ANYARGS))sub_1452453e0)(v16, v104, &local_7a8, &local_7b8,   &v101);
                                v147 = as_f32((uint32_t)v146) * v145;
                                v148 = (uint32_t)v_fadd32x4(v_shuffle32x4(v138, v136, 0, 2, 4, 6), v_shuffle32x4(v138, v136, 1, 3, 5, 7));
                                v149 = (uint128_t)as_u32(v147 * v147);
                                if ((v_fcmp_olt32x4(v_fmuladd32x4(v139, v139, v_shuffle32x4(v149, v149, 0, 0, 0, 0)), v_shuffle32x4(v148, v148, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    if (*(uint8_t *)(v16 + 3971) != 1 || (v150 = as_f32((uint32_t)v_shuffle64x2(v135, v135, 1, 2)), !(f32_max_x86(as_f32(as_u32(v150) ^ 0x80000000), v150) > 1.0f))) {
                                        v101 = (struct s_1431c9a80_34 *)sub_1452456b0(*(uint32_u *)v98, v104->f0x108_32);
                                        v151 = v_shuffle32x4(v138, 0, 0, 1, 2, 7);
                                        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                                        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                                        v154 = rsqrtps(v153);
                                        v155 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v153) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v153));
                                        if (v155 > 0.0f) {
                                            v156 = v_shuffle32x4((uint128_t)as_u32(v155), (uint128_t)as_u32(v155), 0, 0, 0, 0);
                                            v157 = rcpps(v156);
                                            v135 = v_fmul32x4(v135, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v157, v156, u128(0xbf800000bf800000, 0xbf800000bf800000))), v157, v157));
                                        }
                                        v158 = v_shuffle32x4(v135, v135, 1, 1, 3, 3);
                                        v159 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                                        v160 = *(uint32_u *)&local_788[768];
                                        v161 = v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(0.05f < v155), 0, 32), insert128(v158, as_u32(f32_fma(as_f32((uint32_t)v158), *(float_u *)&local_a78[32], as_f32((uint32_t)v135) * *(float_u *)&local_9b8[272])), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        if (v160 != 16) {
                                            *(uint32_u *)&local_788[768] = v160 + 1;
                                            v162 = (uint64_t)local_ab8 + (int64_t)v160 * 48;
                                            *(uint32_u *)(v162 + 816) = v102;
                                            *(uint128_t *)(v162 + 832) = v132;
                                            *(uint32_u *)(v162 + 848) = v159;
                                            *(uint32_u *)(v162 + 852) = v161;
                                            *(uint8_t *)(v162 + 856) = (uint8_t)(uint64_t)v101;
                                            if (*(uint32_u *)&local_788[768] != 16) {
                                                a3 = *(uint32_u *)&local_a78[28];
                                                goto continue_b61;
                                            }
                                            qsort(local_788, 16, 48, sub_1431cb8e0);
                                            v101 = (struct s_1431c9a80_34 *)__clobbered_rax;
                                        } else {
                                            if (!(*(float_u *)&local_788[752] > as_f32((uint32_t)v159))) {
                                                a3 = *(uint32_u *)&local_a78[28];
                                                goto continue_b61;
                                            }
                                            *(uint32_u *)&local_788[720] = v102;
                                            *(uint32_u *)&local_788[752] = v159;
                                            *(uint32_u *)&local_788[756] = v161;
                                            *(uint128_t *)&local_788[736] = v132;
                                            *(uint8_t *)&local_788[760] = (uint8_t)(uint64_t)v101;
                                            qsort(local_788, 16, 48, sub_1431cb8e0);
                                            v101 = (struct s_1431c9a80_34 *)__clobbered_rax;
                                        }
                                        a3 = *(uint32_u *)&local_a78[28];
                                    } else {
                                        a3 = *(uint32_u *)&local_a78[28];
                                    }
                                } else {
                                    a3 = *(uint32_u *)&local_a78[28];
                                }
                            continue_b61:
                                v100 = v100 + 1;
                            } while (v100 != (uint32_t)(uint64_t)v99);
                            v99 = v101;
                        }
                        v163 = v16 + 3955;
                        v164 = *(uint8_t *)v163;
                        *(uint32_u *)&local_a78[16] = ((uint64_t)v99 & 0xffffffffffffff00) | 1;
                        if (v164 == 0 && (*(uint8_t *)(v16 + 3973) != 1 || *(uint8_t *)(v16 + 3974) == 0)) {
                            if (*(uint32_u *)&local_a78[68] < 33) {
                                v165 = v16 + 3956;
                                if (*(uint8_t *)v165 != 1) {
                                    v166 = *(uint32_u *)&g_14abbef44 & 1;
                                    *(uint32_u *)&local_a78[16] = ((uint64_t)v166 & 0xffffffffffffff00) | (uint8_t)(v166 == *(uint8_t *)(v16 + 3954));
                                } else {
                                    *(uint8_t *)v165 = 0;
                                }
                            } else {
                                *(uint8_t *)(v16 + 3956) = 1;
                                *(uint32_u *)&local_a78[16] = 0;
                            }
                        }
                        *(uint8_t *)v163 = 0;
                        v167 = v16 + 3104;
                        v168 = v16 + 3872;
                        v169 = *(uint32_u *)v168;
                        *(uint32_u *)&local_3f8[768] = v169;
                        if (v169 != 0) {
                            memcpy(local_3f8, v167, (uint64_t)((int64_t)v169 * 48 - 48) / 48 * 48 + 48);
                        }
                        if (*(uint8_t *)&local_a78[16] != 0) {
                            *(uint32_u *)v168 = 0;
                        }
                        v170 = *(uint32_u *)&local_788[768];
                        *(uint64_u *)&local_a30[72] = v170;
                        if (v170 < 1) {
                            v171 = 0;
                        } else {
                            v172 = *(uint128_u *)&local_a30[104] ^ u128(0x8000000080000000, 0x8000000080000000);
                            v173 = v16 + 3888;
                            *(ptr_u *)&local_9b8[272] = v167;
                            *(uint32_u *)&local_ab8[48] = 0;
                            *(ptr_u *)&local_a78[32] = v173;
                            *(uint128_t *)&local_9b8[320] = v172;
                            v174 = 0;
                            v175 = 0;
                            do {
                                v176 = (uint64_t)local_ab8 + v174 * 48;
                                v177 = v176 + 816;
                                v178 = *(uint32_u *)*(uint64_u *)&local_a78[56];
                                if (v178 != 16 || !(*(float_u *)(v176 + 848) > *(float_u *)(v16 + 2672))) {
                                    v179 = *(uint32_u *)v177;
                                    v180 = sub_144ee71a0((uint16_t)v179);
                                    if ((int32_t)v180 < 0) {
                                        v171 = v175;
                                        goto continue_b103;
                                    }
                                    v181 = (struct s_1431c9a80_35 *)sub_144ee7160((uint16_t)v180);
                                    v182 = *(uint32_u *)v17;
                                    if (v182 != 3) {
                                        v183 = 0;
                                    } else if (*(uint8_t *)(v16 + 3957) != 0) {
                                        v183 = 1;
                                    } else {
                                        v183 = *(uint8_t *)(v16 + 3968) ^ 1;
                                    }
                                    v184 = v176 + 832;
                                    v185 = *(uint128_t *)v184;
                                    if (*(uint32_u *)v173 == -1 || *(uint32_u *)(v16 + 3892) == 0xffff) {
                                        v186 = v178;
                                        v187 = v179;
                                    } else if ((((v182 - 1 < 2) | v183) & 1) == 0) {
                                        if ((*(uint8_t *)&local_a78[16] & ((uint32_t)v175 < 8)) == 0) {
                                            v188 = *(uint32_u *)&local_3f8[768];
                                            if (v188 < 1) {
                                                v171 = v175;
                                                goto continue_b103;
                                            }
                                            v189 = (uint64_t)local_3f8;
                                            v190 = 0;
                                            v191 = 1;
                                            do {
                                                v192 = *(uint32_u *)v189 == v179 ? 1 : (uint32_t)v190;
                                                if (v191 >= (uint64_t)v188) break;
                                                v189 = v189 + 48;
                                                v190 = v192;
                                                v191 = v191 + 1;
                                            } while (((uint8_t)v192 & 1) == 0);
                                            if (((uint8_t)v192 & 1) == 0) {
                                                v171 = v175;
                                                goto continue_b103;
                                            }
                                            v186 = v178;
                                            v187 = v179;
                                        } else {
                                            if ((*(uint8_t *)&local_ab8[48] & 1) != 0) {
                                                *(uint32_u *)&local_ab8[48] = ((uint64_t)v181 & 0xffffffffffffff00) | 1;
                                                v171 = v175;
                                                goto continue_b103;
                                            }
                                            v193 = *(uint128_t *)&local_a30[104];
                                            v194 = *(ptr_u *)&local_a78[32];
                                            v195 = v16 + 3904;
                                            v196 = *(uint64_u *)v195;
                                            *(uint64_u *)local_a30 = 0;
                                            v171 = v175 + 1;
                                            *(uint32_u *)&local_a30[56] = 0;
                                            v197 = v_fsub32x4(v185, v193);
                                            *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                            *(uint8_t *)&local_a30[60] = 1;
                                            *(uint32_u *)&local_a30[64] = 0xffffffff;
                                            *(uint32_u *)&local_a30[16] = v194->f0x8_32;
                                            v198 = v194->f0x0_64;
                                            *(uint32_u *)&local_9b8[256] = 0;
                                            *(uint8_t *)&local_9b8[101] = 0;
                                            *(uint8_t *)&local_9b8[133] = 0;
                                            *(uint8_t *)&local_9b8[165] = 0;
                                            *(uint8_t *)&local_9b8[197] = 0;
                                            *(uint8_t *)&local_9b8[229] = 0;
                                            *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                            *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                            *(uint128_t *)local_a78 = v193;
                                            *(uint64_u *)&local_a30[8] = v198;
                                            *(uint64_u *)&local_a30[32] = v196;
                                            *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                            local_7c8 = v197;
                                            v199 = sub_1411f2c80(local_a78, &local_7c8, local_a30, local_9b8);
                                            v200 = *(uint128_t *)(v16 + 80);
                                            v201 = (uint32_t)v199 - 1;
                                            v202 = v_fmul32x4(v200, v200);
                                            v203 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)));
                                            v204 = as_f32(rsqrtss(as_u32(v203)));
                                            v205 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v203) & as_u32(f32_fma(f32_fma(v204 * v204 * v203, -0.5f, 0.5f), v204, v204) * v203)) * 1.5f;
                                            if (v201 < 2) {
                                                v206 = v201;
                                            } else {
                                                v207 = v_fsub32x4(v193, *(uint128_u *)local_9b8);
                                                v208 = v205 * v205;
                                                v209 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
                                                v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                                                if (!(v208 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))))) {
                                                    if (!(*(float_u *)(v176 + 848) > 0.0f)) {
                                                        *(uint32_u *)&local_ab8[48] = 0;
                                                        goto continue_b103;
                                                    }
                                                    v211 = v181->f0x10c_32;
                                                    if (v211 - 2 > 1) {
                                                        if (v211 != 1) {
                                                            *(uint32_u *)&local_ab8[48] = 0;
                                                            goto continue_b103;
                                                        }
                                                        v212 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                                                        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                                                        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                                                        v215 = rsqrtps(v214);
                                                        v216 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v214), v_fmul32x4(v197, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v215, v215), v214), u128(0x3f0000003f000000, 0x3f0000003f000000)), v215, v215)), 0x3f800000);
                                                        local_7d8 = v216;
                                                        sub_1403d17e0(&local_798, &local_7d8);
                                                        v217 = v181->f0x50_32;
                                                        v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
                                                        v219 = *(uint128_t *)&local_a30[104];
                                                        v220 = *(ptr_u *)&local_a78[32];
                                                        v221 = *(uint64_u *)v195;
                                                        *(uint64_u *)local_a30 = 0;
                                                        v222 = v175 + 2;
                                                        v223 = v_fmul32x4(v218, local_798);
                                                        *(uint32_u *)&local_a30[56] = 0;
                                                        *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                        *(uint8_t *)&local_a30[60] = 1;
                                                        *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                        *(uint32_u *)&local_a30[16] = v220->f0x8_32;
                                                        v224 = v220->f0x0_64;
                                                        *(uint32_u *)&local_9b8[256] = 0;
                                                        *(uint8_t *)&local_9b8[101] = 0;
                                                        *(uint8_t *)&local_9b8[133] = 0;
                                                        *(uint8_t *)&local_9b8[165] = 0;
                                                        *(uint8_t *)&local_9b8[197] = 0;
                                                        *(uint8_t *)&local_9b8[229] = 0;
                                                        *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                        *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                        *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                        *(uint128_t *)local_a78 = v219;
                                                        v225 = v_fadd32x4(v_fsub32x4(v223, v219), *(uint128_u *)v184);
                                                        *(uint64_u *)&local_a30[8] = v224;
                                                        *(uint64_u *)&local_a30[32] = v221;
                                                        *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                        local_7e8 = v225;
                                                        v226 = sub_1411f2c80(local_a78, &local_7e8, local_a30, local_9b8);
                                                        v227 = v_fsub32x4(v219, *(uint128_u *)local_9b8);
                                                        v228 = (uint32_t)v226 - 1;
                                                        v229 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
                                                        v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                                                        v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                                                        if (v228 < 2) {
                                                            v232 = v228;
                                                            v233 = as_f32((uint32_t)v231);
                                                            v171 = v222;
                                                        } else if (v208 > as_f32((uint32_t)v231)) {
                                                            v232 = v228;
                                                            v233 = as_f32((uint32_t)v231);
                                                            v171 = v222;
                                                        } else {
                                                            v234 = *(uint128_t *)&local_9b8[320];
                                                            v235 = *(ptr_u *)&local_a78[32];
                                                            v236 = *(uint64_u *)v195;
                                                            *(uint64_u *)local_a30 = 0;
                                                            *(uint32_u *)&local_a30[56] = 0;
                                                            *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                            *(uint8_t *)&local_a30[60] = 1;
                                                            *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                            v237 = v_fadd32x4(v_fsub32x4(v234, v223), *(uint128_u *)v184);
                                                            *(uint32_u *)&local_a30[16] = v235->f0x8_32;
                                                            v238 = v235->f0x0_64;
                                                            *(uint32_u *)&local_9b8[256] = 0;
                                                            *(uint8_t *)&local_9b8[101] = 0;
                                                            *(uint8_t *)&local_9b8[133] = 0;
                                                            *(uint8_t *)&local_9b8[165] = 0;
                                                            *(uint8_t *)&local_9b8[197] = 0;
                                                            *(uint8_t *)&local_9b8[229] = 0;
                                                            *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                            *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                            *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                            *(uint128_t *)local_a78 = v219;
                                                            *(uint64_u *)&local_a30[8] = v238;
                                                            *(uint64_u *)&local_a30[32] = v236;
                                                            *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                            local_7f8 = v237;
                                                            v226 = sub_1411f2c80(local_a78, &local_7f8, local_a30, local_9b8);
                                                            v239 = v_fsub32x4(v219, *(uint128_u *)local_9b8);
                                                            v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                                                            v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                                                            v232 = (uint32_t)v226 - 1;
                                                            v233 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7)));
                                                            v171 = (uint32_t)v175 + 3;
                                                        }
                                                        if ((uint32_t)v232 >= 2 && !(v208 > v233)) {
                                                            v242 = v_fmuladd32x4(v_fneg32x4(v218), v216, *(uint128_u *)&local_9b8[320]);
                                                            v243 = *(ptr_u *)&local_a78[32];
                                                            v244 = *(uint64_u *)v195;
                                                            *(uint64_u *)local_a30 = 0;
                                                            *(uint32_u *)&local_a30[56] = 0;
                                                            *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                            *(uint8_t *)&local_a30[60] = 1;
                                                            *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                            v245 = v_fadd32x4(v242, *(uint128_u *)v184);
                                                            *(uint32_u *)&local_a30[16] = v243->f0x8_32;
                                                            v246 = v243->f0x0_64;
                                                            *(uint32_u *)&local_9b8[256] = 0;
                                                            *(uint8_t *)&local_9b8[101] = 0;
                                                            *(uint8_t *)&local_9b8[133] = 0;
                                                            *(uint8_t *)&local_9b8[165] = 0;
                                                            *(uint8_t *)&local_9b8[197] = 0;
                                                            *(uint8_t *)&local_9b8[229] = 0;
                                                            *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                            *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                            *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                            *(uint128_t *)local_a78 = v219;
                                                            *(uint64_u *)&local_a30[8] = v246;
                                                            *(uint64_u *)&local_a30[32] = v244;
                                                            *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                            local_808 = v245;
                                                            v226 = sub_1411f2c80(local_a78, &local_808, local_a30, local_9b8);
                                                            v232 = __clobbered_rcx;
                                                            v171 = v171 + 1;
                                                        }
                                                        v247 = (uint32_t)v226 == 2;
                                                        a3 = *(uint32_u *)&local_a78[28];
                                                    } else {
                                                        v248 = v181->f0x90_32;
                                                        v249 = v175 + 2;
                                                        v250 = (uint128_t)as_u32(0.63661975f * v181->f0x90_f32);
                                                        v251 = v_shuffle32x4(v250, v250, 0, 0, 0, 0);
                                                        v252 = v_ftosi_rtz32x4(v_fadd32x4(v251, (v251 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_9b8[304]));
                                                        v253 = v_sitof32x4(v252);
                                                        v254 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v253, v_fmuladd32x4(v253, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v248, v248, 0, 0, 0, 0)));
                                                        v255 = v_fmul32x4(v254, v254);
                                                        v256 = v_fmuladd32x4(v255, v_fmuladd32x4(v255, v_fmuladd32x4(v255, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                        v257 = v_fmuladd32x4(v_fmul32x4(v255, v254), v_fmuladd32x4(v255, v_fmuladd32x4(v255, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v254);
                                                        v258 = v252 & *(uint128_u *)&local_9b8[288];
                                                        v259 = v_select32x4(v_eq32x4(v258, 0), v257, v256);
                                                        v260 = v_select32x4(v_sub32x4(0, v258), v257, v256);
                                                        v261 = *(uint128_t *)&local_a30[104];
                                                        v262 = *(ptr_u *)&local_a78[32];
                                                        v263 = *(uint128_t *)&v181->f0x50_32;
                                                        v264 = *(uint64_u *)v195;
                                                        *(uint64_u *)local_a30 = 0;
                                                        *(uint32_u *)&local_a30[56] = 0;
                                                        v265 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v252, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v260, v260 ^ u128(0x8000000080000000, 0x8000000080000000)), v263);
                                                        v266 = v_fmul32x4(v_select32x4(v_eq32x4(v252 & u128(0x200000002, 0x200000002), 0), v259, v259 ^ u128(0x8000000080000000, 0x8000000080000000)), v263);
                                                        v267 = v_shuffle32x4(v265, v265, 1, 0, 7, 7);
                                                        v268 = v_fsub32x4(v267, v266);
                                                        v269 = v_fadd32x4(v266, v267);
                                                        *(uint128_t *)&local_ab8[48] = v268;
                                                        v270 = v_shuffle32x4(v_shuffle32x4(v268, v269, 0, 4, 1, 5), v_shuffle32x4(v263, v269, 2, 1, 5, 7), 2, 1, 4, 6);
                                                        v271 = *(uint128_t *)v184;
                                                        *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                        *(uint8_t *)&local_a30[60] = 1;
                                                        *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                        *(uint32_u *)&local_a30[16] = v262->f0x8_32;
                                                        v272 = v262->f0x0_64;
                                                        *(uint32_u *)&local_9b8[256] = 0;
                                                        *(uint8_t *)&local_9b8[101] = 0;
                                                        *(uint8_t *)&local_9b8[133] = 0;
                                                        *(uint8_t *)&local_9b8[165] = 0;
                                                        *(uint8_t *)&local_9b8[197] = 0;
                                                        *(uint8_t *)&local_9b8[229] = 0;
                                                        *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                        *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                        *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                        *(uint128_t *)local_a78 = v261;
                                                        *(uint64_u *)&local_a30[8] = v272;
                                                        *(uint64_u *)&local_a30[32] = v264;
                                                        *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                        local_818 = v_fadd32x4(v270, v_fsub32x4(v271, v261));
                                                        v199 = sub_1411f2c80(local_a78, &local_818, local_a30, local_9b8);
                                                        v273 = v_fsub32x4(v261, *(uint128_u *)local_9b8);
                                                        v274 = (uint32_t)v199 - 1;
                                                        v275 = v_shuffle32x4(v_fmul32x4(v273, v273), 0, 0, 1, 2, 7);
                                                        v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
                                                        v277 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7)));
                                                        if (v274 < 2 || v208 > v277) {
                                                            v206 = v274;
                                                        } else {
                                                            v278 = *(uint128_t *)&local_9b8[320];
                                                            v279 = *(ptr_u *)&local_a78[32];
                                                            v280 = *(uint64_u *)v195;
                                                            *(uint64_u *)local_a30 = 0;
                                                            *(uint32_u *)&local_a30[56] = 0;
                                                            *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                            *(uint8_t *)&local_a30[60] = 1;
                                                            *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                            v281 = v_fadd32x4(v_fsub32x4(v278, v270), *(uint128_u *)v184);
                                                            *(uint32_u *)&local_a30[16] = v279->f0x8_32;
                                                            v282 = v279->f0x0_64;
                                                            *(uint32_u *)&local_9b8[256] = 0;
                                                            *(uint8_t *)&local_9b8[101] = 0;
                                                            *(uint8_t *)&local_9b8[133] = 0;
                                                            *(uint8_t *)&local_9b8[165] = 0;
                                                            *(uint8_t *)&local_9b8[197] = 0;
                                                            *(uint8_t *)&local_9b8[229] = 0;
                                                            *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                            *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                            *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                            *(uint128_t *)local_a78 = v261;
                                                            *(uint64_u *)&local_a30[8] = v282;
                                                            *(uint64_u *)&local_a30[32] = v280;
                                                            *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                            local_828 = v281;
                                                            v199 = sub_1411f2c80(local_a78, &local_828, local_a30, local_9b8);
                                                            v283 = v_fsub32x4(v261, *(uint128_u *)local_9b8);
                                                            v284 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
                                                            v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                                                            v206 = (uint32_t)v199 - 1;
                                                            v277 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7)));
                                                            v249 = (uint32_t)v175 + 3;
                                                        }
                                                        if ((uint32_t)v206 >= 2 && !(v208 > v277)) {
                                                            v286 = *(uint128_u *)&local_ab8[48];
                                                            v287 = *(ptr_u *)&local_a78[32];
                                                            v288 = *(uint64_u *)v195;
                                                            *(uint64_u *)local_a30 = 0;
                                                            *(uint32_u *)&local_a30[56] = 0;
                                                            *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                            *(uint8_t *)&local_a30[60] = 1;
                                                            *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                            v289 = v_fadd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v286, v286, 1, 1, 3, 3), v269 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), v261), *(uint128_u *)v184);
                                                            *(uint32_u *)&local_a30[16] = v287->f0x8_32;
                                                            v290 = v287->f0x0_64;
                                                            *(uint32_u *)&local_9b8[256] = 0;
                                                            *(uint8_t *)&local_9b8[101] = 0;
                                                            *(uint8_t *)&local_9b8[133] = 0;
                                                            *(uint8_t *)&local_9b8[165] = 0;
                                                            *(uint8_t *)&local_9b8[197] = 0;
                                                            *(uint8_t *)&local_9b8[229] = 0;
                                                            *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                            *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                            *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                            *(uint128_t *)local_a78 = v261;
                                                            *(uint64_u *)&local_a30[8] = v290;
                                                            *(uint64_u *)&local_a30[32] = v288;
                                                            *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                            local_838 = v289;
                                                            v199 = sub_1411f2c80(local_a78, &local_838, local_a30, local_9b8);
                                                            v291 = v_fsub32x4(v261, *(uint128_u *)local_9b8);
                                                            v292 = v_shuffle32x4(v_fmul32x4(v291, v291), 0, 0, 1, 2, 7);
                                                            v293 = v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7));
                                                            v206 = (uint32_t)v199 - 1;
                                                            v277 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7)));
                                                            v249 = v249 + 1;
                                                        }
                                                        if ((uint32_t)v206 < 2) {
                                                            v171 = v249;
                                                            goto L_b130;
                                                        }
                                                        if (v208 > v277) {
                                                            v171 = v249;
                                                            goto L_b130;
                                                        }
                                                        v294 = *(uint128_u *)&local_ab8[48];
                                                        v295 = *(ptr_u *)&local_a78[32];
                                                        v296 = *(uint64_u *)v195;
                                                        *(uint64_u *)local_a30 = 0;
                                                        *(uint32_u *)&local_a30[56] = 0;
                                                        *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                        *(uint8_t *)&local_a30[60] = 1;
                                                        *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                        *(uint32_u *)&local_a30[16] = v295->f0x8_32;
                                                        v297 = v295->f0x0_64;
                                                        *(uint32_u *)&local_9b8[256] = 0;
                                                        *(uint8_t *)&local_9b8[101] = 0;
                                                        *(uint8_t *)&local_9b8[133] = 0;
                                                        *(uint8_t *)&local_9b8[165] = 0;
                                                        *(uint8_t *)&local_9b8[197] = 0;
                                                        *(uint8_t *)&local_9b8[229] = 0;
                                                        *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                        *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                        *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                        *(uint128_t *)local_a78 = v261;
                                                        v298 = v_fadd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v294, v294, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v269, 0, 4, -1, -1), v261), *(uint128_u *)v184);
                                                        *(uint64_u *)&local_a30[8] = v297;
                                                        *(uint64_u *)&local_a30[32] = v296;
                                                        *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                        local_848 = v298;
                                                        v226 = sub_1411f2c80(local_a78, &local_848, local_a30, local_9b8);
                                                        v247 = (uint32_t)v226 == 2;
                                                        v232 = __clobbered_rcx;
                                                        v171 = v249 + 1;
                                                    }
                                                    *(uint32_u *)&local_ab8[48] = (v232 & 0xffffffffffffff00) | (uint8_t)v247;
                                                    if ((uint32_t)v226 != 1) goto continue_b103;
                                                    goto L_b131;
                                                }
                                                v206 = v201;
                                            }
                                            v171 = v171;
                                        L_b130:
                                            *(uint32_u *)&local_ab8[48] = (v206 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v199 == 2);
                                            if ((uint32_t)v199 != 1) goto continue_b103;
                                        L_b131:
                                            v299 = *(uint32_u *)v168;
                                            *(uint32_u *)v168 = v299 + 1;
                                            v300 = *(v256_u *)v177;
                                            v301 = *(uint64_u *)&local_9b8[272] + (int64_t)v299 * 48;
                                            *(v256_u *)(v301 + 16) = *(v256_u *)v184;
                                            *(v256_u *)v301 = v300;
                                            v186 = *(uint32_u *)(v16 + 2688);
                                            v187 = *(uint32_u *)v177;
                                            v185 = *(uint128_t *)v184;
                                            v175 = v171;
                                        }
                                    } else {
                                        v186 = v178;
                                        v187 = v179;
                                    }
                                    v302 = *(uint64_u *)(v176 + 848);
                                    v303 = *(uint8_t *)(v176 + 856);
                                    if ((uint32_t)v186 == 16) {
                                        v304 = v16 + 2672;
                                        if (!(*(float_u *)v304 > as_f32((uint32_t)v302))) {
                                            v171 = v175;
                                            goto continue_b103;
                                        }
                                        *(uint32_u *)(v16 + 2640) = v187;
                                        *(uint64_u *)v304 = v302;
                                        *(uint128_t *)(v16 + 2656) = v185;
                                        *(uint8_t *)(v16 + 2680) = v303;
                                        qsort(*(uint64_u *)&local_a30[80], 16, 48, sub_1431cb8e0);
                                        v171 = v175;
                                        goto continue_b103;
                                    }
                                    v305 = *(ptr_u *)&local_a78[56];
                                    v306 = *(ptr_u *)&local_a30[80];
                                    *(uint32_u *)v305 = v186 + 1;
                                    v307 = v306 + (int64_t)(int32_t)v186 * 48;
                                    *(uint32_u *)v307 = v187;
                                    *(uint128_u *)(v307 + 16) = v185;
                                    *(uint64_u *)(v307 + 32) = v302;
                                    *(uint8_t *)(v307 + 40) = v303;
                                    if (*(uint32_u *)v305 != 16) {
                                        v171 = v175;
                                        goto continue_b103;
                                    }
                                    qsort(*(uint64_u *)&local_a30[80], 16, 48, sub_1431cb8e0);
                                }
                                v171 = v175;
                            continue_b103:
                                v174 = v174 + 1;
                                v175 = v171;
                            } while (v174 != *(uint64_u *)&local_a30[72]);
                        }
                        v14 = *(uint32_u *)&local_a30[96];
                        v12 = *(uint32_u *)&local_a30[92];
                        v13 = *(uint32_u *)&local_a30[100];
                        v308 = *(ptr_u *)&local_9b8[344];
                        v309 = *(uint32_u *)*(uint64_u *)&local_a78[56];
                        if (v309 < 3) {
                            v310 = 0.0f;
                        } else {
                            v311 = 0;
                            v312 = 0.0f;
                            for (;;) {
                                v313 = -16.0f + *(float_u *)(v308 + v15 + 1952 + v311);
                                if (v313 != 0.0f) {
                                    v314 = -0.07272727f * v313;
                                    v315 = as_f32((uint32_t)~(int32_t)-(int32_t)(v314 < 0.0f) & as_u32(f32_min_x86(1.0f, v314)));
                                } else {
                                    v315 = 0.0f;
                                }
                                v316 = f32_fma(v315, v315, v312);
                                v311 = v311 + 48;
                                if ((uint64_t)(((int64_t)v309 << 4) + ((int64_t)v309 << 5)) != v311) {
                                    v312 = v316;
                                } else {
                                    break;
                                }
                            }
                            v310 = v316 / (float)v309;
                        }
                        v317 = v16 + 248;
                        *(float_u *)v317 = v310;
                        v318 = *(float_u *)(v16 + 252);
                        if (v318 > 0.0f) {
                            if (v309 == 0) {
                                v319 = 0.0f;
                            } else {
                                v320 = 0;
                                v321 = 0.0f;
                                do {
                                    v322 = (uint64_t)v308 + v15 + 1960 + v320;
                                    if (*(uint8_t *)v322 != 1) goto continue_b165;
                                    v323 = *(float_u *)(v16 + 256);
                                    v324 = v318 - v323;
                                    if (v324 != 0.0f) {
                                        v325 = *(float_u *)(v322 - 8) - v323;
                                        if (v325 != 0.0f) {
                                            v326 = v325 / v324;
                                            v327 = as_f32((uint32_t)~(int32_t)-(int32_t)(v326 < 0.0f) & as_u32(f32_min_x86(1.0f, v326)));
                                        } else {
                                            v327 = 0.0f;
                                        }
                                    } else {
                                        v327 = 0.0f;
                                    }
                                    v321 = f32_fma(v327, v327, v321);
                                continue_b165:
                                    v320 = v320 + 48;
                                } while ((uint64_t)(((int64_t)v309 << 4) + ((int64_t)v309 << 5)) != v320);
                                v319 = v321;
                            }
                            v328 = v319 + -2.5f;
                            if (v328 != 0.0f) {
                                v329 = v328 * 0.6666667f;
                                v330 = as_f32((uint32_t)~(int32_t)-(int32_t)(v329 < 0.0f) & as_u32(f32_min_x86(1.0f, v329)));
                            } else {
                                v330 = 0.0f;
                            }
                            *(float_u *)v317 = f32_max_x86(v310, v330);
                        }
                        if (*(uint8_t *)&local_ab8[47] == 0) {
                            sub_1455ba340(v16, a3);
                            v171 = v171;
                        }
                        *(uint32_u *)&local_a78[68] = *(uint32_u *)&local_a78[68] + v171;
                        goto L_b8;
                    }
                }
                *(uint32_u *)(v16 + 2688) = 0;
                *(uint32_u *)(v16 + 3088) = 0;
            L_b8:
                v1 = (struct s_1431c9a80_32 *)a1->f0x0_64;
                v331 = v13 + 1;
                v332 = v1->f0xc_32;
                v333 = a1->f0x8_32 + 1;
                for (;;) {
                    a1->f0x8_32 = v333;
                    if (v333 >= v332) break;
                    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v333 & 0xffffff) << 2)) & v1->f0x30_32) != 0) {
                        v333 = v333 + 1;
                    } else {
                        break;
                    }
                }
                if (v331 == v14) break;
                v11 = v333;
                v2 = (void *)v1->f0x0_64;
                v13 = v331;
            }
        }
    }
    v334 = *(uint32_u *)&g_14800a318;
    *(uint32_u *)&g_14800a318 = v334 - 1;
    if (v334 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_14800a320);
    }
    return;
}

int32_t sub_1431cb8e0(struct s_1431cb8e0_0 *a1, struct s_1431cb8e0_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x20_f32;
    v2 = a2->f0x20_f32;
    return !(v1 > v2) ? (int32_t)-(int32_t)(v2 > v1) : 1;
}

int8_t sub_1431cb910(struct s_1431cb910_0 *a1)
{
    struct s_1431cb910_32 *v1;
    uint32_t v2;

    sub_1452eeb00();
    v1 = (struct s_1431cb910_32 *)a1->f0x20_64;
    v2 = v1->f0x0_32;
    v1->f0x0_32 = v2 - 1;
    if (v2 == 0x80000001) {
        SetEvent(v1->f0x8_64);
    }
    return 1;
}

int8_t sub_1431cb950(struct s_1431cb950_0 *a1)
{
    struct s_1431cb950_32 *v1;
    uint32_t v2;

    sub_145550d90();
    v1 = (struct s_1431cb950_32 *)a1->f0x20_64;
    v2 = v1->f0x0_32;
    v1->f0x0_32 = v2 - 1;
    if (v2 == 0x80000001) {
        SetEvent(v1->f0x8_64);
    }
    return 1;
}

void sub_1431cb990(struct s_1431cb990_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_10[12];

    v1 = a1->f0x14_32;
    v2 = a1->f0x10_32;
    *(uint64_u *)local_10 = a1->f0x0_64;
    *(uint32_u *)&local_10[8] = a1->f0x8_32;
    sub_1431c9a80(local_10, v2, v1);
    return;
}
