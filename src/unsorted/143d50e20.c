#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d50e20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140104a00.h"
#include "unsorted/14010a630.h"
#include "unsorted/140238170.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1406141f0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/140fb0490.h"
#include "unsorted/14208e6a0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/143cf00f0.h"
#include "unsorted/143cfdd80.h"
#include "unsorted/143d51e10.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144e98af0.h"
#include "unsorted/1453172d0.h"
#include "unsorted/1454676b0.h"
#include "unsorted/1455d24d0.h"
#include "unsorted/1455d2500.h"
#include "unsorted/1455d2530.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a23290.h"

__regs_t sub_143d50e20(struct s_143d50e20_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    struct s_143d50e20_33 *v1;
    uint64_t v2, v7, v8, v9, v10, v12, v14, v15, v16, v25, v29, v36, v44, v50, v51, v52, v53, v54, v63,
        v66, v67, v68, v71, v72, v73, v77, v80, v81, v86, v96, v99, v100, v105, v116, v119, v121, v123,
        v124, v125, v128, v131, v132, v136, v138, v139, v141, v144, v150, v152, v154, v155, v159, v164,
        v168, v169, v170, v182, v186, v193, v201, v207, v208, v209, v210, v211, v220, v223, v224, v225,
        v228, v229, v230, v234, v237, v238, v243, v244, v254;
    uint32_t v3, v13, v17, v18, v19, v21, v22, v30, v39, v40, v58, v70, v75, v83, v84, v87, v89, v91,
        v106, v109, v118, v134, v137, v148, v149, v153, v156, v157, v171, v172, v174, v175, v176, v178,
        v179, v187, v196, v197, v215, v227, v232, v240, v241, v245, v247, v249;
    struct s_143d50e20_37 *v4;
    uint8_t v5, v37, v38, v43, v45, v56, v57, v61, v62, v108, v111, v115, v117, v120, v129, v130, v140,
        v163, v194, v195, v200, v202, v213, v214, v218, v219;
    uint16_t v6, v41, v46, v48, v49, v59, v64, v76, v78, v122, v198, v203, v205, v206, v216, v221, v233,
        v235;
    struct s_143d50e20_36 *v11, *v162;
    bool v20, v27, v31, v32, v35, v42, v47, v55, v60, v65, v69, v74, v79, v85, v88, v93, v98, v173, v177,
        v184, v188, v189, v192, v199, v204, v212, v217, v222, v226, v231, v236, v242, v246, v251, v256;
    void *v23, *v28, *v82, *v101, *v102, *v107, *v165, *v166, *v167, *v180, *v185, *v239;
    int64_t v24, v26, v33, v34, v90, v92, v94, v95, v97, v110, v160, v181, v183, v190, v191, v248, v250,
        v252, v253, v255;
    struct s_143d50e20_38 *v103;
    struct s_143d50e20_39 *v104;
    struct s_143d50e20_41 *v112;
    struct s_14010a630_0 *v113;
    int32_t v114, v133, v145, v146, v147, v151, v158;
    uint128_t v126, v127, v142, v143;
    struct s_14208e6a0_1 *v135;
    float v161;
    uint8_t local_14c[4];
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[68];
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (struct s_143d50e20_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1->f0x38_64 + 342) != 1) {
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        }
        v3 = (r12 & 0xffffffffffffff00) | 1;
        *(ptr_u *)local_148 = a1;
        if (v1 == NULL) {
            v4 = NULL;
            *(uint32_u *)local_14c = 0;
        } else {
            v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v4 = (struct s_143d50e20_37 *)sub_144e25990(v1->f0x9c_32);
            if (v4 == NULL) {
                *(uint32_u *)local_14c = 0;
            } else if (v5 == 0) {
                *(uint32_u *)local_14c = 0;
            } else {
                v6 = v4->f0x14_16;
                v7 = (uint64_t)v6 & 0xff;
                if (v7 != 255) {
                    v8 = (uint32_t)v7 >> 6;
                    v9 = v8 << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                        *(uint32_u *)local_14c = 0;
                        goto L_b45;
                    }
                    v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
                    v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v12 = *(uint64_u *)((void *)v11 + v9 + 5016);
                    if ((v12 & v10) == 0) {
                        v13 = (v8 & 0xffffffffffffff00) | 1;
                    } else {
                        *(uint64_u *)((void *)v11 + 5016 + v9) = ~v10 & v12;
                        v14 = (uint8_t)v4->f0x14_16;
                        v15 = v14 * 24;
                        v16 = v15 + (uint64_t)g_14a9b3708;
                        v17 = *(uint32_u *)v16 - 1;
                        *(uint32_u *)v16 = v17;
                        if ((uint8_t)v17 == 0) {
                            if ((v17 & 0xff0000) == 0) {
                                if ((v17 & 0xff00) != 0) {
                                    v18 = *(uint32_u *)v16;
                                    for (;;) {
                                        v19 = *(uint32_u *)v16;
                                        v20 = v18 == v19;
                                        *(uint32_u *)v16 = v20 ? v18 & 0xffff00ff : v19;
                                        v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                        if (v18 != v19) {
                                            v18 = v21;
                                        } else {
                                            break;
                                        }
                                    }
                                    v22 = (v21 >> 8) & 0xff;
                                    if (v22 != 0) {
                                        v23 = (void *)g_14a9b3710 + v15;
                                        v24 = *(uint64_u *)v23;
                                        *(uint64_u *)local_128 = v24;
                                        for (;;) {
                                            if (v24 < 0) {
                                                v25 = ((int8_t (*)(FD_ANYARGS))sub_1400062d0)(v23, v22, local_128,   &xmm0);
                                                if ((uint8_t)v25 != 0) break;
                                                v24 = *(uint64_u *)local_128;
                                            } else {
                                                v26 = *(uint64_u *)v23;
                                                v27 = v24 == v26;
                                                *(uint64_u *)v23 = v27 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v26;
                                                v24 = v27 ? v24 : v26;
                                                if (*(uint64_u *)local_128 == (uint64_t)v24) break;
                                                *(uint64_u *)local_128 = v24;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v28 = (void *)g_14a9b3718 + v15;
                                v29 = v17;
                                for (;;) {
                                    if (((uint32_t)v29 & 0xff0000) == 0) break;
                                    v30 = *(uint32_u *)v16;
                                    v31 = (uint32_t)v29 == v30;
                                    *(uint32_u *)v16 = v31 ? (uint32_t)(v29 - 0x10000) : v30;
                                    v32 = (uint32_t)v29 != v30;
                                    if (v32) {
                                        v29 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                                    } else {
                                        v33 = *(uint64_u *)v28;
                                        for (;;) {
                                            *(uint64_u *)local_128 = v33;
                                            for (;;) {
                                                if (v33 > -1) {
                                                    v34 = *(uint64_u *)v28;
                                                    v35 = v33 == v34;
                                                    *(uint64_u *)v28 = v35 ? v33 + 4294967296 : v34;
                                                    v33 = v35 ? v33 : v34;
                                                    if (*(uint64_u *)local_128 == (uint64_t)v33) goto break_b206;
                                                    break;
                                                }
                                                v36 = ((int8_t (*)(FD_ANYARGS))sub_1400062d0)(v28, 1, local_128,   &xmm0);
                                                if ((uint8_t)v36 != 0) goto break_b206;
                                                v33 = *(uint64_u *)local_128;
                                            }
                                        }
                                    }
                                break_b206:
                                    if (!v32) break;
                                }
                            }
                        }
                        v37 = v4->f0x15_8;
                        v38 = v4->f0x14_8;
                        v39 = (uint64_t)v37 - 1;
                        v40 = ((uint32_t)v37 << 8) | v38;
                        v41 = v4->f0x14_16;
                        v42 = (uint16_t)v40 == v41;
                        v4->f0x14_16 = v42 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)) : v41;
                        if (v42) {
                            v43 = v39;
                        } else {
                            v44 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                            for (;;) {
                                v45 = (uint8_t)(v44 >> 8) - 1;
                                v46 = v4->f0x14_16;
                                v47 = (uint16_t)v44 == v46;
                                v4->f0x14_16 = v47 ? (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v45 << 8)) : v46;
                                if ((uint16_t)v44 != v46) {
                                    v44 = v47 ? v44 : (v44 & 0xffffffffffff0000) | v46;
                                } else {
                                    v43 = v45;
                                    break;
                                }
                            }
                        }
                        if (v43 == 0) {
                            v48 = *(uint16_u *)&g_14a9b3dac;
                            v49 = *(uint16_u *)&g_14a9b3dae;
                            v50 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v51 = v48;
                                *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v48;
                                v52 = (uint32_t)v50;
                                v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                                v54 = *(uint64_u *)&g_14a9b3da8;
                                v55 = v53 == v54;
                                *(uint64_u *)&g_14a9b3da8 = v55 ? (v51 << 48) | (v14 << 32) | v52 : v54;
                                v50 = v55 ? v53 : v54;
                                v48 = v50 >> 32;
                                v49 = v50 >> 48;
                            } while (v53 != v54);
                        }
                        v13 = 0;
                    }
                } else {
                    v13 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                }
                v56 = v4->f0x15_8;
                *(uint32_u *)local_14c = v13;
                v57 = v4->f0x14_8;
                v58 = ((uint32_t)v56 << 8) | v57;
                v59 = v4->f0x14_16;
                v60 = (uint16_t)v58 == v59;
                v4->f0x14_16 = v60 ? (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57) : v59;
                if (v60) {
                    v61 = v56;
                    v62 = v57;
                } else {
                    v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
                    for (;;) {
                        v64 = v4->f0x14_16;
                        v65 = (uint16_t)v63 == v64;
                        v4->f0x14_16 = v65 ? (uint16_t)((uint32_t)v63 + 256) : v64;
                        if ((uint16_t)v63 != v64) {
                            v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
                        } else {
                            break;
                        }
                    }
                    v61 = (uint32_t)v63 >> 8;
                    v62 = v63;
                }
                local_138 = (uint64_t)v1;
                if (v61 == 0) {
                    for (;;) {
                    continue_143d50f8b:
                        v66 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v66 >> 32) == 64) continue;
                        v67 = v66 >> 48;
                        v68 = *(uint64_u *)&g_14a9b3da8;
                        v69 = v66 == v68;
                        *(uint64_u *)&g_14a9b3da8 = v69 ? (uint32_t)(v66 + 1) | ((v67 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v67 << 1)) << 48)) : v68;
                        if (v69) {
                            v70 = v66 >> 32;
                        } else {
                            v71 = v69 ? v66 : v68;
                            for (;;) {
                                if ((uint16_t)(v71 >> 32) == 64) goto continue_143d50f8b;
                                v72 = v71 >> 48;
                                v73 = *(uint64_u *)&g_14a9b3da8;
                                v74 = v71 == v73;
                                *(uint64_u *)&g_14a9b3da8 = v74 ? (uint32_t)(v71 + 1) | ((v72 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v72 << 1)) << 48)) : v73;
                                if (v71 != v73) {
                                    v71 = v74 ? v71 : v73;
                                } else {
                                    v70 = v71 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v70 <= 63) break;
                    }
                    v75 = (uint8_t)v70;
                    v76 = v75 | 0x100;
                    v77 = (uint32_t)v62 | 0x100;
                    for (;;) {
                        v78 = v4->f0x14_16;
                        v79 = (uint16_t)v77 == v78;
                        v4->f0x14_16 = v79 ? v76 : v78;
                        v77 = v79 ? v77 : (v77 & 0xffffffffffff0000) | v78;
                        if (v79) break;
                        v76 = ((uint32_t)v77 & 0xffffff00) | v75;
                    }
                    v62 = v70;
                } else {
                    for (; v62 == 255; v62 = v4->f0x14_16) {
                    }
                }
                v80 = (uint64_t)v62 * 24;
                v81 = v80 + (uint64_t)g_14a9b3708;
                v82 = (void *)g_14a9b3718 + v80;
                v83 = *(uint32_u *)v81;
                for (;;) {
                continue_b29:
                    if ((v83 & 0x10000ff) == 0) {
                        v84 = *(uint32_u *)v81;
                        v85 = v83 == v84;
                        *(uint32_u *)v81 = v85 ? v83 | 0x1000000 : v84;
                        if (v83 == v84) break;
                        v83 = v85 ? (uint64_t)v83 : (uint64_t)v84;
                    } else {
                        v86 = v83;
                        v87 = *(uint32_u *)v81;
                        v88 = v83 == v87;
                        *(uint32_u *)v81 = v88 ? v83 + 0x10000 : v87;
                        if (v83 != v87) {
                            v83 = v88 ? v86 : (uint64_t)v87;
                            continue;
                        }
                        v89 = ((uint32_t)*(uint64_u *)v82 >> 7) & 0xffffff;
                        v90 = *(uint64_u *)v82;
                        v91 = v89;
                        while (v91 != 0) {
                            if (v90 < 4294967296) {
                                pause();
                                v90 = *(uint64_u *)v82;
                            } else {
                                v92 = *(uint64_u *)v82;
                                v93 = v90 == v92;
                                *(uint64_u *)v82 = v93 ? v90 + -4294967296 : v92;
                                v94 = v93 ? v90 : v92;
                                if (v90 == v94) {
                                    v83 = v86;
                                    goto continue_b29;
                                }
                                v90 = v94;
                            }
                            v91 = v91 - 1;
                        }
                        v95 = *(uint64_u *)v82;
                        do {
                            *(uint64_u *)local_128 = v95;
                            for (; v95 <= 4294967295; v95 = *(uint64_u *)local_128) {
                                v96 = ((int8_t (*)(FD_ANYARGS))sub_140006180)(v82, 1, local_128,   &xmm0);
                                if ((uint8_t)v96 != 0) {
                                    v83 = v86;
                                    goto continue_b29;
                                }
                            }
                            v97 = *(uint64_u *)v82;
                            v98 = v95 == v97;
                            *(uint64_u *)v82 = v98 ? v95 + -4294967296 : v97;
                            v95 = v98 ? v95 : v97;
                        } while (*(uint64_u *)local_128 != (uint64_t)v95);
                        v83 = v86;
                    }
                }
                a1 = *(ptr_u *)local_148;
                v1 = (struct s_143d50e20_33 *)local_138;
                v99 = (uint64_t)1 << (v62 & 0x3f);
                v100 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v62 >> 6 << 3);
                v101 = (void *)(v100 + 5016);
                *(uint64_u *)v101 = *(uint64_u *)v101 | v99;
                v102 = (void *)(v100 + 5008);
                *(uint64_u *)v102 = *(uint64_u *)v102 | v99;
                v3 = 0;
            }
        }
    L_b45:
        v103 = (struct s_143d50e20_38 *)sub_144e98af0(a1->f0x8_64);
        v104 = (struct s_143d50e20_39 *)sub_144e98ae0(v103->f0x170_64);
        if (v104 == NULL) {
            v2 = 0;
        } else {
            local_140 = (uint64_t)v103;
            sub_144daa2b0(&local_d0);
            v105 = sub_1447f4a10(v104->f0x78_64, 0);
            v106 = v104->f0x12c_32;
            v107 = (void *)v104->f0x130_64;
            v108 = *(uint8_t *)((void *)a1 + (int32_t)v105 + 648);
            v109 = ((uint64_t)v103 & 0xffffffffffffff00) | v108;
            if ((uint8_t)sub_14048f6d0(v106, v107, 0) == 0) {
                v110 = v106;
                v111 = v109;
                v112 = *(ptr_u *)local_148;
                xmm0 = __clobbered_xmm0;
            } else {
                if (v1->f0xfa_8 != 5) {
                    v113 = (struct s_14010a630_0 *)local_140;
                } else {
                    v113 = (struct s_14010a630_0 *)local_140;
                    v114 = (uint32_t)sub_14010a630(v113, 0x7cbe434c);
                    if (v114 != -1 && v114 < (int32_t)v104->f0x10c_32) {
                        v109 = *(uint32_u *)(v104->f0x110_64 + ((uint64_t)(uint32_t)v114 << 7) + 12) == 1 ? 0 : (uint32_t)v108;
                    }
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1453172d0)(v104, v113, local_128, 1,   &xmm0);
                v115 = (*(int32_u *)local_128 < 1) & (uint8_t)v109;
                v112 = *(ptr_u *)local_148;
                if (v115 == 0) {
                    ((int8_t (*)(FD_ANYARGS))sub_140fb0490)(v112, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1,   &xmm0);
                }
                v110 = v104->f0x12c_32;
                v107 = (void *)v104->f0x130_64;
                v111 = v115;
            }
            v116 = sub_1447f49f0((uint32_t)v110, v107);
            v117 = v111 & 1;
            if ((uint8_t)v116 != v117) {
                sub_145a23290(v104, v117, *(uint64_u *)(local_140 + 368), 0);
                v110 = v104->f0x12c_32;
                v107 = (void *)v104->f0x130_64;
            }
            v118 = v112->f0x224_32;
            if (!((v118 >> 8) & 1)) {
                if ((uint8_t)sub_1454676b0((uint32_t)v110, v107) == 0) {
                    v2 = 0;
                    goto L_b114;
                }
            }
            local_12c = v3;
            v119 = sub_1455d2530((uint32_t)v110, v107);
            local_130 = v118;
            if ((uint32_t)v119 != 0xffff) {
                v120 = v104->f0xec_8;
                v121 = (uint32_t)v119;
                local_138 = (uint64_t)v1;
                if (v120 != 1) {
                    *(uint64_u *)local_128 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_128[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_128[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_128[24] = 0xff7fffffff7fffff;
                    v122 = v104->f0x98_16;
                    if ((int32_t)v119 >= (int32_t)v110) {
                        v123 = 0xffff;
                    } else {
                        v124 = v121;
                        v125 = 0;
                        v123 = 0xffff;
                        v126 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        v127 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                        for (;;) {
                            if (v122 == (uint32_t)v124) {
                                v123 = 0xffff;
                            } else {
                                v128 = (uint32_t)v124;
                                v129 = *(uint8_t *)(v107 + v128);
                                v130 = v129 & 7;
                                if (v130 != 4) {
                                    v123 = 0xffff;
                                } else {
                                    v131 = ((uint32_t)v129 >> 3) & 3;
                                    v132 = *(int32_u *)(g_14675af34 + (v131 << 2)) + (uint64_t)g_14675af34;
                                    switch (v131) {
                                    case 0:
                                        v123 = 0xffff;
                                        break;
                                    case 1:
                                        v123 = v128;
                                        break;
                                    case 2:
                                        if (((uint8_t)v125 & 1) == 0) {
                                            sub_1447f70b0(v104, v122, local_128);
                                            v126 = *(uint128_t *)local_128;
                                            v127 = *(uint128_t *)&local_128[16];
                                        }
                                        *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
                                        *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
                                        *(uint64_u *)&local_c8[16] = 0xff7fffffff7fffff;
                                        *(uint64_u *)&local_c8[24] = 0xff7fffffff7fffff;
                                        sub_1447f70b0(v104, (uint32_t)v124, local_c8);
                                        v123 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_c8, v127) & v_fcmp_ole32x4(v126, *(uint128_u *)&local_c8[16])) & 7) == 0 ? 0xffff : (uint32_t)v124;
                                        v125 = 0xff01;
                                        break;
                                    case 3:
                                        v123 = 0xffff;
                                        break;
                                    default:
                                        __indirect_jump(__undef64(),   v125,   v132,   v130,   v104,   v110,   v4,   v123,   515,   g_14675af34,   v121,   v122,   v124,   v107);
                                    }
                                }
                            }
                            v133 = (uint32_t)v124 + 1;
                            if (v133 >= (int32_t)v110) break;
                            if ((uint32_t)v123 != 0xffff) break;
                            v124 = (uint32_t)v133;
                        }
                    }
                    v134 = v122;
                    v112 = *(ptr_u *)local_148;
                } else {
                    v134 = v104->f0x98_16;
                    v123 = v121;
                }
                if ((int32_t)v119 < (int32_t)v110) {
                    v135 = (struct s_14208e6a0_1 *)local_140;
                    do {
                        if (v134 == (uint32_t)v121) goto continue_b82;
                        if ((*(uint8_t *)(v104->f0x130_64 + (uint32_t)v121) & 7) == 4) {
                            v136 = sub_1409d7040(*(uint64_u *)(v104->f0x78_64 + 48), (uint32_t)v121);
                            sub_14208e6a0(v112->f0x8_64, v135, (uint32_t)v136, 0);
                        }
                    continue_b82:
                        v137 = (uint32_t)v121 + 1;
                        v121 = v137;
                    } while ((uint32_t)v110 != v137);
                    v110 = v104->f0x12c_32;
                    v107 = (void *)v104->f0x130_64;
                }
                v138 = local_138;
                if ((uint32_t)v123 != 0xffff) {
                    local_98 = 0;
                    local_a8 = 0;
                    if ((uint8_t)sub_14048f6d0((uint32_t)v110, v107, (uint32_t)v123) != 0) {
                        sub_1409d72f0(v104, (uint32_t)v123, &local_98, &local_a8);
                    }
                    v139 = sub_1409d7040(*(uint64_u *)(v104->f0x78_64 + 48), (uint32_t)v123);
                    v140 = *(uint8_t *)&g_1492e1574;
                    *(uint8_t *)&g_1492e1574 = 1;
                    v141 = local_140;
                    if ((v140 & 1) == 0) {
                        v142 = local_98;
                        v143 = local_a8;
                        *(ptr_u *)local_128 = v112;
                        *(uint32_u *)&local_128[8] = v139;
                        *(uint128_t *)&local_128[16] = v142;
                        *(uint128_t *)&local_128[32] = v143;
                        *(uint64_u *)&local_128[48] = v141;
                        *(uint64_u *)&local_128[56] = v138;
                        *(uint32_u *)&local_128[64] = v123;
                        *(ptr_u *)local_c8 = local_128;
                        *(ptr_u *)&local_c8[8] = (void *)sub_143d51e10;
                        *(ptr_u *)&local_c8[16] = (void *)sub_1424eb140;
                        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_c8);
                    }
                    v110 = v104->f0x12c_32;
                    v107 = (void *)v104->f0x130_64;
                }
            }
            v144 = sub_1455d24d0((uint32_t)v110, v107);
            v145 = *(uint32_u *)&g_1492e1508;
            if ((((uint32_t)v144 == 0xffff) | (v145 < 1)) != 0) {
                v146 = 0;
                v147 = v145;
            } else {
                v148 = v144;
                v146 = 0;
                for (;;) {
                    if ((uint8_t)sub_143cfdd80(v112, v148, 0) == 0) {
                        sub_1447f4a00(v104->f0x130_64, v148);
                    } else {
                        v146 = v146 + 1;
                    }
                    v149 = v104->f0x12c_32;
                    v107 = (void *)v104->f0x130_64;
                    v150 = sub_1455d24d0(v149, v107);
                    v151 = *(uint32_u *)&g_1492e1508;
                    if ((uint32_t)v150 == 0xffff) {
                        v110 = v149;
                        v147 = v151;
                        break;
                    }
                    if (v146 >= v151) {
                        v110 = v149;
                        v147 = v151;
                        break;
                    }
                    v148 = v150;
                }
            }
            v152 = sub_14048f6d0((uint32_t)v110, v107, 0);
            if ((local_130 >> 8) & 1 && (uint8_t)v152 != 0 && (int32_t)v110 >= 2 && v146 < v147) {
                v153 = 1;
                do {
                    if ((uint8_t)sub_140615870(v104, v153) == 0) goto continue_b108;
                    v154 = sub_1447f4a10(v104->f0x78_64, v153);
                    v155 = *(uint64_u *)local_148 + (int32_t)v154;
                    if ((*(uint8_t *)(v155 + 669) & 1) == 0 || (*(uint8_t *)(v155 + 648) & 1) == 0) goto continue_b108;
                    v156 = *(uint32_u *)&g_1492e150c;
                    v157 = *(uint32_u *)&g_1492e1510;
                    if ((uint8_t)sub_1409d6b90(v104, v153, local_128, local_c8, v156, v156, v157, v157) != 0) {
                        v146 = v146 + (uint32_t)(uint8_t)sub_143cfdd80(*(uint64_u *)local_148, v153, 0);
                    }
                    v147 = *(uint32_u *)&g_1492e1508;
                continue_b108:
                    v158 = v153 + 1;
                    v153 = v158;
                } while ((int32_t)v153 < (int32_t)v110 && v146 < v147);
                v110 = v104->f0x12c_32;
                v107 = (void *)v104->f0x130_64;
                v112 = *(ptr_u *)local_148;
            }
            v159 = sub_1455d2500((uint32_t)v110, v107);
            v3 = local_12c;
            if ((uint32_t)v159 != 0xffff) {
                sub_140fb0490(v112, (uint32_t)v159, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v159 == 0));
            }
            QueryPerformanceCounter(local_128);
            v160 = *(uint64_u *)local_128 - local_d0;
            v161 = (float)v160;
            v104->f0x2c_f32 = f32_fma(v161, *(float_u *)&g_149e4f5c4, v104->f0x2c_f32);
            v2 = ((uint64_t)v160 & 0xffffffffffffff00) | 1;
            xmm0 = insert128(__clobbered_xmm2, as_u32(v161), 0, 32);
        }
    L_b114:
        if (((v4 == NULL) | (uint8_t)v3) != 0) {
            return __regs(  v2,   xmm0);
        }
        *(uint32_u *)local_148 = v2;
        v162 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v163 = v4->f0x14_16;
        v164 = rol64(0xfffffffffffffffe, v163 & 0x3f);
        v165 = (void *)v162 + ((uint32_t)v163 >> 6 << 3);
        v166 = v165 + 5016;
        *(uint64_u *)v166 = *(uint64_u *)v166 & v164;
        v167 = v165 + 5008;
        *(uint64_u *)v167 = *(uint64_u *)v167 & v164;
        local_140 = (uint64_t)v162 + 5016;
        v168 = (uint8_t)v4->f0x14_16;
        v169 = v168 * 24;
        v170 = v169 + (uint64_t)g_14a9b3708;
        v171 = *(uint32_u *)v170;
        for (;;) {
            v172 = *(uint32_u *)v170;
            v173 = v171 == v172;
            *(uint32_u *)v170 = v173 ? v171 & 0xfeffffff : v172;
            v174 = v173 ? (uint64_t)v171 : (uint64_t)v172;
            if (v171 != v172) {
                v171 = v174;
            } else {
                break;
            }
        }
        if ((v174 & 0xff0000) == 0) {
            if ((v174 & 0xff00) != 0) {
                v175 = *(uint32_u *)v170;
                for (;;) {
                    v176 = *(uint32_u *)v170;
                    v177 = v175 == v176;
                    *(uint32_u *)v170 = v177 ? v175 & 0xffff00ff : v176;
                    v178 = v177 ? (uint64_t)v175 : (uint64_t)v176;
                    if (v175 != v176) {
                        v175 = v178;
                    } else {
                        break;
                    }
                }
                v179 = (v178 >> 8) & 0xff;
                if (v179 != 0) {
                    v180 = (void *)g_14a9b3710 + v169;
                    v181 = *(uint64_u *)v180;
                    *(uint64_u *)local_128 = v181;
                    for (;;) {
                        if (v181 < 0) {
                            v182 = ((int8_t (*)(FD_ANYARGS))sub_1400062d0)(v180, v179, local_128,   &xmm0);
                            if ((uint8_t)v182 != 0) break;
                            v181 = *(uint64_u *)local_128;
                        } else {
                            v183 = *(uint64_u *)v180;
                            v184 = v181 == v183;
                            *(uint64_u *)v180 = v184 ? v181 + ((uint64_t)v179 << 32) : (uint64_t)v183;
                            v181 = v184 ? v181 : v183;
                            if (*(uint64_u *)local_128 == (uint64_t)v181) break;
                            *(uint64_u *)local_128 = v181;
                        }
                    }
                }
            }
        } else {
            v185 = (void *)g_14a9b3718 + v169;
            v186 = v174 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v186 & 0xff0000) == 0) break;
                v187 = *(uint32_u *)v170;
                v188 = (uint32_t)v186 == v187;
                *(uint32_u *)v170 = v188 ? (uint32_t)(v186 - 0x10000) : v187;
                v189 = (uint32_t)v186 != v187;
                if (v189) {
                    v186 = v188 ? (uint64_t)(uint32_t)v186 : (uint64_t)v187;
                } else {
                    v190 = *(uint64_u *)v185;
                    for (;;) {
                        *(uint64_u *)local_128 = v190;
                        for (;;) {
                            if (v190 > -1) {
                                v191 = *(uint64_u *)v185;
                                v192 = v190 == v191;
                                *(uint64_u *)v185 = v192 ? v190 + 4294967296 : v191;
                                v190 = v192 ? v190 : v191;
                                if (*(uint64_u *)local_128 == (uint64_t)v190) goto break_b129;
                                break;
                            }
                            v193 = ((int8_t (*)(FD_ANYARGS))sub_1400062d0)(v185, 1, local_128,   &xmm0);
                            if ((uint8_t)v193 != 0) goto break_b129;
                            v190 = *(uint64_u *)local_128;
                        }
                    }
                }
            break_b129:
                if (!v189) break;
            }
        }
        v194 = v4->f0x15_8;
        v195 = v4->f0x14_8;
        v196 = (uint64_t)v194 - 1;
        v197 = ((uint32_t)v194 << 8) | v195;
        v198 = v4->f0x14_16;
        v199 = (uint16_t)v197 == v198;
        v4->f0x14_16 = v199 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v196 == 0) | v195) | ((uint32_t)(uint8_t)v196 << 8)) : v198;
        if (v199) {
            v200 = v196;
        } else {
            v201 = v199 ? (uint64_t)v197 : ((uint64_t)v197 & 0xffffffffffff0000) | v198;
            for (;;) {
                v202 = (uint8_t)(v201 >> 8) - 1;
                v203 = v4->f0x14_16;
                v204 = (uint16_t)v201 == v203;
                v4->f0x14_16 = v204 ? (uint16_t)(((uint8_t)(v201 >> 8) == 1 ? 255 : (uint32_t)v201 & 0xff) | ((uint32_t)v202 << 8)) : v203;
                if ((uint16_t)v201 != v203) {
                    v201 = v204 ? v201 : (v201 & 0xffffffffffff0000) | v203;
                } else {
                    v200 = v202;
                    break;
                }
            }
        }
        if (v200 == 0) {
            v205 = *(uint16_u *)&g_14a9b3dac;
            v206 = *(uint16_u *)&g_14a9b3dae;
            v207 = *(uint32_u *)&g_14a9b3da8;
            do {
                v208 = v205;
                *(uint16_u *)(g_14a9b3d20 + (v168 << 1)) = v205;
                v209 = (uint32_t)v207;
                v210 = (v208 << 32) | ((uint64_t)v206 << 48) | v209;
                v211 = *(uint64_u *)&g_14a9b3da8;
                v212 = v210 == v211;
                *(uint64_u *)&g_14a9b3da8 = v212 ? (v208 << 48) | (v168 << 32) | v209 : v211;
                v207 = v212 ? v210 : v211;
                v205 = v207 >> 32;
                v206 = v207 >> 48;
            } while (v210 != v211);
        }
        if (*(uint8_t *)local_14c != 0) {
            return __regs(  *(uint32_u *)local_148,   xmm0);
        }
        v213 = v4->f0x15_8;
        v214 = v4->f0x14_8;
        v215 = ((uint32_t)v213 << 8) | v214;
        v216 = v4->f0x14_16;
        v217 = (uint16_t)v215 == v216;
        v4->f0x14_16 = v217 ? (uint16_t)(((uint32_t)(uint8_t)(v213 + 1) << 8) | v214) : v216;
        if (v217) {
            v218 = v213;
            v219 = v214;
        } else {
            v220 = v217 ? (uint64_t)v215 : ((uint64_t)v215 & 0xffffffffffff0000) | v216;
            for (;;) {
                v221 = v4->f0x14_16;
                v222 = (uint16_t)v220 == v221;
                v4->f0x14_16 = v222 ? (uint16_t)((uint32_t)v220 + 256) : v221;
                if ((uint16_t)v220 != v221) {
                    v220 = v222 ? v220 : (v220 & 0xffffffffffff0000) | v221;
                } else {
                    break;
                }
            }
            v218 = (uint32_t)v220 >> 8;
            v219 = v220;
        }
        if (v218 == 0) {
            for (;;) {
            continue_143d519bd:
                v223 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v223 >> 32) == 64) continue;
                v224 = v223 >> 48;
                v225 = *(uint64_u *)&g_14a9b3da8;
                v226 = v223 == v225;
                *(uint64_u *)&g_14a9b3da8 = v226 ? (uint32_t)(v223 + 1) | ((v224 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v224 << 1)) << 48)) : v225;
                if (v226) {
                    v227 = v223 >> 32;
                } else {
                    v228 = v226 ? v223 : v225;
                    for (;;) {
                        if ((uint16_t)(v228 >> 32) == 64) goto continue_143d519bd;
                        v229 = v228 >> 48;
                        v230 = *(uint64_u *)&g_14a9b3da8;
                        v231 = v228 == v230;
                        *(uint64_u *)&g_14a9b3da8 = v231 ? (uint32_t)(v228 + 1) | ((v229 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v229 << 1)) << 48)) : v230;
                        if (v228 != v230) {
                            v228 = v231 ? v228 : v230;
                        } else {
                            v227 = v228 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v227 <= 63) break;
            }
            v232 = (uint8_t)v227;
            v233 = v232 | 0x100;
            v234 = (uint32_t)v219 | 0x100;
            for (;;) {
                v235 = v4->f0x14_16;
                v236 = (uint16_t)v234 == v235;
                v4->f0x14_16 = v236 ? v233 : v235;
                v234 = v236 ? v234 : (v234 & 0xffffffffffff0000) | v235;
                if (v236) break;
                v233 = ((uint32_t)v234 & 0xffffff00) | v232;
            }
            v219 = v227;
        } else {
            for (; v219 == 255; v219 = v4->f0x14_16) {
            }
        }
        v237 = (uint64_t)v219 * 24;
        v238 = v237 + (uint64_t)g_14a9b3708;
        v239 = (void *)g_14a9b3710 + v237;
        v240 = *(uint32_u *)v238;
        for (;;) {
        continue_b165:
            if ((v240 & 0x1ff0000) == 0) {
                v241 = *(uint32_u *)v238;
                v242 = v240 == v241;
                *(uint32_u *)v238 = v242 ? v240 + 1 : v241;
                if (v240 == v241) {
                    v243 = local_140 + ((uint64_t)((uint32_t)v219 >> 6) << 3);
                    *(uint64_u *)v243 = *(uint64_u *)v243 | ((uint64_t)1 << (v219 & 0x3f));
                    break;
                }
                v240 = v242 ? (uint64_t)v240 : (uint64_t)v241;
            } else {
                v244 = v240;
                v245 = *(uint32_u *)v238;
                v246 = v240 == v245;
                *(uint32_u *)v238 = v246 ? v240 + 256 : v245;
                if (v240 != v245) {
                    v240 = v246 ? v244 : (uint64_t)v245;
                    continue;
                }
                v247 = ((uint32_t)*(uint64_u *)v239 >> 7) & 0xffffff;
                v248 = *(uint64_u *)v239;
                v249 = v247;
                while (v249 != 0) {
                    if (v248 < 4294967296) {
                        pause();
                        v248 = *(uint64_u *)v239;
                    } else {
                        v250 = *(uint64_u *)v239;
                        v251 = v248 == v250;
                        *(uint64_u *)v239 = v251 ? v248 + -4294967296 : v250;
                        v252 = v251 ? v248 : v250;
                        if (v248 == v252) {
                            v240 = v244;
                            goto continue_b165;
                        }
                        v248 = v252;
                    }
                    v249 = v249 - 1;
                }
                v253 = *(uint64_u *)v239;
                do {
                    *(uint64_u *)local_128 = v253;
                    for (; v253 <= 4294967295; v253 = *(uint64_u *)local_128) {
                        v254 = ((int8_t (*)(FD_ANYARGS))sub_140006180)(v239, 1, local_128,   &xmm0);
                        if ((uint8_t)v254 != 0) {
                            v240 = v244;
                            goto continue_b165;
                        }
                    }
                    v255 = *(uint64_u *)v239;
                    v256 = v253 == v255;
                    *(uint64_u *)v239 = v256 ? v253 + -4294967296 : v255;
                    v253 = v256 ? v253 : v255;
                } while (*(uint64_u *)local_128 != (uint64_t)v253);
                v240 = v244;
            }
        }
        v2 = *(uint32_u *)local_148;
    }
    return __regs(  v2,   xmm0);
}
