#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14184a330.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151590.h"
#include "unsorted/1401524f0.h"
#include "unsorted/140153f10.h"
#include "unsorted/1401544a0.h"
#include "unsorted/140154e60.h"
#include "unsorted/140158df0.h"
#include "unsorted/140159420.h"
#include "unsorted/14015d1b0.h"
#include "unsorted/14015da50.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140162c20.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1401bcc70.h"
#include "unsorted/140450c70.h"
#include "unsorted/1405df560.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140675a60.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140765e40.h"
#include "unsorted/1408ac750.h"
#include "unsorted/140963340.h"
#include "unsorted/1409773f0.h"
#include "unsorted/140a57dd0.h"
#include "unsorted/140a9e350.h"
#include "unsorted/140ae2be0.h"
#include "unsorted/140ae2fe0.h"
#include "unsorted/140b82860.h"
#include "unsorted/1413d7360.h"
#include "unsorted/1415361b0.h"
#include "unsorted/143774680.h"
#include "unsorted/144116ba0.h"
#include "unsorted/144116bb0.h"
#include "unsorted/144116bc0.h"
#include "unsorted/144116bd0.h"
#include "unsorted/144116be0.h"
#include "unsorted/144116bf0.h"
#include "unsorted/144116c00.h"
#include "unsorted/144116c10.h"
#include "unsorted/144116c20.h"
#include "unsorted/144116c30.h"
#include "unsorted/144e4bc50.h"
#include "unsorted/144e929d0.h"

