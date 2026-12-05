#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144518b00.h"
#include "unsorted/140003340.h"
#include "unsorted/140005030.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140613e80.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/142afc550.h"
#include "unsorted/1434298d0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1451a42f0.h"

int8_t sub_144518b00(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_144518b00_32 *v1;
    struct s_144518b00_33 *v2;
    void *v3, *v7, *v9, *v11, *v17, *v20, *v34, *v36, *v38, *v41, *v43, *v45, *v47, *v49, *v56, *v59,
        *v61, *v66, *v78, *v81, *v94, *v96, *v98, *v101, *v103, *v105, *v107, *v110, *v118, *v121, *v136,
        *v140, *v144, *v146, *v150, *v153, *v160, *v163, *v165, *v174, *v184, *v193, *v202, *v211, *v220,
        *v229, *v238;
    struct s_144518b00_34 *v4;
    struct s_144518b00_35 *v5;
    uint16_t v6, v33, v39, v93, v99, v135, v142, v169, v176;
    uint64_t v8, v15, v16, v18, v22, v23, v24, v25, v26, v27, v30, v35, v42, v44, v54, v55, v57, v60,
        v62, v63, v64, v67, v68, v76, v77, v79, v83, v84, v85, v86, v87, v90, v95, v102, v104, v116, v117,
        v119, v123, v124, v125, v127, v128, v129, v132, v137, v138, v139, v145, v147, v148, v149, v158,
        v159, v161, v164, v166, v167, v168, v171, v173, v180, v181, v183, v189, v190, v192, v198, v199,
        v201, v207, v208, v210, v216, v217, v219, v225, v226, v228, v234, v235, v237;
    int64_t v10, v37, v46, v97, v106;
    struct s_144518b00_36 *v12;
    uint32_t v13, v14, v19, v29, v31, v40, v52, v53, v58, v65, v74, v75, v80, v89, v91, v100, v114, v115,
        v120, v131, v133, v141, v143, v151, v156, v157, v162, v177, v178, v186, v195, v204, v213, v222,
        v231, v240;
    struct s_1451a42f0_0 *v21;
    struct s_144518b00_38 *v28;
    struct s_144518b00_39 *v32;
    struct s_144518b00_40 *v48;
    struct s_144518b00_41 *v50;
    struct s_1451a42f0_0 *v51;
    struct s_144518b00_42 *v69;
    int32_t v70, v72, v109, v112, v175, v185, v194, v203, v212, v221, v230, v239, v242, v244;
    bool v71, v111, v243;
    struct s_144518b00_43 *v73;
    struct s_1451a42f0_0 *v82;
    struct s_144518b00_45 *v88;
    struct s_144518b00_46 *v92;
    struct s_144518b00_47 *v108;
    struct s_144518b00_48 *v113;
    struct s_1451a42f0_0 *v122;
    uint8_t v126;
    struct s_144518b00_50 *v130;
    struct s_144518b00_51 *v134;
    struct s_144518b00_52 *v152;
    struct s_144518b00_53 *v154;
    struct s_1451a42f0_0 *v155;
    struct s_144518b00_54 *v170, *v172, *v179, *v182, *v188, *v191, *v197, *v200, *v206, *v209, *v215,
        *v218, *v224, *v227, *v233, *v236;
    struct s_144518b00_56 *v187;
    struct s_144518b00_57 *v196;
    struct s_144518b00_58 *v205;
    struct s_144518b00_59 *v214;
    struct s_144518b00_60 *v223;
    struct s_144518b00_61 *v232;
    struct s_144518b00_62 *v241;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[40];

    *(uint64_u *)&local_78[8] = a3;
    v1 = (struct s_144518b00_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144518b00_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 113);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v1->f0x18_64;
    if (v3 == NULL) {
        *(uint128_t *)local_68 = 0;
    } else {
        VCALL(v3, 4)(v3, local_68);
    }
    v4 = *(ptr_u *)&local_78[8];
    *(uint128_t *)v4 = *(uint128_t *)local_68;
    *(uint128_t *)((void *)v4 + 16) = *(uint128_t *)((void *)v2 + 16);
    v4->f0x20_32 = v2->f0x20_32;
    v4->f0x24_32 = a2;
    if (a2 == 0) {
        v5 = NULL;
    } else {
        v6 = v2->f0xd0_16;
        if (v6 == 0) {
            v5 = NULL;
        } else {
            v7 = (void *)v2->f0xc8_64;
            v8 = v6;
            v9 = v7;
            v10 = v6;
            do {
                v8 = v8 >> 1;
                v11 = v9 + v8 * 80;
                if (*(uint32_u *)v11 < a2) {
                    v8 = ~v8 + v10;
                    v9 = v11 + 80;
                }
                v10 = v8;
            } while (v10 > 0);
            if ((uint64_t)v9 == (uint64_t)v7 + ((uint32_t)((uint64_t)v6 * 5) << 4)) {
                v5 = NULL;
            } else if (*(uint32_u *)v9 != a2) {
                v5 = NULL;
            } else {
                v5 = v9 + 8;
            }
        }
    }
    sub_144f61f00(&local_7c);
    v12 = (struct s_144518b00_36 *)sub_144f61f30(local_7c);
    *(uint64_u *)local_78 = 0x8538ff2c4ba3f0d3;
    *(ptr_u *)&local_68[24] = v5;
    v13 = v12->f0x248_32;
    if (v13 != 0) {
        v14 = v13 - 1;
        v15 = v12->f0x250_64;
        v16 = v14 & 0x4ba3f0d3;
        v17 = (void *)(v15 + (v16 << 4));
        v18 = *(uint64_u *)v17;
        if (v18 != 0x8538ff2c4ba3f0d3 && v18 != 0) {
            do {
                v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v14;
                v17 = (void *)(v15 + (v16 << 4));
                v18 = *(uint64_u *)v17;
            } while (v18 != 0 && v18 != 0x8538ff2c4ba3f0d3);
        }
        if (v18 != 0) {
            v19 = ((uint64_t)v17 - v15) >> 4;
            for (;;) {
                if (v13 == v19) break;
                v20 = (void *)(v15 + ((uint64_t)v19 << 4));
                if (*(uint64_u *)v20 == 0) goto continue_144518ca8;
                if (v19 == v13) break;
                v21 = *(ptr_u *)(v20 + 8);
                if (v21 != NULL) goto L_b31;
                goto L_b94;
            continue_144518ca8:
                v19 = v19 + 1;
            }
        }
    }
    v21 = (struct s_1451a42f0_0 *)sub_140c275f0(v12->f0x270_64, 0x8538ff2c4ba3f0d3);
    if (v21 != NULL) {
        sub_140c27880((void *)v12 + 584, local_68, local_78);
        if (*(uint8_t *)&local_68[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v21;
        }
    L_b31:
        v22 = sub_140aeb590(v2->f0x78_16, 0, v21);
        v23 = *(uint64_u *)&local_78[8] + 40;
        *(uint64_u *)v23 = v22;
        v24 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)&local_68[32] = v23;
        if (((v24 + 0x1fffff >= v22) & (v24 <= v22)) == 1) {
            v25 = *(uint64_u *)&local_68[32];
            v26 = *(uint64_u *)&g_14abce1e8;
            v27 = v25 - v26;
            if (((v27 > 0xffffff) | (v25 < v26)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v27 >> 9)) = 1;
            }
        }
        if (v2->f0x78_16 != 0) {
            v28 = (void *)v2 + 104;
            v29 = 0;
            do {
                v30 = v28->f0x8_64 + (uint64_t)v29 * 144;
                v31 = *(uint32_u *)v30;
                if (v5 == NULL) {
                    v32 = (struct s_144518b00_39 *)(v30 + 16);
                } else {
                    v33 = v5->f0x10_16;
                    if (v33 == 0) {
                        v32 = (struct s_144518b00_39 *)(v30 + 16);
                    } else {
                        v34 = (void *)v5->f0x8_64;
                        v35 = v33;
                        v36 = v34;
                        v37 = v33;
                        do {
                            v35 = v35 >> 1;
                            v38 = v36 + v35 * 144;
                            if (*(uint32_u *)v38 < v31) {
                                v35 = ~v35 + v37;
                                v36 = v38 + 144;
                            }
                            v37 = v35;
                        } while (v37 > 0);
                        if ((uint64_t)v36 == (uint64_t)v34 + ((uint32_t)((uint64_t)v33 * 9) << 4)) {
                            v32 = (struct s_144518b00_39 *)(v30 + 16);
                        } else if (*(uint32_u *)v36 != v31) {
                            v32 = (struct s_144518b00_39 *)(v30 + 16);
                        } else {
                            v32 = v36 + 16;
                        }
                    }
                }
                v39 = v2->f0x78_16;
                if (v2->f0x68_8 == 0) {
                    if (v39 == 0) {
                        v40 = 0xffffffff;
                    } else {
                        v41 = (void *)v2->f0x70_64;
                        v42 = 0;
                        while (*(uint32_u *)v41 != v31) {
                            v42 = v42 + 1;
                            if (v39 == v42) {
                                v40 = 0xffffffff;
                                goto L_b61;
                            }
                            v41 = v41 + 144;
                        }
                        v40 = v42;
                    }
                } else if (v39 == 0) {
                    v40 = 0xffffffff;
                } else {
                    v43 = (void *)v2->f0x70_64;
                    v44 = v39;
                    v45 = v43;
                    v46 = v39;
                    do {
                        v44 = v44 >> 1;
                        v47 = v45 + v44 * 144;
                        if (*(uint32_u *)v47 < v31) {
                            v44 = ~v44 + v46;
                            v45 = v47 + 144;
                        }
                        v46 = v44;
                    } while (v46 > 0);
                    if ((uint64_t)v45 == ((uint32_t)((uint64_t)v39 * 9) << 4) + (uint64_t)v43 || *(uint32_u *)v45 != v31) {
                        v40 = 0xffffffff;
                    } else {
                        v40 = ((uint64_t)v45 - (uint64_t)v43) / 144;
                    }
                }
            L_b61:
                v48 = *(ptr_u *)*(uint64_u *)&local_68[32];
                v49 = (void *)v48 + v40 * v48->f0x10_32;
                *(uint32_u *)(v49 + 40) = v31;
                *(uint32_u *)(v49 + 56) = v32->f0x34_32;
                *(uint64_u *)(v49 + 60) = v32->f0x60_64;
                *(uint128_t *)(v49 + 72) = *(uint128_t *)((void *)v32 + 16);
                *(uint128_t *)(v49 + 88) = *(uint128_t *)((void *)v32 + 32);
                *(uint32_u *)(v49 + 104) = v32->f0x78_32;
                sub_144f61f00(&local_7c);
                v50 = (struct s_144518b00_41 *)sub_144f61f30(local_7c);
                v51 = (struct s_1451a42f0_0 *)v50->f0x268_64;
                if (v51 == NULL) {
                    *(uint64_u *)local_78 = 0xfb9ed3d410edb0d9;
                    v52 = v50->f0x248_32;
                    if (v52 != 0) {
                        v53 = v52 - 1;
                        v54 = v50->f0x250_64;
                        v55 = v53 & 0x10edb0d9;
                        v56 = (void *)(v54 + (v55 << 4));
                        v57 = *(uint64_u *)v56;
                        if (v57 != 0xfb9ed3d410edb0d9 && v57 != 0) {
                            do {
                                v55 = (uint32_t)(((v55 << 4) + (v54 + 16) - v54) >> 4) & v53;
                                v56 = (void *)(v54 + (v55 << 4));
                                v57 = *(uint64_u *)v56;
                            } while (v57 != 0 && v57 != 0xfb9ed3d410edb0d9);
                        }
                        if (v57 != 0) {
                            v58 = ((uint64_t)v56 - v54) >> 4;
                            for (;;) {
                                if (v52 == v58) break;
                                v59 = (void *)(v54 + ((uint64_t)v58 << 4));
                                if (*(uint64_u *)v59 == 0) goto continue_144518fb8;
                                if (v58 == v52) break;
                                v51 = *(ptr_u *)(v59 + 8);
                                v50->f0x268_64 = (uint64_t)v51;
                                if (v51 != NULL) goto L_b79;
                                goto continue_b87;
                            continue_144518fb8:
                                v58 = v58 + 1;
                            }
                        }
                    }
                    v51 = (struct s_1451a42f0_0 *)sub_140c275f0(v50->f0x270_64, 0xfb9ed3d410edb0d9);
                    if (v51 == NULL) {
                        v50->f0x268_64 = 0;
                        goto continue_b87;
                    }
                    sub_140c27880((void *)v50 + 584, local_68, local_78);
                    if (*(uint8_t *)&local_68[16] != 1) {
                        v50->f0x268_64 = (uint64_t)v51;
                    } else {
                        *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v51;
                        v50->f0x268_64 = (uint64_t)v51;
                    }
                }
            L_b79:
                v60 = sub_140aeb590(8, 0, v51);
                v61 = v49 + 48;
                *(uint64_u *)v61 = v60;
                v62 = *(uint64_u *)&g_14abce178;
                if (((v62 + 0x1fffff >= v60) & (v62 <= v60)) == 1) {
                    v63 = *(uint64_u *)&g_14abce1e8;
                    v64 = (uint64_t)v61 - v63;
                    if (((v64 > 0xffffff) | ((uint64_t)v61 < v63)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v64 >> 9)) = 1;
                    }
                }
                v65 = v32->f0x3c_32;
                if (v65 == 0) goto continue_b87;
                v66 = (void *)v32->f0x40_64;
                v67 = 0;
                v68 = 0;
                do {
                    if ((uint32_t)v67 <= 7) {
                        v69 = *(ptr_u *)v61;
                        *(uint32_u *)((void *)v69 + (uint32_t)v67 * v69->f0x10_32 + 40) = *(uint32_u *)(v66 + v68);
                        v67 = (uint32_t)(v67 + 1);
                    }
                    v68 = v68 + 4;
                } while ((uint64_t)v65 << 2 != v68);
            continue_b87:
                v5 = *(ptr_u *)&local_68[24];
                v70 = v29 + 1;
                v71 = v70 >= v28->f0x10_16;
                v28 = v71 ? NULL : v28;
                v72 = v71 ? 0 : v70;
                v29 = v72;
            } while (v29 != 0 || v28 != NULL);
        }
    }
