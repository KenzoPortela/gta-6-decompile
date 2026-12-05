#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b5f400.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/141f903c0.h"
#include "unsorted/14448d1d0.h"
#include "unsorted/1444a5a10.h"
#include "unsorted/144d9a260.h"

void class_1466233a0::vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_1466233a0 *self = this;
    uint64_t v1, v4, v7, v8, v11, v19, v23, v24, v25, v37, v38, v41, v49, v53, v54, v55, v67, v68, v69,
        v74, v77, v80, v81, v82, v84, v92, v96, v97, v98, v110, v111, v113, v121, v125, v126, v127, v139,
        v140, v142, v150, v154, v155, v156, v170, v171, v174, v177, v179, v183, v189, v190, v191, v196,
        v208, v212, v213, v214, v228, v245, v246;
    struct s_141b5f400_32 *v2, *v9, *v39, *v73, *v168, *v172;
    uint32_t v3, v5, v10, v13, v14, v15, v18, v26, v28, v29, v31, v32, v33, v34, v35, v36, v40, v44, v45,
        v48, v56, v58, v59, v61, v62, v63, v64, v65, v66, v70, v72, v76, v78, v79, v83, v86, v87, v88,
        v91, v99, v101, v102, v104, v105, v106, v107, v108, v109, v112, v115, v116, v117, v120, v128,
        v130, v131, v133, v134, v135, v136, v137, v138, v141, v144, v145, v146, v149, v157, v159, v160,
        v162, v163, v164, v165, v166, v167, v169, v173, v176, v178, v182, v185, v192, v194, v195, v198,
        v199, v200, v201, v202, v203, v204, v207, v215, v217, v218, v220, v221, v222, v223, v224, v225,
        v227;
    void *v6, *v12, *v17, *v42, *v47, *v71, *v75, *v85, *v90, *v114, *v119, *v143, *v148, *v175, *v180,
        *v206, *v226, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240,
        *v241, *v242, *v243, *v244;
    struct s_141b5f400_33 *v16;
    uint8_t v20, v22, v50, v52, v93, v95, v122, v124, v151, v153, v186, v188, v209, v211;
    struct s_141b5f400_34 *v21;
    uint128_t v27, v30, v57, v60, v100, v103, v129, v132, v158, v161, v193, v197, v216, v219;
    bool v43, v181;
    struct s_141b5f400_39 *v46;
    struct s_141b5f400_40 *v51;
    struct s_141b5f400_45 *v89;
    struct s_141b5f400_46 *v94;
    struct s_141b5f400_37 *v118;
    struct s_141b5f400_38 *v123;
    struct s_141b5f400_35 *v147;
    struct s_141b5f400_36 *v152;
    struct s_141b5f400_41 *v184;
    struct s_141b5f400_42 *v187;
    struct s_141b5f400_43 *v205;
    struct s_141b5f400_44 *v210;
    uint8_t local_11c[12];
    uint8_t local_110[32];
    uint8_t local_f0[24];
    uint8_t local_d8[48];
    uint8_t local_99[89];

    v1 = a5;
    *(uint32_u *)local_11c = *(uint32_u *)a2;
    self->sub_1444a5e20();
    v2 = (struct s_141b5f400_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(uint64_u *)&local_d8[16] = v4;
    *(ptr_u *)&local_99[65] = (void *)sub_1444a5f40;
    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    *(ptr_u *)&local_f0[8] = self;
    *(uint64_u *)&local_f0[16] = v1;
    *(uint128_u *)local_d8 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_d8)), a4);
    if ((uint8_t)VCALL(&self->f0x8_64, 0)(((char *)((void *)self)) + 8, local_11c, a3, a4, v1)   == 0) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                if (v3 != 0) {
                    v7 = *(uint64_u *)&local_d8[16];
                    v8 = v3;
                    v9 = v2;
                    do {
                        v10 = *(uint32_u *)local_11c;
                        v11 = v8 >> 1;
                        v12 = ((char *)((void *)v9)) + (v11 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v12;
                        v13 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v7, local_110);
                        v8 = v13 >= v10 ? v11 : ~v11 + v8;
                        v9 = (struct s_141b5f400_32 *)(v13 < v10 ? (uint64_t)v12 + 4 : (uint64_t)v9);
                    } while ((int64_t)v8 > 0);
                    if (v2 != v9) {
                        v14 = *(uint32_u *)local_d8;
                        v15 = *(uint32_u *)&local_d8[4];
                        v16 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v17 = *(ptr_u *)&local_d8[8];
                        v18 = v14 - 1;
                        *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                        *(uint32_u *)&local_110[24] = v18;
                        v19 = v18;
                        do {
                            v20 = v2->f0x2_8;
                            v19 = (v19 & 0xffffffffffffff00) | v20;
                            v21 = ((struct s_141b5f400_34 *)(*(ptr_u *)(v16->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v20 != 0) {
                                for (;;) {
                                    v21 = (struct s_141b5f400_34 *)v21->f0x10_64;
                                    v22 = (uint8_t)v19 - 1;
                                    if ((uint8_t)v19 != 1) {
                                        v19 = v22;
                                    } else {
                                        v19 = v22;
                                        break;
                                    }
                                }
                            }
                            v23 = v21->f0x0_64;
                            *(uint64_u *)local_f0 = v23;
                            if (v15 != 0) {
                                if (v14 == 0) goto continue_b65;
                                v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                                v26 = (v25 >> 33) ^ v25;
                                v27 = (uint8_t)v26 & 0x7f;
                                v28 = v26 >> 7;
                                for (;;) {
                                    v29 = v28 & *(uint32_u *)&local_110[24];
                                    v19 = (uint64_t)v17 + (uint64_t)v29 * 144;
                                    v30 = *(uint128_t *)v19;
                                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v31 != 0) {
                                        v32 = (uint16_t)v31;
                                        for (;;) {
                                            v33 = ctz32(v32);
                                            if (*(uint64_u *)(v19 + ((uint64_t)v33 << 3) + 16) == v23) {
                                                if ((v33 | (v29 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v34 = (v32 - 1) & v32;
                                            if (v34 == 0) break;
                                            v32 = v34;
                                        }
                                    }
                                    v35 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                    if (v35 != 0) {
                                        v19 = v35;
                                        goto continue_b65;
                                    }
                                    v28 = v29 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v19 = __clobbered_rcx;
                            } else {
                                v36 = *(uint32_u *)&local_110[12];
                                v19 = (uint64_t)(v36 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v19 + ((uint64_t)(v36 & 0xf) << 3) + 16) = v23;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v9);
                    }
                }
                break;
            case 1:
                if (v3 != 0) {
                    v37 = *(uint64_u *)&local_d8[16];
                    v38 = v3;
                    v39 = v2;
                    do {
                        v40 = *(uint32_u *)local_11c;
                        v41 = v38 >> 1;
                        v42 = ((char *)((void *)v39)) + (v41 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v42;
                        v43 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v37, local_110)   > v40;
                        v38 = v43 ? v41 : ~v41 + v38;
                        v39 = (struct s_141b5f400_32 *)(v43 ? (uint64_t)v39 : (uint64_t)v42 + 4);
                    } while ((int64_t)v38 > 0);
                    if (v2 != v39) {
                        v44 = *(uint32_u *)local_d8;
                        v45 = *(uint32_u *)&local_d8[4];
                        v46 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v47 = *(ptr_u *)&local_d8[8];
                        v48 = v44 - 1;
                        *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                        *(uint32_u *)&local_110[24] = v48;
                        v49 = v48;
                        do {
                            v50 = v2->f0x2_8;
                            v49 = (v49 & 0xffffffffffffff00) | v50;
                            v51 = ((struct s_141b5f400_40 *)(*(ptr_u *)(v46->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v50 != 0) {
                                for (;;) {
                                    v51 = (struct s_141b5f400_40 *)v51->f0x10_64;
                                    v52 = (uint8_t)v49 - 1;
                                    if ((uint8_t)v49 != 1) {
                                        v49 = v52;
                                    } else {
                                        v49 = v52;
                                        break;
                                    }
                                }
                            }
                            v53 = v51->f0x0_64;
                            *(uint64_u *)local_f0 = v53;
                            if (v45 != 0) {
                                if (v44 == 0) goto continue_b138;
                                v54 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
                                v55 = ((v54 >> 33) ^ v54) * 0xc4ceb9fe1a85ec53;
                                v56 = (v55 >> 33) ^ v55;
                                v57 = (uint8_t)v56 & 0x7f;
                                v58 = v56 >> 7;
                                for (;;) {
                                    v59 = v58 & *(uint32_u *)&local_110[24];
                                    v49 = (uint64_t)v47 + (uint64_t)v59 * 144;
                                    v60 = *(uint128_t *)v49;
                                    v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v61 != 0) {
                                        v62 = (uint16_t)v61;
                                        for (;;) {
                                            v63 = ctz32(v62);
                                            if (*(uint64_u *)(v49 + ((uint64_t)v63 << 3) + 16) == v53) {
                                                if ((v63 | (v59 << 4)) == -1) goto continue_b138;
                                                goto break_b136;
                                            }
                                            v64 = (v62 - 1) & v62;
                                            if (v64 == 0) break;
                                            v62 = v64;
                                        }
                                    }
                                    v65 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                    if (v65 != 0) {
                                        v49 = v65;
                                        goto continue_b138;
                                    }
                                    v58 = v59 + 1;
                                }
                            }
                        break_b136:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v49 = __clobbered_rcx;
                            } else {
                                v66 = *(uint32_u *)&local_110[12];
                                v49 = (uint64_t)(v66 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v49 + ((uint64_t)(v66 & 0xf) << 3) + 16) = v53;
                            }
                        continue_b138:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v39);
                    }
                }
                break;
            case 2:
                if (v3 != 0) {
                    v67 = *(uint64_u *)&local_d8[16];
                    v68 = v3;
                    v69 = v3;
                    do {
                        v68 = v68 >> 1;
                        v70 = *(uint32_u *)local_11c;
                        v71 = ((char *)((void *)v2)) + (v68 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v71;
                        if (*(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v67, local_110)   >= v70) {
                            v72 = *(uint32_u *)local_11c;
                            *(uint32_u *)local_110 = *(uint32_u *)v71;
                            if (*(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v67, local_110)   > v72) goto continue_b94;
                            if (v69 < 2) {
                                v73 = v2;
                            } else {
                                v73 = v2;
                                do {
                                    v74 = v68 >> 1;
                                    v75 = ((char *)((void *)v73)) + (v74 << 2);
                                    v76 = *(uint32_u *)v75;
                                    *(uint32_u *)&local_11c[4] = *(uint32_u *)local_11c;
                                    *(uint32_u *)local_110 = v76;
                                    v77 = ((fn_t)*(uint64_u *)&local_99[65])(v67, local_110);
                                    v78 = *(uint32_u *)&local_11c[4];
                                    v79 = *(uint32_u *)v77;
                                    v68 = v79 >= v78 ? v74 : ~v74 + v68;
                                    v73 = (struct s_141b5f400_32 *)(v79 < v78 ? (uint64_t)v75 + 4 : (uint64_t)v73);
                                } while ((int64_t)v68 > 0);
                            }
                            v80 = (uint64_t)v71 + 4;
                            v81 = (int64_t)((uint64_t)v2 + (v69 << 2) - v80) >> 2;
                            if ((int64_t)v81 >= 1) {
                                v82 = *(uint64_u *)&local_d8[16];
                                do {
                                    v83 = *(uint32_u *)local_11c;
                                    v84 = v81 >> 1;
                                    v85 = (void *)(v80 + (v84 << 2));
                                    *(uint32_u *)local_110 = *(uint32_u *)v85;
                                    v86 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v82, local_110);
                                    v81 = v86 > v83 ? v84 : ~v84 + v81;
                                    v80 = v86 <= v83 ? (uint64_t)v85 + 4 : v80;
                                } while ((int64_t)v81 > 0);
                            }
                            if ((uint64_t)v73 == v80) goto break_b3;
                            v87 = *(uint32_u *)local_d8;
                            v88 = *(uint32_u *)&local_d8[4];
                            v89 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                            v90 = *(ptr_u *)&local_d8[8];
                            v91 = v87 - 1;
                            *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                            *(uint32_u *)&local_110[24] = v91;
                            v92 = v91;
                            do {
                                v93 = v73->f0x2_8;
                                v92 = (v92 & 0xffffffffffffff00) | v93;
                                v94 = ((struct s_141b5f400_46 *)(*(ptr_u *)(v89->f0x18_64 + ((uint64_t)v73->f0x0_16 << 3))));
                                if (v93 != 0) {
                                    for (;;) {
                                        v94 = (struct s_141b5f400_46 *)v94->f0x10_64;
                                        v95 = (uint8_t)v92 - 1;
                                        if ((uint8_t)v92 != 1) {
                                            v92 = v95;
                                        } else {
                                            v92 = v95;
                                            break;
                                        }
                                    }
                                }
                                v96 = v94->f0x0_64;
                                *(uint64_u *)local_f0 = v96;
                                if (v88 != 0) {
                                    if (v87 == 0) goto continue_b208;
                                    v97 = ((v96 >> 33) ^ v96) * 0xff51afd7ed558ccd;
                                    v98 = ((v97 >> 33) ^ v97) * 0xc4ceb9fe1a85ec53;
                                    v99 = (v98 >> 33) ^ v98;
                                    v100 = (uint8_t)v99 & 0x7f;
                                    v101 = v99 >> 7;
                                    for (;;) {
                                        v102 = v101 & *(uint32_u *)&local_110[24];
                                        v92 = (uint64_t)v90 + (uint64_t)v102 * 144;
                                        v103 = *(uint128_t *)v92;
                                        v104 = movemask8x16(v_eq8x16(v103, v_shuffle8x16(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v104 != 0) {
                                            v105 = (uint16_t)v104;
                                            for (;;) {
                                                v106 = ctz32(v105);
                                                if (*(uint64_u *)(v92 + ((uint64_t)v106 << 3) + 16) == v96) {
                                                    if ((v106 | (v102 << 4)) == -1) goto continue_b208;
                                                    goto break_b206;
                                                }
                                                v107 = (v105 - 1) & v105;
                                                if (v107 == 0) break;
                                                v105 = v107;
                                            }
                                        }
                                        v108 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                                        if (v108 != 0) {
                                            v92 = v108;
                                            goto continue_b208;
                                        }
                                        v101 = v102 + 1;
                                    }
                                }
                            break_b206:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                                if (*(uint8_t *)&local_110[16] != 1) {
                                    v92 = __clobbered_rcx;
                                } else {
                                    v109 = *(uint32_u *)&local_110[12];
                                    v92 = (uint64_t)(v109 >> 4) * 144 + *(uint64_u *)local_110;
                                    *(uint64_u *)(v92 + ((uint64_t)(v109 & 0xf) << 3) + 16) = v96;
                                }
                            continue_b208:
                                v73 = ((struct s_140143bb0_42 *)(((char *)((void *)v73)) + 4));
                            } while ((uint64_t)v73 != v80);
                            goto break_b3;
                        }
                        v68 = ~v68 + v69;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v71)) + 4));
                    continue_b94:
                        v69 = v68;
                    } while ((int64_t)v69 > 0);
                }
                break;
            case 3:
                if (v3 != 0) {
                    v110 = *(uint64_u *)&local_d8[16];
                    v111 = v3;
                    do {
                        v112 = *(uint32_u *)local_11c;
                        v113 = v111 >> 1;
                        v114 = ((char *)((void *)v2)) + (v113 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v114;
                        v115 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v110, local_110);
                        v111 = v115 > v112 ? v113 : ~v113 + v111;
                        v2 = (struct s_141b5f400_32 *)(v115 <= v112 ? (uint64_t)v114 + 4 : (uint64_t)v2);
                    } while ((int64_t)v111 > 0);
                }
                if (v2 != v6) {
                    v116 = *(uint32_u *)local_d8;
                    v117 = *(uint32_u *)&local_d8[4];
                    v118 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v119 = *(ptr_u *)&local_d8[8];
                    v120 = v116 - 1;
                    *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v120;
                    v121 = v120;
                    do {
                        v122 = v2->f0x2_8;
                        v121 = (v121 & 0xffffffffffffff00) | v122;
                        v123 = ((struct s_141b5f400_38 *)(*(ptr_u *)(v118->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v122 != 0) {
                            for (;;) {
                                v123 = (struct s_141b5f400_38 *)v123->f0x10_64;
                                v124 = (uint8_t)v121 - 1;
                                if ((uint8_t)v121 != 1) {
                                    v121 = v124;
                                } else {
                                    v121 = v124;
                                    break;
                                }
                            }
                        }
                        v125 = v123->f0x0_64;
                        *(uint64_u *)local_f0 = v125;
                        if (v117 != 0) {
                            if (v116 == 0) goto continue_b116;
                            v126 = ((v125 >> 33) ^ v125) * 0xff51afd7ed558ccd;
                            v127 = ((v126 >> 33) ^ v126) * 0xc4ceb9fe1a85ec53;
                            v128 = (v127 >> 33) ^ v127;
                            v129 = (uint8_t)v128 & 0x7f;
                            v130 = v128 >> 7;
                            for (;;) {
                                v131 = v130 & *(uint32_u *)&local_110[24];
                                v121 = (uint64_t)v119 + (uint64_t)v131 * 144;
                                v132 = *(uint128_t *)v121;
                                v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v133 != 0) {
                                    v134 = (uint16_t)v133;
                                    for (;;) {
                                        v135 = ctz32(v134);
                                        if (*(uint64_u *)(v121 + ((uint64_t)v135 << 3) + 16) == v125) {
                                            if ((v135 | (v131 << 4)) == -1) goto continue_b116;
                                            goto break_b114;
                                        }
                                        v136 = (v134 - 1) & v134;
                                        if (v136 == 0) break;
                                        v134 = v136;
                                    }
                                }
                                v137 = movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0));
                                if (v137 != 0) {
                                    v121 = v137;
                                    goto continue_b116;
                                }
                                v130 = v131 + 1;
                            }
                        }
                    break_b114:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v121 = __clobbered_rcx;
                        } else {
                            v138 = *(uint32_u *)&local_110[12];
                            v121 = (uint64_t)(v138 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v121 + ((uint64_t)(v138 & 0xf) << 3) + 16) = v125;
                        }
                    continue_b116:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                if (v3 != 0) {
                    v139 = *(uint64_u *)&local_d8[16];
                    v140 = v3;
                    do {
                        v141 = *(uint32_u *)local_11c;
                        v142 = v140 >> 1;
                        v143 = ((char *)((void *)v2)) + (v142 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v143;
                        v144 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v139, local_110);
                        v140 = v144 >= v141 ? v142 : ~v142 + v140;
                        v2 = (struct s_141b5f400_32 *)(v144 < v141 ? (uint64_t)v143 + 4 : (uint64_t)v2);
                    } while ((int64_t)v140 > 0);
                }
                if (v2 != v6) {
                    v145 = *(uint32_u *)local_d8;
                    v146 = *(uint32_u *)&local_d8[4];
                    v147 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v148 = *(ptr_u *)&local_d8[8];
                    v149 = v145 - 1;
                    *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v149;
                    v150 = v149;
                    do {
                        v151 = v2->f0x2_8;
                        v150 = (v150 & 0xffffffffffffff00) | v151;
                        v152 = ((struct s_141b5f400_36 *)(*(ptr_u *)(v147->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v151 != 0) {
                            for (;;) {
                                v152 = (struct s_141b5f400_36 *)v152->f0x10_64;
                                v153 = (uint8_t)v150 - 1;
                                if ((uint8_t)v150 != 1) {
                                    v150 = v153;
                                } else {
                                    v150 = v153;
                                    break;
                                }
                            }
                        }
                        v154 = v152->f0x0_64;
                        *(uint64_u *)local_f0 = v154;
                        if (v146 != 0) {
                            if (v145 == 0) goto continue_b87;
                            v155 = ((v154 >> 33) ^ v154) * 0xff51afd7ed558ccd;
                            v156 = ((v155 >> 33) ^ v155) * 0xc4ceb9fe1a85ec53;
                            v157 = (v156 >> 33) ^ v156;
                            v158 = (uint8_t)v157 & 0x7f;
                            v159 = v157 >> 7;
                            for (;;) {
                                v160 = v159 & *(uint32_u *)&local_110[24];
                                v150 = (uint64_t)v148 + (uint64_t)v160 * 144;
                                v161 = *(uint128_t *)v150;
                                v162 = movemask8x16(v_eq8x16(v161, v_shuffle8x16(v158, v158, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v162 != 0) {
                                    v163 = (uint16_t)v162;
                                    for (;;) {
                                        v164 = ctz32(v163);
                                        if (*(uint64_u *)(v150 + ((uint64_t)v164 << 3) + 16) == v154) {
                                            if ((v164 | (v160 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v165 = (v163 - 1) & v163;
                                        if (v165 == 0) break;
                                        v163 = v165;
                                    }
                                }
                                v166 = movemask8x16(v_select8x16(v161, v_neg8x16(v161), v161) & v_ne8x16(v161, 0));
                                if (v166 != 0) {
                                    v150 = v166;
                                    goto continue_b87;
                                }
                                v159 = v160 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v150 = __clobbered_rcx;
                        } else {
                            v167 = *(uint32_u *)&local_110[12];
                            v150 = (uint64_t)(v167 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v150 + ((uint64_t)(v167 & 0xf) << 3) + 16) = v154;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (v3 == 0) {
                    v168 = v2;
                    v169 = *(uint32_u *)&local_d8[4];
                } else {
                    v170 = *(uint64_u *)&local_d8[16];
                    *(ptr_u *)&local_d8[32] = v6;
                    v171 = v3;
                    v172 = v2;
                    do {
                        v173 = *(uint32_u *)local_11c;
                        v174 = v171 >> 1;
                        v175 = ((char *)((void *)v172)) + (v174 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v175;
                        v176 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v170, local_110);
                        v171 = v176 >= v173 ? v174 : ~v174 + v171;
                        v172 = (struct s_141b5f400_32 *)(v176 < v173 ? (uint64_t)v175 + 4 : (uint64_t)v172);
                    } while ((int64_t)v171 > 0);
                    v177 = v3;
                    v168 = v2;
                    do {
                        v178 = *(uint32_u *)local_11c;
                        v179 = v177 >> 1;
                        v180 = ((char *)((void *)v168)) + (v179 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v180;
                        v181 = *(uint32_u *)((fn_t)*(uint64_u *)&local_99[65])(v170, local_110)   > v178;
                        v177 = v181 ? v179 : ~v179 + v177;
                        v168 = (struct s_141b5f400_32 *)(v181 ? (uint64_t)v168 : (uint64_t)v180 + 4);
                    } while ((int64_t)v177 > 0);
                    v182 = *(uint32_u *)&local_d8[4];
                    if (v2 == v172) {
                        v6 = *(ptr_u *)&local_d8[32];
                        v169 = v182;
                    } else {
                        v183 = *(uint64_u *)&local_d8[8];
                        v184 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v6 = *(ptr_u *)&local_d8[32];
                        *(uint64_u *)&local_110[24] = *(uint64_u *)&local_f0[16];
                        v185 = *(uint32_u *)local_d8;
                        *(uint64_u *)&local_d8[40] = v183;
                        *(uint64_u *)&local_11c[4] = v185;
                        *(uint32_u *)&local_d8[28] = v185 - 1;
                        do {
                            v186 = v2->f0x2_8;
                            v183 = (v183 & 0xffffffffffffff00) | v186;
                            v187 = ((struct s_141b5f400_42 *)(*(ptr_u *)(v184->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v186 != 0) {
                                for (;;) {
                                    v187 = (struct s_141b5f400_42 *)v187->f0x10_64;
                                    v188 = (uint8_t)v183 - 1;
                                    if ((uint8_t)v183 != 1) {
                                        v183 = v188;
                                    } else {
                                        v183 = v188;
                                        break;
                                    }
                                }
                            }
                            v189 = v187->f0x0_64;
                            *(uint64_u *)local_f0 = v189;
                            if (v182 != 0) {
                                if (*(uint32_u *)&local_11c[4] == 0) goto continue_b162;
                                v190 = ((v189 >> 33) ^ v189) * 0xff51afd7ed558ccd;
                                v191 = ((v190 >> 33) ^ v190) * 0xc4ceb9fe1a85ec53;
                                v192 = (v191 >> 33) ^ v191;
                                v193 = (uint8_t)v192 & 0x7f;
                                v194 = v192 >> 7;
                                for (;;) {
                                    v195 = v194 & *(uint32_u *)&local_d8[28];
                                    v196 = (uint64_t)v195 * 144;
                                    v197 = *(uint128_t *)(*(uint64_u *)&local_d8[40] + v196);
                                    v198 = movemask8x16(v_eq8x16(v197, v_shuffle8x16(v193, v193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v198 != 0) {
                                        v183 = v196 + *(uint64_u *)&local_d8[40];
                                        v199 = (uint16_t)v198;
                                        for (;;) {
                                            v200 = ctz32(v199);
                                            if (*(uint64_u *)(v183 + ((uint64_t)v200 << 3) + 16) == v189) {
                                                if ((v200 | (v195 << 4)) == -1) goto continue_b162;
                                                goto break_b160;
                                            }
                                            v201 = (v199 - 1) & v199;
                                            if (v201 == 0) break;
                                            v199 = v201;
                                        }
                                    }
                                    v202 = movemask8x16(v_select8x16(v197, v_neg8x16(v197), v197) & v_ne8x16(v197, 0));
                                    if (v202 != 0) {
                                        v183 = v202;
                                        goto continue_b162;
                                    }
                                    v194 = v195 + 1;
                                }
                            }
                        break_b160:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_110[24])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v183 = __clobbered_rcx;
                            } else {
                                v203 = *(uint32_u *)&local_110[12];
                                v183 = (uint64_t)(v203 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v183 + ((uint64_t)(v203 & 0xf) << 3) + 16) = v189;
                            }
                        continue_b162:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v172);
                        v169 = v182;
                    }
                }
                if (v168 != v6) {
                    v204 = *(uint32_u *)local_d8;
                    v205 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v206 = *(ptr_u *)&local_d8[8];
                    v207 = v204 - 1;
                    *(uint64_u *)&local_11c[4] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v207;
                    v208 = v207;
                    do {
                        v209 = v168->f0x2_8;
                        v208 = (v208 & 0xffffffffffffff00) | v209;
                        v210 = ((struct s_141b5f400_44 *)(*(ptr_u *)(v205->f0x18_64 + ((uint64_t)v168->f0x0_16 << 3))));
                        if (v209 != 0) {
                            for (;;) {
                                v210 = (struct s_141b5f400_44 *)v210->f0x10_64;
                                v211 = (uint8_t)v208 - 1;
                                if ((uint8_t)v208 != 1) {
                                    v208 = v211;
                                } else {
                                    v208 = v211;
                                    break;
                                }
                            }
                        }
                        v212 = v210->f0x0_64;
                        *(uint64_u *)local_f0 = v212;
                        if (v169 != 0) {
                            if (v204 == 0) goto continue_b183;
                            v213 = ((v212 >> 33) ^ v212) * 0xff51afd7ed558ccd;
                            v214 = ((v213 >> 33) ^ v213) * 0xc4ceb9fe1a85ec53;
                            v215 = (v214 >> 33) ^ v214;
                            v216 = (uint8_t)v215 & 0x7f;
                            v217 = v215 >> 7;
                            for (;;) {
                                v218 = v217 & *(uint32_u *)&local_110[24];
                                v208 = (uint64_t)v206 + (uint64_t)v218 * 144;
                                v219 = *(uint128_t *)v208;
                                v220 = movemask8x16(v_eq8x16(v219, v_shuffle8x16(v216, v216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v220 != 0) {
                                    v221 = (uint16_t)v220;
                                    for (;;) {
                                        v222 = ctz32(v221);
                                        if (*(uint64_u *)(v208 + ((uint64_t)v222 << 3) + 16) == v212) {
                                            if ((v222 | (v218 << 4)) == -1) goto continue_b183;
                                            goto break_b181;
                                        }
                                        v223 = (v221 - 1) & v221;
                                        if (v223 == 0) break;
                                        v221 = v223;
                                    }
                                }
                                v224 = movemask8x16(v_select8x16(v219, v_neg8x16(v219), v219) & v_ne8x16(v219, 0));
                                if (v224 != 0) {
                                    v208 = v224;
                                    goto continue_b183;
                                }
                                v217 = v218 + 1;
                            }
                        }
                    break_b181:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11c[4])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v208 = __clobbered_rcx;
                        } else {
                            v225 = *(uint32_u *)&local_110[12];
                            v208 = (uint64_t)(v225 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v208 + ((uint64_t)(v225 & 0xf) << 3) + 16) = v212;
                        }
                    continue_b183:
                        v168 = ((struct s_140143bb0_42 *)(((char *)((void *)v168)) + 4));
                    } while (v168 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v226 = *(ptr_u *)&local_d8[8];
    v227 = *(uint32_u *)local_d8;
    if (v227 != 0) {
        v228 = 0;
        do {
            v229 = ((char *)(v226)) + v228;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v229)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v229)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v229)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v229)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v229)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v229)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = ((char *)(v229)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = ((char *)(v229)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = ((char *)(v229)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = ((char *)(v229)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = ((char *)(v229)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = ((char *)(v229)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v242 = ((char *)(v229)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = ((char *)(v229)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = ((char *)(v229)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v228 = v228 + 144;
        } while (((uint64_t)v227 << 4) + ((uint64_t)v227 << 7) != v228);
    }
    if (v226 != NULL) {
        sub_144d9c130(((uint64_t)(v226)));
    }
    v245 = *(uint64_u *)&local_99[81];
    v246 = *(uint64_u *)&local_d8[16];
    if (v245 != 0) {
        ((fn_t)v245)(v246);
    }
    return;
}
