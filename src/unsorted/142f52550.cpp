#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f52550.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140128b90.h"
#include "unsorted/140128c60.h"
#include "unsorted/1401337d0.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1405e2810.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/140d01e10.h"
#include "unsorted/14131ae90.h"
#include "unsorted/141c89ea0.h"
#include "unsorted/141dd72b0.h"
#include "unsorted/141feeeb0.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144fd5630.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bb2d70.h"
#include "unsorted/145bdc390.h"
#include "unsorted/145cb85f0.h"
#include "unsorted/145d27480.h"

void sub_142f52550(uint64_t a1, struct s_142f52550_1 *a2)
{
    uint64_t rbp;
    struct s_142f52550_33 *v1;
    uint32_t v2, v6, v8, v9, v16, v17, v19, v28, v31, v37, v38, v40, v41, v48, v49, v67, v79, v84, v92,
        v93, v96, v98, v100, v111, v115, v116, v126, v127, v129, v132, v138, v139, v141, v142, v149, v150,
        v169, v181, v186, v194, v195, v198, v200, v202;
    struct s_140128c60_0 *v3;
    uint64_t v4, v5, v10, v11, v20, v21, v22, v24, v25, v26, v27, v30, v53, v59, v60, v61, v62, v63, v72,
        v75, v76, v77, v80, v81, v82, v86, v89, v90, v95, v107, v108, v112, v114, v119, v123, v124, v125,
        v131, v154, v161, v162, v163, v164, v165, v174, v177, v178, v179, v182, v183, v184, v188, v191,
        v192, v197, v209;
    struct s_142f52550_34 *v7;
    uint8_t v12, v15, v46, v47, v52, v54, v65, v66, v70, v71, v118, v147, v148, v153, v155, v158, v167,
        v168, v172, v173;
    struct s_142f52550_37 *v13;
    bool v14, v32, v33, v36, v39, v45, v51, v56, v64, v69, v74, v78, v83, v88, v94, v97, v102, v106, v128,
        v133, v134, v137, v140, v146, v152, v157, v166, v171, v176, v180, v185, v190, v196, v199, v204,
        v208;
    uint16_t v18, v50, v55, v57, v58, v68, v73, v85, v87, v151, v156, v159, v160, v170, v175, v187, v189;
    struct s_142f52550_36 *v23, *v117;
    void *v29, *v42, *v91, *v109, *v110, *v120, *v121, *v122, *v130, *v143, *v193;
    int64_t v34, v35, v43, v44, v99, v101, v103, v104, v105, v135, v136, v144, v145, v201, v203, v205,
        v206, v207;
    struct s_142f52550_38 *v113;
    uint8_t local_358[24];
    uint32_t local_33c;
    uint8_t local_338[16];
    uint8_t local_328[96];
    uint8_t local_2c8[238];
    uint8_t local_1b8[376];

    if ((uint32_t)VCALL(a2, 55)(a2, 0)   - 1 < 106) {
        return;
    }
    v1 = (struct s_142f52550_33 *)sub_1451ad2b0(*(uint32_u *)(a1 + 0x2a78));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1b8))->ctor();
    sub_140886360(((struct class_1463b7370 *)(local_1b8)), a2, 0, v1);
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_338))->ctor_3(((struct s_140083b20_1 *)(local_1b8)));
    sub_141c89ea0(&local_33c, *(uint32_u *)&local_2c8[72], *(uint32_u *)&local_2c8[144]);
    v2 = local_33c;
    if (v2 != 0) {
        if ((uint8_t)sub_1401337d0(v2, *(uint32_u *)(a1 + 0x2b50)) == 0) {
            return;
        }
    }
    v3 = (struct s_140128c60_0 *)sub_1405e46f0(*(uint32_u *)&local_2c8[168]);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ef6160(v3) != 0) {
            sub_140128b90(((struct s_140128cb0_0 *)(local_328)), v1, v3);
            sub_141feeeb0(((struct s_140086070_2 *)(local_2c8)), v1, v3, __noarg);
            v4 = sub_145d27480(v3, v1, ((struct s_1400b6b80_33 *)(local_328)));
            v5 = *(uint64_u *)&local_2c8[112];
            a1 = (uint64_t)local_328;
            goto L_b8;
        }
    }
    v6 = *(uint32_u *)(a1 + 0xac24);
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            a1 = v7->f0x0_64;
            if (a1 != 0) {
                a1 = a1 + v8 * v7->f0x8_32;
                sub_140128b90(((struct s_140128cb0_0 *)(local_328)), v1, ((struct s_1400016d0_33 *)(a1)));
                sub_141feeeb0(((struct s_140086070_2 *)(local_2c8)), v1, ((struct s_1400016d0_33 *)(a1)), __noarg);
                v4 = sub_145d27480(((struct s_1400016d0_33 *)(a1)), v1, ((struct s_1400b6b80_33 *)(local_328)));
                v5 = *(uint64_u *)&local_2c8[112];
                goto L_b8;
            }
        }
    }
    sub_144fd5630(((struct s_140128cb0_0 *)(local_328)), v1, 1, 1, 1);
    sub_145bb3250(((struct s_140086070_2 *)(local_2c8)), v1, 1, __noarg);
    goto L_b17;
