#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d52a90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140194750.h"
#include "unsorted/140461710.h"
#include "unsorted/140555400.h"
#include "unsorted/1424e4580.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/14528c940.h"
#include "unsorted/1452ff750.h"
#include "unsorted/1455db8cc.h"

int32_t sub_143d52a90(struct s_143d52a90_0 *a1)
{
    uint64_t r13;
    uint64_t r12;
    uint64_t rdi;
    void *v1, *v60, *v77, *v81, *v143, *v147, *v200, *v218, *v219, *v224, *v225, *v226, *v239, *v243,
        *v297;
    uint64_t v2, v3, v11, v13, v19, v20, v21, v23, v24, v25, v31, v34, v35, v39, v51, v52, v57, v61, v62,
        v63, v66, v67, v68, v69, v71, v95, v101, v102, v103, v104, v105, v108, v117, v129, v130, v131,
        v133, v134, v135, v136, v148, v162, v168, v169, v170, v171, v172, v181, v184, v185, v186, v189,
        v190, v191, v195, v198, v199, v202, v216, v217, v223, v227, v228, v229, v241, v244, v258, v265,
        v266, v267, v268, v269, v278, v281, v282, v283, v286, v287, v288, v292, v295, v296, v301, v313;
    struct s_143d52a90_37 *v4;
    uint8_t v5, v7, v9, v17, v53, v54, v59, v65, v88, v89, v94, v96, v112, v118, v120, v121, v122, v125,
        v155, v156, v161, v163, v174, v175, v179, v180, v220, v222, v251, v252, v257, v259, v262, v271,
        v272, v276, v277;
    bool v6, v16, v22, v26, v30, v33, v38, v41, v46, v50, v74, v80, v83, v84, v87, v93, v98, v106, v124,
        v140, v146, v150, v151, v154, v160, v165, v173, v178, v183, v187, v192, v197, v204, v206, v211,
        v215, v232, v236, v242, v246, v247, v250, v256, v261, v270, v275, v280, v284, v289, v294, v300,
        v303, v308, v312;
    struct s_143d52a90_36 *v8;
    uint16_t v10, v12, v15, v18, v29, v32, v92, v97, v99, v100, v127, v159, v164, v166, v167, v177, v182,
        v194, v196, v255, v260, v263, v264, v274, v279, v291, v293;
    uint32_t v14, v27, v28, v36, v37, v40, v42, v44, v55, v56, v58, v70, v72, v73, v75, v76, v82, v90,
        v91, v107, v111, v113, v119, v126, v128, v137, v138, v139, v141, v142, v149, v157, v158, v176,
        v188, v193, v201, v203, v205, v207, v209, v230, v231, v233, v234, v235, v237, v238, v245, v253,
        v254, v273, v285, v290, v298, v299, v302, v304, v306;
    int64_t v43, v45, v47, v48, v49, v78, v79, v85, v86, v144, v145, v152, v153, v208, v210, v212, v213,
        v214, v240, v248, v249, v305, v307, v309, v310, v311;
    struct s_143d52a90_39 *v64;
    uint128_t v109, v110, v115;
    struct s_140461710_0 *v114;
    struct s_143d52a90_41 *v116;
    struct s_143d52a90_45 *v123;
    struct s_143d52a90_34 *v132, *v221;
    uint8_t local_91;
    uint8_t local_90[56];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)v2 = 1;
            v5 = a1->f0x30_8;
            rdi = (rdi & 0xffffffffffffff00) | v5;
            if (v4->f0x8_8 != 0) {
                v6 = v5 == 2;
                *(uint64_u *)&local_90[16] = v6 ? (uint64_t)a1 : 0;
                if (v6) {
                    v7 = 1;
                    goto L_b5;
                }
                v8 = NULL;
                v9 = 0;
                goto L_b49;
            }
            sub_1455db994();
            if (v5 != 2) {
                *(uint64_u *)&local_90[16] = 0;
                v8 = NULL;
                v9 = 0;
                goto L_b49;
            }
            v7 = *(uint8_t *)v2;
            *(ptr_u *)&local_90[16] = a1;
            goto L_b5;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    if (a1->f0x30_8 != 2) {
        *(uint64_u *)&local_90[16] = 0;
        v8 = NULL;
        v9 = 0;
        goto L_b49;
    }
    v7 = 1;
    *(ptr_u *)&local_90[16] = a1;