L_b94:
    sub_144f61f00(&local_7c);
    v73 = (struct s_144518b00_43 *)sub_144f61f30(local_7c);
    *(uint64_u *)local_78 = 0x102f2c49c9165757;
    v74 = v73->f0x248_32;
    if (v74 != 0) {
        v75 = v74 - 1;
        v76 = v73->f0x250_64;
        v77 = v75 & 0xc9165757;
        v78 = (void *)(v76 + (v77 << 4));
        v79 = *(uint64_u *)v78;
        if (v79 != 0 && v79 != 0x102f2c49c9165757) {
            do {
                v77 = (uint32_t)(((v77 << 4) + (v76 + 16) - v76) >> 4) & v75;
                v78 = (void *)(v76 + (v77 << 4));
                v79 = *(uint64_u *)v78;
            } while (v79 != 0x102f2c49c9165757 && v79 != 0);
        }
        if (v79 != 0) {
            v80 = ((uint64_t)v78 - v76) >> 4;
            for (;;) {
                if (v74 == v80) break;
                v81 = (void *)(v76 + ((uint64_t)v80 << 4));
                if (*(uint64_u *)v81 == 0) goto continue_1445191d7;
                if (v80 == v74) break;
                v82 = *(ptr_u *)(v81 + 8);
                if (v82 != NULL) goto L_b110;
                goto L_b143;
            continue_1445191d7:
                v80 = v80 + 1;
            }
        }
    }
    v82 = (struct s_1451a42f0_0 *)sub_140c275f0(v73->f0x270_64, 0x102f2c49c9165757);
    if (v82 != NULL) {
        sub_140c27880((void *)v73 + 584, local_68, local_78);
        if (*(uint8_t *)&local_68[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v82;
        }
    L_b110:
        v83 = sub_140aeb590(v2->f0x90_16, 0, v82);
        v84 = *(uint64_u *)&local_78[8] + 48;
        *(uint64_u *)v84 = v83;
        v85 = *(uint64_u *)&g_14abce178;
        if (((v85 + 0x1fffff >= v83) & (v85 <= v83)) == 1) {
            v86 = *(uint64_u *)&g_14abce1e8;
            v87 = v84 - v86;
            if (((v87 > 0xffffff) | (v84 < v86)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v87 >> 9)) = 1;
            }
        }
        if (v2->f0x90_16 != 0) {
            v88 = (void *)v2 + 128;
            v89 = 0;
            do {
                v90 = v88->f0x8_64 + (uint64_t)v89 * 80;
                v91 = *(uint32_u *)v90;
                if (v5 == NULL) {
                    v92 = (struct s_144518b00_46 *)(v90 + 16);
                } else {
                    v93 = v5->f0x28_16;
                    if (v93 == 0) {
                        v92 = (struct s_144518b00_46 *)(v90 + 16);
                    } else {
                        v94 = (void *)v5->f0x20_64;
                        v95 = v93;
                        v96 = v94;
                        v97 = v93;
                        do {
                            v95 = v95 >> 1;
                            v98 = v96 + v95 * 80;
                            if (*(uint32_u *)v98 < v91) {
                                v95 = ~v95 + v97;
                                v96 = v98 + 80;
                            }
                            v97 = v95;
                        } while (v97 > 0);
                        v5 = *(ptr_u *)&local_68[24];
                        if ((uint64_t)v96 == (uint64_t)v94 + ((uint32_t)((uint64_t)v93 * 5) << 4)) {
                            v92 = (struct s_144518b00_46 *)(v90 + 16);
                        } else if (*(uint32_u *)v96 != v91) {
                            v92 = (struct s_144518b00_46 *)(v90 + 16);
                        } else {
                            v92 = v96 + 16;
                        }
                    }
                }
                v99 = v2->f0x90_16;
                if (v2->f0x80_8 == 0) {
                    if (v99 == 0) {
                        v100 = 0xffffffff;
                        goto continue_b141;
                    }
                    v101 = (void *)v2->f0x88_64;
                    v102 = 0;
                    while (*(uint32_u *)v101 != v91) {
                        v102 = v102 + 1;
                        if (v99 == v102) {
                            v100 = 0xffffffff;
                            goto continue_b141;
                        }
                        v101 = v101 + 80;
                    }
                    v100 = v102;
                } else {
                    if (v99 == 0) {
                        v100 = 0xffffffff;
                        goto continue_b141;
                    }
                    v103 = (void *)v2->f0x88_64;
                    v104 = v99;
                    v105 = v103;
                    v106 = v99;
                    do {
                        v104 = v104 >> 1;
                        v107 = v105 + v104 * 80;
                        if (*(uint32_u *)v107 < v91) {
                            v104 = ~v104 + v106;
                            v105 = v107 + 80;
                        }
                        v106 = v104;
                    } while (v106 > 0);
                    if ((uint64_t)v105 == ((uint32_t)((uint64_t)v99 * 5) << 4) + (uint64_t)v103) {
                        v100 = 0xffffffff;
                        v5 = *(ptr_u *)&local_68[24];
                    } else {
                        v5 = *(ptr_u *)&local_68[24];
                        if (*(uint32_u *)v105 != v91) {
                            v100 = 0xffffffff;
                        } else {
                            v100 = ((uint64_t)v105 - (uint64_t)v103) / 80;
                        }
                    }
                }
            continue_b141:
                v108 = *(ptr_u *)v84;
                v109 = v89 + 1;
                v110 = (void *)v108 + v100 * v108->f0x10_32;
                *(uint32_u *)(v110 + 40) = v91;
                *(uint64_u *)(v110 + 48) = v92->f0x38_64;
                *(uint128_t *)(v110 + 56) = *(uint128_t *)((void *)v92 + 16);
                *(uint128_t *)(v110 + 72) = *(uint128_t *)((void *)v92 + 32);
                v111 = v109 >= v88->f0x10_16;
                v88 = v111 ? NULL : v88;
                v112 = v111 ? 0 : v109;
                v89 = v112;
            } while (v89 != 0 || v88 != NULL);
        }
    }
