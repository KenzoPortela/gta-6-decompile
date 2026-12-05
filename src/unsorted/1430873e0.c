#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430873e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f1480.h"
#include "unsorted/14012c540.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140315ab0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/140551300.h"
#include "unsorted/140733450.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/1409cc560.h"
#include "unsorted/140a6c470.h"
#include "unsorted/140d9b320.h"
#include "unsorted/140dbd340.h"
#include "unsorted/1412d2090.h"
#include "unsorted/1417773b0.h"
#include "unsorted/1427116c0.h"
#include "unsorted/1427117c0.h"
#include "unsorted/1431a8150.h"
#include "unsorted/1431a8280.h"
#include "unsorted/1431a82c0.h"
#include "unsorted/1431a8310.h"
#include "unsorted/143401a90.h"
#include "unsorted/143401b50.h"
#include "unsorted/143626920.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144eb0860.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145073c10.h"
#include "unsorted/14507a110.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145145d00.h"
#include "unsorted/1451621c0.h"
#include "unsorted/1451621d0.h"
#include "unsorted/145180a40.h"
#include "unsorted/1451d3090.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2530.h"
#include "unsorted/1452a2590.h"
#include "unsorted/145311e80.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/145338810.h"
#include "unsorted/1453a9440.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1453fe500.h"