L_b5:
    v8 = (struct s_143d52a90_36 *)sub_144db7a10(a1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else if ((v7 & 1) == 0) {
        v9 = 0;
    } else {
        v10 = v8->f0x214_16;
        v11 = (uint64_t)v10 & 0xff;
        if (v11 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1) {
                v9 = 0;
                goto L_b49;
            }
        }
        v12 = ((uint32_t)v10 & 0xffffff00) + v11 + 256;
        v13 = v10;
        v14 = v10;
        for (;;) {
            v15 = v8->f0x214_16;
            v16 = (uint16_t)v13 == v15;
            v8->f0x214_16 = v16 ? v12 : v15;
            v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
            if (v16) break;
            v12 = (uint32_t)v13 + 256;
            v14 = v13;
        }
        *(uint64_u *)&local_90[32] = v2;
        local_91 = v3;
        if ((uint16_t)v14 > 255) {
            if ((uint8_t)v14 != 255) {
                v17 = v14;
            } else {
                do {
                    v18 = v8->f0x214_16;
                } while ((uint8_t)v18 == 255);
                v17 = v18;
            }
        } else {
            for (;;) {
            continue_143d52bca:
                v19 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v19 >> 32) == 64) continue;
                v20 = v19 >> 48;
                v21 = *(uint64_u *)&g_14a9b3da8;
                v22 = v19 == v21;
                *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                if (v22) {
                    v17 = v19 >> 32;
                } else {
                    v23 = v22 ? v19 : v21;
                    for (;;) {
                        if ((uint16_t)(v23 >> 32) == 64) goto continue_143d52bca;
                        v24 = v23 >> 48;
                        v25 = *(uint64_u *)&g_14a9b3da8;
                        v26 = v23 == v25;
                        *(uint64_u *)&g_14a9b3da8 = v26 ? (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48)) : v25;
                        if (v23 != v25) {
                            v23 = v26 ? v23 : v25;
                        } else {
                            v17 = v23 >> 32;
                            break;
                        }
                    }
                }
                if (v17 <= 63) break;
            }
            v27 = v17;
            v28 = v14 | 0x100;
            v29 = v8->f0x214_16;
            v30 = (uint16_t)v28 == v29;
            v8->f0x214_16 = v30 ? (uint16_t)(v27 | 0x100) : v29;
            if (!v30) {
                v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
                for (;;) {
                    v32 = v8->f0x214_16;
                    v33 = (uint16_t)v31 == v32;
                    v8->f0x214_16 = v33 ? (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27) : v32;
                    if ((uint16_t)v31 != v32) {
                        v31 = v33 ? v31 : (v31 & 0xffffffffffff0000) | v32;
                    } else {
                        break;
                    }
                }
            }
        }
        v34 = (uint64_t)v17 * 24;
        v35 = v34 + (uint64_t)g_14a9b3708;
        a1 = (void *)g_14a9b3710 + v34;
        v36 = *(uint32_u *)v35;
        for (;;) {
        continue_b28:
            if ((v36 & 0x1ff0000) == 0) {
                v37 = *(uint32_u *)v35;
                v38 = v36 == v37;
                *(uint32_u *)v35 = v38 ? v36 + 1 : v37;
                if (v36 == v37) break;
                v36 = v38 ? (uint64_t)v36 : (uint64_t)v37;
            } else {
                v39 = v36;
                v40 = *(uint32_u *)v35;
                v41 = v36 == v40;
                *(uint32_u *)v35 = v41 ? v36 + 256 : v40;
                if (v36 != v40) {
                    v36 = v41 ? v39 : (uint64_t)v40;
                    continue;
                }
                v42 = ((uint32_t)*(uint64_u *)a1 >> 7) & 0xffffff;
                v43 = *(uint64_u *)a1;
                v44 = v42;
                while (v44 != 0) {
                    if (v43 < 4294967296) {
                        pause();
                        v43 = *(uint64_u *)a1;
                    } else {
                        v45 = *(uint64_u *)a1;
                        v46 = v43 == v45;
                        *(uint64_u *)a1 = v46 ? v43 + -4294967296 : v45;
                        v47 = v46 ? v43 : v45;
                        if (v43 == v47) {
                            v36 = v39;
                            goto continue_b28;
                        }
                        v43 = v47;
                    }
                    v44 = v44 - 1;
                }
                v48 = *(uint64_u *)a1;
                do {
                    *(uint64_u *)local_90 = v48;
                    for (; v48 <= 4294967295; v48 = *(uint64_u *)local_90) {
                        if ((uint8_t)sub_140006180(a1, 1, local_90) != 0) {
                            v36 = v39;
                            goto continue_b28;
                        }
                    }
                    v49 = *(uint64_u *)a1;
                    v50 = v48 == v49;
                    *(uint64_u *)a1 = v50 ? v48 + -4294967296 : v49;
                    v48 = v50 ? v48 : v49;
                } while (*(uint64_u *)local_90 != (uint64_t)v48);
                v36 = v39;
            }
        }
        v2 = *(uint64_u *)&local_90[32];
        v51 = (uint32_t)v17 >> 6;
        v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v51 << 3) + 5016;
        *(uint64_u *)v52 = *(uint64_u *)v52 | ((uint64_t)1 << (v17 & 0x3f));
        r13 = 0xffffffff00000000;
        rdi = (uint64_t)local_90;
        v9 = 1;
        v3 = (v51 & 0xffffffffffffff00) | local_91;
    }
L_b49:
    if ((v8->f0x4d0_8 & 0x20) == 0) {
        v53 = *(uint8_t *)(*(uint64_u *)&local_90[16] + 250);
        if (v53 > 6 || !(((uint32_t)98 >> ((uint32_t)v53 & 0x1f)) & 1)) {
            v54 = v8->f0x222_8 & 0x10;
            *(uint32_u *)&local_90[40] = 0;
            if (v54 != 0) {
                v55 = 0;
                v56 = 0;
                v57 = 0;
                v58 = 0;
                v59 = 0;
                goto L_b58;
            }
            r13 = 0;
            rdi = 0;
            a1 = NULL;
        }
    }
    v60 = *(ptr_u *)&local_90[16];
    v57 = (r13 & 0xffffffffffffff00) | 1;
    v61 = VCALL(v60, 144)(v60, 1);
    v56 = v61;
    if ((uint8_t)v61 == 0 && (v8->f0x4d0_8 & 0x20) == 0) {
        v57 = 0;
    }
    v62 = v8->f0x8_64;
    v59 = v8->f0x224_8 & 1;
    *(uint32_u *)&local_90[40] = (v61 & 0xffffffffffffff00) | v8->f0x558_8;
    v63 = sub_14528c940(v62);
    v58 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v63 == 0) {
        v64 = *(ptr_u *)&local_90[16];
        v55 = ((uint64_t)v64 & 0xffffffffffffff00) | (uint8_t)((v64->f0xee_8 & 8) == 0);
    } else {
        v55 = 0;
    }
