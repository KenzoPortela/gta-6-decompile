#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14532f750.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140104a00.h"
#include "unsorted/140106fd0.h"
#include "unsorted/14015aa60.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1405f1c90.h"
#include "unsorted/140a9e350.h"
#include "unsorted/140d95330.h"
#include "unsorted/140eeb470.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144efb330.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145331270.h"
#include "unsorted/1455060a0.h"
#include "unsorted/14552acc0.h"
#include "unsorted/1455db8cc.h"

void sub_14532f750(struct s_14532f750_0 *a1)
{
    uint64_t r13;
    void *v1, *v4, *v13, *v17, *v24, *v25, *v33, *v40, *v46, *v55, *v70, *v106, *v110, *v128, *v132, *v150,
        *v155, *v158, *v159, *v170, *v172, *v176;
    uint8_t v2, v62, v82, v83, v84, v85, v96, v97, v98, v139, v151, v213, v215;
    uint32_t v3, v5, v7, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v28, v29, v30, v32, v34,
        v35, v36, v38, v39, v42, v43, v44, v45, v48, v49, v50, v51, v53, v54, v57, v58, v59, v60, v63,
        v64, v65, v66, v68, v69, v72, v73, v74, v75, v77, v81, v86, v101, v104, v105, v108, v109, v112,
        v113, v114, v115, v116, v117, v122, v123, v124, v125, v126, v127, v130, v131, v134, v135, v136,
        v137, v138, v141, v154, v156, v157, v163, v164, v165, v167, v169, v171, v177, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v207, v211, v212, v222, v228;
    struct s_14532f750_33 *v6;
    struct s_14532f750_34 *v8;
    uint128_t v14, v18, v37, v41, v52, v56, v67, v71, v107, v111, v129, v133, v220;
    uint64_t v26, v76, v78, v79, v87, v89, v90, v91, v94, v95, v99, v102, v103, v118, v119, v120, v121,
        v140, v145, v146, v147, v149, v152, v160, v162, v178, v205, v208, v214, v216, v217;
    struct s_14532f750_35 *v27;
    bool v31, v148, v210;
    float v47, v61, v80, v224;
    struct s_14532f750_40 *v88;
    int32_t v92, v166, v209, v219, v225;
    struct s_14532f750_49 *v93;
    struct s_14532f750_42 *v100;
    struct s_14532f750_46 *v142;
    int64_t v143, v218, v226;
    struct s_14532f750_45 *v144;
    struct s_14532f750_48 *v153;
    struct s_1405f1c90_0 *v161;
    struct s_14532f750_50 *v168;
    struct s_14532f750_51 *v173;
    struct s_14532f750_70 *v174;
    struct s_14532f750_71 *v175;
    struct s_14532f750_52 *v206;
    struct s_14532f750_62 *v221;
    struct s_14532f750_64 *v223;
    struct s_14532f750_65 *v227;
    struct s_14532f750_67 *v229;
    uint8_t local_2b8[68];
    uint8_t local_274[380];
    uint8_t local_f8[56];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250);
    if (v2 == 4) {
        return;
    }
    v3 = a1->f0x94_32;
    *(ptr_u *)&local_2b8[40] = a1;
    v4 = v1 + 156;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)&local_2b8[56] = v3;
    v6 = (struct s_14532f750_33 *)sub_144fe37f0(v5);
    v7 = v6->f0x30_32;
    if (v7 == 0) {
        *(uint64_u *)&local_2b8[48] = 0;
    } else {
        v8 = *(ptr_u *)&g_146dc9bc0;
        *(uint64_u *)&local_2b8[48] = 0;
        v9 = v8->f0x68_32;
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)v6->f0x38_64;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & (v7 - 1);
            v17 = v13 + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v9) goto continue_14532f866;
                    v22 = (v16 << 4) | v21;
                    if (v22 == -1) {
                        *(uint64_u *)&local_2b8[48] = 0;
                        goto break_b11;
                    }
                    *(uint64_u *)&local_2b8[48] = *(uint64_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v13 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                    goto break_b11;
                continue_14532f866:
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
    }