L_b8:
    if ((uint8_t)v4 == 0) {
        v10 = v5 & 0xffffffffffffffbf;
        *(uint64_u *)&local_2c8[112] = v10;
    } else {
        v11 = v5 | 0x40;
        *(uint64_u *)&local_2c8[112] = v11;
    }
L_b17:
    *(uint16_u *)&local_2c8[236] = 772;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v13 = (struct s_142f52550_37 *)sub_140d01e10(v1->f0x9c_32);
    v14 = v13 != NULL;
    v15 = v14 & v12;
    v16 = (rbp & 0xffffffffffffff00) | v15;
    if (v15 != 1) {
        v17 = 0;
    } else {
        v18 = v13->f0xccd0_16;
        v19 = (a1 & 0xffffffffffffff00) | 1;
        v20 = (uint64_t)v18 & 0xff;
        if (v20 != 255) {
            v21 = (uint64_t)((uint32_t)v20 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v21 + 5008) >> ((uint64_t)v18 & 0x3f)) & 1) {
                v16 = 0;
                v17 = 0;
                goto L_b72;
            }
            v22 = (uint64_t)1 << ((uint8_t)v18 & 0x3f);
            v23 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v24 = *(uint64_u *)(((char *)((void *)v23)) + v21 + 5016);
            if ((v24 & v22) != 0) {
                *(uint32_u *)&local_358[8] = v16;
                *(ptr_u *)&local_358[16] = v3;
                *(uint64_u *)(((char *)((void *)v23)) + 5016 + v21) = ~v22 & v24;
                v25 = (uint8_t)v13->f0xccd0_16;
                v26 = v25 * 24;
                v27 = v26 + (uint64_t)g_14a9b3708;
                v28 = *(uint32_u *)v27 - 1;
                *(uint32_u *)v27 = v28;
                if ((uint8_t)v28 == 0) {
                    if ((v28 & 0xff0000) != 0) {
                        v29 = ((char *)((void *)g_14a9b3718)) + v26;
                        v30 = v28;
                        do {
                            if (((uint32_t)v30 & 0xff0000) == 0) break;
                            v31 = *(uint32_u *)v27;
                            v32 = (uint32_t)v30 == v31;
                            *(uint32_u *)v27 = v32 ? (uint32_t)(v30 - 0x10000) : v31;
                            v33 = (uint32_t)v30 != v31;
                            if (v33) {
                                v30 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                            } else {
                                v34 = *(uint64_u *)v29;
                                for (;;) {
                                    *(uint64_u *)local_358 = v34;
                                    for (;;) {
                                        if (v34 > -1) {
                                            v35 = *(uint64_u *)v29;
                                            v36 = v34 == v35;
                                            *(uint64_u *)v29 = v36 ? v34 + 4294967296 : v35;
                                            v34 = v36 ? v34 : v35;
                                            if (*(uint64_u *)local_358 == (uint64_t)v34) goto break_b155;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v29, 1, local_358) != 0) goto break_b155;
                                        v34 = *(uint64_u *)local_358;
                                    }
                                }
                            }
                        break_b155:;
                        } while (v33);
                    } else if ((v28 & 0xff00) != 0) {
                        v37 = *(uint32_u *)v27;
                        for (;;) {
                            v38 = *(uint32_u *)v27;
                            v39 = v37 == v38;
                            *(uint32_u *)v27 = v39 ? v37 & 0xffff00ff : v38;
                            v40 = v39 ? (uint64_t)v37 : (uint64_t)v38;
                            if (v37 != v38) {
                                v37 = v40;
                            } else {
                                break;
                            }
                        }
                        v41 = (v40 >> 8) & 0xff;
                        if (v41 != 0) {
                            v42 = ((char *)((void *)g_14a9b3710)) + v26;
                            v43 = *(uint64_u *)v42;
                            *(uint64_u *)local_358 = v43;
                            for (;;) {
                                if (v43 < 0) {
                                    if ((uint8_t)sub_1400062d0(v42, v41, local_358) != 0) break;
                                    v43 = *(uint64_u *)local_358;
                                } else {
                                    v44 = *(uint64_u *)v42;
                                    v45 = v43 == v44;
                                    *(uint64_u *)v42 = v45 ? v43 + ((uint64_t)v41 << 32) : (uint64_t)v44;
                                    v43 = v45 ? v43 : v44;
                                    if (*(uint64_u *)local_358 == (uint64_t)v43) break;
                                    *(uint64_u *)local_358 = v43;
                                }
                            }
                        }
                    }
                }
                v46 = v13->f0xccd1_8;
                v47 = v13->f0xccd0_8;
                v48 = (uint64_t)v46 - 1;
                v49 = ((uint32_t)v46 << 8) | v47;
                v50 = v13->f0xccd0_16;
                v51 = (uint16_t)v49 == v50;
                v13->f0xccd0_16 = v51 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v48 == 0) | v47) | ((uint32_t)(uint8_t)v48 << 8)) : v50;
                if (v51) {
                    v52 = v48;
                } else {
                    v53 = v51 ? (uint64_t)v49 : ((uint64_t)v49 & 0xffffffffffff0000) | v50;
                    for (;;) {
                        v54 = (uint8_t)(v53 >> 8) - 1;
                        v55 = v13->f0xccd0_16;
                        v56 = (uint16_t)v53 == v55;
                        v13->f0xccd0_16 = v56 ? (uint16_t)(((uint8_t)(v53 >> 8) == 1 ? 255 : (uint32_t)v53 & 0xff) | ((uint32_t)v54 << 8)) : v55;
                        if ((uint16_t)v53 != v55) {
                            v53 = v56 ? v53 : (v53 & 0xffffffffffff0000) | v55;
                        } else {
                            v52 = v54;
                            break;
                        }
                    }
                }
                v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_358[16]));
                if (v52 == 0) {
                    v57 = *(uint16_u *)&g_14a9b3dac;
                    v58 = *(uint16_u *)&g_14a9b3dae;
                    v59 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v60 = v57;
                        *(uint16_u *)(g_14a9b3d20 + (v25 << 1)) = v57;
                        v61 = (uint32_t)v59;
                        v62 = (v60 << 32) | ((uint64_t)v58 << 48) | v61;
                        v63 = *(uint64_u *)&g_14a9b3da8;
                        v64 = v62 == v63;
                        *(uint64_u *)&g_14a9b3da8 = v64 ? (v60 << 48) | (v25 << 32) | v61 : v63;
                        v59 = v64 ? v62 : v63;
                        v57 = v59 >> 32;
                        v58 = v59 >> 48;
                    } while (v62 != v63);
                }
                v19 = 0;
                v16 = *(uint32_u *)&local_358[8];
            }
        }
        v65 = v13->f0xccd1_8;
        v66 = v13->f0xccd0_8;
        v67 = ((uint32_t)v65 << 8) | v66;
        v68 = v13->f0xccd0_16;
        v69 = (uint16_t)v67 == v68;
        v13->f0xccd0_16 = v69 ? (uint16_t)(((uint32_t)(uint8_t)(v65 + 1) << 8) | v66) : v68;
        if (v69) {
            v70 = v65;
            v71 = v66;
        } else {
            v72 = v69 ? (uint64_t)v67 : ((uint64_t)v67 & 0xffffffffffff0000) | v68;
            for (;;) {
                v73 = v13->f0xccd0_16;
                v74 = (uint16_t)v72 == v73;
                v13->f0xccd0_16 = v74 ? (uint16_t)((uint32_t)v72 + 256) : v73;
                if ((uint16_t)v72 != v73) {
                    v72 = v74 ? v72 : (v72 & 0xffffffffffff0000) | v73;
                } else {
                    break;
                }
            }
            v70 = (uint32_t)v72 >> 8;
            v71 = v72;
        }
        *(ptr_u *)&local_358[16] = v3;
        *(uint32_u *)&local_358[12] = v19;
        *(uint32_u *)&local_358[8] = v16;
        if (v70 != 0) {
            for (; v71 == 255; v71 = v13->f0xccd0_16) {
            }
        } else {
            for (;;) {
            continue_142f527de:
                v75 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v75 >> 32) == 64) continue;
                v76 = v75 >> 48;
                v77 = *(uint64_u *)&g_14a9b3da8;
                v78 = v75 == v77;
                *(uint64_u *)&g_14a9b3da8 = v78 ? (uint32_t)(v75 + 1) | ((v76 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v76 << 1)) << 48)) : v77;
                if (v78) {
                    v79 = v75 >> 32;
                } else {
                    v80 = v78 ? v75 : v77;
                    for (;;) {
                        if ((uint16_t)(v80 >> 32) == 64) goto continue_142f527de;
                        v81 = v80 >> 48;
                        v82 = *(uint64_u *)&g_14a9b3da8;
                        v83 = v80 == v82;
                        *(uint64_u *)&g_14a9b3da8 = v83 ? (uint32_t)(v80 + 1) | ((v81 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v81 << 1)) << 48)) : v82;
                        if (v80 != v82) {
                            v80 = v83 ? v80 : v82;
                        } else {
                            v79 = v80 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v79 <= 63) break;
            }
            v84 = (uint8_t)v79;
            v85 = v84 | 0x100;
            v86 = (uint32_t)v71 | 0x100;
            for (;;) {
                v87 = v13->f0xccd0_16;
                v88 = (uint16_t)v86 == v87;
                v13->f0xccd0_16 = v88 ? v85 : v87;
                v86 = v88 ? v86 : (v86 & 0xffffffffffff0000) | v87;
                if (v88) break;
                v85 = ((uint32_t)v86 & 0xffffff00) | v84;
            }
            v71 = v79;
        }
        v89 = (uint64_t)v71 * 24;
        v90 = v89 + (uint64_t)g_14a9b3708;
        v91 = ((char *)((void *)g_14a9b3718)) + v89;
        v92 = *(uint32_u *)v90;
        for (;;) {
        continue_b53:
            if ((v92 & 0x10000ff) == 0) {
                v93 = *(uint32_u *)v90;
                v94 = v92 == v93;
                *(uint32_u *)v90 = v94 ? v92 | 0x1000000 : v93;
                if (v92 == v93) break;
                v92 = v94 ? (uint64_t)v92 : (uint64_t)v93;
            } else {
                v95 = v92;
                v96 = *(uint32_u *)v90;
                v97 = v92 == v96;
                *(uint32_u *)v90 = v97 ? v92 + 0x10000 : v96;
                if (v92 != v96) {
                    v92 = v97 ? v95 : (uint64_t)v96;
                    continue;
                }
                v98 = ((uint32_t)*(uint64_u *)v91 >> 7) & 0xffffff;
                v99 = *(uint64_u *)v91;
                v100 = v98;
                while (v100 != 0) {
                    if (v99 < 4294967296) {
                        pause();
                        v99 = *(uint64_u *)v91;
                    } else {
                        v101 = *(uint64_u *)v91;
                        v102 = v99 == v101;
                        *(uint64_u *)v91 = v102 ? v99 + -4294967296 : v101;
                        v103 = v102 ? v99 : v101;
                        if (v99 == v103) {
                            v92 = v95;
                            goto continue_b53;
                        }
                        v99 = v103;
                    }
                    v100 = v100 - 1;
                }
                v104 = *(uint64_u *)v91;
                do {
                    *(uint64_u *)local_358 = v104;
                    for (; v104 <= 4294967295; v104 = *(uint64_u *)local_358) {
                        if ((uint8_t)sub_140006180(v91, 1, local_358) != 0) {
                            v92 = v95;
                            goto continue_b53;
                        }
                    }
                    v105 = *(uint64_u *)v91;
                    v106 = v104 == v105;
                    *(uint64_u *)v91 = v106 ? v104 + -4294967296 : v105;
                    v104 = v106 ? v104 : v105;
                } while (*(uint64_u *)local_358 != (uint64_t)v104);
                v92 = v95;
            }
        }
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_358[16]));
        v17 = *(uint32_u *)&local_358[12];
        v16 = *(uint32_u *)&local_358[8];
        v107 = (uint64_t)1 << (v71 & 0x3f);
        v108 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v71 >> 6 << 3);
        v109 = (void *)(v108 + 5016);
        *(uint64_u *)v109 = *(uint64_u *)v109 | v107;
        v110 = (void *)(v108 + 5008);
        *(uint64_u *)v110 = *(uint64_u *)v110 | v107;
    }
    if (!v14) goto L_b142;
