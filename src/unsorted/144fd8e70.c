#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14162b2a0.h"
#include "unsorted/141e1cce0.h"
#include "unsorted/1441a8820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/14551d260.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144fd8e70(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v23, v26, v31, v43, v44, v47, v61, v62, v63, v66, v78, v85, v86, v87, v88, v90,
        v92, v99, v111, v138, v139, v156, v166, v168, v180, v186, v190, v214;
    struct s_144fd8e70_33 *v4, *v24, *v25, *v64, *v65, *v91, *v167;
    void *v5, *v6, *v9, *v13, *v22, *v27, *v46, *v52, *v73, *v77, *v89, *v93, *v94, *v95, *v113, *v115,
        *v116, *v119, *v131, *v140, *v151, *v155, *v163, *v175, *v179, *v192, *v195, *v196, *v199, *v205,
        *v210;
    uint32_t v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v21, v28, v29, v32, v35, v36, v45, v48, v50,
        v51, v54, v55, v56, v57, v58, v59, v60, v67, v68, v69, v71, v72, v79, v96, v97, v100, v102, v104,
        v114, v117, v118, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v132, v133, v134,
        v135, v136, v137, v142, v143, v145, v146, v147, v149, v150, v157, v169, v170, v171, v173, v174,
        v181, v194, v197, v198, v201, v202, v203, v204, v206, v207, v208, v209, v211, v212, v213;
    uint128_t v10, v14, v49, v53, v120, v200;
    bool v30, v33, v38, v42, v70, v76, v80, v81, v84, v98, v101, v106, v110, v144, v148, v154, v158, v159,
        v162, v164, v165, v172, v178, v182, v185;
    int64_t v34, v37, v39, v40, v41, v74, v75, v82, v83, v103, v105, v107, v108, v109, v152, v153, v160,
        v161, v176, v177, v183, v184;
    uint8_t v112, v141, v187, v189, v193;
    struct s_144fd8e70_35 *v188;
    struct s_144fd8e70_36 *v191;
    uint8_t local_88[40];
    uint64_t local_60;

    if (a2 == 0) {
        return a2;
    }
    v1 = a1;
    v2 = v1 * 88;
    v3 = *(uint64_u *)&g_1499fed30 + v2;
    if ((*(uint8_t *)(v3 + 80) & 2) == 0) {
        return a2;
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = (void *)v4->f0x10b0_64;
    if (v5 != NULL) {
        v6 = v5 + (v1 << 4);
        v7 = *(uint32_u *)v6;
        if (v7 == 0) {
            v8 = v7 << 4;
        } else {
            v9 = *(ptr_u *)(v6 + 8);
            v10 = (uint8_t)a2 & 0x7f;
            v11 = (uint32_t)a2 >> 7;
            for (;;) {
                v12 = v11 & (v7 - 1);
                v13 = v9 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v13 + 16 + (v17 << 4)) != a2) goto continue_144fd8f88;
                        v18 = v17 | (v12 << 4);
                        if (v18 == -1) {
                            v8 = v7 << 4;
                            goto L_b18;
                        }
                        v19 = v7 << 4;
                        if (v18 == v19) {
                            v8 = v18;
                            goto L_b18;
                        }
                        v8 = v18;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto L_b18;
                            v20 = v8 + 1;
                            if (v19 == v20) {
                                v8 = v19;
                                goto L_b18;
                            }
                            v8 = v20;
                        }
                    continue_144fd8f88:
                        v21 = (v16 - 1) & v16;
                        v16 = v21;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v8 = v7 << 4;
        }
    L_b18:
        if ((uint8_t)(v8 << 4) + (uint64_t)(v8 >> 4) * 272 != (uint64_t)(v7 & 0xfffffff) * 272) {
            return a2;
        }
    }
    v22 = (void *)(v3 + 24);
    v23 = *(uint64_u *)v22;
    v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_88[16] = a3;
    *(ptr_u *)&local_88[8] = v4;
    if (v24->f0x1440_8 != 1) {
        v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v25->f0x1440_8 = 1;
        v26 = sub_1400063f0();
        v25->f0x1438_64 = v26;
    } else {
        v26 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)&local_88[24] = v2;
    if (v26 != v23) {
        v27 = (void *)(v3 + 8);
        v28 = *(uint32_u *)v3;
        for (;;) {
        continue_b26:
            if ((v28 & 0x1ff0000) == 0) {
                v29 = *(uint32_u *)v3;
                v30 = v28 == v29;
                *(uint32_u *)v3 = v30 ? v28 + 1 : v29;
                if (v30) break;
                v28 = v30 ? (uint64_t)v28 : (uint64_t)v29;
            } else {
                v31 = v28;
                v32 = *(uint32_u *)v3;
                v33 = v28 == v32;
                *(uint32_u *)v3 = v33 ? v28 + 256 : v32;
                if (v28 != v32) {
                    v28 = v33 ? v31 : (uint64_t)v32;
                    continue;
                }
                v34 = *(uint64_u *)v27;
                v35 = ((uint32_t)*(uint64_u *)v27 >> 7) & 0xffffff;
                v36 = v35;
                while (v36 != 0) {
                    if (v34 < 4294967296) {
                        pause();
                        v34 = *(uint64_u *)v27;
                    } else {
                        v37 = *(uint64_u *)v27;
                        v38 = v34 == v37;
                        *(uint64_u *)v27 = v38 ? v34 + -4294967296 : v37;
                        v39 = v38 ? v34 : v37;
                        if (v34 == v39) {
                            v28 = v31;
                            goto continue_b26;
                        }
                        v34 = v39;
                    }
                    v36 = v36 - 1;
                }
                v40 = *(uint64_u *)v27;
                do {
                    *(uint64_u *)local_88 = v40;
                    for (; v40 <= 4294967295; v40 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(v27, 1, local_88) != 0) {
                            v28 = v31;
                            goto continue_b26;
                        }
                    }
                    v41 = *(uint64_u *)v27;
                    v42 = v40 == v41;
                    *(uint64_u *)v27 = v42 ? v40 + -4294967296 : v41;
                    v40 = v42 ? v40 : v41;
                } while (*(uint64_u *)local_88 != (uint64_t)v40);
                v28 = v31;
            }
        }
    }
    v43 = v1 << 4;
    v44 = *(uint64_u *)&g_1499fed28 + v43;
    v45 = *(uint32_u *)v44;
    if (v45 == 0) {
        v46 = *(ptr_u *)(v44 + 8);
        v47 = *(uint64_u *)&local_88[24];
        v48 = v45 << 4;
    } else {
        v46 = *(ptr_u *)(v44 + 8);
        v47 = *(uint64_u *)&local_88[24];
        v49 = (uint8_t)a2 & 0x7f;
        v50 = (uint32_t)a2 >> 7;
        for (;;) {
            v51 = v50 & (v45 - 1);
            v52 = v46 + (uint64_t)v51 * 272;
            v53 = *(uint128_t *)v52;
            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v54 != 0) {
                v55 = (uint16_t)v54;
                do {
                    v56 = ctz32(v55);
                    if (*(uint64_u *)(v52 + 16 + (v56 << 4)) != a2) goto continue_144fd95e8;
                    v57 = v56 | (v51 << 4);
                    if (v57 == -1) {
                        v48 = v45 << 4;
                        goto L_b50;
                    }
                    v58 = v45 << 4;
                    if (v57 == v58) {
                        v48 = v57;
                        goto L_b50;
                    }
                    v48 = v57;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) goto L_b50;
                        v59 = v48 + 1;
                        if (v58 == v59) {
                            v48 = v58;
                            goto L_b50;
                        }
                        v48 = v59;
                    }
                continue_144fd95e8:
                    v60 = (v55 - 1) & v55;
                    v55 = v60;
                } while (v55 != 0);
            }
            if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
            v50 = v51 + 1;
        }
        v48 = v45 << 4;
    }