break_b11:
    v24 = v1 + 32;
    v25 = *(ptr_u *)v1;
    *(uint64_u *)&local_274[268] = *(uint64_u *)v24;
    v26 = VTCALL(v25, 22)(v1);
    v27 = *(ptr_u *)&g_146dc9bc0;
    *(uint64_u *)&local_274[276] = v26;
    v28 = v6->f0x30_32;
    *(uint64_u *)&local_274[36] = v2;
    v29 = (uint32_t)v2 & 0xfffffffe;
    *(uint32_u *)&local_2b8[64] = v29;
    v30 = v27->f0x68_32;
    v31 = v28 == 0;
    if (v31) {
        v32 = 0xffffffff;
        v33 = (void *)v6->f0x38_64;
    } else {
        v34 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
        v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
        v36 = (v35 >> 16) ^ v35;
        v33 = (void *)v6->f0x38_64;
        v37 = (uint8_t)v36 & 0x7f;
        v38 = v36 >> 7;
        for (;;) {
            v39 = v38 & (v28 - 1);
            v40 = v33 + (uint64_t)v39 * 144;
            v41 = *(uint128_t *)v40;
            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v42 != 0) {
                v43 = (uint16_t)v42;
                do {
                    v44 = ctz32(v43);
                    if (*(uint32_u *)(v40 + ((uint64_t)v44 << 3) + 16) == v30) {
                        v32 = v44 | (v39 << 4);
                        goto break_b20;
                    }
                    v45 = (v43 - 1) & v43;
                    v43 = v45;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                v32 = 0xffffffff;
                break;
            }
            v38 = v39 + 1;
        }
    }
break_b20:
    v46 = (void *)v6->f0x28_64;
    *(ptr_u *)&local_274[4] = v6;
    v47 = *(float_u *)(*(uint64_u *)(v46 + ((uint64_t)*(uint32_u *)(v33 + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3)) + 100);
    if (v31) {
        v48 = 0xffffffff;
    } else {
        v49 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
        v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
        v51 = (v50 >> 16) ^ v50;
        v52 = (uint8_t)v51 & 0x7f;
        v53 = v51 >> 7;
        for (;;) {
            v54 = v53 & (v28 - 1);
            v55 = v33 + (uint64_t)v54 * 144;
            v56 = *(uint128_t *)v55;
            v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v57 != 0) {
                v58 = (uint16_t)v57;
                do {
                    v59 = ctz32(v58);
                    if (*(uint32_u *)(v55 + ((uint64_t)v59 << 3) + 16) == v30) {
                        v48 = v59 | (v54 << 4);
                        goto L_b29;
                    }
                    v60 = (v58 - 1) & v58;
                    v58 = v60;
                } while (v58 != 0);
            }
            if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
            v53 = v54 + 1;
        }
        v48 = 0xffffffff;
    }
L_b29:
    v61 = *(float_u *)(*(uint64_u *)(v46 + ((uint64_t)*(uint32_u *)(v33 + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20) << 3)) + 104);
    v62 = v61 > 0.0f;
    if (v31) {
        v63 = 0xffffffff;
    } else {
        v64 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
        v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
        v66 = (v65 >> 16) ^ v65;
        v67 = (uint8_t)v66 & 0x7f;
        v68 = v66 >> 7;
        for (;;) {
            v69 = v68 & (v28 - 1);
            v70 = v33 + (uint64_t)v69 * 144;
            v71 = *(uint128_t *)v70;
            v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v72 != 0) {
                v73 = (uint16_t)v72;
                do {
                    v74 = ctz32(v73);
                    if (*(uint32_u *)(v70 + ((uint64_t)v74 << 3) + 16) == v30) {
                        v63 = v74 | (v69 << 4);
                        goto break_b38;
                    }
                    v75 = (v73 - 1) & v73;
                    v73 = v75;
                } while (v73 != 0);
            }
            if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) {
                v63 = 0xffffffff;
                break;
            }
            v68 = v69 + 1;
        }
    }