L_b72:
    sub_142dc3540(v13, *(uint32_u *)&local_2c8[80], v3);
    v111 = *(uint32_u *)&local_2c8[192];
    v112 = (uint64_t)v111 & 0x1ffff;
    if (v112 != 0x1ffff) {
        v113 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v111 >> 17) & 0x1f) << 3))));
        if (v113 == NULL) {
            v114 = 0;
        } else {
            v115 = v113->f0x30_32;
            v116 = *(uint32_u *)(v113->f0x28_64 + (v112 << 2));
            v114 = (((v111 >> 22) ^ ((v116 >> 17) & 0x3ff)) | ((v116 & v115) ^ v115)) == 0 ? v113->f0x8_32 * (uint32_t)v112 + v113->f0x0_64 : 0;
        }
    } else {
        v114 = 0;
    }
    sub_142dc3590(v13, *(uint32_u *)&local_2c8[80], (uint8_t)((*(uint32_u *)&local_2c8[112] >> 17) & 1), v3, *(uint32_u *)&local_2c8[92], v114, 4);
    if ((uint8_t)v16 != 0) {
        *(uint32_u *)&local_358[12] = v17;
        v117 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v118 = v13->f0xccd0_16;
        v119 = rol64(0xfffffffffffffffe, v118 & 0x3f);
        v120 = ((char *)((void *)v117)) + ((uint32_t)v118 >> 6 << 3);
        v121 = ((char *)(v120)) + 5016;
        *(uint64_u *)v121 = *(uint64_u *)v121 & v119;
        v122 = ((char *)(v120)) + 5008;
        *(uint64_u *)v122 = *(uint64_u *)v122 & v119;
        *(ptr_u *)&local_358[16] = ((char *)((void *)v117)) + 5016;
        v123 = (uint8_t)v13->f0xccd0_16;
        v124 = v123 * 24;
        v125 = v124 + (uint64_t)g_14a9b3708;
        v126 = *(uint32_u *)v125;
        for (;;) {
            v127 = *(uint32_u *)v125;
            v128 = v126 == v127;
            *(uint32_u *)v125 = v128 ? v126 & 0xfeffffff : v127;
            v129 = v128 ? (uint64_t)v126 : (uint64_t)v127;
            if (v126 != v127) {
                v126 = v129;
            } else {
                break;
            }
        }
        if ((v129 & 0xff0000) != 0) {
            v130 = ((char *)((void *)g_14a9b3718)) + v124;
            v131 = v129 & 0xfeffffff;
            do {
                if (((uint32_t)v131 & 0xff0000) == 0) break;
                v132 = *(uint32_u *)v125;
                v133 = (uint32_t)v131 == v132;
                *(uint32_u *)v125 = v133 ? (uint32_t)(v131 - 0x10000) : v132;
                v134 = (uint32_t)v131 != v132;
                if (v134) {
                    v131 = v133 ? (uint64_t)(uint32_t)v131 : (uint64_t)v132;
                } else {
                    v135 = *(uint64_u *)v130;
                    for (;;) {
                        *(uint64_u *)local_358 = v135;
                        for (;;) {
                            if (v135 > -1) {
                                v136 = *(uint64_u *)v130;
                                v137 = v135 == v136;
                                *(uint64_u *)v130 = v137 ? v135 + 4294967296 : v136;
                                v135 = v137 ? v135 : v136;
                                if (*(uint64_u *)local_358 == (uint64_t)v135) goto break_b101;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v130, 1, local_358) != 0) goto break_b101;
                            v135 = *(uint64_u *)local_358;
                        }
                    }
                }
            break_b101:;
            } while (v134);
        } else if ((v129 & 0xff00) != 0) {
            v138 = *(uint32_u *)v125;
            for (;;) {
                v139 = *(uint32_u *)v125;
                v140 = v138 == v139;
                *(uint32_u *)v125 = v140 ? v138 & 0xffff00ff : v139;
                v141 = v140 ? (uint64_t)v138 : (uint64_t)v139;
                if (v138 != v139) {
                    v138 = v141;
                } else {
                    break;
                }
            }
            v142 = (v141 >> 8) & 0xff;
            if (v142 != 0) {
                v143 = ((char *)((void *)g_14a9b3710)) + v124;
                v144 = *(uint64_u *)v143;
                *(uint64_u *)local_358 = v144;
                for (;;) {
                    if (v144 < 0) {
                        if ((uint8_t)sub_1400062d0(v143, v142, local_358) != 0) break;
                        v144 = *(uint64_u *)local_358;
                    } else {
                        v145 = *(uint64_u *)v143;
                        v146 = v144 == v145;
                        *(uint64_u *)v143 = v146 ? v144 + ((uint64_t)v142 << 32) : (uint64_t)v145;
                        v144 = v146 ? v144 : v145;
                        if (*(uint64_u *)local_358 == (uint64_t)v144) break;
                        *(uint64_u *)local_358 = v144;
                    }
                }
            }
        }
        v147 = v13->f0xccd1_8;
        v148 = v13->f0xccd0_8;
        v149 = (uint64_t)v147 - 1;
        v150 = ((uint32_t)v147 << 8) | v148;
        v151 = v13->f0xccd0_16;
        v152 = (uint16_t)v150 == v151;
        v13->f0xccd0_16 = v152 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v149 == 0) | v148) | ((uint32_t)(uint8_t)v149 << 8)) : v151;
        if (v152) {
            v153 = v149;
        } else {
            v154 = v152 ? (uint64_t)v150 : ((uint64_t)v150 & 0xffffffffffff0000) | v151;
            for (;;) {
                v155 = (uint8_t)(v154 >> 8) - 1;
                v156 = v13->f0xccd0_16;
                v157 = (uint16_t)v154 == v156;
                v13->f0xccd0_16 = v157 ? (uint16_t)(((uint8_t)(v154 >> 8) == 1 ? 255 : (uint32_t)v154 & 0xff) | ((uint32_t)v155 << 8)) : v156;
                if ((uint16_t)v154 != v156) {
                    v154 = v157 ? v154 : (v154 & 0xffffffffffff0000) | v156;
                } else {
                    v153 = v155;
                    break;
                }
            }
        }
        v158 = *(uint32_u *)&local_358[12];
        if (v153 == 0) {
            v159 = *(uint16_u *)&g_14a9b3dac;
            v160 = *(uint16_u *)&g_14a9b3dae;
            v161 = *(uint32_u *)&g_14a9b3da8;
            do {
                v162 = v159;
                *(uint16_u *)(g_14a9b3d20 + (v123 << 1)) = v159;
                v163 = (uint32_t)v161;
                v164 = (v162 << 32) | ((uint64_t)v160 << 48) | v163;
                v165 = *(uint64_u *)&g_14a9b3da8;
                v166 = v164 == v165;
                *(uint64_u *)&g_14a9b3da8 = v166 ? (v162 << 48) | (v123 << 32) | v163 : v165;
                v161 = v166 ? v164 : v165;
                v159 = v161 >> 32;
                v160 = v161 >> 48;
            } while (v164 != v165);
        }
        if (v158 == 0) {
            v167 = v13->f0xccd1_8;
            v168 = v13->f0xccd0_8;
            v169 = ((uint32_t)v167 << 8) | v168;
            v170 = v13->f0xccd0_16;
            v171 = (uint16_t)v169 == v170;
            v13->f0xccd0_16 = v171 ? (uint16_t)(((uint32_t)(uint8_t)(v167 + 1) << 8) | v168) : v170;
            if (v171) {
                v172 = v167;
                v173 = v168;
            } else {
                v174 = v171 ? (uint64_t)v169 : ((uint64_t)v169 & 0xffffffffffff0000) | v170;
                for (;;) {
                    v175 = v13->f0xccd0_16;
                    v176 = (uint16_t)v174 == v175;
                    v13->f0xccd0_16 = v176 ? (uint16_t)((uint32_t)v174 + 256) : v175;
                    if ((uint16_t)v174 != v175) {
                        v174 = v176 ? v174 : (v174 & 0xffffffffffff0000) | v175;
                    } else {
                        break;
                    }
                }
                v172 = (uint32_t)v174 >> 8;
                v173 = v174;
            }
            if (v172 != 0) {
                for (; v173 == 255; v173 = v13->f0xccd0_16) {
                }
            } else {
                for (;;) {
                continue_142f52e75:
                    v177 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v177 >> 32) == 64) continue;
                    v178 = v177 >> 48;
                    v179 = *(uint64_u *)&g_14a9b3da8;
                    v180 = v177 == v179;
                    *(uint64_u *)&g_14a9b3da8 = v180 ? (uint32_t)(v177 + 1) | ((v178 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v178 << 1)) << 48)) : v179;
                    if (v180) {
                        v181 = v177 >> 32;
                    } else {
                        v182 = v180 ? v177 : v179;
                        for (;;) {
                            if ((uint16_t)(v182 >> 32) == 64) goto continue_142f52e75;
                            v183 = v182 >> 48;
                            v184 = *(uint64_u *)&g_14a9b3da8;
                            v185 = v182 == v184;
                            *(uint64_u *)&g_14a9b3da8 = v185 ? (uint32_t)(v182 + 1) | ((v183 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v183 << 1)) << 48)) : v184;
                            if (v182 != v184) {
                                v182 = v185 ? v182 : v184;
                            } else {
                                v181 = v182 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v181 <= 63) break;
                }
                v186 = (uint8_t)v181;
                v187 = v186 | 0x100;
                v188 = (uint32_t)v173 | 0x100;
                for (;;) {
                    v189 = v13->f0xccd0_16;
                    v190 = (uint16_t)v188 == v189;
                    v13->f0xccd0_16 = v190 ? v187 : v189;
                    v188 = v190 ? v188 : (v188 & 0xffffffffffff0000) | v189;
                    if (v190) break;
                    v187 = ((uint32_t)v188 & 0xffffff00) | v186;
                }
                v173 = v181;
            }
            v191 = (uint64_t)v173 * 24;
            v192 = v191 + (uint64_t)g_14a9b3708;
            v193 = ((char *)((void *)g_14a9b3710)) + v191;
            v194 = *(uint32_u *)v192;
            for (;;) {
            continue_b126:
                if ((v194 & 0x1ff0000) == 0) {
                    v195 = *(uint32_u *)v192;
                    v196 = v194 == v195;
                    *(uint32_u *)v192 = v196 ? v194 + 1 : v195;
                    if (v194 == v195) break;
                    v194 = v196 ? (uint64_t)v194 : (uint64_t)v195;
                } else {
                    v197 = v194;
                    v198 = *(uint32_u *)v192;
                    v199 = v194 == v198;
                    *(uint32_u *)v192 = v199 ? v194 + 256 : v198;
                    if (v194 != v198) {
                        v194 = v199 ? v197 : (uint64_t)v198;
                        continue;
                    }
                    v200 = ((uint32_t)*(uint64_u *)v193 >> 7) & 0xffffff;
                    v201 = *(uint64_u *)v193;
                    v202 = v200;
                    while (v202 != 0) {
                        if (v201 < 4294967296) {
                            pause();
                            v201 = *(uint64_u *)v193;
                        } else {
                            v203 = *(uint64_u *)v193;
                            v204 = v201 == v203;
                            *(uint64_u *)v193 = v204 ? v201 + -4294967296 : v203;
                            v205 = v204 ? v201 : v203;
                            if (v201 == v205) {
                                v194 = v197;
                                goto continue_b126;
                            }
                            v201 = v205;
                        }
                        v202 = v202 - 1;
                    }
                    v206 = *(uint64_u *)v193;
                    do {
                        *(uint64_u *)local_358 = v206;
                        for (; v206 <= 4294967295; v206 = *(uint64_u *)local_358) {
                            if ((uint8_t)sub_140006180(v193, 1, local_358) != 0) {
                                v194 = v197;
                                goto continue_b126;
                            }
                        }
                        v207 = *(uint64_u *)v193;
                        v208 = v206 == v207;
                        *(uint64_u *)v193 = v208 ? v206 + -4294967296 : v207;
                        v206 = v208 ? v206 : v207;
                    } while (*(uint64_u *)local_358 != (uint64_t)v206);
                    v194 = v197;
                }
            }
            v209 = *(uint64_u *)&local_358[16] + ((uint64_t)((uint32_t)v173 >> 6) << 3);
            *(uint64_u *)v209 = *(uint64_u *)v209 | ((uint64_t)1 << (v173 & 0x3f));
        }
    }
L_b142:
    sub_145cb85f0(((struct class_1463b7340 *)(local_338)));
    sub_141dd72b0(((struct class_1463b7340 *)(local_338)), 0);
    return;
}
