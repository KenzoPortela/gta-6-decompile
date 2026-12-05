#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cf9820.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14041fe20.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/141401460.h"
#include "unsorted/141457ba0.h"
#include "unsorted/141544af0.h"
#include "unsorted/1419ef4f0.h"
#include "unsorted/1419fd580.h"
#include "unsorted/143457fc0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f474e0.h"
#include "unsorted/144f47530.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456cb0e0.h"
#include "unsorted/14591a360.h"

void sub_142cf9820(struct s_142cf9820_0 *a1, struct s_142cf9820_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v7, v12, v25, v26, v34, v35, v38, v40, v42, v52, v55, v63, v76, v77, v85, v86, v89,
        v91, v93, v102, v121, v122, v123, v125, v126, v133, v141, v142, v163, v164, v165, v167, v168,
        v175, v183, v184;
    struct s_142cf9820_34 *v3, *v100;
    uint8_t v4, v6, v15, v56, v66, v106, v109, v113, v116, v139, v140, v145, v147, v158, v181, v182, v187,
        v189;
    struct s_142cf9820_35 *v5;
    uint16_t v8, v10, v13, v16, v27, v30, v51, v59, v61, v64, v67, v78, v81, v114, v143, v148, v150, v151,
        v185, v190, v192, v193;
    uint64_t v9, v11, v17, v18, v19, v21, v22, v23, v29, v31, v32, v37, v49, v60, v62, v68, v69, v70,
        v72, v73, v74, v80, v82, v83, v88, v101, v103, v104, v105, v107, v108, v110, v117, v118, v119,
        v120, v132, v153, v154, v159, v160, v161, v162, v174, v188, v194, v195, v196, v197, v198;
    bool v14, v20, v24, v28, v36, v39, v44, v48, v58, v65, v71, v75, v79, v87, v90, v95, v99, v124, v130,
        v134, v135, v138, v144, v149, v157, v166, v172, v176, v177, v180, v186, v191, v199;
    void *v33, *v50, *v84, *v127, *v131, *v169, *v173;
    int64_t v41, v43, v45, v46, v47, v92, v94, v96, v97, v98, v128, v129, v136, v137, v170, v171, v178,
        v179;
    struct s_145234ca0_0 *v53;
    struct s_142cf9820_36 *v54;
    struct s_142cf9820_38 *v57, *v146, *v152, *v155, *v156;
    struct s_142cf9820_39 *v111, *v112;
    struct s_1414029f0_2 *v115;
    uint8_t local_70[48];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_144f47530(v1) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = a2->f0x9c_32;
    }
    v3 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v4 = v3->f0x138b_8;
    v5 = (struct s_142cf9820_35 *)sub_144da6540(v2);
    v6 = (v5 != NULL) & v4;
    v7 = (rbp & 0xffffffffffffff00) | v6;
    if (v6 == 1) {
        v8 = v5->f0x33ba_16;
        v9 = (uint64_t)v8 & 0xff;
        if (v9 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v9 >> 6) << 3) + 5016) >> ((uint64_t)v8 & 0x3f)) & 1) {
            v7 = 0;
            goto L_b42;
        }
        v10 = ((uint32_t)v8 & 0xffffff00) + v9 + 256;
        v11 = v8;
        v12 = v8;
        for (;;) {
            v13 = v5->f0x33ba_16;
            v14 = (uint16_t)v11 == v13;
            v5->f0x33ba_16 = v14 ? v10 : v13;
            v11 = v14 ? v11 : (v11 & 0xffffffffffff0000) | v13;
            if (v14) break;
            v10 = (uint32_t)v11 + 256;
            v12 = v11;
        }
        *(uint32_u *)&local_70[12] = v7;
        *(ptr_u *)&local_70[32] = a1;
        *(ptr_u *)&local_70[16] = a2;
        *(ptr_u *)&local_70[24] = v3;
        if ((uint16_t)v12 > 255) {
            if ((uint8_t)v12 != 255) {
                v15 = v12;
            } else {
                do {
                    v16 = v5->f0x33ba_16;
                } while ((uint8_t)v16 == 255);
                v15 = v16;
            }
        } else {
            for (;;) {
            continue_142cf9943:
                v17 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v17 >> 32) == 64) continue;
                v18 = v17 >> 48;
                v19 = *(uint64_u *)&g_14a9b3da8;
                v20 = v17 == v19;
                *(uint64_u *)&g_14a9b3da8 = v20 ? (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48)) : v19;
                if (v20) {
                    v15 = v17 >> 32;
                } else {
                    v21 = v20 ? v17 : v19;
                    for (;;) {
                        if ((uint16_t)(v21 >> 32) == 64) goto continue_142cf9943;
                        v22 = v21 >> 48;
                        v23 = *(uint64_u *)&g_14a9b3da8;
                        v24 = v21 == v23;
                        *(uint64_u *)&g_14a9b3da8 = v24 ? (uint32_t)(v21 + 1) | ((v22 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v22 << 1)) << 48)) : v23;
                        if (v21 != v23) {
                            v21 = v24 ? v21 : v23;
                        } else {
                            v15 = v21 >> 32;
                            break;
                        }
                    }
                }
                if (v15 <= 63) break;
            }
            v25 = v15;
            v26 = v12 | 0x100;
            v27 = v5->f0x33ba_16;
            v28 = (uint16_t)v26 == v27;
            v5->f0x33ba_16 = v28 ? (uint16_t)(v25 | 0x100) : v27;
            v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
            while (!v28) {
                v30 = v5->f0x33ba_16;
                v28 = (uint16_t)v29 == v30;
                v5->f0x33ba_16 = v28 ? (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25) : v30;
                v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
            }
        }
        v31 = (uint64_t)v15 * 24;
        v32 = v31 + (uint64_t)g_14a9b3708;
        v33 = ((char *)((void *)g_14a9b3710)) + v31;
        v34 = *(uint32_u *)v32;
        for (;;) {
        continue_b24:
            if ((v34 & 0x1ff0000) == 0) {
                v35 = *(uint32_u *)v32;
                v36 = v34 == v35;
                *(uint32_u *)v32 = v36 ? v34 + 1 : v35;
                if (v34 == v35) break;
                v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
            } else {
                v37 = v34;
                v38 = *(uint32_u *)v32;
                v39 = v34 == v38;
                *(uint32_u *)v32 = v39 ? v34 + 256 : v38;
                if (v34 != v38) {
                    v34 = v39 ? v37 : (uint64_t)v38;
                    continue;
                }
                v40 = ((uint32_t)*(uint64_u *)v33 >> 7) & 0xffffff;
                v41 = *(uint64_u *)v33;
                v42 = v40;
                while (v42 != 0) {
                    if (v41 < 4294967296) {
                        pause();
                        v41 = *(uint64_u *)v33;
                    } else {
                        v43 = *(uint64_u *)v33;
                        v44 = v41 == v43;
                        *(uint64_u *)v33 = v44 ? v41 + -4294967296 : v43;
                        v45 = v44 ? v41 : v43;
                        if (v41 == v45) {
                            v34 = v37;
                            goto continue_b24;
                        }
                        v41 = v45;
                    }
                    v42 = v42 - 1;
                }
                v46 = *(uint64_u *)v33;
                do {
                    *(uint64_u *)local_70 = v46;
                    for (; v46 <= 4294967295; v46 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180(v33, 1, local_70) != 0) {
                            v34 = v37;
                            goto continue_b24;
                        }
                    }
                    v47 = *(uint64_u *)v33;
                    v48 = v46 == v47;
                    *(uint64_u *)v33 = v48 ? v46 + -4294967296 : v47;
                    v46 = v48 ? v46 : v47;
                } while (*(uint64_u *)local_70 != (uint64_t)v46);
                v34 = v37;
            }
        }
        a1 = ((struct s_1402112f0_0 *)(*(ptr_u *)&local_70[32]));
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_70[16]));
        v3 = ((struct s_140038eb0_34 *)(*(ptr_u *)&local_70[24]));
        v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 5016;
        *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v15 & 0x3f));
        v7 = *(uint32_u *)&local_70[12];
    }
    if (v5 == NULL) {
        return;
    }