L_b50:
    v61 = *(uint64_u *)&local_88[8] + 4272;
    v62 = (uint64_t)(v48 >> 4) * 272 + (uint8_t)(v48 << 4);
    if (v62 == (uint64_t)(v45 & 0xfffffff) * 272) {
        v63 = *(uint64_u *)v22;
        v64 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_88[32] = v61;
        if (v64->f0x1440_8 != 1) {
            v65 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v65->f0x1440_8 = 1;
            v66 = sub_1400063f0();
            v65->f0x1438_64 = v66;
        } else {
            v66 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v66 != v63) {
            v67 = *(uint32_u *)v3 - 1;
            *(uint32_u *)v3 = v67;
            if ((uint8_t)v67 == 0) {
                if ((v67 & 0xff0000) == 0) {
                    if ((v67 & 0xff00) != 0) {
                        v68 = *(uint32_u *)v3;
                        for (;;) {
                            v69 = *(uint32_u *)v3;
                            v70 = v68 == v69;
                            *(uint32_u *)v3 = v70 ? v68 & 0xffff00ff : v69;
                            v71 = v70 ? (uint64_t)v68 : (uint64_t)v69;
                            if (v68 != v69) {
                                v68 = v71;
                            } else {
                                break;
                            }
                        }
                        v72 = (v71 >> 8) & 0xff;
                        if (v72 != 0) {
                            v73 = (void *)(v3 + 8);
                            v74 = *(uint64_u *)v73;
                            *(uint64_u *)local_88 = v74;
                            for (;;) {
                                if (v74 < 0) {
                                    if ((uint8_t)sub_1400062d0(v73, v72, local_88) != 0) break;
                                    v74 = *(uint64_u *)local_88;
                                } else {
                                    v75 = *(uint64_u *)v73;
                                    v76 = v74 == v75;
                                    *(uint64_u *)v73 = v76 ? v74 + ((uint64_t)v72 << 32) : (uint64_t)v75;
                                    v74 = v76 ? v74 : v75;
                                    if (*(uint64_u *)local_88 == (uint64_t)v74) break;
                                    *(uint64_u *)local_88 = v74;
                                }
                            }
                        }
                    }
                } else {
                    v77 = (void *)(v3 + 16);
                    v78 = v67;
                    for (;;) {
                        if (((uint32_t)v78 & 0xff0000) == 0) break;
                        v79 = *(uint32_u *)v3;
                        v80 = (uint32_t)v78 == v79;
                        *(uint32_u *)v3 = v80 ? (uint32_t)(v78 - 0x10000) : v79;
                        v81 = (uint32_t)v78 != v79;
                        if (v81) {
                            v78 = v80 ? (uint64_t)(uint32_t)v78 : (uint64_t)v79;
                        } else {
                            v82 = *(uint64_u *)v77;
                            for (;;) {
                                *(uint64_u *)local_88 = v82;
                                for (;;) {
                                    if (v82 > -1) {
                                        v83 = *(uint64_u *)v77;
                                        v84 = v82 == v83;
                                        *(uint64_u *)v77 = v84 ? v82 + 4294967296 : v83;
                                        v82 = v84 ? v82 : v83;
                                        if (*(uint64_u *)local_88 == (uint64_t)v82) goto break_b119;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v77, 1, local_88) != 0) goto break_b119;
                                    v82 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b119:
                        if (!v81) break;
                    }
                }
            }
        }
        v85 = *(uint64_u *)&local_88[16];
        if ((uint8_t)sub_144fd9e60(v85) == 0) {
            __trap("bp");
        }
        v86 = *(uint64_u *)&local_88[24];
        v87 = *(uint64_u *)(*(uint64_u *)&g_1499fed30 + v86 + 56);
        if (v87 == 0) {
            v87 = sub_14551d260();
        }
        sub_144fd9dd0(&local_60, v87);
        if (*(uint64_u *)&g_1499fed38 > v85 || *(uint64_u *)&g_1499fed40 <= v85) {
            v85 = sub_144fb5bf0(v85, 0xffffffff);
        }
        v88 = *(uint64_u *)&g_1499fed30 + v86;
        v89 = (void *)(v88 + 24);
        v90 = *(uint64_u *)v89;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v91 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v91->f0x1440_8 = 1;
            v92 = sub_1400063f0();
            v91->f0x1438_64 = v92;
            v93 = (void *)v91 + 5176;
        } else {
            v93 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v92 = *(uint64_u *)v93;
        }
        if (v92 == v90) {
            v94 = (void *)(v88 + 32);
            *(uint8_t *)v94 = *(uint8_t *)v94 + 1;
        } else {
            *(ptr_u *)&local_88[8] = v93;
            *(uint64_u *)&local_88[16] = v85;
            v95 = (void *)(v88 + 16);
            v96 = *(uint32_u *)v88;
            for (;;) {
            continue_b163:
                if ((v96 & 0x10000ff) == 0) {
                    v97 = *(uint32_u *)v88;
                    v98 = v96 == v97;
                    *(uint32_u *)v88 = v98 ? v96 | 0x1000000 : v97;
                    if (v98) break;
                    v96 = v98 ? (uint64_t)v96 : (uint64_t)v97;
                } else {
                    v99 = v96;
                    v100 = *(uint32_u *)v88;
                    v101 = v96 == v100;
                    *(uint32_u *)v88 = v101 ? v96 + 0x10000 : v100;
                    if (v96 != v100) {
                        v96 = v101 ? v99 : (uint64_t)v100;
                        continue;
                    }
                    v102 = ((uint32_t)*(uint64_u *)v95 >> 7) & 0xffffff;
                    v103 = *(uint64_u *)v95;
                    v104 = v102;
                    while (v104 != 0) {
                        if (v103 < 4294967296) {
                            pause();
                            v103 = *(uint64_u *)v95;
                        } else {
                            v105 = *(uint64_u *)v95;
                            v106 = v103 == v105;
                            *(uint64_u *)v95 = v106 ? v103 + -4294967296 : v105;
                            v107 = v106 ? v103 : v105;
                            if (v103 == v107) {
                                v96 = v99;
                                goto continue_b163;
                            }
                            v103 = v107;
                        }
                        v104 = v104 - 1;
                    }
                    v108 = *(uint64_u *)v95;
                    do {
                        *(uint64_u *)local_88 = v108;
                        for (; v108 <= 4294967295; v108 = *(uint64_u *)local_88) {
                            if ((uint8_t)sub_140006180(v95, 1, local_88) != 0) {
                                v96 = v99;
                                goto continue_b163;
                            }
                        }
                        v109 = *(uint64_u *)v95;
                        v110 = v108 == v109;
                        *(uint64_u *)v95 = v110 ? v108 + -4294967296 : v109;
                        v108 = v110 ? v108 : v109;
                    } while (*(uint64_u *)local_88 != (uint64_t)v108);
                    v96 = v99;
                }
            }
            *(uint8_t *)(v88 + 32) = 1;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v111 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_88[8] = v111;
            } else {
                v111 = *(uint64_u *)*(uint64_u *)&local_88[8];
            }
            *(uint64_u *)v89 = v111;
            v85 = *(uint64_u *)&local_88[16];
        }
        v112 = (uint8_t)a2 & 0x7f;
        v113 = (void *)(*(uint64_u *)&g_1499fed28 + v43);
        for (;;) {
            v114 = *(uint32_u *)v113;
            if (v114 != 0) {
                v115 = v113 + 8;
                v116 = *(ptr_u *)v115;
                v117 = v114 - 1;
                v118 = v117 & ((uint32_t)a2 >> 7);
                for (;;) {
                    v119 = v116 + (uint64_t)v118 * 272;
                    v120 = *(uint128_t *)v119;
                    v121 = movemask8x16(v_eq8x16(v120, v_shuffle8x16((uint128_t)v112, (uint128_t)v112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v121 != 0) {
                        *(uint64_u *)&local_88[16] = v85;
                        *(ptr_u *)&local_88[8] = v119 + 16;
                        v122 = (uint16_t)v121;
                        for (;;) {
                            v123 = ctz32(v122);
                            if (*(uint64_u *)(*(uint64_u *)&local_88[8] + (v123 << 4)) == a2) {
                                v124 = v114 << 4;
                                v125 = v123 | (v118 << 4);
                                if (v125 == v124) {
                                    v126 = v124;
                                    v85 = *(uint64_u *)&local_88[16];
                                    goto break_b191;
                                }
                                v127 = v125;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v116 + (uint64_t)(v127 >> 4) * 272 + (v127 & 0xf)))) goto continue_144fd9d68;
                                    v126 = v127;
                                    v85 = *(uint64_u *)&local_88[16];
                                    goto break_b191;
                                continue_144fd9d68:
                                    v128 = v127 + 1;
                                    v127 = v128;
                                } while (v124 != v127);
                                v126 = v124;
                                v85 = *(uint64_u *)&local_88[16];
                                goto break_b191;
                            }
                            v129 = (v122 - 1) & v122;
                            if (v129 == 0) {
                                v85 = *(uint64_u *)&local_88[16];
                                break;
                            }
                            v122 = v129;
                        }
                    }
                    v130 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                    if (v130 != 0) break;
                    v118 = (v118 + 1) & v117;
                }
                v131 = v113 + 4;
                v132 = *(uint32_u *)v131;
                if (v132 == v114 * 1392 / 100) {
                    v133 = v132;
                    goto continue_b230;
                }
                v134 = ctz32(v130);
                *(uint8_t *)(v119 + v134) = v112;
                *(uint32_u *)v131 = *(uint32_u *)v131 + 1;
                v135 = (v118 << 4) | v134;
                v116 = *(ptr_u *)v115;
                v136 = *(uint32_u *)v113 << 4;
                if (v135 == v136) {
                    v126 = v135;
                } else {
                    v126 = v135;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v116 + (uint64_t)(v126 >> 4) * 272 + (v126 & 0xf)))) break;
                        v137 = v126 + 1;
                        if (v136 == v137) {
                            v126 = v136;
                            break;
                        }
                        v126 = v137;
                    }
                }
                v138 = ((v126 & 0xf) << 4) + ((uint64_t)(v126 >> 4) * 272 + (uint64_t)v116);
                *(uint64_u *)(v138 + 16) = a2;
                *(uint64_u *)(v138 + 24) = v85;
                break;
            }
            v133 = 0;
        continue_b230:
            sub_144fd9ff0(v113, v133 << 1);
        }
    break_b191:
        v139 = *(uint64_u *)(v116 + (uint64_t)(v126 >> 4) * 272 + ((v126 & 0xf) << 4) + 24);
        v140 = (void *)(v88 + 32);
        v141 = *(uint8_t *)v140;
        *(uint8_t *)v140 = v141 - 1;
        *(uint64_u *)&local_88[8] = v139;
        if (v141 == 1) {
            *(uint64_u *)v89 = 0xffffffffffffffff;
            v142 = *(uint32_u *)v88;
            for (;;) {
                v143 = *(uint32_u *)v88;
                v144 = v142 == v143;
                *(uint32_u *)v88 = v144 ? v142 & 0xfeffffff : v143;
                v145 = v144 ? (uint64_t)v142 : (uint64_t)v143;
                if (v142 != v143) {
                    v142 = v145;
                } else {
                    break;
                }
            }
            if ((v145 & 0xff0000) == 0) {
                if ((v145 & 0xff00) != 0) {
                    v146 = *(uint32_u *)v88;
                    for (;;) {
                        v147 = *(uint32_u *)v88;
                        v148 = v146 == v147;
                        *(uint32_u *)v88 = v148 ? v146 & 0xffff00ff : v147;
                        v149 = v148 ? (uint64_t)v146 : (uint64_t)v147;
                        if (v146 != v147) {
                            v146 = v149;
                        } else {
                            break;
                        }
                    }
                    v150 = (v149 >> 8) & 0xff;
                    if (v150 != 0) {
                        v151 = (void *)(v88 + 8);
                        v152 = *(uint64_u *)v151;
                        *(uint64_u *)local_88 = v152;
                        for (;;) {
                            if (v152 < 0) {
                                if ((uint8_t)sub_1400062d0(v151, v150, local_88) != 0) break;
                                v152 = *(uint64_u *)local_88;
                            } else {
                                v153 = *(uint64_u *)v151;
                                v154 = v152 == v153;
                                *(uint64_u *)v151 = v154 ? v152 + ((uint64_t)v150 << 32) : (uint64_t)v153;
                                v152 = v154 ? v152 : v153;
                                if (*(uint64_u *)local_88 == (uint64_t)v152) break;
                                *(uint64_u *)local_88 = v152;
                            }
                        }
                    }
                }
            } else {
                v155 = (void *)(v88 + 16);
                v156 = v145 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v156 & 0xff0000) == 0) break;
                    v157 = *(uint32_u *)v88;
                    v158 = (uint32_t)v156 == v157;
                    *(uint32_u *)v88 = v158 ? (uint32_t)(v156 - 0x10000) : v157;
                    v159 = (uint32_t)v156 != v157;
                    if (v159) {
                        v156 = v158 ? (uint64_t)(uint32_t)v156 : (uint64_t)v157;
                    } else {
                        v160 = *(uint64_u *)v155;
                        for (;;) {
                            *(uint64_u *)local_88 = v160;
                            for (;;) {
                                if (v160 > -1) {
                                    v161 = *(uint64_u *)v155;
                                    v162 = v160 == v161;
                                    *(uint64_u *)v155 = v162 ? v160 + 4294967296 : v161;
                                    v160 = v162 ? v160 : v161;
                                    if (*(uint64_u *)local_88 == (uint64_t)v160) goto break_b208;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v155, 1, local_88) != 0) goto break_b208;
                                v160 = *(uint64_u *)local_88;
                            }
                        }
                    }
                break_b208:
                    if (!v159) break;
                }
            }
        }
        v163 = *(ptr_u *)&local_88[8];
        if ((uint64_t)v163 != v85) {
            v164 = *(uint64_u *)&g_1499fed38 <= v85;
            v165 = *(uint64_u *)&g_1499fed40 > v85;
            if (v85 == 0) {
                sub_144fd9d80(local_60);
                v61 = *(uint64_u *)&local_88[32];
                v47 = *(uint64_u *)&local_88[24];
            } else if ((v164 & v165) != 0) {
                sub_144fd9d80(local_60);
                v61 = *(uint64_u *)&local_88[32];
                v47 = *(uint64_u *)&local_88[24];
            } else {
                sub_144d9c130(v85);
                sub_144fd9d80(local_60);
                v61 = *(uint64_u *)&local_88[32];
                v47 = *(uint64_u *)&local_88[24];
            }
        } else {
            sub_144fd9d80(local_60);
            v61 = *(uint64_u *)&local_88[32];
            v47 = *(uint64_u *)&local_88[24];
        }
    } else {
        v163 = *(ptr_u *)(v46 + (v62 + 16) + 8);
        v166 = *(uint64_u *)v22;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v167 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v167->f0x1440_8 = 1;
            v168 = sub_1400063f0();
            v167->f0x1438_64 = v168;
        } else {
            v168 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v168 != v166) {
            v169 = *(uint32_u *)v3 - 1;
            *(uint32_u *)v3 = v169;
            if ((uint8_t)v169 == 0) {
                if ((v169 & 0xff0000) == 0) {
                    if ((v169 & 0xff00) == 0) goto L_b55;
                    v170 = *(uint32_u *)v3;
                    for (;;) {
                        v171 = *(uint32_u *)v3;
                        v172 = v170 == v171;
                        *(uint32_u *)v3 = v172 ? v170 & 0xffff00ff : v171;
                        v173 = v172 ? (uint64_t)v170 : (uint64_t)v171;
                        if (v170 != v171) {
                            v170 = v173;
                        } else {
                            break;
                        }
                    }
                    v174 = (v173 >> 8) & 0xff;
                    if (v174 == 0) goto L_b55;
                    *(ptr_u *)&local_88[8] = v163;
                    v175 = (void *)(v3 + 8);
                    v176 = *(uint64_u *)v175;
                    *(uint64_u *)local_88 = v176;
                    for (;;) {
                        if (v176 < 0) {
                            if ((uint8_t)sub_1400062d0(v175, v174, local_88) != 0) break;
                            v176 = *(uint64_u *)local_88;
                        } else {
                            v177 = *(uint64_u *)v175;
                            v178 = v176 == v177;
                            *(uint64_u *)v175 = v178 ? v176 + ((uint64_t)v174 << 32) : (uint64_t)v177;
                            v176 = v178 ? v176 : v177;
                            if (*(uint64_u *)local_88 == (uint64_t)v176) break;
                            *(uint64_u *)local_88 = v176;
                        }
                    }
                } else {
                    *(ptr_u *)&local_88[8] = v163;
                    *(uint64_u *)&local_88[32] = v61;
                    v179 = (void *)(v3 + 16);
                    v180 = v169;
                    do {
                        if (((uint32_t)v180 & 0xff0000) == 0) break;
                        v181 = *(uint32_u *)v3;
                        v182 = (uint32_t)v180 == v181;
                        *(uint32_u *)v3 = v182 ? (uint32_t)(v180 - 0x10000) : v181;
                        if ((uint32_t)v180 != v181) {
                            v180 = v182 ? (uint64_t)(uint32_t)v180 : (uint64_t)v181;
                        } else {
                            v183 = *(uint64_u *)v179;
                            for (;;) {
                                *(uint64_u *)local_88 = v183;
                                for (;;) {
                                    if (v183 > -1) {
                                        v184 = *(uint64_u *)v179;
                                        v185 = v183 == v184;
                                        *(uint64_u *)v179 = v185 ? v183 + 4294967296 : v184;
                                        v183 = v185 ? v183 : v184;
                                        if (*(uint64_u *)local_88 == (uint64_t)v183) goto break_b149;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v179, 1, local_88) != 0) goto break_b149;
                                    v183 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b149:;
                    } while (!v182);
                    v61 = *(uint64_u *)&local_88[32];
                    v47 = *(uint64_u *)&local_88[24];
                }
                if (*(uint64_u *)v61 != 0) {
                    v163 = *(ptr_u *)&local_88[8];
                    goto L_b56;
                }
                return a2;
            }
        }
    }
L_b55:
    if (*(uint64_u *)v61 == 0) {
        return a2;
    }
L_b56:
    v186 = *(uint64_u *)(*(uint64_u *)&g_1499fed30 + v47 + 56);
    if (v186 == 0) {
        v187 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v187 == 0) {
            sub_1455db994();
            v188 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v189 = v188->f0x8_8;
        } else {
            v189 = v187;
        }
        v190 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v186 = *(uint64_u *)v190;
        if (v186 == 0) {
            v186 = *(uint64_u *)&g_14aad45b0;
            if (v189 == 0) {
                sub_1455db994();
                v191 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v189 = v191->f0x8_8;
            }
            *(uint64_u *)v190 = v186;
        }
        if (v189 == 0) {
            sub_1455db994();
            v186 = *(uint64_u *)v190;
        }
    }
    sub_144fd9dd0(local_88, v186);
    v192 = (void *)(v43 + *(uint64_u *)v61);
    v193 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v194 = *(uint32_u *)v192;
        if (v194 != 0) {
            v195 = v192 + 8;
            v196 = *(ptr_u *)v195;
            v197 = v194 - 1;
            v198 = v197 & ((uint32_t)a2 >> 7);
            for (;;) {
                v199 = v196 + (uint64_t)v198 * 272;
                v200 = *(uint128_t *)v199;
                v201 = movemask8x16(v_eq8x16(v200, v_shuffle8x16((uint128_t)v193, (uint128_t)v193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v201 != 0) {
                    v202 = (uint16_t)v201;
                    for (;;) {
                        if (*(uint64_u *)(v199 + 16 + (ctz32(v202) << 4)) == a2) {
                            sub_144fd9d80(*(uint64_u *)local_88);
                            return a2;
                        }
                        v203 = (v202 - 1) & v202;
                        if (v203 == 0) break;
                        v202 = v203;
                    }
                }
                v204 = movemask8x16(v_select8x16(v200, v_neg8x16(v200), v200) & v_ne8x16(v200, 0));
                if (v204 != 0) break;
                v198 = (v198 + 1) & v197;
            }
            v205 = v192 + 4;
            v206 = *(uint32_u *)v205;
            if (v206 == v194 * 1392 / 100) {
                v207 = v206;
                goto continue_b136;
            }
            v208 = ctz32(v204);
            *(uint8_t *)(v199 + v208) = v193;
            *(uint32_u *)v205 = *(uint32_u *)v205 + 1;
            v209 = (v198 << 4) | v208;
            v210 = *(ptr_u *)v195;
            v211 = *(uint32_u *)v192 << 4;
            if (v209 == v211) {
                v212 = v209;
            } else {
                v212 = v209;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v210 + (uint64_t)(v212 >> 4) * 272 + (v212 & 0xf)))) break;
                    v213 = v212 + 1;
                    if (v211 == v213) {
                        v212 = v211;
                        break;
                    }
                    v212 = v213;
                }
            }
            v214 = ((v212 & 0xf) << 4) + ((uint64_t)v210 + (uint64_t)(v212 >> 4) * 272);
            *(uint64_u *)(v214 + 16) = a2;
            *(ptr_u *)(v214 + 24) = v163;
            break;
        }
        v207 = 0;
    continue_b136:
        sub_144fd9ff0(v192, v207 << 1);
    }
    sub_144fd9d80(*(uint64_u *)local_88);
    return a2;
}