int32_t sub_1430873e0(struct class_1463c0050 *a1, struct s_1430873e0_1 *a2, struct s_140315fb0_0 *a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint128_t v1, v2, v3, v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v94, v96, v97, v98, v101, v103, v104, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v250, v251, v252, v253, v254, v255,
        v256, v257, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272,
        v273, v274, v275, v276;
    void *v4, *v8, *v107;
    uint64_t v6, v10, v91, v99, v100, v102, v105, v106, v249, v258;
    uint32_t v7, v37, v93, v116;
    struct s_1430873e0_35 *v9;
    uint8_t v35, v108, v109, v110, v111, v112, v113, v114;
    bool v36, v92;
    float v38, v53, v72, v95;
    struct s_14016d040_0 *v115;
    struct s_1430873e0_32 *v247;
    struct s_1430873e0_33 *v248;
    uint32_t local_6d0;
    uint8_t local_6cc[180];
    uint8_t local_610[16];
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[106];
    uint8_t local_4e8[209];
    uint8_t local_360[216];
    uint8_t local_288[21];
    uint8_t local_270[124];
    uint8_t local_100[24];

    v1 = *(uint128_t *)((void *)a2 + 64);
    v2 = *(uint128_t *)((void *)a2 + 80);
    v3 = *(uint128_t *)((void *)a2 + 96);
    v4 = (void *)a2 + 112;
    v5 = *(uint128_t *)v4;
    if (a4 == 0) {
        if (a5 == 0) {
            v6 = sub_1409ccda0(a1);
            v7 = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 == 0) {
                return v7;
            }
            v8 = (void *)a1 + 1952;
            if ((uint8_t)sub_145311e80(v8) == 0) {
                return v7;
            }
            sub_1452a2590(local_288);
            *(uint32_u *)&local_270[120] = 0xafc65b9c;
            *(uint128_t *)local_288 = *(uint128_t *)v8;
            *(uint64_u *)&local_288[13] = a1->f0x7ad_64;
            sub_1453c60b0(local_270, (void *)a1 + 1976);
            *(uint64_u *)&local_270[24] = a1->f0x7d0_64;
            sub_14048acc0(local_4e8, 0, 154, local_288, 1);
            sub_1452a2530(a2, (void *)a1 + 1512, local_4e8, 1);
            sub_1452a2430(local_360);
            sub_1452a2430(local_100);
            return v7;
        }
        v9 = *(ptr_u *)(sub_145073c10() + 2320);
        if (v9 == NULL) {
            return 0;
        }
        if (sub_140a6c470(a2) != 0) {
            return 0;
        }
        v10 = (v9->f0x29c_8 & 2) == 0 ? (uint64_t)v9 + 32 : (uint64_t)v9 + 208;
        v11 = *(uint128_t *)(v10 + 48);
        v12 = *(uint32_u *)v10;
        v13 = *(uint32_u *)(v10 + 4);
        v14 = *(uint32_u *)(v10 + 8);
        v15 = *(uint32_u *)(v10 + 20);
        v16 = *(uint32_u *)(v10 + 24);
        v17 = *(uint32_u *)(v10 + 32);
        v18 = *(uint32_u *)(v10 + 36);
        v19 = *(uint32_u *)(v10 + 40);
        v20 = *(uint32_u *)(v10 + 16);
        *(uint128_t *)&local_6cc[164] = v_sub16x8(v11, v5);
        v21 = v_shuffle32x4(v_fsub32x4(v11, v5), *(uint128_u *)&local_6cc[164], 0, 1, 2, 7);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        v24 = v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)&local_6cc[68] = v24;
        v25 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
        *(uint128_t *)&local_6cc[52] = v27;
        *(uint128_t *)&local_6cc[84] = v28;
        *(uint128_t *)&local_6cc[116] = v_fmuladd32x4(v24, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v27)));
        *(uint128_t *)&local_6cc[4] = v_fmuladd32x4(v24, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v27)));
        *(uint128_t *)&local_6cc[20] = v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
        v29 = v_shuffle32x4(v_fmul32x4(v23, v1), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v23, v2), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v23, v3), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
        *(uint128_t *)&local_6cc[132] = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v35 = *(uint16_u *)(sub_145073c10() + 548);
        *(uint128_t *)&local_6cc[36] = v34;
        local_598 = v34;
        v36 = (v35 & 0xc) != 0;
        sub_140316b40(local_288, a2, 0, &local_598, 8192, 4, 0, 0);
        *(uint16_u *)&local_270[72] = 1030;
        *(uint8_t *)&local_270[74] = 3;
        sub_1451621d0(local_288, 1);
        *(uint16_u *)&local_270[80] = 1028;
        sub_1451621c0(local_288, 1);
        *(uint16_u *)&local_270[78] = 771;
        sub_14507a110(local_288, 1);
        *(uint16_u *)&local_270[76] = 516;
        *(uint16_u *)&local_270[82] = 771;
        *(uint8_t *)&local_270[84] = (*(uint8_t *)&local_270[84] & 0xfe) | v36;
        v37 = a1->f0x70c_32;
        v38 = as_f32((uint32_t)sub_1402d18a0(v37, a1->f0x738_32));
        v39 = (uint128_t)as_u32(v38 * 0.005555555f);
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = (uint128_t)as_u32(v38 * 0.008726646f);
        v42 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v43 = v_sitof32x4(v42);
        v44 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v43, v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
        v47 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = v42 & u128(0x100000001, 0x100000001);
        v49 = v_select32x4(v_eq32x4(v48, 0), v46, v47);
        v50 = v_select32x4(v_sub32x4(0, v48), v46, v47);
        v51 = v_fmul32x4(v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_6cc[4]);
        v52 = v_select32x4(v_eq32x4(v_sub32x4(v42, v_eq32x4(v49, v49)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
        v53 = as_f32((uint32_t)sub_1402d18a0(v37, a1->f0x71c_32));
        v54 = (uint128_t)as_u32(v53 * 0.005555555f);
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = (uint128_t)as_u32(v53 * 0.008726646f);
        v57 = v_ftosi_rtz32x4(v_fadd32x4(v55, (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v58 = v_sitof32x4(v57);
        v59 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v58, v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v56, v56, 0, 0, 0, 0)));
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
        v63 = v57 & u128(0x100000001, 0x100000001);
        v64 = v_select32x4(v_eq32x4(v63, 0), v62, v61);
        v65 = v_select32x4(v_sub32x4(0, v63), v62, v61);
        v66 = (uint32_t)v51;
        v67 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_6cc[20]), v_select32x4(v_eq32x4(v_sub32x4(v57, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v68 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
        v69 = v_shuffle32x4(v68, v67, 0, 5, 2, 7);
        v70 = v_shuffle32x4(v68, v67, 4, 1, 2, 7);
        v71 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle64x2(v67, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fmul32x4(v67, v_shuffle32x4(v52, v52, 3, 3, 7, 7)))));
        v72 = as_f32((uint32_t)sub_1402d18a0(v37, a1->f0x754_32));
        v73 = (uint128_t)as_u32(v72 * 0.005555555f);
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = (uint128_t)as_u32(v72 * 0.008726646f);
        v76 = v_ftosi_rtz32x4(v_fadd32x4(v74, (v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v77 = v_sitof32x4(v76);
        v78 = v_fmuladd32x4(v77, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v75, v75, 0, 0, 0, 0)));
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
        v81 = v76 & u128(0x100000001, 0x100000001);
        v82 = *(uint128_t *)&local_6cc[116];
        *(uint64_u *)&local_6cc[100] = 0x8000000080000000;
        *(uint64_u *)&local_6cc[108] = 0x8000000080000000;
        v83 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v84 = v_select32x4(v_eq32x4(v81, 0), v80, v83);
        v85 = v_select32x4(v_sub32x4(0, v81), v80, v83);
        v86 = (uint32_t)v71;
        v87 = v_shuffle32x4(v_fmul32x4(v82, v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v76, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v88 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
        v89 = v_shuffle32x4(v88, v87, 0, 5, 2, 7);
        v90 = v_shuffle32x4(v88, v87, 4, 1, 2, 7);
        local_5a8 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_shuffle32x4(v90, v90, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle64x2(v87, v88, 1, 2), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v89, v89, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v87))));
        sub_1412d2560(local_288, &local_5a8);
        sub_143401a90(local_288);
        sub_1405514f0(a1);
        sub_1451d3090(a3, local_288);
        v91 = sub_1408a62e0(a1->f0x550_32);
        v92 = (uint8_t)v91 != 0;
        if (v92) {
            v93 = 0x3e4ccccd;
        } else {
            v93 = 0xbecccccd;
        }
        v94 = *(uint128_t *)&local_6cc[132];
        if (v92) {
            v95 = -0.3f;
        } else {
            v95 = -0.6f;
        }
        v96 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) - v95);
        v97 = rcpps(u128(0x3f6666673f666667, 0x3f6666673f666667));
        v98 = v_fmuladd32x4(u128(0xbee66666bee66666, 0xbee66666bee66666), *(uint128_u *)&local_6cc[20], v_fmuladd32x4(0, *(uint128_t *)&local_6cc[4], v_fmuladd32x4(v82, v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x3f6666673f666667, 0x3f6666673f666667), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97), v_shuffle32x4(v96, v96, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_shuffle32x4((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0)), *(uint128_u *)&local_6cc[36])));
        if (class_1462e6510__vf21((struct class_1462e6510 *)a2) == 0) {
            v99 = (uint64_t)local_288;
            v100 = (uint32_t)v91;
            v101 = u128(0x3f80000000000000, 0x0);
        } else {
            *(v256_u *)local_4e8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_4e8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_4e8 = 0x3f800000;
            *(uint32_u *)&local_4e8[20] = 0x3f800000;
            *(uint32_u *)&local_4e8[40] = 0x3f800000;
            *(v256_u *)&local_558[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_558 = v256(0, 0, 0, 0);
            v102 = sub_144d9fa40(a2->f0x9c_32);
            if (v102 == 0) {
                v103 = 0;
                v104 = 0;
                v99 = (uint64_t)local_288;
            } else {
                v105 = (uint32_t)*(uint8_t *)&g_14abc3ad8 << 1;
                v106 = v105 * 3;
                v107 = (void *)(v102 + v106);
                v108 = *(uint8_t *)(v107 + 24);
                if (v108 != 30) {
                    v109 = v108;
                } else {
                    v110 = *(uint8_t *)(v107 + 25);
                    if (v110 != 30) {
                        v109 = v110;
                    } else {
                        v111 = *(uint8_t *)(v107 + 26);
                        if (v111 != 30) {
                            v109 = v111;
                        } else {
                            v112 = *(uint8_t *)(v107 + 27);
                            if (v112 != 30) {
                                v109 = v112;
                            } else {
                                v113 = *(uint8_t *)(v107 + 28);
                                if (v113 != 30) {
                                    v109 = v113;
                                } else {
                                    v114 = *(uint8_t *)(v107 + 29);
                                    if (v114 == 30) {
                                        v103 = 0;
                                        v104 = 0;
                                        v99 = (uint64_t)local_288;
                                        goto L_b34;
                                    }
                                    v109 = v114;
                                }
                            }
                        }
                    }
                }
                v115 = *(ptr_u *)(v102 + ((uint64_t)v109 << 3) + 160);
                if (v115 == NULL) {
                    v103 = 0;
                    v104 = 0;
                    v99 = (uint64_t)local_288;
                } else {
                    sub_14016d040(v115, local_610);
                    if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_610[8], v92 ? (uint32_t)0xa49bbd43 : 0xb35aba83, local_6cc) != 0) {
                        sub_1453fe500(local_610, *(uint32_u *)local_6cc, local_4e8);
                    }
                    v116 = (uint8_t)sub_1408a62e0(a1->f0x550_32) != 0 ? (uint32_t)0x3363e579 : 0x295d8f8;
                    if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_610[8], v116, &local_6d0) == 0) {
                        v103 = 0;
                        v99 = (uint64_t)local_610;
                    } else {
                        sub_1453fe500(local_610, local_6d0, local_558);
                        v103 = *(uint128_t *)&local_558[48];
                        v99 = (uint64_t)local_558;
                    }
                    sub_144e2aa90(local_610);
                    v104 = *(uint128_t *)&local_4e8[48];
                }
            }
        L_b34:
            v117 = *(uint128_t *)&local_6cc[52];
            v118 = *(uint128_t *)&local_6cc[84];
            v119 = v_fsub32x4(v103, v104);
            *(uint128_t *)&local_6cc[4] = v98;
            v120 = v_fmuladd32x4(0, v118, v_fmuladd32x4(0, v117, *(uint128_u *)&local_6cc[68]));
            v121 = v_fsub32x4(v103, v98);
            v122 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
            v125 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
            v126 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v128 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))), v119);
            v129 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))), v121);
            v130 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
            v131 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
            v132 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
            v133 = v_fmuladd32x4(v_fneg32x4(v125), v132, v_fmul32x4(v131, v124));
            v134 = v_fmuladd32x4(v_fneg32x4(v131), v_shuffle32x4(v133, v133, 2, 0, 5, 7), v_fmul32x4(v132, v_shuffle32x4(v133, v133, 1, 2, 4, 7)));
            v135 = v_fmuladd32x4(v_fneg32x4(v132), v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v131));
            v136 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = rsqrtps(v138);
            v140 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v129);
            v141 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
            v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = rsqrtps(v143);
            v145 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
            v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
            v147 = v_fmul32x4(v134, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144));
            v148 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v149 = rsqrtps(v148);
            v150 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v135);
            v151 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
            v152 = v_fneg32x4(v151);
            v153 = v_fmuladd32x4(v152, v125, v_fmul32x4(v130, v124));
            v154 = v_fmuladd32x4(v_fneg32x4(v130), v_shuffle32x4(v153, v153, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v153, v153, 1, 2, 4, 7), v151));
            v155 = v_fmuladd32x4(v152, v_shuffle32x4(v154, v154, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v154, v154, 2, 0, 5, 7), v130));
            v156 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = rsqrtps(v158);
            v160 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v128);
            v161 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
            v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v164 = rsqrtps(v163);
            v165 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v164, v164), v163), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164), v154);
            v166 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = rsqrtps(v168);
            v170 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v155);
            v171 = v_shuffle32x4(v165, v_shuffle32x4(v170, v160, 0, 5, 2, 3), 4, 5, 2, 3);
            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 2, 0, 5, 6), v_shuffle32x4(v171, v171, 1, 2, 4, 5));
            v173 = v_fadd32x4(v172, v_shuffle32x4(v171, v171, 0, 1, 6, 4));
            v174 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v171, v172), v173, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v175 = v_shuffle32x4(v_shuffle32x4(v170, v160, 4, 5, 2, 3), v165, 0, 5, 2, 3);
            v176 = v_shuffle32x4(v175, v175, 1, 2, 4, 4);
            v177 = rsqrtps(v174);
            v178 = v_shuffle32x4(v160, v160, 1, 1, 5, 5);
            v179 = v_shuffle32x4(v165, v165, 2, 2, 6, 6);
            v180 = v_shuffle32x4(v_shuffle32x4(v160, v165, 4, 5, 2, 3), v170, 2, 0, 5, 4);
            v181 = (uint32_t)v170;
            v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
            v183 = v_fadd32x4(v180, v176);
            v184 = v_fsub32x4(v180, v176);
            v185 = v_shuffle32x4(v183, v184, 4, 1, 2, 3);
            v186 = v_shuffle32x4(v183, v184, 0, 5, 2, 3);
            v187 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v174), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v188 = (uint32_t)v187;
            v189 = *(uint128_t *)&local_6cc[100];
            v190 = (uint32_t)v_fcmp_olt32x4(0, v173);
            v191 = v_select32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v187, v187, 3, 3, 7, 7), v_shuffle32x4(v184, v174, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v182, v179) & v_fcmp_olt32x4(v178, v179), v_fmul32x4(v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v183, v184, 1, 0, 6, 6), v174, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v182, v178), v_fmul32x4(v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v186, v186, 1, 2), v174, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v185, v185, 0, 2, 5, 4), v174, 4, 1, 2, 3)))));
            v192 = v_shuffle32x4(v_shuffle32x4(v150, v140, 4, 5, 2, 3), v147, 0, 5, 2, 3);
            v193 = v_shuffle32x4(v147, v_shuffle32x4(v150, v140, 0, 5, 2, 3), 4, 5, 2, 3);
            v194 = v_shuffle32x4(v192, v192, 1, 2, 4, 4);
            v195 = v_fadd32x4(v_shuffle32x4(v193, v193, 2, 0, 5, 6), v_shuffle32x4(v193, v193, 1, 2, 4, 5));
            v196 = v_fadd32x4(v195, v_shuffle32x4(v193, v193, 0, 1, 6, 4));
            v197 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v193, v195), v196, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v198 = rsqrtps(v197);
            v199 = v_shuffle32x4(v140, v140, 1, 1, 5, 5);
            v200 = v_shuffle32x4(v147, v147, 2, 2, 6, 6);
            v201 = v_shuffle32x4(v_shuffle32x4(v140, v147, 4, 5, 2, 3), v150, 2, 0, 5, 4);
            v202 = (uint32_t)v150;
            v203 = v_shuffle32x4(v202, v202, 0, 0, 0, 0);
            v204 = v_fadd32x4(v201, v194);
            v205 = v_fsub32x4(v201, v194);
            v206 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v207 = v_shuffle32x4(v204, v205, 4, 1, 2, 3);
            v208 = v_shuffle32x4(v204, v205, 0, 5, 2, 3);
            v209 = (uint32_t)v206;
            v210 = (uint32_t)v_fcmp_olt32x4(0, v196);
            v211 = v_shuffle32x4(v189 ^ v191, v191, 0, 1, 2, 7);
            v212 = *(uint32_u *)local_4e8;
            v213 = v_shuffle32x4(v212, v212, 0, 0, 0, 0);
            v214 = v_select32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v206, v206, 3, 3, 7, 7), v_shuffle32x4(v205, v197, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v203, v200) & v_fcmp_olt32x4(v199, v200), v_fmul32x4(v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v204, v205, 1, 0, 6, 6), v197, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v203, v199), v_fmul32x4(v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v208, v208, 1, 2), v197, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v207, v207, 0, 2, 5, 4), v197, 4, 1, 2, 3)))));
            v215 = v189 ^ v211;
            v216 = (uint32_t)v214;
            v217 = v_shuffle32x4(v215, v211, 0, 5, 2, 7);
            v218 = v_shuffle32x4(v215, v211, 4, 1, 2, 7);
            v219 = *(uint128_t *)&local_4e8[16];
            v220 = *(uint128_t *)&local_4e8[32];
            v221 = v_fmuladd32x4(v_shuffle32x4(v214, v214, 2, 2, 6, 6), v_shuffle32x4(v218, v218, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v214, v214, 1, 1, 5, 5), v_shuffle64x2(v211, v215, 1, 2), v_fmuladd32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_shuffle32x4(v217, v217, 3, 2, 5, 4), v_fmul32x4(v211, v_shuffle32x4(v214, v214, 3, 3, 7, 7)))));
            v222 = *(uint128_t *)local_4e8;
            v223 = v_shuffle32x4(v220, v_shuffle32x4(v222, v219, 0, 5, 2, 3), 4, 5, 2, 3);
            v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 2, 0, 5, 6), v_shuffle32x4(v223, v223, 1, 2, 4, 5));
            v225 = v_fadd32x4(v224, v_shuffle32x4(v223, v223, 0, 1, 6, 4));
            v226 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v223, v224), v225, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v227 = (uint32_t)v_fcmp_olt32x4(0, v225);
            v98 = *(uint128_t *)&local_6cc[4];
            v228 = rsqrtps(v226);
            v229 = v_shuffle32x4(v_shuffle32x4(v219, v220, 4, 5, 2, 3), v222, 2, 0, 5, 4);
            v230 = v_shuffle32x4(v_shuffle32x4(v222, v219, 4, 5, 2, 3), v220, 0, 5, 2, 3);
            v231 = v_shuffle32x4(v230, v230, 1, 2, 4, 4);
            v232 = v_fadd32x4(v229, v231);
            v233 = v_fsub32x4(v229, v231);
            v234 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v228, v228), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v235 = v_shuffle32x4(v232, v233, 0, 5, 2, 3);
            v236 = v_shuffle32x4(v232, v233, 4, 1, 2, 3);
            v237 = (uint32_t)v234;
            v238 = (uint32_t)v221;
            v239 = *(uint32_u *)&local_4e8[20];
            v240 = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
            v241 = *(uint32_u *)&local_4e8[40];
            v242 = v_shuffle32x4(v241, v241, 0, 0, 0, 0);
            v243 = v_select32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v234, v234, 3, 3, 7, 7), v_shuffle32x4(v233, v226, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v213, v242) & v_fcmp_olt32x4(v240, v242), v_fmul32x4(v_shuffle32x4(v234, v234, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v232, v233, 1, 0, 6, 6), v226, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v213, v240), v_fmul32x4(v_shuffle32x4(v234, v234, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v235, v235, 1, 2), v226, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v236, v236, 0, 2, 5, 4), v226, 4, 1, 2, 3)))));
            v244 = v189 ^ v243;
            v245 = v_shuffle32x4(v244, v243, 0, 5, 2, 7);
            v246 = v_shuffle32x4(v244, v243, 4, 1, 2, 7);
            v100 = (uint32_t)sub_1408a62e0(a1->f0x550_32);
            v101 = v_fmuladd32x4(v_shuffle32x4(v221, v221, 2, 2, 6, 6), v_shuffle32x4(v246, v246, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v221, v221, 1, 1, 5, 5), v_shuffle64x2(v243, v244, 1, 2), v_fmuladd32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_shuffle32x4(v245, v245, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v221, v221, 3, 3, 7, 7), v243))));
        }
        local_5c8 = v98;
        local_5b8 = v101;
        sub_143401b50(local_4e8, (uint8_t)v100 ^ 1, a2, 0, &local_5c8, &local_5b8, 8448);
        *(uint8_t *)&local_4e8[207] = ((v99 & 0xffffffffffffff00) | (uint8_t)v36) + 4;
        *(uint8_t *)&local_4e8[208] = 4;
        *(uint8_t *)&local_4e8[204] = 1;
        sub_1451d3090(a3, local_4e8);
        local_5d8 = *(uint128_t *)&local_6cc[36];
        sub_143088b00(a1->f0x10_64, &local_5d8, v36);
        sub_143088800(a2, v9, 1);
        return (v100 & 0xffffffffffffff00) | 1;
    }
    v247 = (struct s_1430873e0_32 *)sub_140d9b440(sub_145073c10());
    v248 = (struct s_1430873e0_33 *)sub_144eb0860();
    if (v247 != NULL && (v248->f0x155_8 & 8) != 0) {
        v249 = (v247->f0x29c_8 & 2) != 0 ? (uint64_t)v247 + 208 : (uint64_t)v247 + 32;
        v250 = *(uint128_t *)(v249 + 48);
        v251 = *(uint128_t *)v249;
        v252 = *(uint128_t *)(v249 + 16);
        v253 = *(uint128_t *)(v249 + 32);
        v254 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v250, v250, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v255 = v_fmuladd32x4(v_shuffle64x2(v254, v254, 1, 3), 0x4200000042000000, v250);
        v256 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v257 = v_fround_rtz32x4(v_fmul32x4(v255, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v256), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v256, v256)));
        v258 = v_truncsats32to16x4(v_ftosi_rtz32x4(v257));
        v259 = v_shuffle32x4(v_shuffle32x4(v255, v_fmuladd32x4(v_fneg32x4(v257), u128(0x4200000042000000, 0x4200000042000000), v255), 4, 5, 2, 3), ((uint128_t)v258 << 64) | v258, 0, 1, 2, 4);
        *(uint128_t *)&local_6cc[148] = v_sub16x8(v259, v5);
        v260 = v_shuffle32x4(v_fsub32x4(v259, v5), *(uint128_u *)&local_6cc[148], 0, 1, 2, 7);
        local_568 = u128(0x4170000041700000, 0x4170000041700000);
        local_5e8 = *(uint128_t *)v4;
        if ((uint8_t)sub_143626920(&local_5e8, &local_568) != 0) {
            v261 = (uint32_t)v253;
            v262 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
            v263 = v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v264 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
            v265 = v_shuffle32x4(v264, v262, 2, 6, 3, 7);
            v266 = v_shuffle32x4(v264, v262, 0, 4, 1, 5);
            v267 = (uint32_t)v252;
            v268 = (uint32_t)v251;
            v269 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v260, v260, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v270 = v_fmuladd32x4(v_shuffle64x2(v269, v269, 1, 3), 0x4200000042000000, v260);
            v271 = v_shuffle32x4(v_fmul32x4(v1, v270), 0, 0, 1, 2, 7);
            v272 = v_shuffle32x4(v_fmul32x4(v270, v3), 0, 0, 1, 2, 7);
            v273 = v_shuffle32x4(v_fmul32x4(v270, v2), 0, 0, 1, 2, 7);
            v274 = v_fadd32x4(v_shuffle32x4(v272, v273, 0, 2, 4, 6), v_shuffle32x4(v272, v273, 1, 3, 5, 7));
            v275 = v_fadd32x4(v_shuffle32x4(v271, v273, 0, 2, 4, 6), v_shuffle32x4(v271, v273, 1, 3, 5, 7));
            v276 = v_fmuladd32x4(v_fmuladd32x4(v263, v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_fmuladd32x4(v265, v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v261, v261, 0, 0, 0, 0), v266))), u128(0xbda3d70abda3d70a, 0xbda3d70abda3d70a), v_fmuladd32x4(v_fmuladd32x4(v263, v_shuffle32x4(v252, v252, 2, 2, 6, 6), v_fmuladd32x4(v265, v_shuffle32x4(v252, v252, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v266))), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fmuladd32x4(v_fmuladd32x4(v263, v_shuffle32x4(v251, v251, 2, 2, 6, 6), v_fmuladd32x4(v265, v_shuffle32x4(v251, v251, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v268, v268, 0, 0, 0, 0), v266))), u128(0x3e23d70a3e23d70a, 0x3e23d70a3e23d70a), v_fadd32x4(v_shuffle32x4(v275, v274, 0, 2, 4, 6), v_shuffle32x4(v275, v274, 1, 3, 5, 7)))));
            local_578 = v276;
            sub_140316b40(local_558, a2, 0, &local_578, 192, 4, 0, 0);
            *(uint16_u *)&local_558[104] = 771;
            *(uint8_t *)&local_558[96] = 4;
            *(uint16_u *)&local_558[84] = 0xffff;
            sub_1452a2590(local_288);
            *(uint32_u *)&local_270[120] = 0x74968303;
            local_588 = v276;
            sub_145338810(local_288, &local_588);
            sub_14177a140(local_288, local_558);
            sub_14048acc0(local_4e8, 0, 154, local_288, 1);
            sub_1452a2530(a2, (void *)a1 + 1512, local_4e8, 1);
            sub_1452a2430(local_360);
            sub_1452a2430(local_100);
        }
        sub_143088800(a2, v247, 0);
        return (rbp & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_143088800(struct s_143088800_0 *a1, struct s_143088800_1 *a2, uint8_t a3)
{
    struct s_143088800_32 *v1;
    int32_t v2;
    uint64_t v3, v13, v23, v30;
    uint128_t v4, v6, v7, v9, v14, v16, v20, v24, v26;
    void *v5, *v11, *v21;
    uint32_t v8, v12, v18, v19, v22, v28, v31;
    struct s_143088800_33 *v10, *v15, *v25;
    bool v17, v27;
    struct s_143088800_34 *v29;
    struct s_1450cb0e0_0 *v32;
    uint8_t local_209;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e0[56];
    uint8_t local_1a8[8];
    uint64_t local_a8;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0xc_32;
    v3 = (a2->f0x29c_8 & 2) == 0 ? (uint64_t)a2 + 32 : (uint64_t)a2 + 208;
    if (v2 < 1) {
        return;
    }
    v4 = *(uint128_t *)(v3 + 48);
    v5 = (void *)(v3 + 16);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    if (a3 == 0) {
        v8 = 0;
        v9 = 0xbf800000;
        v10 = NULL;
        do {
            v11 = (void *)v1->f0x0_64;
            v12 = v8 & 0x1ffff;
            if (((v11 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v12 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b12;
            v13 = v12 * v1->f0x8_32;
            v14 = *(uint128_t *)v5;
            local_208 = v7;
            v15 = v11 + v13;
            local_1f8 = v14;
            v16 = sub_1427117c0(v15, a1, &local_208, &local_1f8, 0x41a00000);
            v17 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v16) & (uint32_t)v_fcmp_olt32x4(v9, v16)) & 1) != 0;
            if (!v17) {
                v16 = v9;
            }
            v1 = *(ptr_u *)&g_14abb6918;
            v9 = v16;
            v10 = v17 ? v15 : v10;
        continue_b12:
            v18 = v8 + 1;
            v8 = v18;
        } while ((uint32_t)v2 != v8);
    } else {
        v19 = 0;
        v20 = 0xbf800000;
        v10 = NULL;
        do {
            v21 = (void *)v1->f0x0_64;
            v22 = v19 & 0x1ffff;
            if (((v21 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v22 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b6;
            v23 = v22 * v1->f0x8_32;
            v24 = *(uint128_t *)v5;
            local_208 = v7;
            v25 = v21 + v23;
            local_1f8 = v24;
            v26 = sub_1427117c0(v25, a1, &local_208, &local_1f8, 0x40a00000);
            v27 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v26) & (uint32_t)v_fcmp_olt32x4(v20, v26)) & 1) != 0;
            if (!v27) {
                v26 = v20;
            }
            v1 = *(ptr_u *)&g_14abb6918;
            v20 = v26;
            v10 = v27 ? v25 : v10;
        continue_b6:
            v28 = v19 + 1;
            v19 = v28;
        } while ((uint32_t)v2 != v19);
    }
    if (v10 == NULL) {
        return;
    }
    v29 = (struct s_143088800_34 *)sub_144f3aef0(v10->f0x9c_32);
    if (v29 == NULL) {
        return;
    }
    sub_1453aaed0(local_1a8, a1->f0x9c_32);
    v30 = sub_1453aaea0(v29->f0x4a8_64, v29->f0x4b0_16, 100, *(uint8_t *)local_1a8);
    if ((uint32_t)sub_144dc06c0((uint32_t)v30) >= 2001) {
        sub_1427116c0(local_1a8, a1, v10);
        sub_140dbdf50(local_1e0);
        sub_140dbe000(local_1a8, local_1e0);
        v31 = *(uint32_u *)&g_14abbef40;
        sub_1453aaed0(&local_209, a1->f0x9c_32);
        sub_140733e00((void *)v29 + 1192, 100, local_209, v31);
        *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
        v32 = (struct s_1450cb0e0_0 *)local_a8;
        if (v32 != NULL) {
            sub_1450cb0e0(v32, &local_a8);
        }
        local_a8 = 0;
        class_146209880__dtor((struct class_146209880 *)local_1a8);
    }
    return;
}

uint64_t sub_143088b00(struct s_143088b00_0 *a1, void *a2, uint8_t a3)
{
    struct s_143088b00_32 *v1;
    uint32_t v2, v11, v13, v14, v15;
    uint64_t v3, v6, v10, v24, v26, v32, v193, v195;
    void *v4, *v23;
    struct s_144d9e2f0_0 *v5;
    uint128_t v7, v8, v18, v19, v20, v21, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192;
    struct s_140047dc0_0 *v9;
    int32_t v12, v22;
    uint8_t v16, v31, v194;
    struct s_143088b00_33 *v17;
    int16_t v25;
    v256_t v27;
    float v177;
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint64_t local_3a0;
    uint64_t local_398;
    uint32_t local_38c;
    uint32_t local_388;
    uint32_t local_384;
    uint32_t local_380;
    uint8_t local_37c[116];
    uint8_t local_308[64];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[209];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_143088b00_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x9c_32;
    v3 = sub_14531ddb0(v2);
    if (v3 == 0) {
        return v3;
    }
    v4 = (void *)sub_144d9fa40(v2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_144d9e2f0_0 *)sub_145146ef0(v4, 0xe61c5647, 1, 1);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    local_3a0 = (uint64_t)a1;
    *(uint8_t *)local_3c8 = a3;
    local_398 = v3;
    v6 = sub_1431a82c0(v5);
    ((void (*)(FD_ANYARGS))sub_1431a8310)(v5,   &v7);
    ((void (*)(FD_ANYARGS))sub_1431a8280)(v5,   &v8);
    local_3d0 = (uint32_t)sub_1431a8150(v5);
    local_3cc = (uint32_t)sub_1431a81f0(v5);
    *(uint32_u *)local_37c = 0xffffffff;
    local_380 = 0xffffffff;
    local_384 = 0xffffffff;
    local_388 = 0xffffffff;
    local_38c = 0xffffffff;
    v9 = (struct s_140047dc0_0 *)v1->f0x18_64;
    sub_140047dc0(v9, (uint32_t)v6 == 0 ? (uint32_t)0xa2415a22 : 0xa24eecbb, local_37c);
    sub_140047dc0(v9, 0x2546b0e4, &local_380);
    sub_140047dc0(v9, 0x3363e579, &local_384);
    sub_140047dc0(v9, 0xa49bbd43, &local_388);
    v10 = sub_140047dc0(v9, 0xb14f571a, &local_38c);
    v11 = *(uint32_u *)local_37c;
    v12 = local_380;
    v13 = local_384;
    v14 = local_388;
    v15 = local_38c;
    v16 = (v15 != -1) & ((v14 != 0) & (v13 != -1) & ((v12 != -1) & (v11 != -1)));
    if (v16 != 1) {
        return (v10 & 0xffffffffffffff00) | v16;
    }
    *(uint64_u *)local_3b8 = v12;
    sub_144ec0a70(v1, v13, local_1a8);
    sub_144ec0a70(v1, v14, local_308);
    sub_144ec0a70(v1, v15, local_128);
    v17 = (struct s_143088b00_33 *)local_398;
    v18 = sub_1400e2fa0(v17->f0xd0_64, v17->f0x5f0_32, 0);
    v19 = v_shuffle32x4(v18, v18, -1, -1, 4, -1);
    sub_144ec0a70(v1, v11, local_168);
    v20 = *(uint128_t *)&local_168[48];
    v21 = (uint32_t)v7;
    v22 = v1->f0x1d8_32;
    v23 = (void *)v1->f0x0_64;
    v24 = *(uint64_u *)local_3b8;
    *(uint128_t *)&local_37c[4] = v8;
    v25 = *(uint16_u *)(v23 + (int64_t)v22 * 96 + (v24 << 1) + 48);
    *(uint128_t *)&local_37c[100] = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fsub32x4(v20, *(uint128_u *)&local_128[48]), *(uint128_u *)&local_308[48]);
    if (v25 == -1) {
        sub_144da5ae0(v1, local_288, (uint32_t)v12);
    } else {
        v26 = (int64_t)v25 * 48 + ((uint64_t)v23 + (uint64_t)(uint32_t)v22 * 48);
        v27 = *(v256_u *)(v26 + 48);
        *(v256_u *)&local_288[16] = *(v256_u *)(v26 + 64);
        *(v256_u *)local_288 = v27;
    }
    v28 = *(uint128_t *)local_288;
    v29 = *(uint32_u *)&local_288[12];
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = *(uint8_t *)local_3c8;
    *(uint128_t *)local_3c8 = v19;
    v32 = local_3cc;
    v33 = v_fadd32x4(v28, v28);
    v34 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v36 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
    v38 = v_fmuladd32x4(v35, v33, v_fmul32x4(v36, v30));
    v39 = v_fmuladd32x4(v_fneg32x4(v30), v37, v_fmul32x4(v34, v33));
    v40 = v_fmuladd32x4(v_fneg32x4(v37), v35, v_fneg32x4(v_fmuladd32x4(v34, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v41 = v_shuffle32x4(v40, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
    v42 = v_shuffle32x4(v39, v_shuffle32x4(v40, v38, 0, 5, 2, 3), 4, 5, 2, 3);
    v43 = v_shuffle32x4(v38, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
    v44 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v46 = *(uint128_t *)&local_1a8[48];
    *(uint128_t *)&local_37c[68] = v41;
    v47 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    *(uint128_t *)&local_37c[84] = v42;
    v49 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v50 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v51 = v_fmuladd32x4(v_fneg32x4(v50), v49, v_fmul32x4(v48, v47));
    v52 = v_fmuladd32x4(v_fneg32x4(v45), v47, v_fmul32x4(v50, v44));
    *(uint128_t *)local_3b8 = v46;
    v53 = v_fmuladd32x4(v_fneg32x4(v48), v44, v_fmul32x4(v45, v49));
    v54 = v_shuffle32x4(v_fmul32x4(v41, v51), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rcpps(v56);
    v58 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)), v_fsub32x4(v_fadd32x4(v19, v_shuffle32x4(0, v46, 0, 1, 6, 3)), *(uint128_u *)a2));
    v60 = v_shuffle32x4(v52, v51, 0, 4, 1, 5);
    v61 = (uint32_t)v59;
    v62 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v52, v51, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v60, v58, 2, 6, 3, 7), v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v58, 0, 4, 1, 5), v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
    v63 = (uint32_t)v62;
    v64 = v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v62, v62, 2, 2, 6, 6), 0, 4, 1, 5);
    v65 = v_fmul32x4(v62, v62);
    v66 = v_shuffle32x4(v62, v62, 1, 1, 5, 5);
    v67 = (uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = rsqrtps(v68);
    v70 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(0, v66), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v66), v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)), 0, 4, 1, 5);
    v71 = rcpps(v70);
    *(uint64_u *)&local_37c[52] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_37c[60] = 0x7fffffff7fffffff;
    v72 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v64);
    v73 = rcpps(v72);
    v74 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    *(uint64_u *)&local_37c[36] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_37c[44] = 0x3fc90fdb3fc90fdb;
    v75 = v_select32x4(v74, v_fmuladd32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v73, v_fneg32x4(v73)), v72);
    v76 = v_fmul32x4(v75, v75);
    v77 = v_fmul32x4(v76, v76);
    v78 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v74 & ((v72 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v75)));
    v79 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
    v80 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v70, v79), v_select32x4(v_fcmp_olt32x4(0, v64), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v70, v79), v_fadd32x4(v78, v_select32x4(v_fcmp_olt32x4(v64, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v78)), u128(0xbf060a92bf060a92, 0xbf060a92bf060a92)), u128(0x3f060a923f060a92, 0x3f060a923f060a92));
    v81 = (uint128_t)as_u32(as_f32((uint32_t)v80) * 0.31830987f);
    v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
    v83 = v_ftosi_rtz32x4(v_fadd32x4(v82, (v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v84 = v_sitof32x4(v83);
    v85 = (uint128_t)as_u32(as_f32((uint32_t)v80) * 0.5f);
    v86 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v84, v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v85, v85, 0, 0, 0, 0)));
    v87 = v_fmul32x4(v86, v86);
    v88 = v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v86);
    *(uint64_u *)&local_37c[20] = 0x100000001;
    *(uint64_u *)&local_37c[28] = 0x100000001;
    v89 = v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v90 = v83 & u128(0x100000001, 0x100000001);
    v91 = v_select32x4(v_eq32x4(v90, 0), v88, v89);
    v92 = v_select32x4(v_sub32x4(0, v90), v88, v89);
    v93 = v_eq32x4(v91, v91);
    v94 = v_select32x4(v_eq32x4(v_sub32x4(v83, v93) & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
    v95 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
    v96 = v_fmul32x4(v95, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v97 = v_ftosi_rtz32x4(v_fadd32x4((v96 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v96));
    v98 = v_sitof32x4(v97);
    v99 = v_fmuladd32x4(v98, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v98, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v95)));
    v100 = v_fmul32x4(v99, v99);
    v101 = v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v99);
    v102 = *(uint128_t *)local_3b8;
    v103 = v97 & u128(0x100000001, 0x100000001);
    v104 = v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v105 = v_select32x4(v_eq32x4(v103, 0), v101, v104);
    v106 = v_select32x4(v_sub32x4(0, v103), v101, v104);
    v107 = v_fmul32x4(v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_37c[68]);
    v108 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v97 & u128(0x200000002, 0x200000002), 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_37c[84]), v_select32x4(v_eq32x4(v_sub32x4(v97, v93) & u128(0x200000002, 0x200000002), 0), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v109 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
    v110 = (uint32_t)v107;
    v111 = v_shuffle32x4(v109, v108, 0, 5, 2, 7);
    v112 = v_shuffle32x4(v109, v108, 4, 1, 2, 7);
    v113 = v_fmuladd32x4(v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_shuffle32x4(v112, v112, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_shuffle64x2(v108, v109, 1, 2), v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v111, v111, 3, 2, 5, 4), v_fmul32x4(v108, v_shuffle32x4(v94, v94, 3, 3, 7, 7)))));
    v114 = v_fsub32x4(*(uint128_t *)&local_308[48], v102);
    v115 = v_shuffle32x4(v113, v113, 2, 0, 5, 7);
    v116 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v119 = rsqrtps(v118);
    v120 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119);
    v121 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v118) & v_fmul32x4(v120, v114);
    v122 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
    v123 = v_fmuladd32x4(v_fneg32x4(v115), v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v122, v_shuffle32x4(v121, v121, 2, 0, 5, 7)));
    v124 = v_fadd32x4(v123, v123);
    v125 = *(uint128_t *)&local_308[32];
    v126 = *(uint128_t *)local_308;
    v127 = v_shuffle32x4(v113, v113, 3, 3, 7, 7);
    v128 = *(uint128_t *)&local_308[16];
    v129 = v_shuffle32x4(v125, v_shuffle32x4(v126, v128, 0, 5, 2, 3), 4, 5, 2, 3);
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 6), v_shuffle32x4(v129, v129, 1, 2, 4, 5));
    v131 = v_fadd32x4(v130, v_shuffle32x4(v129, v129, 0, 1, 6, 4));
    v132 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v129, v130), v131, 0, 1, 2, 7));
    v133 = *(uint32_u *)&local_308[20];
    v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
    v135 = (uint32_t)v_fcmp_olt32x4(0, v131);
    v136 = rsqrtps(v132);
    v137 = v_shuffle32x4(v_shuffle32x4(v128, v125, 4, 5, 2, 3), v126, 2, 0, 5, 4);
    v138 = v_shuffle32x4(v_shuffle32x4(v126, v128, 4, 5, 2, 3), v125, 0, 5, 2, 3);
    v139 = v_shuffle32x4(v138, v138, 1, 2, 4, 4);
    v140 = v_fadd32x4(v137, v139);
    v141 = v_fsub32x4(v137, v139);
    v142 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v143 = *(uint32_u *)local_308;
    v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
    v145 = v_shuffle32x4(v140, v141, 4, 1, 2, 3);
    v146 = (uint32_t)v142;
    v147 = v_shuffle32x4(v140, v141, 0, 5, 2, 3);
    v148 = (uint32_t)v113;
    v149 = *(uint32_u *)&local_308[40];
    v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
    v151 = v_select32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v142, v142, 3, 3, 7, 7), v_shuffle32x4(v141, v132, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v144, v150) & v_fcmp_olt32x4(v134, v150), v_fmul32x4(v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v140, v141, 1, 0, 6, 6), v132, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v144, v134), v_fmul32x4(v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v147, v147, 1, 2), v132, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v145, v145, 0, 2, 5, 4), v132, 4, 1, 2, 3)))));
    v152 = v151 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_2b8 = v151;
    v153 = v_shuffle32x4(v152, v151, 0, 5, 2, 7);
    v154 = v_shuffle32x4(v152, v151, 4, 1, 2, 7);
    v155 = v_fmuladd32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_shuffle32x4(v154, v154, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_shuffle64x2(v151, v152, 1, 2), v_fmuladd32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_shuffle32x4(v153, v153, 3, 2, 5, 4), v_fmul32x4(v151, v127))));
    local_2c8 = v155;
    if ((uint8_t)sub_145180a40(&local_2b8, &local_2c8) == 0) {
        v156 = *(uint32_u *)&local_37c[4];
        v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
    } else {
        v158 = v_fmul32x4(v151, v155);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v160 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)), 0), v155 ^ u128(0x8000000080000000, 0x8000000080000000), v155);
        v161 = v_fmul32x4(v151, v160);
        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v164 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v163), v163, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v165 = rsqrtps(v164);
        v166 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v164) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v164);
        v167 = rcpps(v163);
        v168 = v_fmul32x4(v166, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v163, v167, u128(0xbf800000bf800000, 0xbf800000bf800000))), v167, v167));
        v169 = rcpps(v168);
        v170 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v168 & *(uint128_u *)&local_37c[52]);
        v171 = v_select32x4(v170, v_fmuladd32x4(v_fmuladd32x4(v168, v169, u128(0xbf800000bf800000, 0xbf800000bf800000)), v169, v_fneg32x4(v169)), v168);
        v172 = v_fmul32x4(v171, v171);
        v173 = v_fmul32x4(v172, v172);
        v174 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v173, v173), v171), v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v172, v171), v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v170 & ((v168 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_37c[36]), v171)));
        v175 = v166 ^ u128(0x8000000080000000, 0x8000000080000000);
        v176 = v163 ^ u128(0x8000000080000000, 0x8000000080000000);
        v177 = as_f32((uint32_t)*(uint128_t *)&local_37c[4]);
        v157 = v_shuffle32x4((uint128_t)as_u32(v177), (uint128_t)as_u32(v177), 0, 0, 0, 0);
        v178 = (uint128_t)as_u32(1.0f - v177);
        v179 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v163, v176), v_select32x4(v_fcmp_olt32x4(v175, v166), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v163, v176), v_fadd32x4(v174, v_select32x4(v_fcmp_olt32x4(v166, v175), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v174)), v_shuffle32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v157, 0, 4, 1, 5));
        v180 = v_fround_rne32x4(v_fmul32x4(v179, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v181 = v_fmuladd32x4(v180, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v179);
        v182 = v_fmul32x4(v181, v181);
        v183 = v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v184 = rcpps(v166);
        v185 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v166, v184, u128(0xbf800000bf800000, 0xbf800000bf800000))), v184, v184), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v180) & *(uint128_u *)&local_37c[20], 0), v_fmul32x4(v183, v181), v_fmuladd32x4(v_fneg32x4(v181), v183, u128(0x8000000080000000, 0x8000000080000000))));
        v186 = (uint32_t)v185;
        v187 = v_fmuladd32x4(v160, v_shuffle32x4(v185, v185, 1, 1, 5, 5), v_fmul32x4(v151, v_shuffle32x4(v186, v186, 0, 0, 0, 0)));
        v188 = v_fmul32x4(v187, v187);
        v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
        v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        v191 = rsqrtps(v190);
        v155 = v_select32x4(v_fcmp_oeq32x4(v166, v175), v151, v_fmul32x4(v187, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191)));
    }
    v192 = *(uint128_t *)&local_37c[100];
    v193 = local_3a0;
    local_298 = v155;
    local_2a8 = v_fadd32x4(v_fmuladd32x4(v157, v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v118) & v_fmul32x4(v120, v118)), v_fadd32x4(v_fmuladd32x4(v115, v_shuffle32x4(v124, v124, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7), v122))), v_fmuladd32x4(v_fneg32x4(v127), v124, v_fneg32x4(v121))), v102), v192), v192), *(uint128_u *)local_3c8);
    sub_143401b50(local_288, 0, v193, 0, &local_2a8, &local_298, 8464);
    if (v31 != 0) {
        v194 = 5;
    } else {
        v195 = local_3d0;
        v194 = *(uint8_t *)(g_1463c04b0 + (v195 << 2));
    }
    *(uint8_t *)&local_288[207] = v194;
    *(uint8_t *)&local_288[208] = *(uint8_t *)(g_1463c04b0 + (v32 << 2));
    *(uint8_t *)&local_288[204] = 1;
    v1 = (struct s_143088b00_32 *)sub_1451d3090(v17, local_288);
    return (uint64_t)v1;
}