L_b42:
    v50 = ((char *)((void *)v5)) + 160;
    if ((a1->f0x5a0_8 & 8) != 0) {
        sub_1456cb8f0(((struct s_1456cb8f0_0 *)(a1)));
        v51 = a1->f0x5a0_16;
        if ((v51 & 0xa) != 2) {
            v52 = (uint32_t)v51 | 2;
            a1->f0x5a0_16 = ((uint8_t)v51 & 8) == 0 ? v52 : v52 & 0xfffffff7;
        }
        *(uint128_u *)(((char *)((void *)a1)) + 648) = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)v50))->vf6();
        sub_141544ce0(a1);
    } else {
        v53 = (struct s_145234ca0_0 *)sub_144dd7540(a2->f0x9c_32);
        if (v53 != NULL) {
            if ((uint8_t)sub_145234ca0(v53, 0) != 0) goto L_b124;
        }
        v54 = (struct s_142cf9820_36 *)a1->f0x58_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v54 != NULL) {
            v55 = v54->f0x9c_32;
            *(uint32_u *)&local_70[12] = v7;
            v56 = v3->f0x138b_8;
            v57 = (struct s_142cf9820_38 *)sub_144f3aef0(v55);
            *(ptr_u *)&local_70[16] = a2;
            v58 = v57 == NULL;
            if (v58 || v56 == 0) {
                if (v58) goto L_b105;
                *(ptr_u *)&local_70[40] = v50;
                *(uint32_u *)&local_70[8] = 0;
            } else {
                v59 = v57->f0xab4_16;
                *(ptr_u *)&local_70[40] = v50;
                v60 = (uint64_t)v59 & 0xff;
                if (v60 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v60 >> 6) << 3) + 5016) >> ((uint64_t)v59 & 0x3f)) & 1)) {
                    v61 = ((uint32_t)v59 & 0xffffff00) + v60 + 256;
                    v62 = v59;
                    v63 = v59;
                    for (;;) {
                        v64 = v57->f0xab4_16;
                        v65 = (uint16_t)v62 == v64;
                        v57->f0xab4_16 = v65 ? v61 : v64;
                        v62 = v65 ? v62 : (v62 & 0xffffffffffff0000) | v64;
                        if (v65) break;
                        v61 = (uint32_t)v62 + 256;
                        v63 = v62;
                    }
                    *(ptr_u *)&local_70[32] = a1;
                    if ((uint16_t)v63 > 255) {
                        if ((uint8_t)v63 != 255) {
                            v66 = v63;
                        } else {
                            do {
                                v67 = v57->f0xab4_16;
                            } while ((uint8_t)v67 == 255);
                            v66 = v67;
                        }
                    } else {
                        for (;;) {
                        continue_142cf9c46:
                            v68 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v68 >> 32) == 64) continue;
                            v69 = v68 >> 48;
                            v70 = *(uint64_u *)&g_14a9b3da8;
                            v71 = v68 == v70;
                            *(uint64_u *)&g_14a9b3da8 = v71 ? (uint32_t)(v68 + 1) | ((v69 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v69 << 1)) << 48)) : v70;
                            if (v71) {
                                v66 = v68 >> 32;
                            } else {
                                v72 = v71 ? v68 : v70;
                                for (;;) {
                                    if ((uint16_t)(v72 >> 32) == 64) goto continue_142cf9c46;
                                    v73 = v72 >> 48;
                                    v74 = *(uint64_u *)&g_14a9b3da8;
                                    v75 = v72 == v74;
                                    *(uint64_u *)&g_14a9b3da8 = v75 ? (uint32_t)(v72 + 1) | ((v73 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v73 << 1)) << 48)) : v74;
                                    if (v72 != v74) {
                                        v72 = v75 ? v72 : v74;
                                    } else {
                                        v66 = v72 >> 32;
                                        break;
                                    }
                                }
                            }
                            if (v66 <= 63) break;
                        }
                        v76 = v66;
                        v77 = v63 | 0x100;
                        v78 = v57->f0xab4_16;
                        v79 = (uint16_t)v77 == v78;
                        v57->f0xab4_16 = v79 ? (uint16_t)(v76 | 0x100) : v78;
                        v80 = v79 ? (uint64_t)v77 : ((uint64_t)v77 & 0xffffffffffff0000) | v78;
                        while (!v79) {
                            v81 = v57->f0xab4_16;
                            v79 = (uint16_t)v80 == v81;
                            v57->f0xab4_16 = v79 ? (uint16_t)(((uint32_t)v80 & 0xffffff00) | v76) : v81;
                            v80 = v79 ? v80 : (v80 & 0xffffffffffff0000) | v81;
                        }
                    }
                    v82 = (uint64_t)v66 * 24;
                    v83 = v82 + (uint64_t)g_14a9b3708;
                    v84 = ((char *)((void *)g_14a9b3710)) + v82;
                    v85 = *(uint32_u *)v83;
                    for (;;) {
                    continue_b71:
                        if ((v85 & 0x1ff0000) == 0) {
                            v86 = *(uint32_u *)v83;
                            v87 = v85 == v86;
                            *(uint32_u *)v83 = v87 ? v85 + 1 : v86;
                            if (v85 == v86) break;
                            v85 = v87 ? (uint64_t)v85 : (uint64_t)v86;
                        } else {
                            v88 = v85;
                            v89 = *(uint32_u *)v83;
                            v90 = v85 == v89;
                            *(uint32_u *)v83 = v90 ? v85 + 256 : v89;
                            if (v85 != v89) {
                                v85 = v90 ? v88 : (uint64_t)v89;
                                continue;
                            }
                            v91 = ((uint32_t)*(uint64_u *)v84 >> 7) & 0xffffff;
                            v92 = *(uint64_u *)v84;
                            v93 = v91;
                            while (v93 != 0) {
                                if (v92 < 4294967296) {
                                    pause();
                                    v92 = *(uint64_u *)v84;
                                } else {
                                    v94 = *(uint64_u *)v84;
                                    v95 = v92 == v94;
                                    *(uint64_u *)v84 = v95 ? v92 + -4294967296 : v94;
                                    v96 = v95 ? v92 : v94;
                                    if (v92 == v96) {
                                        v85 = v88;
                                        goto continue_b71;
                                    }
                                    v92 = v96;
                                }
                                v93 = v93 - 1;
                            }
                            v97 = *(uint64_u *)v84;
                            do {
                                *(uint64_u *)local_70 = v97;
                                for (; v97 <= 4294967295; v97 = *(uint64_u *)local_70) {
                                    if ((uint8_t)sub_140006180(v84, 1, local_70) != 0) {
                                        v85 = v88;
                                        goto continue_b71;
                                    }
                                }
                                v98 = *(uint64_u *)v84;
                                v99 = v97 == v98;
                                *(uint64_u *)v84 = v99 ? v97 + -4294967296 : v98;
                                v97 = v99 ? v97 : v98;
                            } while (*(uint64_u *)local_70 != (uint64_t)v97);
                            v85 = v88;
                        }
                    }
                    a1 = ((struct s_1402112f0_0 *)(*(ptr_u *)&local_70[32]));
                    v100 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v101 = (uint64_t)v100 + ((uint64_t)((uint32_t)v66 >> 6) << 3) + 5016;
                    *(uint64_u *)v101 = *(uint64_u *)v101 | ((uint64_t)1 << (v66 & 0x3f));
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_70[16]));
                    *(uint32_u *)&local_70[8] = ((uint64_t)v100 & 0xffffffffffffff00) | 1;
                } else {
                    *(uint32_u *)&local_70[8] = 0;
                }
            }
            v102 = *(uint32_u *)&g_14abbef40;
            v103 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 10, a2);
            v104 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 1, a2);
            v105 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 17, a2);
            *(uint8_t *)&local_70[24] = 1;
            if ((uint32_t)v103 == 0) {
                v106 = 1;
            } else {
                v107 = sub_144dc06d0((uint32_t)v103, v102);
                v106 = (uint32_t)v107 >= *(uint32_u *)&g_14a9ae12c;
            }
            if ((uint32_t)v105 != 0) {
                v108 = sub_144dc06d0((uint32_t)v105, v102);
                *(uint8_t *)&local_70[24] = (uint32_t)v108 >= *(uint32_u *)&g_14a9ae12c;
            }
            if ((uint32_t)v104 == 0) {
                v109 = 1;
            } else {
                v110 = sub_144dc06d0((uint32_t)v104, v102);
                v109 = (uint32_t)v110 >= *(uint32_u *)&g_14a9ae12c;
            }
            v111 = (struct s_142cf9820_39 *)sub_144da10f0(*(uint32_u *)(a1->f0x58_64 + 156));
            if (v111 != NULL) {
                v112 = (struct s_142cf9820_39 *)sub_14591a360(((struct s_14019bd30_0 *)(v111->f0x650_64)));
                if (v112 == NULL) {
                    v113 = 0;
                    v112 = NULL;
                } else {
                    v113 = (uint8_t)sub_141457ba0(v112->f0x39c_32, ((void *)(v112->f0x3a0_64)), ((void *)(*(uint64_u *)&local_70[16])));
                }
            } else {
                v113 = 0;
                v112 = NULL;
            }
            if ((v106 & v109 & *(uint8_t *)&local_70[24]) == 1) {
                sub_1456cb8f0(((struct s_1456cb8f0_0 *)(a1)));
                if (v113 == 0) {
                    v114 = a1->f0x5a0_16;
                    v115 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_70[16]));
                    if (((uint8_t)v114 & 2) == 0) {
                        a1->f0x5a0_16 = v114 | 2;
                    }
                } else {
                    sub_143457fc0(((struct s_143457fc0_0 *)(v112)));
                    v115 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_70[16]));
                }
                *(uint128_u *)(((char *)((void *)a1)) + 648) = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)*(uint64_u *)&local_70[40]))->vf6();
                sub_1414029f0(((struct s_1400016d0_33 *)(a1->f0x58_64)), 10, v115);
                sub_141544ce0(a1);
            }
            if ((((uint8_t)*(uint32_u *)&local_70[8] ^ 1) | v58) == 0) {
                v116 = v57->f0xab4_16;
                v117 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v116 >> 6) << 3) + 5016;
                *(uint64_u *)v117 = *(uint64_u *)v117 & rol64(0xfffffffffffffffe, v116 & 0x3f);
                v118 = (uint8_t)v57->f0xab4_16;
                v119 = v118 * 24;
                v120 = v119 + (uint64_t)g_14a9b3708;
                v121 = *(uint32_u *)v120 - 1;
                *(uint32_u *)v120 = v121;
                if ((uint8_t)v121 == 0) {
                    if ((v121 & 0xff0000) == 0) {
                        if ((v121 & 0xff00) != 0) {
                            v122 = *(uint32_u *)v120;
                            for (;;) {
                                v123 = *(uint32_u *)v120;
                                v124 = v122 == v123;
                                *(uint32_u *)v120 = v124 ? v122 & 0xffff00ff : v123;
                                v125 = v124 ? (uint64_t)v122 : (uint64_t)v123;
                                if (v122 != v123) {
                                    v122 = v125;
                                } else {
                                    break;
                                }
                            }
                            v126 = (v125 >> 8) & 0xff;
                            if (v126 != 0) {
                                v127 = ((char *)((void *)g_14a9b3710)) + v119;
                                v128 = *(uint64_u *)v127;
                                *(uint64_u *)local_70 = v128;
                                for (;;) {
                                    if (v128 < 0) {
                                        if ((uint8_t)sub_1400062d0(v127, v126, local_70) != 0) break;
                                        v128 = *(uint64_u *)local_70;
                                    } else {
                                        v129 = *(uint64_u *)v127;
                                        v130 = v128 == v129;
                                        *(uint64_u *)v127 = v130 ? v128 + ((uint64_t)v126 << 32) : (uint64_t)v129;
                                        v128 = v130 ? v128 : v129;
                                        if (*(uint64_u *)local_70 == (uint64_t)v128) break;
                                        *(uint64_u *)local_70 = v128;
                                    }
                                }
                            }
                        }
                    } else {
                        v131 = ((char *)((void *)g_14a9b3718)) + v119;
                        v132 = v121;
                        for (;;) {
                            if (((uint32_t)v132 & 0xff0000) == 0) break;
                            v133 = *(uint32_u *)v120;
                            v134 = (uint32_t)v132 == v133;
                            *(uint32_u *)v120 = v134 ? (uint32_t)(v132 - 0x10000) : v133;
                            v135 = (uint32_t)v132 != v133;
                            if (v135) {
                                v132 = v134 ? (uint64_t)(uint32_t)v132 : (uint64_t)v133;
                            } else {
                                v136 = *(uint64_u *)v131;
                                for (;;) {
                                    *(uint64_u *)local_70 = v136;
                                    for (;;) {
                                        if (v136 > -1) {
                                            v137 = *(uint64_u *)v131;
                                            v138 = v136 == v137;
                                            *(uint64_u *)v131 = v138 ? v136 + 4294967296 : v137;
                                            v136 = v138 ? v136 : v137;
                                            if (*(uint64_u *)local_70 == (uint64_t)v136) goto break_b119;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v131, 1, local_70) != 0) goto break_b119;
                                        v136 = *(uint64_u *)local_70;
                                    }
                                }
                            }
                        break_b119:
                            if (!v135) break;
                        }
                    }
                }
                v139 = v57->f0xab5_8;
                v140 = v57->f0xab4_8;
                v141 = (uint64_t)v139 - 1;
                v142 = ((uint32_t)v139 << 8) | v140;
                v143 = v57->f0xab4_16;
                v144 = (uint16_t)v142 == v143;
                v57->f0xab4_16 = v144 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v141 == 0) | v140) | ((uint32_t)(uint8_t)v141 << 8)) : v143;
                if (v144) {
                    v145 = v141;
                } else {
                    v146 = (struct s_142cf9820_38 *)(v144 ? (uint64_t)v142 : ((uint64_t)v142 & 0xffffffffffff0000) | v143);
                    for (;;) {
                        v147 = (uint8_t)((uint64_t)v146 >> 8) - 1;
                        v148 = v57->f0xab4_16;
                        v149 = (uint16_t)(uint64_t)v146 == v148;
                        v57->f0xab4_16 = v149 ? (uint16_t)(((uint8_t)((uint64_t)v146 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v146 & 0xff) | ((uint32_t)v147 << 8)) : v148;
                        if ((uint16_t)(uint64_t)v146 != v148) {
                            v146 = (struct s_142cf9820_38 *)(v149 ? (uint64_t)v146 : ((uint64_t)v146 & 0xffffffffffff0000) | v148);
                        } else {
                            v145 = v147;
                            break;
                        }
                    }
                }
                if (v145 == 0) {
                    v150 = *(uint16_u *)&g_14a9b3dac;
                    v151 = *(uint16_u *)&g_14a9b3dae;
                    v152 = (struct s_142cf9820_38 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
                    do {
                        v153 = v150;
                        *(uint16_u *)(g_14a9b3d20 + (v118 << 1)) = v150;
                        v154 = (uint32_t)(uint64_t)v152;
                        v155 = (struct s_142cf9820_38 *)((v153 << 32) | ((uint64_t)v151 << 48) | v154);
                        v156 = ((struct s_14116a9e0_36 *)(*(ptr_u *)&g_14a9b3da8));
                        v157 = v155 == v156;
                        *(uint64_u *)&g_14a9b3da8 = v157 ? (v153 << 48) | (v118 << 32) | v154 : (uint64_t)v156;
                        v152 = v157 ? v155 : v156;
                        v150 = (uint64_t)v152 >> 32;
                        v151 = (uint64_t)v152 >> 48;
                    } while (v155 != v156);
                }
            }
        L_b105:
            if ((((uint8_t)*(uint32_u *)&local_70[12] ^ 1) | (v5 == NULL)) == 0) goto L_b125;
            return;
        }
    }
