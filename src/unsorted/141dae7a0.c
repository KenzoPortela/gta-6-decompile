#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dae7a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140040480.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140577660.h"
#include "unsorted/140abdfd0.h"
#include "unsorted/143be3810.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145406060.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459dbb80.h"

void sub_141dae7a0(uint32_t a1, struct s_141dae7a0_1 *a2)
{
    struct s_141dae7a0_33 *v1;
    struct s_141dae7a0_34 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v22, v25, v26, v27, v31, v33, v42,
        v43, v44, v46, v47, v54, v62, v63, v81, v93, v98, v106, v107, v110, v112, v114, v125, v147, v148,
        v150, v151, v152, v154, v155, v162, v170, v171, v190, v202, v207, v215, v216, v220, v222, v224,
        v231;
    void *v8, *v12, *v48, *v52, *v105, *v123, *v124, *v141, *v142, *v143, *v156, *v160, *v214;
    uint128_t v9, v13, v126, v127, v129, v130, v131, v134, v135, v136;
    struct s_141dae7a0_36 *v18;
    struct s_141dae7a0_37 *v20;
    uint64_t v21, v23, v34, v35, v36, v38, v39, v40, v41, v53, v67, v73, v74, v75, v76, v77, v86, v89,
        v90, v91, v94, v95, v96, v100, v103, v104, v109, v121, v122, v128, v132, v133, v137, v140, v144,
        v145, v146, v161, v175, v182, v183, v184, v185, v186, v195, v198, v199, v200, v203, v204, v205,
        v209, v212, v213, v218, v219;
    struct s_141dae7a0_38 *v24;
    uint8_t v28, v30, v60, v61, v66, v68, v79, v80, v84, v85, v139, v168, v169, v174, v176, v179, v188,
        v189, v193, v194;
    struct s_141dae7a0_41 *v29;
    uint16_t v32, v64, v69, v71, v72, v82, v87, v99, v101, v172, v177, v180, v181, v191, v196, v208, v210;
    struct s_141dae7a0_40 *v37, *v138;
    bool v45, v51, v55, v56, v59, v65, v70, v78, v83, v88, v92, v97, v102, v108, v111, v116, v120, v149,
        v153, v159, v163, v164, v167, v173, v178, v187, v192, v197, v201, v206, v211, v217, v221, v226,
        v230;
    int64_t v49, v50, v57, v58, v113, v115, v117, v118, v119, v157, v158, v165, v166, v223, v225, v227,
        v228, v229;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_141dae7a0_33 *)sub_145406060(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141dae7a0_34 *)sub_144fe37f0(a1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_141dae871;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL || a2->f0x30_8 != 4) {
                    return;
                }
                v19 = v1->f0x24_32;
                if (v19 == 0) {
                    return;
                }
                v20 = (void *)v1 + 48;
                v21 = v19;
                for (;;) {
                    v22 = v20->f0x0_32;
                    v23 = (uint64_t)v22 & 0x1ffff;
                    if (v23 == 0x1ffff) goto continue_141dae931;
                    v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
                    if (v24 == NULL) goto continue_141dae931;
                    v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                    if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_141dae931;
                    v26 = v24->f0x30_32;
                    v27 = v25 & v26;
                    if (v27 != v26) goto continue_141dae931;
                    if ((uint32_t)v23 * v24->f0x8_32 + v24->f0x0_64 != (uint64_t)a2) goto continue_141dae931;
                    v20->f0x30_8 = 1;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v28 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v29 = (struct s_141dae7a0_41 *)sub_144dd11e0(a2->f0x9c_32);
                    v30 = (v29 != NULL) & v28;
                    v31 = ((uint64_t)v27 & 0xffffffffffffff00) | v30;
                    if (v30 != 1) {
                        *(uint32_u *)&local_c8[20] = 0;
                    } else {
                        v32 = v29->f0x214_16;
                        v33 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                        v34 = (uint64_t)v32 & 0xff;
                        if (v34 != 255) {
                            v35 = (uint64_t)((uint32_t)v34 >> 6) << 3;
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v35 + 5008) >> ((uint64_t)v32 & 0x3f)) & 1) {
                                *(uint32_u *)&local_c8[20] = 0;
                                v31 = 0;
                                goto L_b63;
                            }
                            v36 = (uint64_t)1 << ((uint8_t)v32 & 0x3f);
                            v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v38 = *(uint64_u *)((void *)v37 + v35 + 5016);
                            if ((v38 & v36) != 0) {
                                *(uint32_u *)&local_c8[24] = v31;
                                *(uint64_u *)((void *)v37 + 5016 + v35) = ~v36 & v38;
                                v39 = (uint8_t)v29->f0x214_16;
                                v40 = v39 * 24;
                                v41 = v40 + (uint64_t)g_14a9b3708;
                                v42 = *(uint32_u *)v41 - 1;
                                *(uint32_u *)v41 = v42;
                                if ((uint8_t)v42 == 0) {
                                    if ((v42 & 0xff0000) == 0) {
                                        if ((v42 & 0xff00) != 0) {
                                            v43 = *(uint32_u *)v41;
                                            for (;;) {
                                                v44 = *(uint32_u *)v41;
                                                v45 = v43 == v44;
                                                *(uint32_u *)v41 = v45 ? v43 & 0xffff00ff : v44;
                                                v46 = v45 ? (uint64_t)v43 : (uint64_t)v44;
                                                if (v43 != v44) {
                                                    v43 = v46;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v47 = (v46 >> 8) & 0xff;
                                            if (v47 != 0) {
                                                v48 = (void *)g_14a9b3710 + v40;
                                                v49 = *(uint64_u *)v48;
                                                *(uint64_u *)local_c8 = v49;
                                                for (;;) {
                                                    if (v49 < 0) {
                                                        if ((uint8_t)sub_1400062d0(v48, v47, local_c8) != 0) break;
                                                        v49 = *(uint64_u *)local_c8;
                                                    } else {
                                                        v50 = *(uint64_u *)v48;
                                                        v51 = v49 == v50;
                                                        *(uint64_u *)v48 = v51 ? v49 + ((uint64_t)v47 << 32) : (uint64_t)v50;
                                                        v49 = v51 ? v49 : v50;
                                                        if (*(uint64_u *)local_c8 == (uint64_t)v49) break;
                                                        *(uint64_u *)local_c8 = v49;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v52 = (void *)g_14a9b3718 + v40;
                                        v53 = v42;
                                        for (;;) {
                                            if (((uint32_t)v53 & 0xff0000) == 0) break;
                                            v54 = *(uint32_u *)v41;
                                            v55 = (uint32_t)v53 == v54;
                                            *(uint32_u *)v41 = v55 ? (uint32_t)(v53 - 0x10000) : v54;
                                            v56 = (uint32_t)v53 != v54;
                                            if (v56) {
                                                v53 = v55 ? (uint64_t)(uint32_t)v53 : (uint64_t)v54;
                                            } else {
                                                v57 = *(uint64_u *)v52;
                                                for (;;) {
                                                    *(uint64_u *)local_c8 = v57;
                                                    for (;;) {
                                                        if (v57 > -1) {
                                                            v58 = *(uint64_u *)v52;
                                                            v59 = v57 == v58;
                                                            *(uint64_u *)v52 = v59 ? v57 + 4294967296 : v58;
                                                            v57 = v59 ? v57 : v58;
                                                            if (*(uint64_u *)local_c8 == (uint64_t)v57) goto break_b154;
                                                            break;
                                                        }
                                                        if ((uint8_t)sub_1400062d0(v52, 1, local_c8) != 0) goto break_b154;
                                                        v57 = *(uint64_u *)local_c8;
                                                    }
                                                }
                                            }
                                        break_b154:
                                            if (!v56) break;
                                        }
                                    }
                                }
                                v60 = v29->f0x215_8;
                                v61 = v29->f0x214_8;
                                v62 = (uint64_t)v60 - 1;
                                v63 = ((uint32_t)v60 << 8) | v61;
                                v64 = v29->f0x214_16;
                                v65 = (uint16_t)v63 == v64;
                                v29->f0x214_16 = v65 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v62 == 0) | v61) | ((uint32_t)(uint8_t)v62 << 8)) : v64;
                                if (v65) {
                                    v66 = v62;
                                } else {
                                    v67 = v65 ? (uint64_t)v63 : ((uint64_t)v63 & 0xffffffffffff0000) | v64;
                                    for (;;) {
                                        v68 = (uint8_t)(v67 >> 8) - 1;
                                        v69 = v29->f0x214_16;
                                        v70 = (uint16_t)v67 == v69;
                                        v29->f0x214_16 = v70 ? (uint16_t)(((uint8_t)(v67 >> 8) == 1 ? 255 : (uint32_t)v67 & 0xff) | ((uint32_t)v68 << 8)) : v69;
                                        if ((uint16_t)v67 != v69) {
                                            v67 = v70 ? v67 : (v67 & 0xffffffffffff0000) | v69;
                                        } else {
                                            v66 = v68;
                                            break;
                                        }
                                    }
                                }
                                if (v66 == 0) {
                                    v71 = *(uint16_u *)&g_14a9b3dac;
                                    v72 = *(uint16_u *)&g_14a9b3dae;
                                    v73 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v74 = v71;
                                        *(uint16_u *)(g_14a9b3d20 + (v39 << 1)) = v71;
                                        v75 = (uint32_t)v73;
                                        v76 = (v74 << 32) | ((uint64_t)v72 << 48) | v75;
                                        v77 = *(uint64_u *)&g_14a9b3da8;
                                        v78 = v76 == v77;
                                        *(uint64_u *)&g_14a9b3da8 = v78 ? (v74 << 48) | (v39 << 32) | v75 : v77;
                                        v73 = v78 ? v76 : v77;
                                        v71 = v73 >> 32;
                                        v72 = v73 >> 48;
                                    } while (v76 != v77);
                                }
                                v33 = 0;
                                v31 = *(uint32_u *)&local_c8[24];
                            }
                        }
                        v79 = v29->f0x215_8;
                        v80 = v29->f0x214_8;
                        v81 = ((uint32_t)v79 << 8) | v80;
                        v82 = v29->f0x214_16;
                        v83 = (uint16_t)v81 == v82;
                        v29->f0x214_16 = v83 ? (uint16_t)(((uint32_t)(uint8_t)(v79 + 1) << 8) | v80) : v82;
                        if (v83) {
                            v84 = v79;
                            v85 = v80;
                        } else {
                            v86 = v83 ? (uint64_t)v81 : ((uint64_t)v81 & 0xffffffffffff0000) | v82;
                            for (;;) {
                                v87 = v29->f0x214_16;
                                v88 = (uint16_t)v86 == v87;
                                v29->f0x214_16 = v88 ? (uint16_t)((uint32_t)v86 + 256) : v87;
                                if ((uint16_t)v86 != v87) {
                                    v86 = v88 ? v86 : (v86 & 0xffffffffffff0000) | v87;
                                } else {
                                    break;
                                }
                            }
                            v84 = (uint32_t)v86 >> 8;
                            v85 = v86;
                        }
                        *(uint32_u *)&local_c8[20] = v33;
                        *(uint32_u *)&local_c8[24] = v31;
                        if (v84 == 0) {
                            for (;;) {
                            continue_141daea88:
                                v89 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v89 >> 32) == 64) continue;
                                v90 = v89 >> 48;
                                v91 = *(uint64_u *)&g_14a9b3da8;
                                v92 = v89 == v91;
                                *(uint64_u *)&g_14a9b3da8 = v92 ? (uint32_t)(v89 + 1) | ((v90 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v90 << 1)) << 48)) : v91;
                                if (v92) {
                                    v93 = v89 >> 32;
                                } else {
                                    v94 = v92 ? v89 : v91;
                                    for (;;) {
                                        if ((uint16_t)(v94 >> 32) == 64) goto continue_141daea88;
                                        v95 = v94 >> 48;
                                        v96 = *(uint64_u *)&g_14a9b3da8;
                                        v97 = v94 == v96;
                                        *(uint64_u *)&g_14a9b3da8 = v97 ? (uint32_t)(v94 + 1) | ((v95 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v95 << 1)) << 48)) : v96;
                                        if (v94 != v96) {
                                            v94 = v97 ? v94 : v96;
                                        } else {
                                            v93 = v94 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v93 <= 63) break;
                            }
                            v98 = (uint8_t)v93;
                            v99 = v98 | 0x100;
                            v100 = (uint32_t)v85 | 0x100;
                            for (;;) {
                                v101 = v29->f0x214_16;
                                v102 = (uint16_t)v100 == v101;
                                v29->f0x214_16 = v102 ? v99 : v101;
                                v100 = v102 ? v100 : (v100 & 0xffffffffffff0000) | v101;
                                if (v102) break;
                                v99 = ((uint32_t)v100 & 0xffffff00) | v98;
                            }
                            v85 = v93;
                        } else {
                            for (; v85 == 255; v85 = v29->f0x214_16) {
                            }
                        }
                        v103 = (uint64_t)v85 * 24;
                        v104 = v103 + (uint64_t)g_14a9b3708;
                        v105 = (void *)g_14a9b3718 + v103;
                        v106 = *(uint32_u *)v104;
                        for (;;) {
                            if ((v106 & 0x10000ff) == 0) {
                                v107 = *(uint32_u *)v104;
                                v108 = v106 == v107;
                                *(uint32_u *)v104 = v108 ? v106 | 0x1000000 : v107;
                                if (v106 == v107) break;
                                v106 = v108 ? (uint64_t)v106 : (uint64_t)v107;
                            } else {
                                v109 = v106;
                                v110 = *(uint32_u *)v104;
                                v111 = v106 == v110;
                                *(uint32_u *)v104 = v111 ? v106 + 0x10000 : v110;
                                if (v106 != v110) {
                                    v106 = v111 ? v109 : (uint64_t)v110;
                                    continue;
                                }
                                v112 = ((uint32_t)*(uint64_u *)v105 >> 7) & 0xffffff;
                                if (v112 != 0) {
                                    v113 = *(uint64_u *)v105;
                                    v114 = v112;
                                    for (;;) {
                                        if (v113 < 4294967296) {
                                            pause();
                                            v113 = *(uint64_u *)v105;
                                        } else {
                                            v115 = *(uint64_u *)v105;
                                            v116 = v113 == v115;
                                            *(uint64_u *)v105 = v116 ? v113 + -4294967296 : v115;
                                            v117 = v116 ? v113 : v115;
                                            if (v113 == v117) goto L_b61;
                                            v113 = v117;
                                        }
                                        if (v114 == 1) break;
                                        v114 = v114 - 1;
                                    }
                                }
                                v118 = *(uint64_u *)v105;
                                do {
                                    *(uint64_u *)local_c8 = v118;
                                    for (; v118 <= 4294967295; v118 = *(uint64_u *)local_c8) {
                                        if ((uint8_t)sub_140006180(v105, 1, local_c8) != 0) goto L_b61;
                                    }
                                    v119 = *(uint64_u *)v105;
                                    v120 = v118 == v119;
                                    *(uint64_u *)v105 = v120 ? v118 + -4294967296 : v119;
                                    v118 = v120 ? v118 : v119;
                                } while (*(uint64_u *)local_c8 != (uint64_t)v118);
                            L_b61:
                                v106 = v109;
                            }
                        }
                        v31 = *(uint32_u *)&local_c8[24];
                        v121 = (uint64_t)1 << (v85 & 0x3f);
                        v122 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v85 >> 6 << 3);
                        v123 = (void *)(v122 + 5016);
                        *(uint64_u *)v123 = *(uint64_u *)v123 | v121;
                        v124 = (void *)(v122 + 5008);
                        *(uint64_u *)v124 = *(uint64_u *)v124 | v121;
                    }
                    if (v29 == NULL) {
                        return;
                    }
                L_b63:
                    v29->f0x304_32 = (v29->f0x304_32 & 0xfcffffff) | 0x2000000;
                    sub_144e40a00(v29, local_c8);
                    v125 = v18->f0x40_32;
                    v126 = *(uint128_t *)local_c8;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v29->f0x8_64,   &v127);
                    v128 = *(uint64_u *)&g_146df5b88;
                    v129 = v18->f0x44_64;
                    v130 = (uint128_t)as_u32(as_f32(v125 ^ 0x80000000) * as_f32((uint32_t)v127));
                    v131 = v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v126);
                    v132 = (uint64_t)(uint32_t)v128 * 0x5cdcfaa7 + (v128 >> 32);
                    v133 = (uint64_t)(uint32_t)v132 * 0x5cdcfaa7 + (v132 >> 32);
                    *(uint64_u *)&g_146df5b88 = v133;
                    sub_140577660(v29->f0x8_64, &local_a8);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v131, 0)) & 7) != 0) {
                        local_88 = v131;
                        v134 = local_a8;
                        v135 = v_fmuladd32x4(v_fmul32x4(v129, u128(0xb8800100b8800100, 0xb8800100b8800100)), v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v132, (uint16_t)v133, 16, 16) & 0x7fff7fff7fff7fff)), v129) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v136 = v_shuffle32x4(v135, v135, 0, 1, -1, 4);
                        sub_1459dbb80(v29->f0x8_64, &local_88);
                        v137 = v29->f0x8_64;
                        local_98 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v136, v136, 1, 2, 4, 7)), v_shuffle32x4(v134, v134, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_shuffle32x4(v136, v136, 2, 0, 5, 7)));
                        sub_143be3810(v137, &local_98);
                    }
                    if ((uint8_t)v31 == 0) {
                        return;
                    }
                    v138 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v139 = v29->f0x214_16;
                    v140 = rol64(0xfffffffffffffffe, v139 & 0x3f);
                    v141 = (void *)v138 + ((uint32_t)v139 >> 6 << 3);
                    v142 = v141 + 5016;
                    *(uint64_u *)v142 = *(uint64_u *)v142 & v140;
                    v143 = v141 + 5008;
                    *(uint64_u *)v143 = *(uint64_u *)v143 & v140;
                    *(ptr_u *)&local_c8[24] = (void *)v138 + 5016;
                    v144 = (uint8_t)v29->f0x214_16;
                    v145 = v144 * 24;
                    v146 = v145 + (uint64_t)g_14a9b3708;
                    v147 = *(uint32_u *)v146;
                    for (;;) {
                        v148 = *(uint32_u *)v146;
                        v149 = v147 == v148;
                        *(uint32_u *)v146 = v149 ? v147 & 0xfeffffff : v148;
                        v150 = v149 ? (uint64_t)v147 : (uint64_t)v148;
                        if (v147 != v148) {
                            v147 = v150;
                        } else {
                            break;
                        }
                    }
                    if ((v150 & 0xff0000) == 0) {
                        if ((v150 & 0xff00) != 0) {
                            v151 = *(uint32_u *)v146;
                            for (;;) {
                                v152 = *(uint32_u *)v146;
                                v153 = v151 == v152;
                                *(uint32_u *)v146 = v153 ? v151 & 0xffff00ff : v152;
                                v154 = v153 ? (uint64_t)v151 : (uint64_t)v152;
                                if (v151 != v152) {
                                    v151 = v154;
                                } else {
                                    break;
                                }
                            }
                            v155 = (v154 >> 8) & 0xff;
                            if (v155 != 0) {
                                v156 = (void *)g_14a9b3710 + v145;
                                v157 = *(uint64_u *)v156;
                                *(uint64_u *)local_c8 = v157;
                                for (;;) {
                                    if (v157 < 0) {
                                        if ((uint8_t)sub_1400062d0(v156, v155, local_c8) != 0) break;
                                        v157 = *(uint64_u *)local_c8;
                                    } else {
                                        v158 = *(uint64_u *)v156;
                                        v159 = v157 == v158;
                                        *(uint64_u *)v156 = v159 ? v157 + ((uint64_t)v155 << 32) : (uint64_t)v158;
                                        v157 = v159 ? v157 : v158;
                                        if (*(uint64_u *)local_c8 == (uint64_t)v157) break;
                                        *(uint64_u *)local_c8 = v157;
                                    }
                                }
                            }
                        }
                    } else {
                        v160 = (void *)g_14a9b3718 + v145;
                        v161 = v150 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v161 & 0xff0000) == 0) break;
                            v162 = *(uint32_u *)v146;
                            v163 = (uint32_t)v161 == v162;
                            *(uint32_u *)v146 = v163 ? (uint32_t)(v161 - 0x10000) : v162;
                            v164 = (uint32_t)v161 != v162;
                            if (v164) {
                                v161 = v163 ? (uint64_t)(uint32_t)v161 : (uint64_t)v162;
                            } else {
                                v165 = *(uint64_u *)v160;
                                for (;;) {
                                    *(uint64_u *)local_c8 = v165;
                                    for (;;) {
                                        if (v165 > -1) {
                                            v166 = *(uint64_u *)v160;
                                            v167 = v165 == v166;
                                            *(uint64_u *)v160 = v167 ? v165 + 4294967296 : v166;
                                            v165 = v167 ? v165 : v166;
                                            if (*(uint64_u *)local_c8 == (uint64_t)v165) goto break_b79;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v160, 1, local_c8) != 0) goto break_b79;
                                        v165 = *(uint64_u *)local_c8;
                                    }
                                }
                            }
                        break_b79:
                            if (!v164) break;
                        }
                    }
                    v168 = v29->f0x215_8;
                    v169 = v29->f0x214_8;
                    v170 = (uint64_t)v168 - 1;
                    v171 = ((uint32_t)v168 << 8) | v169;
                    v172 = v29->f0x214_16;
                    v173 = (uint16_t)v171 == v172;
                    v29->f0x214_16 = v173 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v170 == 0) | v169) | ((uint32_t)(uint8_t)v170 << 8)) : v172;
                    if (v173) {
                        v174 = v170;
                    } else {
                        v175 = v173 ? (uint64_t)v171 : ((uint64_t)v171 & 0xffffffffffff0000) | v172;
                        for (;;) {
                            v176 = (uint8_t)(v175 >> 8) - 1;
                            v177 = v29->f0x214_16;
                            v178 = (uint16_t)v175 == v177;
                            v29->f0x214_16 = v178 ? (uint16_t)(((uint8_t)(v175 >> 8) == 1 ? 255 : (uint32_t)v175 & 0xff) | ((uint32_t)v176 << 8)) : v177;
                            if ((uint16_t)v175 != v177) {
                                v175 = v178 ? v175 : (v175 & 0xffffffffffff0000) | v177;
                            } else {
                                v174 = v176;
                                break;
                            }
                        }
                    }
                    v179 = *(uint32_u *)&local_c8[20];
                    if (v174 == 0) {
                        v180 = *(uint16_u *)&g_14a9b3dac;
                        v181 = *(uint16_u *)&g_14a9b3dae;
                        v182 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v183 = v180;
                            *(uint16_u *)(g_14a9b3d20 + (v144 << 1)) = v180;
                            v184 = (uint32_t)v182;
                            v185 = (v183 << 32) | ((uint64_t)v181 << 48) | v184;
                            v186 = *(uint64_u *)&g_14a9b3da8;
                            v187 = v185 == v186;
                            *(uint64_u *)&g_14a9b3da8 = v187 ? (v183 << 48) | (v144 << 32) | v184 : v186;
                            v182 = v187 ? v185 : v186;
                            v180 = v182 >> 32;
                            v181 = v182 >> 48;
                        } while (v185 != v186);
                    }
                    if (v179 != 0) {
                        return;
                    }
                    v188 = v29->f0x215_8;
                    v189 = v29->f0x214_8;
                    v190 = ((uint32_t)v188 << 8) | v189;
                    v191 = v29->f0x214_16;
                    v192 = (uint16_t)v190 == v191;
                    v29->f0x214_16 = v192 ? (uint16_t)(((uint32_t)(uint8_t)(v188 + 1) << 8) | v189) : v191;
                    if (v192) {
                        v193 = v188;
                        v194 = v189;
                    } else {
                        v195 = v192 ? (uint64_t)v190 : ((uint64_t)v190 & 0xffffffffffff0000) | v191;
                        for (;;) {
                            v196 = v29->f0x214_16;
                            v197 = (uint16_t)v195 == v196;
                            v29->f0x214_16 = v197 ? (uint16_t)((uint32_t)v195 + 256) : v196;
                            if ((uint16_t)v195 != v196) {
                                v195 = v197 ? v195 : (v195 & 0xffffffffffff0000) | v196;
                            } else {
                                break;
                            }
                        }
                        v193 = (uint32_t)v195 >> 8;
                        v194 = v195;
                    }
                    if (v193 != 0) {
                        for (; v194 == 255; v194 = v29->f0x214_16) {
                        }
                    } else {
                        for (;;) {
                        continue_141daefb4:
                            v198 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v198 >> 32) == 64) continue;
                            v199 = v198 >> 48;
                            v200 = *(uint64_u *)&g_14a9b3da8;
                            v201 = v198 == v200;
                            *(uint64_u *)&g_14a9b3da8 = v201 ? (uint32_t)(v198 + 1) | ((v199 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v199 << 1)) << 48)) : v200;
                            if (v201) {
                                v202 = v198 >> 32;
                            } else {
                                v203 = v201 ? v198 : v200;
                                for (;;) {
                                    if ((uint16_t)(v203 >> 32) == 64) goto continue_141daefb4;
                                    v204 = v203 >> 48;
                                    v205 = *(uint64_u *)&g_14a9b3da8;
                                    v206 = v203 == v205;
                                    *(uint64_u *)&g_14a9b3da8 = v206 ? (uint32_t)(v203 + 1) | ((v204 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v204 << 1)) << 48)) : v205;
                                    if (v203 != v205) {
                                        v203 = v206 ? v203 : v205;
                                    } else {
                                        v202 = v203 >> 32;
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v202 <= 63) break;
                        }
                        v207 = (uint8_t)v202;
                        v208 = v207 | 0x100;
                        v209 = (uint32_t)v194 | 0x100;
                        for (;;) {
                            v210 = v29->f0x214_16;
                            v211 = (uint16_t)v209 == v210;
                            v29->f0x214_16 = v211 ? v208 : v210;
                            v209 = v211 ? v209 : (v209 & 0xffffffffffff0000) | v210;
                            if (v211) break;
                            v208 = ((uint32_t)v209 & 0xffffff00) | v207;
                        }
                        v194 = v202;
                    }
                    v212 = (uint64_t)v194 * 24;
                    v213 = v212 + (uint64_t)g_14a9b3708;
                    v214 = (void *)g_14a9b3710 + v212;
                    v215 = *(uint32_u *)v213;
                    for (;;) {
                        if ((v215 & 0x1ff0000) == 0) {
                            v216 = *(uint32_u *)v213;
                            v217 = v215 == v216;
                            *(uint32_u *)v213 = v217 ? v215 + 1 : v216;
                            if (v215 == v216) {
                                v218 = *(uint64_u *)&local_c8[24] + ((uint64_t)((uint32_t)v194 >> 6) << 3);
                                *(uint64_u *)v218 = *(uint64_u *)v218 | ((uint64_t)1 << (v194 & 0x3f));
                                return;
                            }
                            v215 = v217 ? (uint64_t)v215 : (uint64_t)v216;
                        } else {
                            v219 = v215;
                            v220 = *(uint32_u *)v213;
                            v221 = v215 == v220;
                            *(uint32_u *)v213 = v221 ? v215 + 256 : v220;
                            if (v215 != v220) {
                                v215 = v221 ? v219 : (uint64_t)v220;
                                continue;
                            }
                            v222 = ((uint32_t)*(uint64_u *)v214 >> 7) & 0xffffff;
                            v223 = *(uint64_u *)v214;
                            v224 = v222;
                            while (v224 != 0) {
                                if (v223 < 4294967296) {
                                    pause();
                                    v223 = *(uint64_u *)v214;
                                } else {
                                    v225 = *(uint64_u *)v214;
                                    v226 = v223 == v225;
                                    *(uint64_u *)v214 = v226 ? v223 + -4294967296 : v225;
                                    v227 = v226 ? v223 : v225;
                                    if (v223 == v227) goto L_b140;
                                    v223 = v227;
                                }
                                v224 = v224 - 1;
                            }
                            v228 = *(uint64_u *)v214;
                            do {
                                *(uint64_u *)local_c8 = v228;
                                for (; v228 <= 4294967295; v228 = *(uint64_u *)local_c8) {
                                    if ((uint8_t)sub_140006180(v214, 1, local_c8) != 0) goto L_b140;
                                }
                                v229 = *(uint64_u *)v214;
                                v230 = v228 == v229;
                                *(uint64_u *)v214 = v230 ? v228 + -4294967296 : v229;
                                v228 = v230 ? v228 : v229;
                            } while (*(uint64_u *)local_c8 != (uint64_t)v228);
                        L_b140:
                            v215 = v219;
                        }
                    }
                continue_141dae931:
                    if (v21 == 1) {
                        return;
                    }
                    v20 = (void *)v20 + 64;
                    v21 = v21 - 1;
                }
            continue_141dae871:
                v231 = (v15 - 1) & v15;
                v15 = v231;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