struct s_144fd9d80_16 *sub_144fd9d80(uint64_t a1)
{
    struct s_144fd9d80_16 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x13a8_64 = a1;
    return v1;
}

void *sub_144fd9dd0(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5032;
    *(uint64_u *)a1 = *(uint64_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = a2;
    return a1;
}

int8_t sub_144fd9e60(void *a1)
{
    uint8_t v1, v2, v3, v10, v11;
    uint32_t v4, v5, v6, v7, v8, v9;

    v1 = *(uint8_t *)a1;
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = v1;
    for (;;) {
        if ((int8_t)v3 < 0) {
            v4 = v3;
            if ((v4 & 0xffffffe0) != 192) {
                if ((v4 & 0xfffffff0) != 224) {
                    if ((v4 & 0xfffffff8) != 240) break;
                    v5 = *(uint8_t *)(a1 + 1);
                    if ((v5 & 0xffffffc0) != 128) break;
                    if (!sub_overflow_s8(0, *(uint8_t *)(a1 + 2) & 0xc0) || !sub_overflow_s8(0, *(uint8_t *)(a1 + 3) & 0xc0)) break;
                    v6 = ((v4 & 7) << 18) + (uint64_t)((v5 & 0x30) << 12) - 0x10000;
                    if (v6 > 0xfffff) break;
                    a1 = a1 + ((uint64_t)(v6 < 0x100000) << 2);
                    v3 = *(uint8_t *)a1;
                } else {
                    v7 = *(uint8_t *)(a1 + 1);
                    if ((v7 & 0xffffffc0) != 128) break;
                    v8 = *(uint8_t *)(a1 + 2);
                    if ((v8 & 0xffffffc0) != 128) break;
                    v9 = ((v7 & 0x3f) << 6) | (uint16_t)(v4 << 12);
                    if (v9 < 2048) break;
                    v10 = (((v8 & 0x3f) | v9) < 0xdfff) & (v9 > 0xd7ff);
                    if (v10 != 0) break;
                    a1 = a1 + (uint64_t)(v10 ^ 1) * 3;
                    v3 = *(uint8_t *)a1;
                }
            } else {
                if (!sub_overflow_s8(0, *(uint8_t *)(a1 + 1) & 0xc0)) break;
                v11 = v3 & 0x1e;
                if (v11 == 0) break;
                a1 = a1 + ((uint64_t)(v11 != 0) << 1);
                v3 = *(uint8_t *)a1;
            }
        } else {
            if (v3 < 32 && (uint32_t)((uint64_t)v3 - 9) >= 2 && v3 != 13) break;
            a1 = a1 + 1;
            v3 = *(uint8_t *)a1;
        }
        if (v3 == 0) {
            return v2;
        }
    }
    return 0;
}

void sub_144fd9ff0(struct s_144fd9ff0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v20;
    uint32_t v2, v17, v18, v22, v24, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v19;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b9;
            v15 = (void *)a1->f0x8_64;
            v16 = (uint64_t)v12 + 16 + (v13 << 4);
            v17 = *(uint64_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = (v17 >> 7) & v18;
            v20 = v15 + v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v18;
                    v20 = v15 + v19 * 272;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(v20 + (v26 << 4) + 16) = *(uint128_u *)v16;
            *(uint8_t *)v14 = 128;
        continue_b9:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 272;
    } while ((uint64_t)v12 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