L_b58:
    *(uint32_u *)&local_90[28] = v55;
    *(uint32_u *)&local_90[52] = v56;
    if (v9 != 0) {
        local_91 = v3;
        *(uint32_u *)&local_90[24] = v57;
        *(uint32_u *)&local_90[12] = v58;
        *(uint64_u *)&local_90[32] = v2;
        v65 = v8->f0x214_16;
        v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v65 >> 6) << 3) + 5016;
        *(uint64_u *)v66 = *(uint64_u *)v66 & rol64(0xfffffffffffffffe, v65 & 0x3f);
        v67 = (uint8_t)v8->f0x214_16;
        v68 = v67 * 24;
        v69 = v68 + (uint64_t)g_14a9b3708;
        v70 = *(uint32_u *)v69 - 1;
        *(uint32_u *)v69 = v70;
        if ((uint8_t)v70 == 0) {
            if ((v70 & 0xff0000) == 0) {
                if ((v70 & 0xff00) == 0) {
                    v71 = v70;
                } else {
                    v72 = *(uint32_u *)v69;
                    for (;;) {
                        v73 = *(uint32_u *)v69;
                        v74 = v72 == v73;
                        *(uint32_u *)v69 = v74 ? v72 & 0xffff00ff : v73;
                        v75 = v74 ? (uint64_t)v72 : (uint64_t)v73;
                        if (v72 != v73) {
                            v72 = v75;
                        } else {
                            break;
                        }
                    }
                    v76 = (v75 >> 8) & 0xff;
                    if (v76 == 0) {
                        v71 = v76;
                    } else {
                        v77 = (void *)g_14a9b3710 + v68;
                        v78 = *(uint64_u *)v77;
                        *(uint64_u *)local_90 = v78;
                        for (;;) {
                            if (v78 < 0) {
                                if ((uint8_t)sub_1400062d0(v77, v76, local_90) != 0) {
                                    v71 = v76;
                                    break;
                                }
                                v78 = *(uint64_u *)local_90;
                            } else {
                                v79 = *(uint64_u *)v77;
                                v80 = v78 == v79;
                                *(uint64_u *)v77 = v80 ? v78 + ((uint64_t)v76 << 32) : (uint64_t)v79;
                                v78 = v80 ? v78 : v79;
                                if (*(uint64_u *)local_90 == (uint64_t)v78) {
                                    v71 = v76;
                                    break;
                                }
                                *(uint64_u *)local_90 = v78;
                            }
                        }
                    }
                }
            } else {
                v81 = (void *)g_14a9b3718 + v68;
                v71 = v70;
                for (;;) {
                    if (((uint32_t)v71 & 0xff0000) == 0) break;
                    v82 = *(uint32_u *)v69;
                    v83 = (uint32_t)v71 == v82;
                    *(uint32_u *)v69 = v83 ? (uint32_t)(v71 - 0x10000) : v82;
                    v84 = (uint32_t)v71 != v82;
                    if (v84) {
                        v71 = v83 ? (uint64_t)(uint32_t)v71 : (uint64_t)v82;
                    } else {
                        v85 = *(uint64_u *)v81;
                        for (;;) {
                            *(uint64_u *)local_90 = v85;
                            for (;;) {
                                if (v85 > -1) {
                                    v86 = *(uint64_u *)v81;
                                    v87 = v85 == v86;
                                    *(uint64_u *)v81 = v87 ? v85 + 4294967296 : v86;
                                    v85 = v87 ? v85 : v86;
                                    if (*(uint64_u *)local_90 == (uint64_t)v85) goto break_b107;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v81, 1, local_90) != 0) goto break_b107;
                                v85 = *(uint64_u *)local_90;
                            }
                        }
                    }
                break_b107:
                    if (!v84) break;
                }
            }
        } else {
            v71 = v70;
        }
        v88 = v8->f0x215_8;
        v89 = v8->f0x214_8;
        v90 = (uint64_t)v88 - 1;
        v91 = ((uint32_t)v88 << 8) | v89;
        v92 = v8->f0x214_16;
        v93 = (uint16_t)v91 == v92;
        v8->f0x214_16 = v93 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v90 == 0) | v89) | ((uint32_t)(uint8_t)v90 << 8)) : v92;
        if (v93) {
            v94 = v90;
        } else {
            v95 = v93 ? (uint64_t)v91 : ((uint64_t)v91 & 0xffffffffffff0000) | v92;
            for (;;) {
                v96 = (uint8_t)(v95 >> 8) - 1;
                v97 = v8->f0x214_16;
                v98 = (uint16_t)v95 == v97;
                v8->f0x214_16 = v98 ? (uint16_t)(((uint8_t)(v95 >> 8) == 1 ? 255 : (uint32_t)v95 & 0xff) | ((uint32_t)v96 << 8)) : v97;
                if ((uint16_t)v95 != v97) {
                    v95 = v98 ? v95 : (v95 & 0xffffffffffff0000) | v97;
                } else {
                    v94 = v96;
                    break;
                }
            }
        }
        v2 = *(uint64_u *)&local_90[32];
        v3 = (v71 & 0xffffffffffffff00) | local_91;
        v58 = *(uint32_u *)&local_90[12];
        v57 = *(uint32_u *)&local_90[24];
        if (v94 == 0) {
            v99 = *(uint16_u *)&g_14a9b3dac;
            v100 = *(uint16_u *)&g_14a9b3dae;
            v101 = *(uint32_u *)&g_14a9b3da8;
            do {
                v102 = v99;
                *(uint16_u *)(g_14a9b3d20 + (v67 << 1)) = v99;
                v103 = (uint32_t)v101;
                v104 = (v102 << 32) | ((uint64_t)v100 << 48) | v103;
                v105 = *(uint64_u *)&g_14a9b3da8;
                v106 = v104 == v105;
                *(uint64_u *)&g_14a9b3da8 = v106 ? (v102 << 48) | (v67 << 32) | v103 : v105;
                v101 = v106 ? v104 : v105;
                v99 = v101 >> 32;
                v100 = v101 >> 48;
            } while (v104 != v105);
        }
    }
    if ((uint8_t)v58 != 0) {
        v107 = *(uint32_u *)(*(uint64_u *)&local_90[16] + 156);
        v108 = sub_144e98ba0(v107);
        if (v108 != 0) {
            v8 = (struct s_143d52a90_36 *)(v108 + 48);
            v109 = sub_1452ff750(v8, 0, 0);
            v110 = sub_140555400(v8, 0, 0);
            if (as_f32((uint32_t)v109) > 0.0f) {
                v8 = (struct s_143d52a90_36 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
                if (as_f32((uint32_t)v110) / as_f32((uint32_t)v109) > 0.0f) {
                    v111 = 0;
                    v112 = 1;
                    v113 = 0;
                    goto L_b79;
                }
            }
        }
        v114 = (struct s_140461710_0 *)sub_144dd1230(v107);
        if (v114 != NULL) {
            v115 = sub_140461710(v114);
            if (as_f32((uint32_t)v115) > 0.0f) {
                v8 = (struct s_143d52a90_36 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
                v112 = 1;
                v111 = 0;
                v113 = 0;
                goto L_b79;
            }
        }
        v116 = *(ptr_u *)&local_90[16];
        v8 = (struct s_143d52a90_36 *)(((uint64_t)v8 & 0xffffffffffffff00) | 2);
        if ((v116->f0x36_8 & 6) != 0) {
            v112 = 0;
            v111 = 0;
            v113 = 0;
        } else if ((v116->f0x31_8 & 0x41) != 0) {
            v112 = 0;
            v111 = 0;
            v113 = 0;
        } else {
            v117 = sub_1424e4580(v116);
            if ((uint8_t)v117 == 0) {
                if (((v59 ^ 1) & *(uint8_t *)&local_90[28]) != 1) {
                    v111 = ((uint64_t)v116 & 0xffffffffffffff00) | 1;
                    v112 = 0;
                    v113 = 1;
                } else {
                    v111 = (uint8_t)(v116->f0xfa_8 - 7) < 254;
                    v112 = 0;
                    v113 = v111;
                }
            } else {
                v8 = NULL;
                v112 = 1;
                v111 = 0;
                v113 = 0;
            }
        }
    L_b79:
        v118 = (uint8_t)v57 | (v59 ^ (uint8_t)v111);
        v119 = (v57 & 0xffffffffffffff00) | v118;
        v120 = ((uint8_t)(uint64_t)v8 != *(uint8_t *)&local_90[40]) & v112;
        v121 = v120;
        if (v120 != 0 || v118 != 0) {
            *(uint32_u *)&local_90[40] = v113;
            *(uint32_u *)&local_90[12] = v58;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v122 = *(uint8_t *)v2;
            v123 = (struct s_143d52a90_45 *)sub_144db7a10(*(uint32_u *)(*(uint64_u *)&local_90[16] + 156));
            local_91 = v3;
            v124 = v123 == NULL;
            if (v124) {
                v58 = *(uint32_u *)&local_90[12];
                v125 = 0;
                v126 = 0;
            } else {
                v58 = *(uint32_u *)&local_90[12];
                if (v122 == 0) {
                    v125 = 0;
                    v126 = 0;
                } else {
                    v127 = v123->f0x214_16;
                    v128 = ((uint64_t)v107 & 0xffffffffffffff00) | 1;
                    v129 = (uint64_t)v127 & 0xff;
                    if (v129 != 255) {
                        v130 = (uint64_t)((uint32_t)v129 >> 6) << 3;
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v130 + 5008) >> ((uint64_t)v127 & 0x3f)) & 1) {
                            v125 = 0;
                            v126 = 0;
                            goto L_b154;
                        }
                        v131 = (uint64_t)1 << ((uint8_t)v127 & 0x3f);
                        v132 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v133 = *(uint64_u *)((void *)v132 + v130 + 5016);
                        if ((v133 & v131) != 0) {
                            *(uint32_u *)&local_90[24] = v119;
                            *(uint8_t *)&local_90[11] = v120;
                            *(uint32_u *)&local_90[28] = (uint32_t)(uint64_t)v8;
                            *(uint64_u *)((void *)v132 + 5016 + v130) = ~v131 & v133;
                            v134 = (uint8_t)v123->f0x214_16;
                            v135 = v134 * 24;
                            v136 = v135 + (uint64_t)g_14a9b3708;
                            v137 = *(uint32_u *)v136 - 1;
                            *(uint32_u *)v136 = v137;
                            if ((uint8_t)v137 == 0) {
                                if ((v137 & 0xff0000) == 0) {
                                    if ((v137 & 0xff00) != 0) {
                                        v138 = *(uint32_u *)v136;
                                        for (;;) {
                                            v139 = *(uint32_u *)v136;
                                            v140 = v138 == v139;
                                            *(uint32_u *)v136 = v140 ? v138 & 0xffff00ff : v139;
                                            v141 = v140 ? (uint64_t)v138 : (uint64_t)v139;
                                            if (v138 != v139) {
                                                v138 = v141;
                                            } else {
                                                break;
                                            }
                                        }
                                        v142 = (v141 >> 8) & 0xff;
                                        if (v142 != 0) {
                                            v143 = (void *)g_14a9b3710 + v135;
                                            v144 = *(uint64_u *)v143;
                                            *(uint64_u *)local_90 = v144;
                                            for (;;) {
                                                if (v144 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v143, v142, local_90) != 0) break;
                                                    v144 = *(uint64_u *)local_90;
                                                } else {
                                                    v145 = *(uint64_u *)v143;
                                                    v146 = v144 == v145;
                                                    *(uint64_u *)v143 = v146 ? v144 + ((uint64_t)v142 << 32) : (uint64_t)v145;
                                                    v144 = v146 ? v144 : v145;
                                                    if (*(uint64_u *)local_90 == (uint64_t)v144) break;
                                                    *(uint64_u *)local_90 = v144;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v147 = (void *)g_14a9b3718 + v135;
                                    v148 = v137;
                                    for (;;) {
                                        if (((uint32_t)v148 & 0xff0000) == 0) {
                                            v121 = 0;
                                            break;
                                        }
                                        v149 = *(uint32_u *)v136;
                                        v150 = (uint32_t)v148 == v149;
                                        *(uint32_u *)v136 = v150 ? (uint32_t)(v148 - 0x10000) : v149;
                                        v151 = (uint32_t)v148 != v149;
                                        if (v151) {
                                            v148 = v150 ? (uint64_t)(uint32_t)v148 : (uint64_t)v149;
                                        } else {
                                            v152 = *(uint64_u *)v147;
                                            for (;;) {
                                                *(uint64_u *)local_90 = v152;
                                                for (;;) {
                                                    if (v152 > -1) {
                                                        v153 = *(uint64_u *)v147;
                                                        v154 = v152 == v153;
                                                        *(uint64_u *)v147 = v154 ? v152 + 4294967296 : v153;
                                                        v152 = v154 ? v152 : v153;
                                                        if (*(uint64_u *)local_90 == (uint64_t)v152) goto break_b247;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v147, 1, local_90) != 0) goto break_b247;
                                                    v152 = *(uint64_u *)local_90;
                                                }
                                            }
                                        }
                                    break_b247:
                                        if (!v151) {
                                            v121 = 0;
                                            break;
                                        }
                                    }
                                }
                            }
                            v155 = v123->f0x215_8;
                            v156 = v123->f0x214_8;
                            v157 = (uint64_t)v155 - 1;
                            v158 = ((uint32_t)v155 << 8) | v156;
                            v159 = v123->f0x214_16;
                            v160 = (uint16_t)v158 == v159;
                            v123->f0x214_16 = v160 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v157 == 0) | v156) | ((uint32_t)(uint8_t)v157 << 8)) : v159;
                            if (v160) {
                                v161 = v157;
                            } else {
                                v162 = v160 ? (uint64_t)v158 : ((uint64_t)v158 & 0xffffffffffff0000) | v159;
                                for (;;) {
                                    v163 = (uint8_t)(v162 >> 8) - 1;
                                    v164 = v123->f0x214_16;
                                    v165 = (uint16_t)v162 == v164;
                                    v123->f0x214_16 = v165 ? (uint16_t)(((uint8_t)(v162 >> 8) == 1 ? 255 : (uint32_t)v162 & 0xff) | ((uint32_t)v163 << 8)) : v164;
                                    if ((uint16_t)v162 != v164) {
                                        v162 = v165 ? v162 : (v162 & 0xffffffffffff0000) | v164;
                                    } else {
                                        v161 = v163;
                                        break;
                                    }
                                }
                            }
                            v8 = (struct s_143d52a90_36 *)(uint64_t)*(uint32_u *)&local_90[28];
                            if (v161 == 0) {
                                v119 = *(uint32_u *)&local_90[24];
                                v121 = *(uint8_t *)&local_90[11];
                                v166 = *(uint16_u *)&g_14a9b3dac;
                                v167 = *(uint16_u *)&g_14a9b3dae;
                                v168 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v169 = v166;
                                    *(uint16_u *)(g_14a9b3d20 + (v134 << 1)) = v166;
                                    v170 = (uint32_t)v168;
                                    v171 = (v169 << 32) | ((uint64_t)v167 << 48) | v170;
                                    v172 = *(uint64_u *)&g_14a9b3da8;
                                    v173 = v171 == v172;
                                    *(uint64_u *)&g_14a9b3da8 = v173 ? (v169 << 48) | (v134 << 32) | v170 : v172;
                                    v168 = v173 ? v171 : v172;
                                    v166 = v168 >> 32;
                                    v167 = v168 >> 48;
                                } while (v171 != v172);
                            } else {
                                v119 = *(uint32_u *)&local_90[24];
                                v121 = *(uint8_t *)&local_90[11];
                            }
                            v128 = 0;
                        }
                    }
                    v174 = v123->f0x215_8;
                    v175 = v123->f0x214_8;
                    v176 = ((uint32_t)v174 << 8) | v175;
                    v177 = v123->f0x214_16;
                    v178 = (uint16_t)v176 == v177;
                    v123->f0x214_16 = v178 ? (uint16_t)(((uint32_t)(uint8_t)(v174 + 1) << 8) | v175) : v177;
                    if (v178) {
                        v179 = v174;
                        v180 = v175;
                    } else {
                        v181 = v178 ? (uint64_t)v176 : ((uint64_t)v176 & 0xffffffffffff0000) | v177;
                        for (;;) {
                            v182 = v123->f0x214_16;
                            v183 = (uint16_t)v181 == v182;
                            v123->f0x214_16 = v183 ? (uint16_t)((uint32_t)v181 + 256) : v182;
                            if ((uint16_t)v181 != v182) {
                                v181 = v183 ? v181 : (v181 & 0xffffffffffff0000) | v182;
                            } else {
                                break;
                            }
                        }
                        v179 = (uint32_t)v181 >> 8;
                        v180 = v181;
                    }
                    *(uint64_u *)&local_90[32] = v2;
                    *(uint32_u *)&local_90[24] = v119;
                    *(uint32_u *)&local_90[28] = (uint32_t)(uint64_t)v8;
                    *(uint8_t *)&local_90[11] = v121;
                    *(uint32_u *)&local_90[16] = v128;
                    if (v179 == 0) {
                        for (;;) {
                        continue_143d533d4:
                            v184 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v184 >> 32) == 64) continue;
                            v185 = v184 >> 48;
                            v186 = *(uint64_u *)&g_14a9b3da8;
                            v187 = v184 == v186;
                            *(uint64_u *)&g_14a9b3da8 = v187 ? (uint32_t)(v184 + 1) | ((v185 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v185 << 1)) << 48)) : v186;
                            if (v187) {
                                v188 = v184 >> 32;
                            } else {
                                v189 = v187 ? v184 : v186;
                                for (;;) {
                                    if ((uint16_t)(v189 >> 32) == 64) goto continue_143d533d4;
                                    v190 = v189 >> 48;
                                    v191 = *(uint64_u *)&g_14a9b3da8;
                                    v192 = v189 == v191;
                                    *(uint64_u *)&g_14a9b3da8 = v192 ? (uint32_t)(v189 + 1) | ((v190 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v190 << 1)) << 48)) : v191;
                                    if (v189 != v191) {
                                        v189 = v192 ? v189 : v191;
                                    } else {
                                        v188 = v189 >> 32;
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v188 <= 63) break;
                        }
                        v193 = (uint8_t)v188;
                        v194 = v193 | 0x100;
                        v195 = (uint32_t)v180 | 0x100;
                        for (;;) {
                            v196 = v123->f0x214_16;
                            v197 = (uint16_t)v195 == v196;
                            v123->f0x214_16 = v197 ? v194 : v196;
                            v195 = v197 ? v195 : (v195 & 0xffffffffffff0000) | v196;
                            if (v197) break;
                            v194 = ((uint32_t)v195 & 0xffffff00) | v193;
                        }
                        v180 = v188;
                    } else {
                        for (; v180 == 255; v180 = v123->f0x214_16) {
                        }
                    }
                    v198 = (uint64_t)v180 * 24;
                    v199 = v198 + (uint64_t)g_14a9b3708;
                    v200 = (void *)g_14a9b3718 + v198;
                    v201 = *(uint32_u *)v199;
                    for (;;) {
                    continue_b138:
                        v202 = v201;
                        if ((v201 & 0x10000ff) == 0) {
                            v203 = *(uint32_u *)v199;
                            v204 = v201 == v203;
                            *(uint32_u *)v199 = v204 ? v201 | 0x1000000 : v203;
                            if (v201 == v203) break;
                            v201 = v204 ? v202 : (uint64_t)v203;
                        } else {
                            v205 = *(uint32_u *)v199;
                            v206 = v201 == v205;
                            *(uint32_u *)v199 = v206 ? v201 + 0x10000 : v205;
                            if (v201 != v205) {
                                v201 = v206 ? v202 : (uint64_t)v205;
                                continue;
                            }
                            v207 = ((uint32_t)*(uint64_u *)v200 >> 7) & 0xffffff;
                            v208 = *(uint64_u *)v200;
                            v209 = v207;
                            while (v209 != 0) {
                                if (v208 < 4294967296) {
                                    pause();
                                    v208 = *(uint64_u *)v200;
                                } else {
                                    v210 = *(uint64_u *)v200;
                                    v211 = v208 == v210;
                                    *(uint64_u *)v200 = v211 ? v208 + -4294967296 : v210;
                                    v212 = v211 ? v208 : v210;
                                    if (v208 == v212) {
                                        v201 = v202;
                                        goto continue_b138;
                                    }
                                    v208 = v212;
                                }
                                v209 = v209 - 1;
                            }
                            v213 = *(uint64_u *)v200;
                            do {
                                *(uint64_u *)local_90 = v213;
                                for (; v213 <= 4294967295; v213 = *(uint64_u *)local_90) {
                                    if ((uint8_t)sub_140006180(v200, 1, local_90) != 0) {
                                        v201 = v202;
                                        goto continue_b138;
                                    }
                                }
                                v214 = *(uint64_u *)v200;
                                v215 = v213 == v214;
                                *(uint64_u *)v200 = v215 ? v213 + -4294967296 : v214;
                                v213 = v215 ? v213 : v214;
                            } while (*(uint64_u *)local_90 != (uint64_t)v213);
                            v201 = v202;
                        }
                    }
                    v2 = *(uint64_u *)&local_90[32];
                    v3 = (v202 & 0xffffffffffffff00) | local_91;
                    v119 = *(uint32_u *)&local_90[24];
                    v8 = (struct s_143d52a90_36 *)(uint64_t)*(uint32_u *)&local_90[28];
                    v121 = *(uint8_t *)&local_90[11];
                    v126 = *(uint32_u *)&local_90[16];
                    v216 = (uint64_t)1 << (v180 & 0x3f);
                    v217 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v180 >> 6 << 3);
                    v218 = (void *)(v217 + 5016);
                    *(uint64_u *)v218 = *(uint64_u *)v218 | v216;
                    v219 = (void *)(v217 + 5008);
                    *(uint64_u *)v219 = *(uint64_u *)v219 | v216;
                    v125 = 1;
                    v58 = *(uint32_u *)&local_90[12];
                }
            }
        L_b154:
            if ((((uint8_t)v119 ^ 1) | v124) == 0) {
                v220 = *(uint32_u *)&local_90[52];
                v123->f0x224_32 = (v123->f0x224_32 & 0xfffffffe) + *(uint32_u *)&local_90[40];
                v123->f0x4d0_8 = (v123->f0x4d0_8 & 0xdf) | (v220 << 5);
                if (v220 == 0) {
                    v123->f0x450_32 = 0;
                } else {
                    v123->f0x450_f32 = v123->f0x450_f32 + *(float_u *)&g_14abbef4c;
                    v123->f0x454_32 = *(uint32_u *)&g_14abbef40;
                }
            }
            if (((v121 ^ 1) | v124) != 0) {
                if (((v125 ^ 1) | v124) != 0) goto L_b81;
            } else {
                v123->f0x558_8 = (uint8_t)(uint64_t)v8;
                if (v125 == 0) goto L_b81;
            }
            v221 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v222 = v123->f0x214_16;
            v223 = rol64(0xfffffffffffffffe, v222 & 0x3f);
            v224 = (void *)v221 + ((uint32_t)v222 >> 6 << 3);
            v225 = v224 + 5016;
            *(uint64_u *)v225 = *(uint64_u *)v225 & v223;
            v226 = v224 + 5008;
            *(uint64_u *)v226 = *(uint64_u *)v226 & v223;
            *(ptr_u *)&local_90[40] = (void *)v221 + 5016;
            v227 = (uint8_t)v123->f0x214_16;
            v228 = v227 * 24;
            v229 = v228 + (uint64_t)g_14a9b3708;
            v230 = *(uint32_u *)v229;
            for (;;) {
                v231 = *(uint32_u *)v229;
                v232 = v230 == v231;
                *(uint32_u *)v229 = v232 ? v230 & 0xfeffffff : v231;
                v233 = v232 ? (uint64_t)v230 : (uint64_t)v231;
                if (v230 != v231) {
                    v230 = v233;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_90[16] = v126;
            *(uint64_u *)&local_90[32] = v2;
            if ((v233 & 0xff0000) == 0) {
                if ((v233 & 0xff00) != 0) {
                    v234 = *(uint32_u *)v229;
                    for (;;) {
                        v235 = *(uint32_u *)v229;
                        v236 = v234 == v235;
                        *(uint32_u *)v229 = v236 ? v234 & 0xffff00ff : v235;
                        v237 = v236 ? (uint64_t)v234 : (uint64_t)v235;
                        if (v234 != v235) {
                            v234 = v237;
                        } else {
                            break;
                        }
                    }
                    v238 = (v237 >> 8) & 0xff;
                    if (v238 != 0) {
                        v239 = (void *)g_14a9b3710 + v228;
                        v240 = *(uint64_u *)v239;
                        v3 = (uint64_t)v238 << 32;
                        *(uint64_u *)local_90 = v240;
                        for (;;) {
                            if (v240 < 0) {
                                if ((uint8_t)sub_1400062d0(v239, v238, local_90) != 0) break;
                                v240 = *(uint64_u *)local_90;
                            } else {
                                v241 = *(uint64_u *)v239;
                                v242 = (uint64_t)v240 == v241;
                                *(uint64_u *)v239 = v242 ? v240 + v3 : v241;
                                v240 = v242 ? (uint64_t)v240 : v241;
                                if (*(uint64_u *)local_90 == (uint64_t)v240) break;
                                *(uint64_u *)local_90 = v240;
                            }
                        }
                    }
                }
            } else {
                v243 = (void *)g_14a9b3718 + v228;
                v244 = v233 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v244 & 0xff0000) == 0) {
                        v3 = (uint64_t)local_90;
                        break;
                    }
                    v245 = *(uint32_u *)v229;
                    v246 = (uint32_t)v244 == v245;
                    *(uint32_u *)v229 = v246 ? (uint32_t)(v244 - 0x10000) : v245;
                    v247 = (uint32_t)v244 != v245;
                    if (v247) {
                        v244 = v246 ? (uint64_t)(uint32_t)v244 : (uint64_t)v245;
                    } else {
                        v248 = *(uint64_u *)v243;
                        for (;;) {
                            *(uint64_u *)local_90 = v248;
                            for (;;) {
                                if (v248 > -1) {
                                    v249 = *(uint64_u *)v243;
                                    v250 = v248 == v249;
                                    *(uint64_u *)v243 = v250 ? v248 + 4294967296 : v249;
                                    v248 = v250 ? v248 : v249;
                                    if (*(uint64_u *)local_90 == (uint64_t)v248) goto break_b175;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v243, 1, local_90) != 0) goto break_b175;
                                v248 = *(uint64_u *)local_90;
                            }
                        }
                    }
                break_b175:
                    if (!v247) {
                        v3 = (uint64_t)local_90;
                        break;
                    }
                }
            }
            v251 = v123->f0x215_8;
            v252 = v123->f0x214_8;
            v253 = (uint64_t)v251 - 1;
            v254 = ((uint32_t)v251 << 8) | v252;
            v255 = v123->f0x214_16;
            v256 = (uint16_t)v254 == v255;
            v123->f0x214_16 = v256 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v253 == 0) | v252) | ((uint32_t)(uint8_t)v253 << 8)) : v255;
            v2 = *(uint64_u *)&local_90[32];
            v3 = (v3 & 0xffffffffffffff00) | local_91;
            if (v256) {
                v257 = v253;
            } else {
                v258 = v256 ? (uint64_t)v254 : ((uint64_t)v254 & 0xffffffffffff0000) | v255;
                for (;;) {
                    v259 = (uint8_t)(v258 >> 8) - 1;
                    v260 = v123->f0x214_16;
                    v261 = (uint16_t)v258 == v260;
                    v123->f0x214_16 = v261 ? (uint16_t)(((uint8_t)(v258 >> 8) == 1 ? 255 : (uint32_t)v258 & 0xff) | ((uint32_t)v259 << 8)) : v260;
                    if ((uint16_t)v258 != v260) {
                        v258 = v261 ? v258 : (v258 & 0xffffffffffff0000) | v260;
                    } else {
                        v257 = v259;
                        break;
                    }
                }
            }
            v262 = *(uint32_u *)&local_90[16];
            if (v257 == 0) {
                v263 = *(uint16_u *)&g_14a9b3dac;
                v264 = *(uint16_u *)&g_14a9b3dae;
                v265 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v266 = v263;
                    *(uint16_u *)(g_14a9b3d20 + (v227 << 1)) = v263;
                    v267 = (uint32_t)v265;
                    v268 = (v266 << 32) | ((uint64_t)v264 << 48) | v267;
                    v269 = *(uint64_u *)&g_14a9b3da8;
                    v270 = v268 == v269;
                    *(uint64_u *)&g_14a9b3da8 = v270 ? (v266 << 48) | (v227 << 32) | v267 : v269;
                    v265 = v270 ? v268 : v269;
                    v263 = v265 >> 32;
                    v264 = v265 >> 48;
                } while (v268 != v269);
            }
            if (v262 != 0) {
                v58 = *(uint32_u *)&local_90[12];
            } else {
                v271 = v123->f0x215_8;
                v272 = v123->f0x214_8;
                v273 = ((uint32_t)v271 << 8) | v272;
                v274 = v123->f0x214_16;
                v275 = (uint16_t)v273 == v274;
                v123->f0x214_16 = v275 ? (uint16_t)(((uint32_t)(uint8_t)(v271 + 1) << 8) | v272) : v274;
                if (v275) {
                    v276 = v271;
                    v277 = v272;
                } else {
                    v278 = v275 ? (uint64_t)v273 : ((uint64_t)v273 & 0xffffffffffff0000) | v274;
                    for (;;) {
                        v279 = v123->f0x214_16;
                        v280 = (uint16_t)v278 == v279;
                        v123->f0x214_16 = v280 ? (uint16_t)((uint32_t)v278 + 256) : v279;
                        if ((uint16_t)v278 != v279) {
                            v278 = v280 ? v278 : (v278 & 0xffffffffffff0000) | v279;
                        } else {
                            break;
                        }
                    }
                    v276 = (uint32_t)v278 >> 8;
                    v277 = v278;
                }
                if (v276 == 0) {
                    for (;;) {
                    continue_143d53946:
                        v281 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v281 >> 32) == 64) continue;
                        v282 = v281 >> 48;
                        v283 = *(uint64_u *)&g_14a9b3da8;
                        v284 = v281 == v283;
                        *(uint64_u *)&g_14a9b3da8 = v284 ? (uint32_t)(v281 + 1) | ((v282 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v282 << 1)) << 48)) : v283;
                        if (v284) {
                            v285 = v281 >> 32;
                        } else {
                            v286 = v284 ? v281 : v283;
                            for (;;) {
                                if ((uint16_t)(v286 >> 32) == 64) goto continue_143d53946;
                                v287 = v286 >> 48;
                                v288 = *(uint64_u *)&g_14a9b3da8;
                                v289 = v286 == v288;
                                *(uint64_u *)&g_14a9b3da8 = v289 ? (uint32_t)(v286 + 1) | ((v287 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v287 << 1)) << 48)) : v288;
                                if (v286 != v288) {
                                    v286 = v289 ? v286 : v288;
                                } else {
                                    v285 = v286 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v285 <= 63) break;
                    }
                    v290 = (uint8_t)v285;
                    v291 = v290 | 0x100;
                    v292 = (uint32_t)v277 | 0x100;
                    for (;;) {
                        v293 = v123->f0x214_16;
                        v294 = (uint16_t)v292 == v293;
                        v123->f0x214_16 = v294 ? v291 : v293;
                        v292 = v294 ? v292 : (v292 & 0xffffffffffff0000) | v293;
                        if (v294) break;
                        v291 = ((uint32_t)v292 & 0xffffff00) | v290;
                    }
                    v277 = v285;
                } else {
                    for (; v277 == 255; v277 = v123->f0x214_16) {
                    }
                }
                v295 = (uint64_t)v277 * 24;
                v296 = v295 + (uint64_t)g_14a9b3708;
                v297 = (void *)g_14a9b3710 + v295;
                v298 = *(uint32_u *)v296;
                for (;;) {
                continue_b212:
                    if ((v298 & 0x1ff0000) == 0) {
                        v299 = *(uint32_u *)v296;
                        v300 = v298 == v299;
                        *(uint32_u *)v296 = v300 ? v298 + 1 : v299;
                        if (v298 == v299) break;
                        v298 = v300 ? (uint64_t)v298 : (uint64_t)v299;
                    } else {
                        v301 = v298;
                        v302 = *(uint32_u *)v296;
                        v303 = v298 == v302;
                        *(uint32_u *)v296 = v303 ? v298 + 256 : v302;
                        if (v298 != v302) {
                            v298 = v303 ? v301 : (uint64_t)v302;
                            continue;
                        }
                        v304 = ((uint32_t)*(uint64_u *)v297 >> 7) & 0xffffff;
                        v305 = *(uint64_u *)v297;
                        v306 = v304;
                        while (v306 != 0) {
                            if (v305 < 4294967296) {
                                pause();
                                v305 = *(uint64_u *)v297;
                            } else {
                                v307 = *(uint64_u *)v297;
                                v308 = v305 == v307;
                                *(uint64_u *)v297 = v308 ? v305 + -4294967296 : v307;
                                v309 = v308 ? v305 : v307;
                                if (v305 == v309) {
                                    v298 = v301;
                                    goto continue_b212;
                                }
                                v305 = v309;
                            }
                            v306 = v306 - 1;
                        }
                        v310 = *(uint64_u *)v297;
                        do {
                            *(uint64_u *)local_90 = v310;
                            for (; v310 <= 4294967295; v310 = *(uint64_u *)local_90) {
                                if ((uint8_t)sub_140006180(v297, 1, local_90) != 0) {
                                    v298 = v301;
                                    goto continue_b212;
                                }
                            }
                            v311 = *(uint64_u *)v297;
                            v312 = v310 == v311;
                            *(uint64_u *)v297 = v312 ? v310 + -4294967296 : v311;
                            v310 = v312 ? v310 : v311;
                        } while (*(uint64_u *)local_90 != (uint64_t)v310);
                        v298 = v301;
                    }
                }
                v2 = *(uint64_u *)&local_90[32];
                v3 = (v296 & 0xffffffffffffff00) | local_91;
                v313 = *(uint64_u *)&local_90[40] + ((uint64_t)((uint32_t)v277 >> 6) << 3);
                *(uint64_u *)v313 = *(uint64_u *)v313 | ((uint64_t)1 << (v277 & 0x3f));
                v58 = *(uint32_u *)&local_90[12];
            }
        }
    }
L_b81:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return v58;
}