int8_t sub_14184a330(struct class_1465a8b10 *a1, struct s_14184a330_1 *a2)
{
    uint16_t v1, v12, v16, v22, v30, v31, v32, v44, v52, v63, v73, v83, v93, v103, v113, v123, v133, v141,
        v142, v143, v151, v161, v169, v180, v188, v190, v191, v192;
    uint32_t v2, v3, v4, v6, v7, v10, v17, v19, v28, v41, v50, v59, v69, v79, v89, v99, v109, v119, v129,
        v139, v149, v159, v167, v176, v186, v193, v196, v203, v225, v226, v230, v233, v238;
    uint8_t v5, v194, v198, v202, v218, v227;
    struct s_14184a330_32 *v8, *v15, *v189, *v223, *v228, *v234, *v236;
    struct s_14184a330_40 *v9;
    struct s_14184a330_41 *v11;
    uint64_t v13, v14, v18, v60, v70, v80, v90, v100, v110, v120, v130, v170, v177, v201;
    struct s_14184a330_33 *v20;
    struct s_14184a330_34 *v21;
    int16_t v23, v35, v45, v54, v64, v74, v84, v94, v104, v114, v124, v134, v144, v154, v162, v171, v181;
    struct s_14184a330_37 *v24, *v37, *v46, *v55, *v65, *v75, *v85, *v95, *v105, *v115, *v125, *v135,
        *v145, *v155, *v163, *v172, *v182;
    int32_t v25, v29, v34, v36, v38, v42, v43, v47, v51, v56, v62, v66, v72, v76, v82, v86, v92, v96,
        v102, v106, v112, v116, v122, v126, v132, v136, v140, v146, v150, v153, v156, v160, v164, v168,
        v173, v179, v183, v187;
    void *v26, *v27, *v39, *v40, *v48, *v49, *v57, *v58, *v67, *v68, *v77, *v78, *v87, *v88, *v97, *v98,
        *v107, *v108, *v117, *v118, *v127, *v128, *v137, *v138, *v147, *v148, *v157, *v158, *v165, *v166,
        *v174, *v175, *v184, *v185;
    struct s_14184a330_35 *v33, *v61, *v71, *v81, *v91, *v101, *v111, *v121, *v131, *v152, *v178;
    struct class_146631d90 *v53;
    struct s_14184a330_42 *v195;
    struct s_14184a330_43 *v197;
    struct s_14184a330_44 *v199;
    struct s_14184a330_45 *v200;
    struct s_14184a330_46 *v204;
    struct s_14184a330_47 *v205;
    struct s_14184a330_48 *v206;
    struct s_14184a330_49 *v207;
    struct s_14184a330_50 *v208;
    struct s_14184a330_51 *v209;
    struct s_14184a330_52 *v210;
    struct s_14184a330_53 *v211;
    struct s_14184a330_54 *v212;
    struct s_14184a330_55 *v213;
    int8_t v214;
    struct s_14184a330_56 *v215;
    struct s_14184a330_57 *v216;
    struct s_14184a330_58 *v217;
    struct s_14184a330_59 *v219;
    struct s_14184a330_60 *v220;
    struct s_14184a330_61 *v221;
    struct s_14184a330_62 *v222;
    struct s_14184a330_87 *v224;
    struct s_14184a330_63 *v229;
    struct s_14184a330_64 *v231;
    struct s_14184a330_65 *v232;
    struct s_14184a330_72 *v235;
    struct s_14184a330_73 *v237;
    struct s_14184a330_74 *v239;
    struct s_14184a330_75 *v240;
    uint8_t local_45;
    uint8_t local_44[4];

    v1 = a2->f0x0_16;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    if (v2 == 1) {
        v4 = v3 + 10;
    } else if (v2 != 0) {
        v4 = v3;
    } else {
        v4 = v3 + 20;
    }
    v5 = a2->f0x13_8;
    v6 = a2->f0x14_32;
    v7 = (uint64_t)v1 - 1;
    *(uint8_t *)&local_44[3] = a2->f0x12_8;
    local_45 = v5;
    if ((uint16_t)v7 > 4) {
        if ((uint16_t)(v1 - 6) <= 3) {
            v8 = (struct s_14184a330_32 *)a1->f0x1548_64;
            v9 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad58));
            v10 = v8->f0x12_16 + (uint32_t)v8->f0x10_16 + (v8->f0xe_16 + (uint32_t)v8->f0xc_16) + v4;
            if (v9->f0xc_32 - v9->f0x10_32 < v10) {
                return 5;
            }
            if (a2->f0xf_8 == 1) {
                v11 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad60));
                v12 = a1->f0x155a_16;
                if (v11->f0xc_32 - v11->f0x10_32 < v12 + v4) {
                    return 32;
                }
            }
            if (a2->f0xe_8 != 0) {
                v13 = 0;
            } else {
                v13 = (uint32_t)a1->f0x155c_16 + 1;
            }
            v14 = sub_1408ac830(v10, v13, 0, 0);
            if ((uint8_t)v14 == 0) {
                return 33;
            }
        }
    } else {
        v15 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v16 = v15->f0xa_16;
        v17 = v15->f0x8_16 + (uint32_t)v15->f0x6_16 + (v15->f0x4_16 + (uint32_t)v15->f0x2_16);
        v18 = sub_144e4bc50();
        v19 = v16 + v4 + v17;
        if ((uint32_t)v18 < v19) {
            return 3;
        }
        v20 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad48));
        if (v20->f0xc_32 - v20->f0x10_32 < v19) {
            return 4;
        }
        if (a2->f0xf_8 == 1) {
            v21 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad50));
            v22 = a1->f0x1558_16;
            if (v21->f0xc_32 - v21->f0x10_32 < v22 + v4) {
                return 10;
            }
        }
        if (a2->f0xc_8 == 1) {
            v23 = *(uint16_u *)(((char *)(sub_144116ba0(((void *)(*(uint64_u *)(a1->f0x40_64 + 160)))))) + 308);
            if (v23 >= 0) {
                v24 = (struct s_14184a330_37 *)a1->f0xf98_64;
                v25 = *(uint32_u *)(v24->f0x8_64 + ((int64_t)v23 << 2));
                v26 = *(ptr_u *)(v24->f0x10_64 + 8);
                v27 = ((char *)(v26)) + (int64_t)v23 * 24;
                v28 = *(uint32_u *)(((char *)(v27)) + 16);
                v29 = v28 - (uint32_t)((fn_t)*(uint64_u *)(((char *)(v27)) + 8))(*(uint64_u *)v27, v26);
                v30 = a1->f0x155e_16;
                if ((int32_t)((v25 == -2147483647 ? v29 : (v25 < v29 ? v25 : v29)) - (uint32_t)*(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 184) + 142)) < (int32_t)(v30 + v4)) {
                    return 17;
                }
            }
        }
    }
    if (v7 > 13) {
        return 0;
    }
    switch ((uint64_t)v7) {
    case 0:
        v31 = a1->f0x1550_16;
        v32 = a1->f0x1552_16;
        v33 = (struct s_14184a330_35 *)a1->f0x40_64;
        v34 = v4 + *(uint16_u *)(a1->f0x1548_64 + 2);
        v35 = *(uint16_u *)(((char *)(sub_144116bb0(((void *)(v33->f0xa0_64))))) + 308);
        if (v35 < 0) {
            v36 = v31 + (uint32_t)v34;
        } else {
            v37 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v38 = *(uint32_u *)(v37->f0x8_64 + ((int64_t)v35 << 2));
            v39 = *(ptr_u *)(v37->f0x10_64 + 8);
            v40 = ((char *)(v39)) + (int64_t)v35 * 24;
            v41 = *(uint32_u *)(((char *)(v40)) + 16);
            v42 = v41 - (uint32_t)((fn_t)*(uint64_u *)(((char *)(v40)) + 8))(*(uint64_u *)v40, v39);
            v33 = (struct s_14184a330_35 *)a1->f0x40_64;
            v43 = v31 + (uint32_t)v34;
            v44 = *(uint16_u *)(v33->f0xb8_64 + 88);
            if ((int32_t)((v38 == -2147483647 ? v42 : (v38 < v42 ? v38 : v42)) - (uint32_t)v44) < v43) {
                return 7;
            }
            v36 = v43;
        }
        v45 = *(uint16_u *)(((char *)(sub_144116bc0(((void *)(v33->f0x10_64))))) + 308);
        if (v45 >= 0) {
            v46 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v47 = *(uint32_u *)(v46->f0x8_64 + ((int64_t)v45 << 2));
            v48 = *(ptr_u *)(v46->f0x10_64 + 8);
            v49 = ((char *)(v48)) + (int64_t)v45 * 24;
            v50 = *(uint32_u *)(((char *)(v49)) + 16);
            v51 = v50 - (uint32_t)((fn_t)*(uint64_u *)(((char *)(v49)) + 8))(*(uint64_u *)v49, v48);
            v33 = (struct s_14184a330_35 *)a1->f0x40_64;
            v52 = *(uint16_u *)(v33->f0x28_64 + 20);
            if ((int32_t)((v47 == -2147483647 ? v51 : (v47 < v51 ? v47 : v51)) - (uint32_t)v52) < v36) {
                return 2;
            }
        }
        v53 = (struct class_146631d90 *)v33->f0xa0_64;
        v54 = *(uint16_u *)(((char *)(sub_144116bd0(v53))) + 308);
        if (v54 >= 0) {
            v55 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v56 = *(uint32_u *)(v55->f0x8_64 + ((int64_t)v54 << 2));
            v57 = *(ptr_u *)(v55->f0x10_64 + 8);
            v58 = ((char *)(v57)) + (int64_t)v54 * 24;
            v59 = *(uint32_u *)(((char *)(v58)) + 16);
            v60 = ((fn_t)*(uint64_u *)(((char *)(v58)) + 8))(*(uint64_u *)v58, v57);
            v61 = (struct s_14184a330_35 *)a1->f0x40_64;
            v62 = v59 - (uint32_t)v60;
            v63 = *(uint16_u *)(v61->f0xb8_64 + 74);
            if ((int32_t)((v56 == -2147483647 ? v62 : (v56 < v62 ? v56 : v62)) - (uint32_t)v63) < v36) {
                return 8;
            }
            v53 = (struct class_146631d90 *)v61->f0xa0_64;
        }
        v64 = *(uint16_u *)(((char *)(sub_144116be0(v53))) + 308);
        if (v64 >= 0) {
            v65 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v66 = *(uint32_u *)(v65->f0x8_64 + ((int64_t)v64 << 2));
            v67 = *(ptr_u *)(v65->f0x10_64 + 8);
            v68 = ((char *)(v67)) + (int64_t)v64 * 24;
            v69 = *(uint32_u *)(((char *)(v68)) + 16);
            v70 = ((fn_t)*(uint64_u *)(((char *)(v68)) + 8))(*(uint64_u *)v68, v67);
            v71 = (struct s_14184a330_35 *)a1->f0x40_64;
            v72 = v69 - (uint32_t)v70;
            v73 = *(uint16_u *)(v71->f0xb8_64 + 128);
            if ((int32_t)((v66 == -2147483647 ? v72 : (v66 < v72 ? v66 : v72)) - (uint32_t)v73) < v34) {
                return 11;
            }
            v53 = (struct class_146631d90 *)v71->f0xa0_64;
        }
        v74 = *(uint16_u *)(((char *)(((struct class_146631d90 *)(v53))->vf1())) + 308);
        if (v74 >= 0) {
            v75 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v76 = *(uint32_u *)(v75->f0x8_64 + ((int64_t)v74 << 2));
            v77 = *(ptr_u *)(v75->f0x10_64 + 8);
            v78 = ((char *)(v77)) + (int64_t)v74 * 24;
            v79 = *(uint32_u *)(((char *)(v78)) + 16);
            v80 = ((fn_t)*(uint64_u *)(((char *)(v78)) + 8))(*(uint64_u *)v78, v77);
            v81 = (struct s_14184a330_35 *)a1->f0x40_64;
            v82 = v79 - (uint32_t)v80;
            v83 = *(uint16_u *)(v81->f0xb8_64 + 4);
            if ((int32_t)((v76 == -2147483647 ? v82 : (v76 < v82 ? v76 : v82)) - (uint32_t)v83) < v34) {
                return 6;
            }
            v53 = (struct class_146631d90 *)v81->f0xa0_64;
        }
        v84 = *(uint16_u *)(((char *)(sub_144116bf0(v53))) + 308);
        if (v84 >= 0) {
            v85 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v86 = *(uint32_u *)(v85->f0x8_64 + ((int64_t)v84 << 2));
            v87 = *(ptr_u *)(v85->f0x10_64 + 8);
            v88 = ((char *)(v87)) + (int64_t)v84 * 24;
            v89 = *(uint32_u *)(((char *)(v88)) + 16);
            v90 = ((fn_t)*(uint64_u *)(((char *)(v88)) + 8))(*(uint64_u *)v88, v87);
            v91 = (struct s_14184a330_35 *)a1->f0x40_64;
            v92 = v89 - (uint32_t)v90;
            v93 = *(uint16_u *)(v91->f0xb8_64 + 52);
            if ((int32_t)((v86 == -2147483647 ? v92 : (v86 < v92 ? v86 : v92)) - (uint32_t)v93) < (int32_t)(v32 + (uint32_t)v34)) {
                return 12;
            }
            v53 = (struct class_146631d90 *)v91->f0xa0_64;
        }
        v94 = *(uint16_u *)(((char *)(sub_144116c00(v53))) + 308);
        if (v94 >= 0) {
            v95 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v96 = *(uint32_u *)(v95->f0x8_64 + ((int64_t)v94 << 2));
            v97 = *(ptr_u *)(v95->f0x10_64 + 8);
            v98 = ((char *)(v97)) + (int64_t)v94 * 24;
            v99 = *(uint32_u *)(((char *)(v98)) + 16);
            v100 = ((fn_t)*(uint64_u *)(((char *)(v98)) + 8))(*(uint64_u *)v98, v97);
            v101 = (struct s_14184a330_35 *)a1->f0x40_64;
            v102 = v99 - (uint32_t)v100;
            v103 = *(uint16_u *)(v101->f0xb8_64 + 86);
            if ((int32_t)((v96 == -2147483647 ? v102 : (v96 < v102 ? v96 : v102)) - (uint32_t)v103) < v34) {
                return 9;
            }
            v53 = (struct class_146631d90 *)v101->f0xa0_64;
        }
        v104 = *(uint16_u *)(((char *)(sub_144116bc0(v53))) + 308);
        if (v104 >= 0) {
            v105 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v106 = *(uint32_u *)(v105->f0x8_64 + ((int64_t)v104 << 2));
            v107 = *(ptr_u *)(v105->f0x10_64 + 8);
            v108 = ((char *)(v107)) + (int64_t)v104 * 24;
            v109 = *(uint32_u *)(((char *)(v108)) + 16);
            v110 = ((fn_t)*(uint64_u *)(((char *)(v108)) + 8))(*(uint64_u *)v108, v107);
            v111 = (struct s_14184a330_35 *)a1->f0x40_64;
            v112 = v109 - (uint32_t)v110;
            v113 = *(uint16_u *)(v111->f0xb8_64 + 20);
            if ((int32_t)((v106 == -2147483647 ? v112 : (v106 < v112 ? v106 : v112)) - (uint32_t)v113) < v34) {
                return 13;
            }
            v53 = (struct class_146631d90 *)v111->f0xa0_64;
        }
        v114 = *(uint16_u *)(((char *)(sub_144116c10(v53))) + 308);
        if (v114 >= 0) {
            v115 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v116 = *(uint32_u *)(v115->f0x8_64 + ((int64_t)v114 << 2));
            v117 = *(ptr_u *)(v115->f0x10_64 + 8);
            v118 = ((char *)(v117)) + (int64_t)v114 * 24;
            v119 = *(uint32_u *)(((char *)(v118)) + 16);
            v120 = ((fn_t)*(uint64_u *)(((char *)(v118)) + 8))(*(uint64_u *)v118, v117);
            v121 = (struct s_14184a330_35 *)a1->f0x40_64;
            v122 = v119 - (uint32_t)v120;
            v123 = *(uint16_u *)(v121->f0xb8_64 + 22);
            if ((int32_t)((v116 == -2147483647 ? v122 : (v116 < v122 ? v116 : v122)) - (uint32_t)v123) < v34) {
                return 14;
            }
            v53 = (struct class_146631d90 *)v121->f0xa0_64;
        }
        v124 = *(uint16_u *)(((char *)(sub_144116c20(v53))) + 308);
        if (v124 >= 0) {
            v125 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v126 = *(uint32_u *)(v125->f0x8_64 + ((int64_t)v124 << 2));
            v127 = *(ptr_u *)(v125->f0x10_64 + 8);
            v128 = ((char *)(v127)) + (int64_t)v124 * 24;
            v129 = *(uint32_u *)(((char *)(v128)) + 16);
            v130 = ((fn_t)*(uint64_u *)(((char *)(v128)) + 8))(*(uint64_u *)v128, v127);
            v131 = (struct s_14184a330_35 *)a1->f0x40_64;
            v132 = v129 - (uint32_t)v130;
            v133 = *(uint16_u *)(v131->f0xb8_64 + 64);
            if ((int32_t)((v126 == -2147483647 ? v132 : (v126 < v132 ? v126 : v132)) - (uint32_t)v133) < v34) {
                return 15;
            }
            v53 = (struct class_146631d90 *)v131->f0xa0_64;
        }
        v134 = *(uint16_u *)(((char *)(sub_144116c30(v53))) + 308);
        if (v134 >= 0) {
            v135 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v136 = *(uint32_u *)(v135->f0x8_64 + ((int64_t)v134 << 2));
            v137 = *(ptr_u *)(v135->f0x10_64 + 8);
            v138 = ((char *)(v137)) + (int64_t)v134 * 24;
            v139 = *(uint32_u *)(((char *)(v138)) + 16);
            v140 = v139 - (uint32_t)((fn_t)*(uint64_u *)(((char *)(v138)) + 8))(*(uint64_u *)v138, v137);
            v141 = *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 184) + 24);
            if ((int32_t)((v136 == -2147483647 ? v140 : (v136 < v140 ? v136 : v140)) - (uint32_t)v141) < v34) {
                return 16;
            }
        }
        break;
    case 1: case 2: case 3: case 6: case 7: case 9:
        break;
    case 4:
        if (*(uint8_t *)&local_44[3] != 0) {
            v142 = *(uint16_u *)(a1->f0x1548_64 + 2);
            v143 = a1->f0x1552_16;
            v144 = *(uint16_u *)(((char *)(sub_144116bf0(((void *)(*(uint64_u *)(a1->f0x40_64 + 160)))))) + 308);
            if (v144 >= 0) {
                v145 = (struct s_14184a330_37 *)a1->f0xf98_64;
                v146 = *(uint32_u *)(v145->f0x8_64 + ((int64_t)v144 << 2));
                v147 = *(ptr_u *)(v145->f0x10_64 + 8);
                v148 = ((char *)(v147)) + (int64_t)v144 * 24;
                v149 = *(uint32_u *)(((char *)(v148)) + 16);
                v150 = v149 - (uint32_t)((fn_t)*(uint64_u *)(((char *)(v148)) + 8))(*(uint64_u *)v148, v147, v145);
                v151 = *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 184) + 52);
                if ((int32_t)((v146 == -2147483647 ? v150 : (v146 < v150 ? v146 : v150)) - (uint32_t)v151) < (int32_t)(v142 + v4 + v143)) {
                    return 12;
                }
            }
        }
        if (local_45 == 0) {
            return 0;
        }
        v152 = (struct s_14184a330_35 *)a1->f0x40_64;
        v153 = a1->f0x1550_16 + (v4 + *(uint16_u *)(a1->f0x1548_64 + 2));
        v154 = *(uint16_u *)(((char *)(sub_144116bb0(((void *)(v152->f0xa0_64))))) + 308);
        if (v154 >= 0) {
            v155 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v156 = *(uint32_u *)(v155->f0x8_64 + ((int64_t)v154 << 2));
            v157 = *(ptr_u *)(v155->f0x10_64 + 8);
            v158 = ((char *)(v157)) + (int64_t)v154 * 24;
            v159 = *(uint32_u *)(((char *)(v158)) + 16);
            v160 = v159 - (uint32_t)((fn_t)*(uint64_u *)(((char *)(v158)) + 8))(*(uint64_u *)v158, v157);
            v152 = (struct s_14184a330_35 *)a1->f0x40_64;
            v161 = *(uint16_u *)(v152->f0xb8_64 + 88);
            if ((int32_t)((v156 == -2147483647 ? v160 : (v156 < v160 ? v156 : v160)) - (uint32_t)v161) < v153) {
                return 7;
            }
        }
        v162 = *(uint16_u *)(((char *)(sub_144116bc0(((void *)(v152->f0x10_64))))) + 308);
        if (v162 >= 0) {
            v163 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v164 = *(uint32_u *)(v163->f0x8_64 + ((int64_t)v162 << 2));
            v165 = *(ptr_u *)(v163->f0x10_64 + 8);
            v166 = ((char *)(v165)) + (int64_t)v162 * 24;
            v167 = *(uint32_u *)(((char *)(v166)) + 16);
            v168 = v167 - (uint32_t)((fn_t)*(uint64_u *)(((char *)(v166)) + 8))(*(uint64_u *)v166, v165);
            v152 = (struct s_14184a330_35 *)a1->f0x40_64;
            v169 = *(uint16_u *)(v152->f0x28_64 + 20);
            if ((int32_t)((v164 == -2147483647 ? v168 : (v164 < v168 ? v164 : v168)) - (uint32_t)v169) < v153) {
                return 2;
            }
        }
        v170 = v152->f0xa0_64;
        v171 = *(uint16_u *)(((char *)(sub_144116bd0(((void *)(v170))))) + 308);
        if (v171 >= 0) {
            v172 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v173 = *(uint32_u *)(v172->f0x8_64 + ((int64_t)v171 << 2));
            v174 = *(ptr_u *)(v172->f0x10_64 + 8);
            v175 = ((char *)(v174)) + (int64_t)v171 * 24;
            v176 = *(uint32_u *)(((char *)(v175)) + 16);
            v177 = ((fn_t)*(uint64_u *)(((char *)(v175)) + 8))(*(uint64_u *)v175, v174);
            v178 = (struct s_14184a330_35 *)a1->f0x40_64;
            v179 = v176 - (uint32_t)v177;
            v180 = *(uint16_u *)(v178->f0xb8_64 + 74);
            if ((int32_t)((v173 == -2147483647 ? v179 : (v173 < v179 ? v173 : v179)) - (uint32_t)v180) < v153) {
                return 8;
            }
            v170 = v178->f0xa0_64;
        }
        v181 = *(uint16_u *)(((char *)(sub_144116c30(((void *)(v170))))) + 308);
        if (v181 >= 0) {
            v182 = (struct s_14184a330_37 *)a1->f0xf98_64;
            v183 = *(uint32_u *)(v182->f0x8_64 + ((int64_t)v181 << 2));
            v184 = *(ptr_u *)(v182->f0x10_64 + 8);
            v185 = ((char *)(v184)) + (int64_t)v181 * 24;
            v186 = *(uint32_u *)(((char *)(v185)) + 16);
            v187 = v186 - (uint32_t)((fn_t)*(uint64_u *)(((char *)(v185)) + 8))(*(uint64_u *)v185, v184);
            v188 = *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 184) + 24);
            if ((int32_t)((v183 == -2147483647 ? v187 : (v183 < v187 ? v183 : v187)) - (uint32_t)v188) < v153) {
                return 16;
            }
        }
        break;
    case 5: case 8:
        v189 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v190 = v189->f0xc_16;
        v191 = a1->f0x1554_16;
        v192 = v189->f0x12_16;
        *(uint16_u *)local_44 = 0;
        *(uint8_t *)&local_44[2] = *(uint8_t *)&local_44[2] & 0x80;
        v193 = v191 + (v4 + v190);
        if ((~v6 & 0x3fffff) == 0) {
            v194 = 0;
        } else {
            v195 = (struct s_14184a330_42 *)sub_144e929d0(v6);
            if (v195 == NULL) {
                v194 = 0;
            } else {
                v196 = v192 + v193;
                if (v195->f0x1dc_32 - 7 <= 1) {
                    v197 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad68));
                    if (v197->f0xc_32 - v197->f0x10_32 < v196) {
                        return 25;
                    }
                }
                if ((uint8_t)sub_143774680(((struct class_1463e5de0 *)(v195)), ((struct s_140143bb0_42 *)(local_44))) != 0) {
                    v198 = *(uint8_t *)&local_44[2];
                    if ((v198 & 8) != 0) {
                        v199 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad70));
                        if (v199->f0xc_32 - v199->f0x10_32 < v196) {
                            return 37;
                        }
                    }
                    if ((v198 & 0x10) != 0) {
                        v200 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad78));
                        v201 = v196 * 5;
                        if (v200->f0xc_32 - v200->f0x10_32 < (uint32_t)(v196 + (v201 << 2)) + v196) {
                            return 45;
                        }
                    }
                }
                v202 = *(uint8_t *)local_44;
                v203 = (v202 & 1) != 0 ? 1 : (v1 != 9 ? 1 : (uint32_t)local_45);
                if ((uint8_t)v203 == 1) {
                    v204 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad80));
                    if (v204->f0xc_32 - v204->f0x10_32 < v193) {
                        return 22;
                    }
                }
                v194 = (uint8_t)v203 | v202;
                if (v195->f0x1dc_32 == 12) {
                    v205 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad88));
                    if (v205->f0xc_32 - v205->f0x10_32 < v196) {
                        return 18;
                    }
                }
            }
        }
        if ((((v1 != 9) | local_45) & 1) == 0) {
            return 0;
        }
        v206 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad98));
        if (v206->f0xc_32 - v206->f0x10_32 < v193) {
            return 20;
        }
        v207 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a21b6a0));
        if (v207->f0xc_32 - v207->f0x10_32 < v193) {
            return 21;
        }
        v208 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aada0));
        if (v208->f0xc_32 - v208->f0x10_32 < v193) {
            return 24;
        }
        v209 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aad68));
        if (v209->f0xc_32 - v209->f0x10_32 < v193) {
            return 25;
        }
        if ((v194 & 4) != 0) {
            v210 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aada8));
            if (v210->f0xc_32 - v210->f0x10_32 < v193) {
                return 26;
            }
        }
        if ((v194 & 8) != 0) {
            v211 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadb0));
            if (v211->f0xc_32 - v211->f0x10_32 < v193) {
                return 27;
            }
        }
        if ((v194 & 0x10) != 0) {
            v212 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadb8));
            if (v212->f0xc_32 - v212->f0x10_32 < v193) {
                return 28;
            }
        }
        if ((v194 & 0x40) != 0) {
            v213 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a4b9970));
            if (v213->f0xc_32 - v213->f0x10_32 < v193) {
                return 29;
            }
        }
        v214 = *(uint8_t *)&local_44[1];
        if ((v214 & 2) != 0) {
            v215 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadc0));
            if (v215->f0xc_32 - v215->f0x10_32 < v193) {
                return 30;
            }
        }
        if ((v214 & 0x10) != 0) {
            v216 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadc8));
            if (v216->f0xc_32 - v216->f0x10_32 < v193) {
                return 31;
            }
        }
        if (v214 <= -1) {
            v217 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadd0));
            if (v217->f0xc_32 - v217->f0x10_32 < v193) {
                return 34;
            }
        }
        v218 = *(uint8_t *)&local_44[2];
        if ((v218 & 1) != 0) {
            v219 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab7a8));
            if (v219->f0xc_32 - v219->f0x10_32 < v193) {
                return 35;
            }
        }
        if ((v218 & 2) != 0) {
            v220 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadd8));
            if (v220->f0xc_32 - v220->f0x10_32 < v193) {
                return 36;
            }
        }
        if ((v194 & 2) != 0) {
            v221 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aade0));
            if (v221->f0xc_32 - v221->f0x10_32 < v193) {
                return 23;
            }
        }
        if ((v218 & 0x10) != 0) {
            v222 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aade8));
            if (v222->f0xc_32 - v222->f0x10_32 < v193) {
                return 38;
            }
        }
        break;
    case 10:
        v223 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v224 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aae10));
        v225 = v224->f0xc_32 - v224->f0x10_32;
        v226 = v223->f0x1c_16 + (v223->f0x16_16 + (uint32_t)v223->f0x1a_16 + (v4 + v223->f0x18_16));
        v227 = 43;
        if (v225 < v226) {
            return v227;
        }
        break;
    case 11:
        v228 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v229 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14aad4590));
        v230 = v228->f0x1c_16 + (v228->f0x16_16 + (uint32_t)v228->f0x1a_16 + (v4 + v228->f0x18_16));
        if (v229->f0xc_32 - v229->f0x10_32 < v230) {
            return 39;
        }
        v231 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadf0));
        if (v231->f0xc_32 - v231->f0x10_32 < v230) {
            return 40;
        }
        v232 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aadf8));
        v233 = v232->f0xc_32 - v232->f0x10_32;
        v226 = v230;
        v227 = 41;
        goto L_b85;
    case 12:
        v234 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v235 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14aad4590));
        v233 = v235->f0xc_32 - v235->f0x10_32;
        v226 = v234->f0x1c_16 + (v234->f0x16_16 + (uint32_t)v234->f0x1a_16 + (v4 + v234->f0x18_16));
        v227 = 39;
        goto L_b85;
    case 13:
        v236 = (struct s_14184a330_32 *)a1->f0x1548_64;
        v237 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14aad4590));
        v238 = v236->f0x1c_16 + (v236->f0x16_16 + (uint32_t)v236->f0x1a_16 + (v4 + v236->f0x18_16));
        if (v237->f0xc_32 - v237->f0x10_32 < v238) {
            return 39;
        }
        v239 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aae08));
        v233 = v239->f0xc_32 - v239->f0x10_32;
        v226 = v238;
        v227 = 42;
        goto L_b85;
    default:
        __unreachable();
    }
    return 0;
L_b85:
    if (v233 < v226) {
        return v227;
    }
    if (a2->f0x10_8 != 1) {
        return 0;
    }
    v240 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aae00));
    v225 = v240->f0xc_32 - v240->f0x10_32;
    v227 = 44;
    if (v225 < v226) {
        return v227;
    }
    return 0;
}