L_b143:
    sub_144f61f00(&local_7c);
    v113 = (struct s_144518b00_48 *)sub_144f61f30(local_7c);
    *(uint64_u *)local_78 = 0x3a0f9127f4ba33d9;
    v114 = v113->f0x248_32;
    if (v114 != 0) {
        v115 = v114 - 1;
        v116 = v113->f0x250_64;
        v117 = v115 & 0xf4ba33d9;
        v118 = (void *)(v116 + (v117 << 4));
        v119 = *(uint64_u *)v118;
        if (v119 != 0 && v119 != 0x3a0f9127f4ba33d9) {
            do {
                v117 = (uint32_t)(((v117 << 4) + (v116 + 16) - v116) >> 4) & v115;
                v118 = (void *)(v116 + (v117 << 4));
                v119 = *(uint64_u *)v118;
            } while (v119 != 0x3a0f9127f4ba33d9 && v119 != 0);
        }
        if (v119 != 0) {
            v120 = ((uint64_t)v118 - v116) >> 4;
            for (;;) {
                if (v114 == v120) break;
                v121 = (void *)(v116 + ((uint64_t)v120 << 4));
                if (*(uint64_u *)v121 == 0) goto continue_1445194e9;
                if (v120 == v114) break;
                v122 = *(ptr_u *)(v121 + 8);
                if (v122 != NULL) goto L_b159;
                v122 = (struct s_1451a42f0_0 *)(uint64_t)v114;
                return 1;
            continue_1445194e9:
                v120 = v120 + 1;
            }
        }
    }
    v122 = (struct s_1451a42f0_0 *)sub_140c275f0(v113->f0x270_64, 0x3a0f9127f4ba33d9);
    if (v122 == NULL) {
        return 1;
    }
    sub_140c27880((void *)v113 + 584, local_68, local_78);
    if (*(uint8_t *)&local_68[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v122;
    }
L_b159:
    v123 = sub_140aeb590(v2->f0xa8_16, 0, v122);
    v124 = *(uint64_u *)&local_78[8] + 56;
    *(uint64_u *)v124 = v123;
    *(uint64_u *)&local_78[8] = v124;
    v125 = *(uint64_u *)&g_14abce178;
    v126 = (v125 + 0x1fffff >= v123) & (v125 <= v123);
    if (v126 != 1) {
        v127 = (v123 & 0xffffffffffffff00) | v126;
    } else {
        v128 = *(uint64_u *)&local_78[8];
        v129 = *(uint64_u *)&g_14abce1e8;
        v127 = v128 - v129;
        if (((v127 > 0xffffff) | (v128 < v129)) == 0) {
            v127 = v127 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v127) = 1;
        }
    }
    if (v2->f0xa8_16 == 0) {
        return 1;
    }
    v130 = (void *)v2 + 152;
    v131 = 0;
    do {
        v132 = v130->f0x8_64 + ((uint64_t)v131 << 7);
        v133 = *(uint32_u *)v132;
        if (v5 == NULL) {
            v134 = (struct s_144518b00_51 *)(v132 + 16);
        } else {
            v135 = v5->f0x40_16;
            if (v135 == 0) {
                v134 = (struct s_144518b00_51 *)(v132 + 16);
            } else {
                v136 = (void *)v5->f0x38_64;
                v137 = v135;
                v138 = (uint64_t)v136;
                do {
                    v139 = v137 >> 1;
                    v140 = (void *)(v138 + (v139 << 7));
                    v141 = *(uint32_u *)v140;
                    v137 = v141 >= v133 ? v139 : ~v139 + v137;
                    v138 = v141 < v133 ? (uint64_t)v140 + 128 : v138;
                } while ((int64_t)v137 > 0);
                if (v138 == (uint64_t)v136 + ((uint32_t)v135 << 7)) {
                    v134 = (struct s_144518b00_51 *)(v132 + 16);
                } else if (*(uint32_u *)v138 != v133) {
                    v134 = (struct s_144518b00_51 *)(v132 + 16);
                } else {
                    v134 = (struct s_144518b00_51 *)(v138 + 16);
                }
            }
        }
        v142 = v2->f0xa8_16;
        if (v2->f0x98_8 == 0) {
            if (v142 == 0) {
                v143 = 0xffffffff;
            } else {
                v144 = (void *)v2->f0xa0_64;
                v145 = 0;
                while (*(uint32_u *)v144 != v133) {
                    v145 = v145 + 1;
                    if (v142 == v145) {
                        v143 = 0xffffffff;
                        goto L_b185;
                    }
                    v144 = v144 + 128;
                }
                v143 = v145;
            }
        } else if (v142 == 0) {
            v143 = 0xffffffff;
        } else {
            v146 = (void *)v2->f0xa0_64;
            v147 = v142;
            v148 = (uint64_t)v146;
            do {
                v149 = v147 >> 1;
                v150 = (void *)(v148 + (v149 << 7));
                v151 = *(uint32_u *)v150;
                v147 = v151 >= v133 ? v149 : ~v149 + v147;
                v148 = v151 < v133 ? (uint64_t)v150 + 128 : v148;
            } while ((int64_t)v147 > 0);
            if (v148 == ((uint32_t)v142 << 7) + (uint64_t)v146 || *(uint32_u *)v148 != v133) {
                v143 = 0xffffffff;
            } else {
                v143 = (uint32_t)((v148 - (uint64_t)v146) >> 7);
            }
        }
    L_b185:
        v152 = *(ptr_u *)*(uint64_u *)&local_78[8];
        v153 = (void *)v152 + v143 * v152->f0x10_32;
        *(uint32_u *)(v153 + 40) = v133;
        *(uint64_u *)(v153 + 48) = v134->f0x38_64;
        *(uint32_u *)(v153 + 56) = v134->f0x40_32;
        *(uint32_u *)(v153 + 60) = v134->f0x60_32;
        *(uint128_t *)(v153 + 72) = *(uint128_t *)((void *)v134 + 16);
        *(uint128_t *)(v153 + 88) = *(uint128_t *)((void *)v134 + 32);
        sub_144f61f00(&local_7c);
        v154 = (struct s_144518b00_53 *)sub_144f61f30(local_7c);
        v155 = (struct s_1451a42f0_0 *)v154->f0x268_64;
        if (v155 == NULL) {
            *(uint64_u *)local_78 = 0xfb9ed3d410edb0d9;
            v156 = v154->f0x248_32;
            if (v156 != 0) {
                v157 = v156 - 1;
                v158 = v154->f0x250_64;
                v159 = v157 & 0x10edb0d9;
                v160 = (void *)(v158 + (v159 << 4));
                v161 = *(uint64_u *)v160;
                if (v161 != 0xfb9ed3d410edb0d9 && v161 != 0) {
                    do {
                        v159 = (uint32_t)(((v159 << 4) + (v158 + 16) - v158) >> 4) & v157;
                        v160 = (void *)(v158 + (v159 << 4));
                        v161 = *(uint64_u *)v160;
                    } while (v161 != 0 && v161 != 0xfb9ed3d410edb0d9);
                }
                if (v161 != 0) {
                    v162 = ((uint64_t)v160 - v158) >> 4;
                    for (;;) {
                        if (v156 == v162) break;
                        v163 = (void *)(v158 + ((uint64_t)v162 << 4));
                        if (*(uint64_u *)v163 == 0) goto continue_1445197f4;
                        if (v162 == v156) break;
                        v155 = *(ptr_u *)(v163 + 8);
                        v154->f0x268_64 = (uint64_t)v155;
                        if (v155 != NULL) goto L_b203;
                        goto continue_b267;
                    continue_1445197f4:
                        v162 = v162 + 1;
                    }
                }
            }
            v155 = (struct s_1451a42f0_0 *)sub_140c275f0(v154->f0x270_64, 0xfb9ed3d410edb0d9);
            if (v155 == NULL) {
                v154->f0x268_64 = 0;
                goto continue_b267;
            }
            sub_140c27880((void *)v154 + 584, local_68, local_78);
            if (*(uint8_t *)&local_68[16] != 1) {
                v154->f0x268_64 = (uint64_t)v155;
            } else {
                *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v155;
                v154->f0x268_64 = (uint64_t)v155;
            }
        }
    L_b203:
        v164 = sub_140aeb590(8, 0, v155);
        v165 = v153 + 64;
        *(uint64_u *)v165 = v164;
        v166 = *(uint64_u *)&g_14abce178;
        if (((v166 + 0x1fffff >= v164) & (v166 <= v164)) == 1) {
            v167 = *(uint64_u *)&g_14abce1e8;
            v168 = (uint64_t)v165 - v167;
            if (((v168 > 0xffffff) | ((uint64_t)v165 < v167)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v168 >> 9)) = 1;
            }
        }
        v169 = v134->f0x58_16;
        if (v169 == 0) goto continue_b267;
        v170 = (struct s_144518b00_54 *)v134->f0x50_64;
        v171 = v169;
        v172 = v170;
        do {
            v173 = v171 >> 1;
            v174 = (void *)v172 + (v173 << 3);
            v175 = *(uint32_u *)v174;
            v171 = v175 > -1 ? v173 : ~v173 + v171;
            v172 = (struct s_144518b00_54 *)(v175 < 0 ? (uint64_t)v174 + 8 : (uint64_t)v172);
        } while ((int64_t)v171 > 0);
        if ((uint64_t)v172 == (uint64_t)v170 + ((uint64_t)v169 << 3) || v172->f0x0_32 != 0) {
            v176 = v169;
            v177 = 0;
        } else {
            v178 = v172->f0x4_32;
            if (v178 == 0) {
                v176 = v169;
                v177 = 0;
            } else {
                *(uint32_u *)(*(uint64_u *)v165 + 40) = v178;
                v176 = v134->f0x58_16;
                v177 = 1;
            }
        }
        if (v176 == 0) goto continue_b267;
        v179 = (struct s_144518b00_54 *)v134->f0x50_64;
        v180 = v176;
        v181 = v180;
        v182 = v179;
        do {
            v183 = v181 >> 1;
            v184 = (void *)v182 + (v183 << 3);
            v185 = *(uint32_u *)v184;
            v181 = v185 > 0 ? v183 : ~v183 + v181;
            v182 = (struct s_144518b00_54 *)(v185 < 1 ? (uint64_t)v184 + 8 : (uint64_t)v182);
        } while ((int64_t)v181 > 0);
        if ((uint64_t)v182 != (uint64_t)v179 + (v180 << 3) && v182->f0x0_32 == 1) {
            v186 = v182->f0x4_32;
            if (v186 != 0) {
                v187 = *(ptr_u *)v165;
                *(uint32_u *)((void *)v187 + v177 * (uint64_t)v187->f0x10_32 + 40) = v186;
                v176 = v134->f0x58_16;
                v177 = v177 + 1;
            }
        }
        if (v176 == 0) goto continue_b267;
        v188 = (struct s_144518b00_54 *)v134->f0x50_64;
        v189 = v176;
        v190 = v189;
        v191 = v188;
        do {
            v192 = v190 >> 1;
            v193 = (void *)v191 + (v192 << 3);
            v194 = *(uint32_u *)v193;
            v190 = v194 > 1 ? v192 : ~v192 + v190;
            v191 = (struct s_144518b00_54 *)(v194 < 2 ? (uint64_t)v193 + 8 : (uint64_t)v191);
        } while ((int64_t)v190 > 0);
        if ((uint64_t)v191 != (uint64_t)v188 + (v189 << 3) && v191->f0x0_32 == 2) {
            v195 = v191->f0x4_32;
            if (v195 != 0) {
                v196 = *(ptr_u *)v165;
                *(uint32_u *)((void *)v196 + v196->f0x10_32 * v177 + 40) = v195;
                v176 = v134->f0x58_16;
                v177 = v177 + 1;
            }
        }
        if (v176 == 0) goto continue_b267;
        v197 = (struct s_144518b00_54 *)v134->f0x50_64;
        v198 = v176;
        v199 = v198;
        v200 = v197;
        do {
            v201 = v199 >> 1;
            v202 = (void *)v200 + (v201 << 3);
            v203 = *(uint32_u *)v202;
            v199 = v203 > 2 ? v201 : ~v201 + v199;
            v200 = (struct s_144518b00_54 *)(v203 < 3 ? (uint64_t)v202 + 8 : (uint64_t)v200);
        } while ((int64_t)v199 > 0);
        if ((uint64_t)v200 != (uint64_t)v197 + (v198 << 3) && v200->f0x0_32 == 3) {
            v204 = v200->f0x4_32;
            if (v204 != 0) {
                v205 = *(ptr_u *)v165;
                *(uint32_u *)((void *)v205 + v205->f0x10_32 * v177 + 40) = v204;
                v176 = v134->f0x58_16;
                v177 = v177 + 1;
            }
        }
        if (v176 == 0) goto continue_b267;
        v206 = (struct s_144518b00_54 *)v134->f0x50_64;
        v207 = v176;
        v208 = v207;
        v209 = v206;
        do {
            v210 = v208 >> 1;
            v211 = (void *)v209 + (v210 << 3);
            v212 = *(uint32_u *)v211;
            v208 = v212 > 3 ? v210 : ~v210 + v208;
            v209 = (struct s_144518b00_54 *)(v212 < 4 ? (uint64_t)v211 + 8 : (uint64_t)v209);
        } while ((int64_t)v208 > 0);
        if ((uint64_t)v209 != (uint64_t)v206 + (v207 << 3) && v209->f0x0_32 == 4) {
            v213 = v209->f0x4_32;
            if (v213 != 0) {
                if (v177 <= 7) {
                    v214 = *(ptr_u *)v165;
                    *(uint32_u *)((void *)v214 + v214->f0x10_32 * v177 + 40) = v213;
                    v176 = v134->f0x58_16;
                    v177 = v177 + 1;
                }
            }
        }
        if (v176 == 0) goto continue_b267;
        v215 = (struct s_144518b00_54 *)v134->f0x50_64;
        v216 = v176;
        v217 = v216;
        v218 = v215;
        do {
            v219 = v217 >> 1;
            v220 = (void *)v218 + (v219 << 3);
            v221 = *(uint32_u *)v220;
            v217 = v221 > 4 ? v219 : ~v219 + v217;
            v218 = (struct s_144518b00_54 *)(v221 < 5 ? (uint64_t)v220 + 8 : (uint64_t)v218);
        } while ((int64_t)v217 > 0);
        if ((uint64_t)v218 != (uint64_t)v215 + (v216 << 3) && v218->f0x0_32 == 5) {
            v222 = v218->f0x4_32;
            if (v222 != 0) {
                if (v177 <= 7) {
                    v223 = *(ptr_u *)v165;
                    *(uint32_u *)((void *)v223 + v223->f0x10_32 * v177 + 40) = v222;
                    v176 = v134->f0x58_16;
                    v177 = v177 + 1;
                }
            }
        }
        if (v176 == 0) goto continue_b267;
        v224 = (struct s_144518b00_54 *)v134->f0x50_64;
        v225 = v176;
        v226 = v225;
        v227 = v224;
        do {
            v228 = v226 >> 1;
            v229 = (void *)v227 + (v228 << 3);
            v230 = *(uint32_u *)v229;
            v226 = v230 > 5 ? v228 : ~v228 + v226;
            v227 = (struct s_144518b00_54 *)(v230 < 6 ? (uint64_t)v229 + 8 : (uint64_t)v227);
        } while ((int64_t)v226 > 0);
        if ((uint64_t)v227 != (uint64_t)v224 + (v225 << 3) && v227->f0x0_32 == 6) {
            v231 = v227->f0x4_32;
            if (v231 != 0) {
                if (v177 <= 7) {
                    v232 = *(ptr_u *)v165;
                    *(uint32_u *)((void *)v232 + v232->f0x10_32 * v177 + 40) = v231;
                    v176 = v134->f0x58_16;
                    v177 = v177 + 1;
                }
            }
        }
        if (v176 == 0) goto continue_b267;
        v233 = (struct s_144518b00_54 *)v134->f0x50_64;
        v234 = v176;
        v235 = v234;
        v236 = v233;
        do {
            v237 = v235 >> 1;
            v238 = (void *)v236 + (v237 << 3);
            v239 = *(uint32_u *)v238;
            v235 = v239 > 6 ? v237 : ~v237 + v235;
            v236 = (struct s_144518b00_54 *)(v239 < 7 ? (uint64_t)v238 + 8 : (uint64_t)v236);
        } while ((int64_t)v235 > 0);
        if ((uint64_t)v236 == (uint64_t)v233 + (v234 << 3) || v236->f0x0_32 != 7) goto continue_b267;
        v240 = v236->f0x4_32;
        if (v240 == 0) goto continue_b267;
        if (v177 <= 7) {
            v241 = *(ptr_u *)v165;
            *(uint32_u *)((void *)v241 + v177 * v241->f0x10_32 + 40) = v240;
        }
    continue_b267:
        v5 = *(ptr_u *)&local_68[24];
        v242 = v131 + 1;
        v243 = v242 >= v130->f0x10_16;
        v244 = v243 ? 0 : v242;
        v130 = v243 ? NULL : v130;
        v131 = v244;
    } while (v131 != 0 || v130 != NULL);
    v122 = NULL;
    return 1;
}