break_b38:
    v76 = *(uint64_u *)&local_274[36];
    v77 = v76 - 7;
    v78 = v77 > 1 ? 0 : ((uint32_t)v76 == 8 ? (uint64_t)0x10001 : 8193);
    v79 = ((v2 == 14) | (v29 == 12)) == 0 ? v78 : v78 + 0x4000000;
    *(uint64_u *)&local_274[300] = v79;
    *(uint64_u *)&local_274[292] = v77 < 2 ? v79 : v79 + 2;
    v80 = *(float_u *)(*(uint64_u *)(v46 + ((uint64_t)*(uint32_u *)(v33 + (uint64_t)(v63 >> 4) * 144 + ((uint64_t)(v63 & 0xf) << 3) + 20) << 3)) + 104);
    v81 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 520);
    *(uint64_u *)&local_274[20] = v81;
    v82 = !((v81 >> 8) & 1) & (((uint8_t)v81 & 0xa0) != 0);
    v83 = (v81 & 0x120) == 0;
    *(uint8_t *)&local_274[48] = v83;
    *(uint8_t *)&local_274[56] = v83;
    *(uint8_t *)&local_274[128] = v83;
    *(uint8_t *)&local_274[136] = v83;
    *(uint8_t *)&local_274[208] = v83;
    *(uint8_t *)&local_274[216] = v83;
    *(uint32_u *)&local_274[44] = 30;
    v84 = v47 > 0.0f;
    *(uint8_t *)&local_274[49] = v84;
    *(uint32_u *)&local_274[52] = 31;
    *(uint8_t *)&local_274[57] = v84;
    *(uint32_u *)&local_274[60] = 32;
    *(uint8_t *)&local_274[64] = v82;
    *(uint8_t *)&local_274[65] = v62;
    *(uint32_u *)&local_274[68] = 33;
    *(uint8_t *)&local_274[72] = v82;
    *(uint8_t *)&local_274[73] = v62;
    *(uint32_u *)&local_274[76] = 34;
    *(uint8_t *)&local_274[80] = v82;
    v85 = v80 > 0.0f;
    *(uint8_t *)&local_274[81] = v85;
    *(uint32_u *)&local_274[84] = 35;
    *(uint8_t *)&local_274[88] = v82;
    *(uint8_t *)&local_274[89] = v85;
    *(uint32_u *)&local_274[92] = 36;
    *(uint8_t *)&local_274[96] = v82;
    *(uint8_t *)&local_274[97] = v85;
    *(uint32_u *)&local_274[100] = 37;
    *(uint8_t *)&local_274[104] = v82;
    *(uint8_t *)&local_274[105] = v85;
    *(uint32_u *)&local_274[108] = 38;
    *(uint8_t *)&local_274[112] = v82;
    *(uint8_t *)&local_274[113] = v85;
    *(uint32_u *)&local_274[116] = 39;
    *(uint8_t *)&local_274[120] = v82;
    *(uint8_t *)&local_274[121] = v85;
    *(uint32_u *)&local_274[124] = 40;
    *(uint8_t *)&local_274[129] = v84;
    *(uint32_u *)&local_274[132] = 41;
    *(uint8_t *)&local_274[137] = v84;
    *(uint32_u *)&local_274[140] = 48;
    *(uint8_t *)&local_274[144] = v82;
    *(uint8_t *)&local_274[145] = v62;
    *(uint32_u *)&local_274[148] = 49;
    *(uint8_t *)&local_274[152] = v82;
    *(uint8_t *)&local_274[153] = v62;
    *(uint32_u *)&local_274[156] = 42;
    *(uint8_t *)&local_274[160] = v82;
    *(uint8_t *)&local_274[161] = v85;
    *(uint32_u *)&local_274[164] = 43;
    *(uint8_t *)&local_274[168] = v82;
    *(uint8_t *)&local_274[169] = v85;
    *(uint32_u *)&local_274[172] = 44;
    *(uint8_t *)&local_274[176] = v82;
    *(uint8_t *)&local_274[177] = v85;
    *(uint32_u *)&local_274[180] = 45;
    *(uint8_t *)&local_274[184] = v82;
    *(uint8_t *)&local_274[185] = v85;
    *(uint32_u *)&local_274[188] = 46;
    *(uint8_t *)&local_274[192] = v82;
    *(uint8_t *)&local_274[193] = v85;
    *(uint32_u *)&local_274[196] = 47;
    *(uint8_t *)&local_274[200] = v82;
    *(uint8_t *)&local_274[201] = v85;
    *(uint32_u *)&local_274[204] = 0xffffffff;
    *(uint8_t *)&local_274[209] = v84;
    *(uint32_u *)&local_274[212] = 0xffffffff;
    *(uint8_t *)&local_274[217] = v84;
    *(uint32_u *)&local_274[220] = 50;
    *(uint8_t *)&local_274[224] = v82;
    *(uint8_t *)&local_274[225] = v62;
    *(uint32_u *)&local_274[228] = 51;
    *(uint8_t *)&local_274[232] = v82;
    *(uint8_t *)&local_274[233] = v62;
    *(uint32_u *)&local_274[236] = 0xffffffff;
    *(uint8_t *)&local_274[240] = v82;
    *(uint8_t *)&local_274[241] = v85;
    *(uint32_u *)&local_274[244] = 0xffffffff;
    *(uint8_t *)&local_274[248] = v82;
    *(uint8_t *)&local_274[249] = v85;
    *(uint32_u *)&local_274[252] = 0xffffffff;
    *(uint8_t *)&local_274[256] = v82;
    *(uint8_t *)&local_274[257] = v85;
    *(uint32_u *)&local_274[260] = 0xffffffff;
    *(uint8_t *)&local_274[264] = v82;
    *(uint8_t *)&local_274[265] = v85;
    v86 = *(uint32_u *)v4;
    *(uint64_u *)&local_274[12] = sub_1405ef460(v86);
    v87 = sub_144e681d0(v86);
    v88 = *(ptr_u *)&local_274[4];
    *(uint64_u *)&local_274[28] = v87;
    *(uint64_u *)&local_274[284] = (uint64_t)(v81 & 0x8000000) << 5;
    v89 = 0;
    do {
        v90 = (uint64_t)local_2b8 + (v89 << 3);
        v91 = v90 + 112;
        v92 = *(uint32_u *)v91;
        if (v92 == -1) goto continue_b42;
        if ((uint32_t)(v92 - 50) < 2) {
            v93 = *(ptr_u *)&local_274[28];
            if ((uint8_t)sub_140049790(v93->f0x324_32, v93->f0x328_64, *(uint32_u *)(g_146c31474 + v89 * 12)) != 0) goto continue_b42;
        }
        if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v24 + 248) + ((int64_t)v92 << 1)) <= -1) goto continue_b42;
        v94 = *(uint64_u *)&local_274[300];
        v95 = v89 * 12;
        v96 = *(uint8_t *)(g_146c31479 + v95);
        v97 = *(uint8_t *)(g_146c31478 + v95);
        r13 = (r13 & 0xffffffffffffff00) | v97;
        v98 = *(uint8_t *)(g_146c3147a + v95);
        *(uint8_t *)&local_2b8[60] = v96;
        v99 = v96 != 0 ? *(uint64_u *)&local_274[292] : v94;
        if (((v97 | v98) & 1) != 0) {
            if ((v98 & 1) == 0) {
                v99 = ((uint32_t)(uint8_t)sub_144efb330(*(uint32_u *)v4) << 30) | v99 | 0x20;
            }
        } else {
            v99 = v99 | 4;
        }
        v100 = *(ptr_u *)&local_2b8[48];
        v101 = v100->f0x1b8_32;
        v102 = (~v100->f0x208_32 & 0x100000) | v99;
        v103 = *(uint8_t *)(v90 + 117) == 0 ? v102 : v102 | 0x10;
        if (v101 == 0) {
            *(uint32_u *)local_274 = 0xffffffff;
            v104 = 0xffffffff;
        } else {
            v105 = *(uint32_u *)(g_146c31474 + v95);
            v106 = *(ptr_u *)(*(uint64_u *)&local_2b8[48] + 448);
            v107 = (uint8_t)v105 & 0x7f;
            v108 = v105 >> 7;
            for (;;) {
                v109 = v108 & (v101 - 1);
                v110 = v106 + (uint64_t)v109 * 592;
                v111 = *(uint128_t *)v110;
                v112 = movemask8x16(v_eq8x16(v111, v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v112 != 0) {
                    v113 = (uint16_t)v112;
                    do {
                        v114 = ctz32(v113);
                        if (*(uint32_u *)(v110 + 16 + (uint64_t)v114 * 36) != v105) goto continue_14533000a;
                        v88 = *(ptr_u *)&local_274[4];
                        *(uint32_u *)local_274 = 0xffffffff;
                        v115 = (v109 << 4) | v114;
                        if (v115 == -1) {
                            v104 = 0xffffffff;
                            goto L_b54;
                        }
                        v116 = *(uint32_u *)(v106 + (uint64_t)(v115 >> 4) * 592 + (uint64_t)(v114 & 0xf) * 36 + 20);
                        if (v116 == 0) {
                            v104 = 0xffffffff;
                            goto L_b54;
                        }
                        sub_140047dc0(*(uint64_u *)&local_274[276], v116, local_274);
                        v104 = *(uint32_u *)local_274;
                        goto L_b54;
                    continue_14533000a:
                        v117 = (v113 - 1) & v113;
                        v113 = v117;
                    } while (v113 != 0);
                }
                if (movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0)) != 0) {
                    v88 = *(ptr_u *)&local_274[4];
                    break;
                }
                v108 = v109 + 1;
            }
            *(uint32_u *)local_274 = 0xffffffff;
            v104 = 0xffffffff;
        }
    L_b54:
        v118 = v103 | 8;
        v119 = *(uint8_t *)(v90 + 116) != 0 ? v118 : (v104 != -1 ? v118 : v103);
        v120 = *(uint8_t *)(g_146c3147b + v95) == 0 ? v119 : ((*(uint32_u *)&local_274[20] & 0x20000000) != 0 ? v119 : v119 | 0x40);
        v121 = *(uint32_u *)&local_2b8[64] != 2 ? v120 : v120 | 0x1000;
        v122 = *(uint64_u *)&local_274[36];
        if (v122 == 1) {
            v121 = v121 | 0x42000;
        } else if (v122 == 5) {
            if ((uint8_t)sub_1405ef4b0(*(uint32_u *)v4) != 0) {
                v121 = v121 | 0x42000;
            }
        }
        v123 = v88->f0x30_32;
        if (v123 != 0) {
            v124 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
            v125 = ((v124 >> 16) ^ v124) * 0x85ebca6b;
            v126 = ((v125 >> 13) ^ v125) * 0xc2b2ae35;
            v127 = (v126 >> 16) ^ v126;
            v128 = (void *)v88->f0x38_64;
            v129 = (uint8_t)v127 & 0x7f;
            v130 = v127 >> 7;
            for (;;) {
                v131 = v130 & (v123 - 1);
                v132 = v128 + (uint64_t)v131 * 144;
                v133 = *(uint128_t *)v132;
                v134 = movemask8x16(v_eq8x16(v133, v_shuffle8x16(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v134 != 0) {
                    v135 = (uint16_t)v134;
                    do {
                        v136 = ctz32(v135);
                        if (*(uint32_u *)(v132 + ((uint64_t)v136 << 3) + 16) != v124) goto continue_14533011b;
                        if ((v136 | (v131 << 4)) == -1) goto break_b66;
                        v121 = v121 | 0x20000;
                        goto break_b66;
                    continue_14533011b:
                        v137 = (v135 - 1) & v135;
                        v135 = v137;
                    } while (v135 != 0);
                }
                if (movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0)) != 0) break;
                v130 = v131 + 1;
            }
        }
    break_b66:
        if (v97 != 0) {
            v138 = 0x3f800000;
        } else {
            v138 = 0xbf800000;
        }
        if ((v98 & 1) != 0) {
            v139 = *(uint8_t *)&local_2b8[60];
            if (v139 == 0) {
                v140 = (uint32_t)(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_274[268] + 248) + 62) == 0xffff) ^ 0x1f;
            } else {
                v140 = 30;
            }
            v138 = (uint32_t)sub_1405f1350(v1, (uint32_t)v92, v140, (uint32_t)v139 ^ 0x21);
        }
        *(uint64_u *)local_f8 = 0x3f000000;
        *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
        *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
        *(uint128_u *)&local_f8[24] = 0;
        *(uint32_u *)&local_f8[40] = 0;
        *(uint64_u *)&local_f8[44] = 0x3f8000003f800000;
        *(uint32_u *)&local_f8[52] = 0x3f800000;
        sub_1405f0170(local_f8, (uint32_t)v92, v1);
        if (*(uint32_u *)&local_2b8[56] != 0) {
            v141 = *(uint32_u *)v91;
            v142 = (struct s_14532f750_46 *)sub_14552acc0(*(uint64_u *)&local_2b8[40], v141);
            if (v142 == NULL) goto continue_b42;
            v143 = v141;
        } else {
            v144 = *(ptr_u *)&g_1499aad78;
            v145 = v144->f0x20_64;
            for (;;) {
                if ((uint32_t)v145 != 0x1fffe) goto continue_1453301d0;
                __trap("bp");
            continue_1453301d0:
                v146 = (uint64_t)(uint32_t)v145 << 2;
                v147 = v144->f0x20_64;
                v148 = v145 == v147;
                v144->f0x20_64 = v148 ? (*(uint32_u *)(v144->f0x28_64 + v146) & 0x1ffff) | (v145 & 0xffffffff00000000) : v147;
                if (v145 != v147) {
                    v145 = v148 ? v145 : v147;
                } else {
                    break;
                }
            }
            v144->f0x10_32 = v144->f0x10_32 + 1;
            v149 = v144->f0x28_64 + v146;
            *(uint32_u *)v149 = *(uint32_u *)v149 | v144->f0x30_32;
            v150 = (void *)v144->f0x0_64;
            if (v150 == NULL) {
                __trap("bp");
            }
            v142 = v150 + v144->f0x8_32 * (uint32_t)v145;
            if (v144->f0x18_64 != 0) {
                sub_14004c030(v144, v142);
            }
            sub_1405f0840(v142);
            v143 = *(uint32_u *)v91;
        }
        if (*(uint64_u *)&local_274[12] != 0) {
            *(uint32_u *)(*(uint64_u *)&local_274[12] + ((int64_t)(int32_t)v143 << 2) + 104) = *(uint32_u *)local_f8;
        }
        sub_1405ef540(v142, v1, v143, local_f8, v121 | *(uint64_u *)&local_274[284]);
        v151 = *(uint8_t *)&local_274[20] & 1;
        v142->f0x11b4_32 = v138;
        if (v151 != 0) {
            v142->f0x1199_8 = v142->f0x1199_8 | 4;
        }
        v152 = *(uint64_u *)(*(uint64_u *)&local_2b8[40] + 8) & 0xfffffffffffffff0;
        sub_145331270(local_f8, *(uint32_u *)v91, *(uint64_u *)(v152 + 32), *(uint32_u *)(v152 + 156));
        sub_1405effb0(v142, local_f8);
        if (*(uint32_u *)&local_2b8[56] != 0) goto continue_b42;
        v153 = *(ptr_u *)&local_2b8[40];
        v154 = v153->f0x94_32;
        if (v154 == v153->f0x90_32) {
            v155 = (void *)v153 + 160;
            v156 = (v154 < 2 ? 1 : v154 >> 1) + v154;
            if (v156 < 5) {
                v157 = v154;
                v158 = v155;
            } else {
                v158 = (void *)sub_144d9c140(8, (uint64_t)v156 << 3);
                v153 = *(ptr_u *)&local_2b8[40];
                v157 = v153->f0x94_32;
            }
            if (v157 != 0) {
                memcpy(v158, v153->f0x98_64, (uint64_t)v157 << 3);
                v153 = *(ptr_u *)&local_2b8[40];
            }
            v159 = (void *)v153->f0x98_64;
            if (((v159 == NULL) | (v155 == v159)) == 0) {
                sub_144d9c130(v159);
                v153 = *(ptr_u *)&local_2b8[40];
            }
            v153->f0x98_64 = (uint64_t)v158;
            v153->f0x90_32 = v156;
            v160 = v153->f0x94_32;
        } else {
            v160 = v154;
            v158 = (void *)v153->f0x98_64;
        }
        v153->f0x94_32 = v160 + 1;
        *(ptr_u *)(v158 + ((uint64_t)(uint32_t)v160 << 3)) = v142;
        v88 = *(ptr_u *)&local_274[4];
    continue_b42:
        v89 = v89 + 1;
    } while (v89 != 28);
    v161 = *(ptr_u *)&local_274[12];
    if (v161 != NULL) {
        sub_1405f1c90(v161);
    }
    v162 = 0;
    v163 = 0;
    v164 = 0;
    do {
        v165 = *(uint32_u *)(local_2b8 + (v162 << 3) + 112);
        v166 = ((v165 ^ 0x28) | v164) == 0 ? (uint32_t)v162 : v164;
        v167 = ((v165 ^ 0x32) | v163) != 0 ? v163 : (uint32_t)(v162 - 2);
        v162 = v162 + 1;
        v163 = v167;
        v164 = v166;
    } while (v162 != 28);
    v168 = *(ptr_u *)&local_2b8[40];
    v169 = v168->f0x94_32;
    if (v169 == 0) {
        sub_1405ef4c0(v168);
        return;
    }
    v170 = (void *)v168->f0x98_64;
    v171 = v169;
    v172 = v170;
    do {
        v173 = *(ptr_u *)v170;
        if ((v173->f0x11a0_32 & 0xfffe) == 50) {
            v174 = *(ptr_u *)&local_274[28];
            if ((uint8_t)sub_140049790(v174->f0x324_32, v174->f0x328_64, v173->f0x11a4_32) != 0) {
                sub_140a9e6f0(v173);
                v175 = *(ptr_u *)&g_1499aad78;
                sub_1455060a0(v175, v173);
                if (v175->f0x18_64 != 0) {
                    sub_140189080(v175, v173);
                }
                v168 = *(ptr_u *)&local_2b8[40];
                v176 = v170 + 8;
                memmove(v170, v176, ((uint64_t)v168->f0x94_32 << 3) + v168->f0x98_64 - (uint64_t)v176);
                v177 = v168->f0x94_32 - 1;
                v168->f0x94_32 = v177;
                v171 = v177;
                v172 = (void *)v168->f0x98_64;
                goto continue_b99;
            }
            v168 = *(ptr_u *)&local_2b8[40];
        }
        v170 = v170 + 8;
    continue_b99:
        v178 = v171;
    } while ((uint64_t)v170 != (uint64_t)v172 + (v178 << 3));
    if ((int32_t)v171 < 1) {
        sub_1405ef4c0(v168);
        return;
    }
    v179 = *(uint32_u *)&local_274[132];
    v180 = *(uint32_u *)&local_274[140];
    *(uint32_u *)&local_274[4] = -v167;
    *(uint32_u *)&local_274[36] = -v166;
    v181 = *(uint32_u *)&local_274[44];
    *(uint32_u *)&local_274[372] = v179;
    v182 = *(uint32_u *)&local_274[148];
    *(uint32_u *)&local_274[368] = v180;
    v183 = *(uint32_u *)&local_274[156];
    *(uint32_u *)&local_2b8[56] = v181;
    v184 = *(uint32_u *)&local_274[52];
    *(uint32_u *)&local_274[364] = v182;
    v185 = *(uint32_u *)&local_274[164];
    *(uint32_u *)&local_274[360] = v183;
    v186 = *(uint32_u *)&local_274[172];
    *(uint32_u *)&local_2b8[64] = v184;
    v187 = *(uint32_u *)&local_274[60];
    *(uint32_u *)&local_274[356] = v185;
    v188 = *(uint32_u *)&local_274[180];
    *(uint32_u *)&local_274[352] = v186;
    v189 = *(uint32_u *)&local_274[188];
    *(uint32_u *)&local_274[300] = v187;
    v190 = *(uint32_u *)&local_274[68];
    *(uint32_u *)&local_274[348] = v188;
    v191 = *(uint32_u *)&local_274[196];
    *(uint32_u *)&local_274[344] = v189;
    v192 = *(uint32_u *)&local_274[204];
    *(uint32_u *)&local_274[292] = v190;
    v193 = *(uint32_u *)&local_274[76];
    *(uint32_u *)&local_274[340] = v191;
    v194 = *(uint32_u *)&local_274[212];
    *(uint32_u *)&local_274[336] = v192;
    v195 = *(uint32_u *)&local_274[220];
    *(uint32_u *)&local_274[12] = v193;
    v196 = *(uint32_u *)&local_274[84];
    *(uint32_u *)&local_274[332] = v194;
    v197 = *(uint32_u *)&local_274[228];
    *(uint32_u *)&local_274[328] = v195;
    v198 = *(uint32_u *)&local_274[236];
    *(uint32_u *)&local_2b8[60] = v196;
    v199 = *(uint32_u *)&local_274[92];
    *(uint32_u *)&local_274[324] = v197;
    v200 = *(uint32_u *)&local_274[244];
    *(uint32_u *)&local_274[320] = v198;
    v201 = *(uint32_u *)&local_274[252];
    *(uint32_u *)&local_274[284] = v199;
    v202 = *(uint32_u *)&local_274[100];
    *(uint32_u *)&local_274[316] = v200;
    v203 = *(uint32_u *)&local_274[260];
    *(uint32_u *)&local_274[312] = v201;
    *(uint32_u *)&local_274[28] = v202;
    v204 = *(uint32_u *)&local_274[108];
    *(uint32_u *)&local_274[308] = v203;
    *(uint32_u *)&local_274[276] = v204;
    *(uint32_u *)&local_274[268] = *(uint32_u *)&local_274[116];
    *(uint32_u *)&local_274[376] = *(uint32_u *)&local_274[124];
    *(uint32_u *)&local_274[20] = (*(uint32_u *)&local_274[20] >> 29) & 1;
    v205 = 0;
    do {
        v206 = *(ptr_u *)(v172 + (v205 << 3));
        v207 = (int16_t)v206->f0x11a0_16;
        *(ptr_u *)&local_2b8[48] = v206;
        if (*(uint32_u *)&local_2b8[56] == v207) {
            v208 = 0;
        } else if (*(uint32_u *)&local_2b8[64] == v207) {
            v208 = 1;
        } else if (*(uint32_u *)&local_274[300] == v207) {
            v208 = 2;
        } else if (*(uint32_u *)&local_274[292] == v207) {
            v208 = 3;
        } else if (*(uint32_u *)&local_274[12] == v207) {
            v208 = 4;
        } else if (*(uint32_u *)&local_2b8[60] == v207) {
            v208 = 5;
        } else if (*(uint32_u *)&local_274[284] == v207) {
            v208 = 6;
        } else if (*(uint32_u *)&local_274[28] == v207) {
            v208 = 7;
        } else if (*(uint32_u *)&local_274[276] == v207) {
            v208 = 8;
        } else if (*(uint32_u *)&local_274[268] != v207) {
            if (*(uint32_u *)&local_274[376] == v207) {
                v208 = 10;
            } else if (*(uint32_u *)&local_274[372] == v207) {
                v208 = 11;
            } else if (*(uint32_u *)&local_274[368] == v207) {
                v208 = 12;
            } else if (*(uint32_u *)&local_274[364] == v207) {
                v208 = 13;
            } else if (*(uint32_u *)&local_274[360] == v207) {
                v208 = 14;
            } else if (*(uint32_u *)&local_274[356] == v207) {
                v208 = 15;
            } else if (*(uint32_u *)&local_274[352] == v207) {
                v208 = 16;
            } else if (*(uint32_u *)&local_274[348] == v207) {
                v208 = 17;
            } else if (*(uint32_u *)&local_274[344] == v207) {
                v208 = 18;
            } else if (*(uint32_u *)&local_274[340] == v207) {
                v208 = 19;
            } else if (*(uint32_u *)&local_274[336] == v207) {
                v208 = 20;
            } else if (*(uint32_u *)&local_274[332] == v207) {
                v208 = 21;
            } else if (*(uint32_u *)&local_274[328] == v207) {
                v208 = 22;
            } else if (*(uint32_u *)&local_274[324] == v207) {
                v208 = 23;
            } else if (*(uint32_u *)&local_274[320] == v207) {
                v208 = 24;
            } else if (*(uint32_u *)&local_274[316] == v207) {
                v208 = 25;
            } else if (*(uint32_u *)&local_274[312] == v207) {
                v208 = 26;
            } else {
                if (*(uint32_u *)&local_274[308] != v207) goto continue_b127;
                v208 = 27;
            }
        } else {
            v208 = 9;
        }
        *(uint16_u *)(*(uint64_u *)&local_2b8[48] + 4530) = 0xffff;
        v209 = ((uint8_t)v208 & 1) == 0 ? (uint32_t)v208 | 1 : (uint32_t)(v208 - 1);
        v210 = (int32_t)v208 < v166;
        v211 = (v210 ? v167 : *(uint32_u *)&local_274[36]) + (uint32_t)v208;
        v212 = (v210 ? (uint32_t)v166 : *(uint32_u *)&local_274[4]) + (uint32_t)v208;
        v213 = *(uint32_u *)&local_274[20];
        v214 = 0;
        r13 = (r13 & 0xffffffffffffff00) | 255;
        v215 = 255;
        do {
            if (v205 == v214) goto continue_b122;
            if (((v212 > 27) | v213) == 0 && (uint32_t)*(int16_u *)(*(uint64_u *)(v172 + (v214 << 3)) + 4512) == *(uint32_u *)(local_2b8 + ((uint64_t)v212 << 3) + 112)) {
                *(uint8_t *)(*(uint64_u *)&local_2b8[48] + 4531) = v214;
                r13 = (uint32_t)v214;
            }
            if (((v211 > 27) | v213) == 0 && (uint32_t)*(int16_u *)(*(uint64_u *)(v172 + (v214 << 3)) + 4512) == *(uint32_u *)(local_2b8 + ((uint64_t)v211 << 3) + 112)) {
                *(uint8_t *)(*(uint64_u *)&local_2b8[48] + 4531) = v214;
                r13 = (uint32_t)v214;
            }
            if (v209 <= 27 && (uint32_t)*(int16_u *)(*(uint64_u *)(v172 + (v214 << 3)) + 4512) == *(uint32_u *)(local_2b8 + ((int64_t)v209 << 3) + 112)) {
                *(uint8_t *)(*(uint64_u *)&local_2b8[48] + 4530) = v214;
                v215 = v214;
            }
        continue_b122:
            v214 = v214 + 1;
        } while (v178 != v214);
        if ((uint8_t)r13 == 255) {
            v216 = *(uint64_u *)&local_2b8[48] + 4504;
            *(uint8_t *)v216 = *(uint8_t *)v216 & 0xbf;
        }
        if (v215 == 255) {
            v217 = *(uint64_u *)&local_2b8[48] + 4507;
            *(uint8_t *)v217 = *(uint8_t *)v217 | 0x20;
        }
    continue_b127:
        v205 = v205 + 1;
    } while (v205 != v178);
    v168 = *(ptr_u *)&local_2b8[40];
    v218 = 0;
    v219 = *(uint32_u *)&g_14a01fe48;
    v220 = 0;
    do {
        v221 = *(ptr_u *)(v168->f0x98_64 + (v218 << 3));
        if (v219 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v222 = *(uint32_u *)&g_14a01fe48;
            if (v222 != -1) {
                v168 = *(ptr_u *)&local_2b8[40];
                v219 = v222;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v168 = *(ptr_u *)&local_2b8[40];
                v219 = *(uint32_u *)&g_14a01fe48;
            }
        }
        v223 = (struct s_14532f750_64 *)v221->f0x1188_64;
        if (v223 == NULL) {
            v223 = *(ptr_u *)&g_14a01fe40;
        }
        v224 = v223->f0x8_f32;
        v225 = v168->f0x94_32;
        v218 = v218 + 1;
        v220 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v224), (uint128_t)as_u32(v224 + as_f32((uint32_t)v220)), v220);
    } while (v218 < v225);
    if (!(as_f32((uint32_t)v220) > 0.0f) || v225 < 1) {
        sub_1405ef4c0(v168);
        return;
    }
    v226 = 0;
    do {
        v227 = *(ptr_u *)(v168->f0x98_64 + (v226 << 3));
        if (v219 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v228 = *(uint32_u *)&g_14a01fe48;
            if (v228 != -1) {
                v168 = *(ptr_u *)&local_2b8[40];
                v219 = v228;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v168 = *(ptr_u *)&local_2b8[40];
                v219 = *(uint32_u *)&g_14a01fe48;
            }
        }
        v229 = (struct s_14532f750_67 *)v227->f0x1188_64;
        if (v229 != NULL) {
            v229->f0x8_f32 = 1.0f / as_f32((uint32_t)v220) * v229->f0x8_f32;
        }
        v226 = v226 + 1;
    } while (v226 < (int32_t)v168->f0x94_32);
    sub_1405ef4c0(v168);
    return;
}