L_b124:
    if ((uint8_t)v7 == 0) {
        return;
    }
L_b125:
    v158 = v5->f0x33ba_16;
    v159 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v158 >> 6) << 3) + 5016;
    *(uint64_u *)v159 = *(uint64_u *)v159 & rol64(0xfffffffffffffffe, v158 & 0x3f);
    v160 = (uint8_t)v5->f0x33ba_16;
    v161 = v160 * 24;
    v162 = v161 + (uint64_t)g_14a9b3708;
    v163 = *(uint32_u *)v162 - 1;
    *(uint32_u *)v162 = v163;
    if ((uint8_t)v163 == 0) {
        if ((v163 & 0xff0000) == 0) {
            if ((v163 & 0xff00) != 0) {
                v164 = *(uint32_u *)v162;
                for (;;) {
                    v165 = *(uint32_u *)v162;
                    v166 = v164 == v165;
                    *(uint32_u *)v162 = v166 ? v164 & 0xffff00ff : v165;
                    v167 = v166 ? (uint64_t)v164 : (uint64_t)v165;
                    if (v164 != v165) {
                        v164 = v167;
                    } else {
                        break;
                    }
                }
                v168 = (v167 >> 8) & 0xff;
                if (v168 != 0) {
                    v169 = ((char *)((void *)g_14a9b3710)) + v161;
                    v170 = *(uint64_u *)v169;
                    *(uint64_u *)local_70 = v170;
                    for (;;) {
                        if (v170 < 0) {
                            if ((uint8_t)sub_1400062d0(v169, v168, local_70) != 0) break;
                            v170 = *(uint64_u *)local_70;
                        } else {
                            v171 = *(uint64_u *)v169;
                            v172 = v170 == v171;
                            *(uint64_u *)v169 = v172 ? v170 + ((uint64_t)v168 << 32) : (uint64_t)v171;
                            v170 = v172 ? v170 : v171;
                            if (*(uint64_u *)local_70 == (uint64_t)v170) break;
                            *(uint64_u *)local_70 = v170;
                        }
                    }
                }
            }
        } else {
            v173 = ((char *)((void *)g_14a9b3718)) + v161;
            v174 = v163;
            for (;;) {
                if (((uint32_t)v174 & 0xff0000) == 0) break;
                v175 = *(uint32_u *)v162;
                v176 = (uint32_t)v174 == v175;
                *(uint32_u *)v162 = v176 ? (uint32_t)(v174 - 0x10000) : v175;
                v177 = (uint32_t)v174 != v175;
                if (v177) {
                    v174 = v176 ? (uint64_t)(uint32_t)v174 : (uint64_t)v175;
                } else {
                    v178 = *(uint64_u *)v173;
                    for (;;) {
                        *(uint64_u *)local_70 = v178;
                        for (;;) {
                            if (v178 > -1) {
                                v179 = *(uint64_u *)v173;
                                v180 = v178 == v179;
                                *(uint64_u *)v173 = v180 ? v178 + 4294967296 : v179;
                                v178 = v180 ? v178 : v179;
                                if (*(uint64_u *)local_70 == (uint64_t)v178) goto break_b145;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v173, 1, local_70) != 0) goto break_b145;
                            v178 = *(uint64_u *)local_70;
                        }
                    }
                }
            break_b145:
                if (!v177) break;
            }
        }
    }
    v181 = v5->f0x33bb_8;
    v182 = v5->f0x33ba_8;
    v183 = (uint64_t)v181 - 1;
    v184 = ((uint32_t)v181 << 8) | v182;
    v185 = v5->f0x33ba_16;
    v186 = (uint16_t)v184 == v185;
    v5->f0x33ba_16 = v186 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v183 == 0) | v182) | ((uint32_t)(uint8_t)v183 << 8)) : v185;
    if (v186) {
        v187 = v183;
    } else {
        v188 = v186 ? (uint64_t)v184 : ((uint64_t)v184 & 0xffffffffffff0000) | v185;
        for (;;) {
            v189 = (uint8_t)(v188 >> 8) - 1;
            v190 = v5->f0x33ba_16;
            v191 = (uint16_t)v188 == v190;
            v5->f0x33ba_16 = v191 ? (uint16_t)(((uint8_t)(v188 >> 8) == 1 ? 255 : (uint32_t)v188 & 0xff) | ((uint32_t)v189 << 8)) : v190;
            if ((uint16_t)v188 != v190) {
                v188 = v191 ? v188 : (v188 & 0xffffffffffff0000) | v190;
            } else {
                v187 = v189;
                break;
            }
        }
    }
    if (v187 == 0) {
        v192 = *(uint16_u *)&g_14a9b3dac;
        v193 = *(uint16_u *)&g_14a9b3dae;
        v194 = *(uint32_u *)&g_14a9b3da8;
        do {
            v195 = v192;
            *(uint16_u *)(g_14a9b3d20 + (v160 << 1)) = v192;
            v196 = (uint32_t)v194;
            v197 = (v195 << 32) | ((uint64_t)v193 << 48) | v196;
            v198 = *(uint64_u *)&g_14a9b3da8;
            v199 = v197 == v198;
            *(uint64_u *)&g_14a9b3da8 = v199 ? (v195 << 48) | (v160 << 32) | v196 : v198;
            v194 = v199 ? v197 : v198;
            v192 = v194 >> 32;
            v193 = v194 >> 48;
        } while (v197 != v198);
    }
    return;
}
