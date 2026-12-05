#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e5f40.h"
#include "unsorted/140049600.h"
#include "unsorted/1403ca270.h"
#include "unsorted/140770200.h"
#include "unsorted/1409c5770.h"
#include "unsorted/1413f50f0.h"
#include "unsorted/1432d56f0.h"
#include "unsorted/1432d7590.h"
#include "unsorted/1432d7ee0.h"
#include "unsorted/1432e38d0.h"
#include "unsorted/1432e3ba0.h"
#include "unsorted/1432e4140.h"
#include "unsorted/144d9a260.h"

void sub_1432e5f40(struct s_1432e5f40_0 *a1)
{
    struct s_1432e5f40_32 *v1;
    uint128_t v2, v3;
    struct s_1432e5f40_33 *v4;
    uint32_t v5, v6, v7, v12, v15, v17, v23, v24, v25, v28, v32, v33, v34, v39, v42, v44, v50, v51, v52,
        v55, v57, v58, v59, v64, v67, v69, v75, v76, v77, v80, v84, v85, v86, v91, v94, v96, v102, v103,
        v104, v107, v109, v110, v111, v116, v119, v121, v127, v128, v129, v132, v136, v137, v138, v143,
        v146, v148, v154, v155, v156, v159, v161, v162, v164, v167, v168, v173, v174, v175, v177, v178,
        v182, v189, v190, v191, v192, v194, v196, v197, v201, v209, v210, v211, v215, v217, v218, v221,
        v222, v227, v228, v229, v230, v234, v239, v240, v241;
    void *v8, *v9, *v10, *v14, *v19, *v20, *v26, *v27, *v29, *v35, *v36, *v37, *v41, *v46, *v47, *v53,
        *v54, *v56, *v60, *v61, *v62, *v66, *v71, *v72, *v78, *v79, *v81, *v87, *v88, *v89, *v93, *v98,
        *v99, *v105, *v106, *v108, *v112, *v113, *v114, *v118, *v123, *v124, *v130, *v131, *v133, *v139,
        *v140, *v141, *v145, *v150, *v151, *v157, *v158, *v160, *v165, *v166, *v169, *v170, *v179, *v180,
        *v185, *v186, *v195, *v198, *v199, *v205, *v206, *v219, *v220, *v223, *v224, *v231, *v232, *v235,
        *v236;
    uint64_t v11, v16, v21, v22, v38, v43, v48, v49, v63, v68, v73, v74, v90, v95, v100, v101, v115, v120,
        v125, v126, v142, v147, v152, v153, v163, v171, v172, v181, v187, v188, v200, v207, v208, v216,
        v225, v226, v233, v237, v238;
    struct s_1432e5f40_34 *v13;
    int32_t v18, v45, v70, v97, v122, v149, v184, v204;
    struct s_1432e5f40_35 *v30;
    bool v31, v83, v135;
    struct s_1432e5f40_36 *v40;
    struct s_1432e5f40_37 *v65;
    struct s_1432e5f40_38 *v82;
    struct s_1432e5f40_39 *v92;
    struct s_1432e5f40_40 *v117;
    struct s_1432e5f40_41 *v134;
    struct s_1432e5f40_42 *v144;
    struct s_1432e5f40_43 *v176;
    struct s_1432e5f40_44 *v183;
    struct s_1432e5f40_46 *v193;
    struct s_1432e5f40_0 *v202, *v203, *v212, *v213, *v214;

    v1 = (struct s_1432e5f40_32 *)a1->f0x10_64;
    __unknown("unlifted vcvtph2ps",   v1->f0x14_16,   &v2);
    if (as_f32((uint32_t)v2) > 80.0f) {
        __unknown("unlifted vcvtps2ph",   0.0,   &v3);
        v1->f0x14_16 = v3;
        v1->f0x3e_8 = 1;
    }
    v4 = *(ptr_u *)&g_14a922f70;
    if (v4 != NULL) {
        v5 = v1->f0x1c_32;
        if (v5 == 0) {
            v6 = v4->f0x14_32;
        } else {
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v7 = v4->f0x14_32;
                if (v7 == 0) {
                    a1->f0x28_64 = 0;
                    v8 = (void *)a1 + 40;
                    goto L_b16;
                }
                v9 = (void *)v4->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = 0;
                for (;;) {
                    v12 = *(uint32_u *)(v9 + v11);
                    v13 = v10 + v12;
                    if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v5) {
                        v6 = v7;
                        break;
                    }
                    v11 = v11 + 4;
                    if ((uint64_t)v7 << 2 == v11) {
                        a1->f0x28_64 = 0;
                        v14 = (void *)a1 + 40;
                        v15 = *(uint32_u *)v9;
                        v16 = v15 == 0 ? (uint64_t)v15 : (uint64_t)v10 + v15;
                        goto L_b17;
                    }
                }
            } else {
                v17 = v4->f0x14_32;
                v18 = v17 - 1;
                if (v18 < 0) {
                    v6 = v17;
                    goto L_b13;
                }
                v19 = (void *)v4->f0x18_64;
                v20 = *(ptr_u *)&g_14ab83ec0;
                v21 = 0;
                v22 = (uint32_t)v18;
                for (;;) {
                    v23 = (uint32_t)(v21 + v22) >> 1;
                    v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 2));
                    v13 = v20 + v24;
                    v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v13 : (uint64_t)v24) + 32);
                    if (v25 == v5) {
                        v6 = v17;
                        break;
                    }
                    if (v25 > v5) {
                        v22 = v23 - 1;
                    } else {
                        v21 = v23 + 1;
                    }
                    if ((int32_t)v21 > (int32_t)v22) {
                        v6 = v17;
                        goto L_b13;
                    }
                }
            }
            if (v13 != NULL && v13->f0x19_8 == 1) {
                a1->f0x28_64 = (uint64_t)v13;
                goto L_1432e602e;
            }
        }
    L_b13:
        a1->f0x28_64 = 0;
        if (v6 == 0) {
            v14 = (void *)a1 + 40;
            v16 = 0;
        } else {
            v26 = (void *)v4->f0x18_64;
            v27 = *(ptr_u *)&g_14ab83ec0;
            v14 = (void *)a1 + 40;
            v28 = *(uint32_u *)v26;
            v16 = v28 == 0 ? (uint64_t)v28 : (uint64_t)v27 + v28;
        }
    L_b17:
        *(uint64_u *)v14 = v16;
        goto L_1432e602e;
    }
    a1->f0x28_64 = 0;
    v8 = (void *)a1 + 40;
L_b16:
    v29 = NULL;
    *(ptr_u *)v8 = v29;
L_1432e602e:
    v30 = *(ptr_u *)&g_148fe1158;
    v31 = v30 == NULL;
    if (!v31) {
        v32 = v1->f0x20_32;
        if (v32 == 0) {
            v33 = v30->f0x14_32;
        } else {
            if (v30->f0x20_8 != 1 || v30->f0x21_8 == 1) {
                v34 = v30->f0x14_32;
                if (v34 == 0) {
                    a1->f0x30_64 = 0;
                    v35 = (void *)a1 + 48;
                    goto L_b32;
                }
                v36 = (void *)v30->f0x18_64;
                v37 = *(ptr_u *)&g_14ab83ec0;
                v38 = 0;
                for (;;) {
                    v39 = *(uint32_u *)(v36 + v38);
                    v40 = v37 + v39;
                    if (*(uint32_u *)((v39 != 0 ? (uint64_t)v40 : (uint64_t)v39) + 32) == v32) {
                        v33 = v34;
                        break;
                    }
                    v38 = v38 + 4;
                    if ((uint64_t)v34 << 2 == v38) {
                        a1->f0x30_64 = 0;
                        v41 = (void *)a1 + 48;
                        v42 = *(uint32_u *)v36;
                        v43 = v42 == 0 ? (uint64_t)v42 : (uint64_t)v37 + v42;
                        goto L_b33;
                    }
                }
            } else {
                v44 = v30->f0x14_32;
                v45 = v44 - 1;
                if (v45 < 0) {
                    v33 = v44;
                    goto L_b29;
                }
                v46 = (void *)v30->f0x18_64;
                v47 = *(ptr_u *)&g_14ab83ec0;
                v48 = 0;
                v49 = (uint32_t)v45;
                for (;;) {
                    v50 = (uint32_t)(v48 + v49) >> 1;
                    v51 = *(uint32_u *)(v46 + ((uint64_t)v50 << 2));
                    v40 = v47 + v51;
                    v52 = *(uint32_u *)((v51 != 0 ? (uint64_t)v40 : (uint64_t)v51) + 32);
                    if (v52 == v32) {
                        v33 = v44;
                        break;
                    }
                    if (v52 > v32) {
                        v49 = v50 - 1;
                    } else {
                        v48 = v50 + 1;
                    }
                    if ((int32_t)v48 > (int32_t)v49) {
                        v33 = v44;
                        goto L_b29;
                    }
                }
            }
            if (v40 != NULL && v40->f0x19_8 == 1) {
                a1->f0x30_64 = (uint64_t)v40;
                goto L_1432e60e3;
            }
        }
    L_b29:
        a1->f0x30_64 = 0;
        if (v33 == 0) {
            v41 = (void *)a1 + 48;
            v43 = 0;
        } else {
            v53 = (void *)v30->f0x18_64;
            v54 = *(ptr_u *)&g_14ab83ec0;
            v41 = (void *)a1 + 48;
            v55 = *(uint32_u *)v53;
            v43 = v55 == 0 ? (uint64_t)v55 : (uint64_t)v54 + v55;
        }
    L_b33:
        *(uint64_u *)v41 = v43;
        goto L_1432e60e3;
    }
    a1->f0x30_64 = 0;
    v35 = (void *)a1 + 48;
L_b32:
    v56 = NULL;
    *(ptr_u *)v35 = v56;
L_1432e60e3:
    if (!v31) {
        v57 = v1->f0x24_32;
        if (v57 == 0) {
            v58 = v30->f0x14_32;
        } else {
            if (v30->f0x20_8 != 1 || v30->f0x21_8 == 1) {
                v59 = v30->f0x14_32;
                if (v59 == 0) {
                    a1->f0x38_64 = 0;
                    v60 = (void *)a1 + 56;
                    goto L_b48;
                }
                v61 = (void *)v30->f0x18_64;
                v62 = *(ptr_u *)&g_14ab83ec0;
                v63 = 0;
                for (;;) {
                    v64 = *(uint32_u *)(v61 + v63);
                    v65 = v62 + v64;
                    if (*(uint32_u *)((v64 != 0 ? (uint64_t)v65 : (uint64_t)v64) + 32) == v57) {
                        v58 = v59;
                        break;
                    }
                    v63 = v63 + 4;
                    if ((uint64_t)v59 << 2 == v63) {
                        a1->f0x38_64 = 0;
                        v66 = (void *)a1 + 56;
                        v67 = *(uint32_u *)v61;
                        v68 = v67 == 0 ? (uint64_t)v67 : (uint64_t)v62 + v67;
                        goto L_b49;
                    }
                }
            } else {
                v69 = v30->f0x14_32;
                v70 = v69 - 1;
                if (v70 < 0) {
                    v58 = v69;
                    goto L_b45;
                }
                v71 = (void *)v30->f0x18_64;
                v72 = *(ptr_u *)&g_14ab83ec0;
                v73 = 0;
                v74 = (uint32_t)v70;
                for (;;) {
                    v75 = (uint32_t)(v73 + v74) >> 1;
                    v76 = *(uint32_u *)(v71 + ((uint64_t)v75 << 2));
                    v65 = v72 + v76;
                    v77 = *(uint32_u *)((v76 != 0 ? (uint64_t)v65 : (uint64_t)v76) + 32);
                    if (v77 == v57) {
                        v58 = v69;
                        break;
                    }
                    if (v77 > v57) {
                        v74 = v75 - 1;
                    } else {
                        v73 = v75 + 1;
                    }
                    if ((int32_t)v73 > (int32_t)v74) {
                        v58 = v69;
                        goto L_b45;
                    }
                }
            }
            if (v65 != NULL && v65->f0x19_8 == 1) {
                a1->f0x38_64 = (uint64_t)v65;
                goto L_1432e618b;
            }
        }
    L_b45:
        a1->f0x38_64 = 0;
        if (v58 == 0) {
            v66 = (void *)a1 + 56;
            v68 = 0;
        } else {
            v78 = (void *)v30->f0x18_64;
            v79 = *(ptr_u *)&g_14ab83ec0;
            v66 = (void *)a1 + 56;
            v80 = *(uint32_u *)v78;
            v68 = v80 == 0 ? (uint64_t)v80 : (uint64_t)v79 + v80;
        }
    L_b49:
        *(uint64_u *)v66 = v68;
        goto L_1432e618b;
    }
    a1->f0x38_64 = 0;
    v60 = (void *)a1 + 56;
L_b48:
    v81 = NULL;
    *(ptr_u *)v60 = v81;
L_1432e618b:
    v82 = *(ptr_u *)&g_148fe1168;
    v83 = v82 == NULL;
    if (!v83) {
        v84 = v1->f0x28_32;
        if (v84 == 0) {
            v85 = v82->f0x14_32;
        } else {
            if (v82->f0x20_8 != 1 || v82->f0x21_8 == 1) {
                v86 = v82->f0x14_32;
                if (v86 == 0) {
                    a1->f0x40_64 = 0;
                    v87 = (void *)a1 + 64;
                    goto L_b64;
                }
                v88 = (void *)v82->f0x18_64;
                v89 = *(ptr_u *)&g_14ab83ec0;
                v90 = 0;
                for (;;) {
                    v91 = *(uint32_u *)(v88 + v90);
                    v92 = v89 + v91;
                    if (*(uint32_u *)((v91 != 0 ? (uint64_t)v92 : (uint64_t)v91) + 32) == v84) {
                        v85 = v86;
                        break;
                    }
                    v90 = v90 + 4;
                    if ((uint64_t)v86 << 2 == v90) {
                        a1->f0x40_64 = 0;
                        v93 = (void *)a1 + 64;
                        v94 = *(uint32_u *)v88;
                        v95 = v94 == 0 ? (uint64_t)v94 : (uint64_t)v89 + v94;
                        goto L_b65;
                    }
                }
            } else {
                v96 = v82->f0x14_32;
                v97 = v96 - 1;
                if (v97 < 0) {
                    v85 = v96;
                    goto L_b61;
                }
                v98 = (void *)v82->f0x18_64;
                v99 = *(ptr_u *)&g_14ab83ec0;
                v100 = 0;
                v101 = (uint32_t)v97;
                for (;;) {
                    v102 = (uint32_t)(v100 + v101) >> 1;
                    v103 = *(uint32_u *)(v98 + ((uint64_t)v102 << 2));
                    v92 = v99 + v103;
                    v104 = *(uint32_u *)((v103 != 0 ? (uint64_t)v92 : (uint64_t)v103) + 32);
                    if (v104 == v84) {
                        v85 = v96;
                        break;
                    }
                    if (v104 > v84) {
                        v101 = v102 - 1;
                    } else {
                        v100 = v102 + 1;
                    }
                    if ((int32_t)v100 > (int32_t)v101) {
                        v85 = v96;
                        goto L_b61;
                    }
                }
            }
            if (v92 != NULL && v92->f0x19_8 == 1) {
                a1->f0x40_64 = (uint64_t)v92;
                goto L_1432e6240;
            }
        }
    L_b61:
        a1->f0x40_64 = 0;
        if (v85 == 0) {
            v93 = (void *)a1 + 64;
            v95 = 0;
        } else {
            v105 = (void *)v82->f0x18_64;
            v106 = *(ptr_u *)&g_14ab83ec0;
            v93 = (void *)a1 + 64;
            v107 = *(uint32_u *)v105;
            v95 = v107 == 0 ? (uint64_t)v107 : (uint64_t)v106 + v107;
        }
    L_b65:
        *(uint64_u *)v93 = v95;
        goto L_1432e6240;
    }
    a1->f0x40_64 = 0;
    v87 = (void *)a1 + 64;
L_b64:
    v108 = NULL;
    *(ptr_u *)v87 = v108;
L_1432e6240:
    if (!v83) {
        v109 = v1->f0x2c_32;
        if (v109 == 0) {
            v110 = v82->f0x14_32;
        } else {
            if (v82->f0x20_8 != 1 || v82->f0x21_8 == 1) {
                v111 = v82->f0x14_32;
                if (v111 == 0) {
                    a1->f0x48_64 = 0;
                    v112 = (void *)a1 + 72;
                    goto L_b80;
                }
                v113 = (void *)v82->f0x18_64;
                v114 = *(ptr_u *)&g_14ab83ec0;
                v115 = 0;
                for (;;) {
                    v116 = *(uint32_u *)(v113 + v115);
                    v117 = v114 + v116;
                    if (*(uint32_u *)((v116 != 0 ? (uint64_t)v117 : (uint64_t)v116) + 32) == v109) {
                        v110 = v111;
                        break;
                    }
                    v115 = v115 + 4;
                    if ((uint64_t)v111 << 2 == v115) {
                        a1->f0x48_64 = 0;
                        v118 = (void *)a1 + 72;
                        v119 = *(uint32_u *)v113;
                        v120 = v119 == 0 ? (uint64_t)v119 : (uint64_t)v114 + v119;
                        goto L_b81;
                    }
                }
            } else {
                v121 = v82->f0x14_32;
                v122 = v121 - 1;
                if (v122 < 0) {
                    v110 = v121;
                    goto L_b77;
                }
                v123 = (void *)v82->f0x18_64;
                v124 = *(ptr_u *)&g_14ab83ec0;
                v125 = 0;
                v126 = (uint32_t)v122;
                for (;;) {
                    v127 = (uint32_t)(v125 + v126) >> 1;
                    v128 = *(uint32_u *)(v123 + ((uint64_t)v127 << 2));
                    v117 = v124 + v128;
                    v129 = *(uint32_u *)((v128 != 0 ? (uint64_t)v117 : (uint64_t)v128) + 32);
                    if (v129 == v109) {
                        v110 = v121;
                        break;
                    }
                    if (v129 > v109) {
                        v126 = v127 - 1;
                    } else {
                        v125 = v127 + 1;
                    }
                    if ((int32_t)v125 > (int32_t)v126) {
                        v110 = v121;
                        goto L_b77;
                    }
                }
            }
            if (v117 != NULL && v117->f0x19_8 == 1) {
                a1->f0x48_64 = (uint64_t)v117;
                goto L_1432e62e8;
            }
        }
    L_b77:
        a1->f0x48_64 = 0;
        if (v110 == 0) {
            v118 = (void *)a1 + 72;
            v120 = 0;
        } else {
            v130 = (void *)v82->f0x18_64;
            v131 = *(ptr_u *)&g_14ab83ec0;
            v118 = (void *)a1 + 72;
            v132 = *(uint32_u *)v130;
            v120 = v132 == 0 ? (uint64_t)v132 : (uint64_t)v131 + v132;
        }
    L_b81:
        *(uint64_u *)v118 = v120;
        goto L_1432e62e8;
    }
    a1->f0x48_64 = 0;
    v112 = (void *)a1 + 72;
L_b80:
    v133 = NULL;
    *(ptr_u *)v112 = v133;
L_1432e62e8:
    v134 = *(ptr_u *)&g_148fe1150;
    v135 = v134 == NULL;
    if (!v135) {
        v136 = v1->f0x30_32;
        if (v136 == 0) {
            v137 = v134->f0x14_32;
        } else {
            if (v134->f0x20_8 != 1 || v134->f0x21_8 == 1) {
                v138 = v134->f0x14_32;
                if (v138 == 0) {
                    a1->f0x50_64 = 0;
                    v139 = (void *)a1 + 80;
                    goto L_b96;
                }
                v140 = (void *)v134->f0x18_64;
                v141 = *(ptr_u *)&g_14ab83ec0;
                v142 = 0;
                for (;;) {
                    v143 = *(uint32_u *)(v140 + v142);
                    v144 = v141 + v143;
                    if (*(uint32_u *)((v143 != 0 ? (uint64_t)v144 : (uint64_t)v143) + 32) == v136) {
                        v137 = v138;
                        break;
                    }
                    v142 = v142 + 4;
                    if ((uint64_t)v138 << 2 == v142) {
                        a1->f0x50_64 = 0;
                        v145 = (void *)a1 + 80;
                        v146 = *(uint32_u *)v140;
                        v147 = v146 == 0 ? (uint64_t)v146 : (uint64_t)v141 + v146;
                        goto L_b97;
                    }
                }
            } else {
                v148 = v134->f0x14_32;
                v149 = v148 - 1;
                if (v149 < 0) {
                    v137 = v148;
                    goto L_b93;
                }
                v150 = (void *)v134->f0x18_64;
                v151 = *(ptr_u *)&g_14ab83ec0;
                v152 = 0;
                v153 = (uint32_t)v149;
                for (;;) {
                    v154 = (uint32_t)(v152 + v153) >> 1;
                    v155 = *(uint32_u *)(v150 + ((uint64_t)v154 << 2));
                    v144 = v151 + v155;
                    v156 = *(uint32_u *)((v155 != 0 ? (uint64_t)v144 : (uint64_t)v155) + 32);
                    if (v156 == v136) {
                        v137 = v148;
                        break;
                    }
                    if (v156 > v136) {
                        v153 = v154 - 1;
                    } else {
                        v152 = v154 + 1;
                    }
                    if ((int32_t)v152 > (int32_t)v153) {
                        v137 = v148;
                        goto L_b93;
                    }
                }
            }
            if (v144 != NULL && v144->f0x19_8 == 1) {
                a1->f0x50_64 = (uint64_t)v144;
                goto L_1432e639d;
            }
        }
    L_b93:
        a1->f0x50_64 = 0;
        if (v137 == 0) {
            v145 = (void *)a1 + 80;
            v147 = 0;
        } else {
            v157 = (void *)v134->f0x18_64;
            v158 = *(ptr_u *)&g_14ab83ec0;
            v145 = (void *)a1 + 80;
            v159 = *(uint32_u *)v157;
            v147 = v159 == 0 ? (uint64_t)v159 : (uint64_t)v158 + v159;
        }
    L_b97:
        *(uint64_u *)v145 = v147;
        goto L_1432e639d;
    }
    a1->f0x50_64 = 0;
    v139 = (void *)a1 + 80;
L_b96:
    v160 = NULL;
    *(ptr_u *)v139 = v160;
L_1432e639d:
    if (v135) {
        a1->f0x68_32 = 0;
    } else {
        v161 = v1->f0x30_32;
        if (v161 == 0) {
            v162 = v134->f0x14_32;
            v163 = 0xffffffff;
        } else if (v134->f0x20_8 != 1 || v134->f0x21_8 == 1) {
            v164 = v134->f0x14_32;
            if (v164 == 0) {
                a1->f0x68_32 = 0;
                goto L_1432e6405;
            }
            v165 = (void *)v134->f0x18_64;
            v166 = *(ptr_u *)&g_14ab83ec0;
            v163 = 0;
            for (;;) {
                v167 = *(uint32_u *)(v165 + (v163 << 2));
                if (*(uint32_u *)((v167 == 0 ? (uint64_t)v167 : (uint64_t)v166 + v167) + 32) == v161) {
                    v162 = v164;
                    break;
                }
                v163 = v163 + 1;
                if (v164 == v163) {
                    v162 = v164;
                    v163 = 0xffffffff;
                    break;
                }
            }
        } else {
            v168 = v134->f0x14_32;
            v169 = (void *)v134->f0x18_64;
            v170 = *(ptr_u *)&g_14ab83ec0;
            v171 = 0;
            v172 = v168 - 1;
            for (;;) {
                v173 = (uint32_t)(v171 + v172) >> 1;
                v174 = *(uint32_u *)(v169 + ((uint64_t)v173 << 2));
                v175 = *(uint32_u *)((v174 == 0 ? (uint64_t)v174 : (uint64_t)v170 + v174) + 32);
                if (v175 == v161) {
                    v163 = v173;
                    v162 = v168;
                    break;
                }
                if (v175 > v161) {
                    v172 = v173 - 1;
                } else {
                    v171 = v173 + 1;
                }
                if ((uint32_t)v171 > (uint32_t)v172) {
                    v162 = v168;
                    v163 = 0xffffffff;
                    break;
                }
            }
        }
        a1->f0x68_32 = v163;
        if ((uint32_t)v163 > v162) {
            a1->f0x68_32 = 0;
        }
    }
L_1432e6405:
    v176 = *(ptr_u *)&g_148568190;
    if (v176 == NULL) {
        a1->f0x58_64 = 0;
    } else {
        v177 = v1->f0x34_32;
        if (v177 == 0) {
            a1->f0x58_64 = 0;
        } else {
            if (v176->f0x20_8 != 1 || v176->f0x21_8 == 1) {
                v178 = v176->f0x14_32;
                if (v178 == 0) {
                    a1->f0x58_64 = 0;
                    goto L_1432e67ea;
                }
                v179 = (void *)v176->f0x18_64;
                v180 = *(ptr_u *)&g_14ab83ec0;
                v181 = 0;
                for (;;) {
                    v182 = *(uint32_u *)(v179 + v181);
                    v183 = v180 + v182;
                    if (*(uint32_u *)((v182 != 0 ? (uint64_t)v183 : (uint64_t)v182) + 32) == v177) break;
                    v181 = v181 + 4;
                    if ((uint64_t)v178 << 2 == v181) {
                        a1->f0x58_64 = 0;
                        goto L_1432e67ea;
                    }
                }
            } else {
                v184 = v176->f0x14_32 - 1;
                if (v184 < 0) {
                    a1->f0x58_64 = 0;
                    goto L_1432e67ea;
                }
                v185 = (void *)v176->f0x18_64;
                v186 = *(ptr_u *)&g_14ab83ec0;
                v187 = 0;
                v188 = (uint32_t)v184;
                for (;;) {
                    v189 = (uint32_t)(v187 + v188) >> 1;
                    v190 = *(uint32_u *)(v185 + ((uint64_t)v189 << 2));
                    v183 = v186 + v190;
                    v191 = *(uint32_u *)((v190 != 0 ? (uint64_t)v183 : (uint64_t)v190) + 32);
                    if (v191 == v177) break;
                    if (v191 > v177) {
                        v188 = v189 - 1;
                    } else {
                        v187 = v189 + 1;
                    }
                    if ((int32_t)v187 > (int32_t)v188) {
                        a1->f0x58_64 = 0;
                        goto L_1432e67ea;
                    }
                }
            }
            if (v183 == NULL) {
                a1->f0x58_64 = 0;
            } else if (v183->f0x19_8 == 0) {
                a1->f0x58_64 = 0;
            } else {
                v192 = *(uint32_u *)(v183->f0x10_64 + 8);
                a1->f0x58_64 = (uint8_t)sub_1432e7180(v192) == 0 ? (uint64_t)v183 : 0;
            }
        }
    }
L_1432e67ea:
    v193 = *(ptr_u *)&g_148fe1180;
    if (v193 == NULL) {
        a1->f0x60_64 = (uint64_t)a1;
        a1->f0x6c_32 = 0xffffffff;
        v194 = 0xffffffff;
        v195 = (void *)a1 + 108;
    } else {
        v196 = v1->f0x38_32;
        if (v196 == 0) {
            a1->f0x60_64 = (uint64_t)a1;
        } else {
            if (v193->f0x20_8 != 1 || v193->f0x21_8 == 1) {
                v197 = v193->f0x14_32;
                if (v197 == 0) {
                    a1->f0x60_64 = (uint64_t)a1;
                    goto L_1432e68e1;
                }
                v198 = (void *)v193->f0x18_64;
                v199 = *(ptr_u *)&g_14ab83ec0;
                v200 = 0;
                for (;;) {
                    v201 = *(uint32_u *)(v198 + v200);
                    v202 = v199 + v201;
                    if (*(uint32_u *)((v201 != 0 ? (uint64_t)v202 : (uint64_t)v201) + 32) == v196) break;
                    v200 = v200 + 4;
                    if ((uint64_t)v197 << 2 == v200) {
                        v203 = NULL;
                        a1->f0x60_64 = v196 == 0x57a4a1ca ? (uint64_t)a1 : (v203 == NULL ? (uint64_t)a1 : (uint64_t)v203);
                        goto L_1432e68e1;
                    }
                }
            } else {
                v204 = v193->f0x14_32 - 1;
                if (v204 < 0) {
                    a1->f0x60_64 = (uint64_t)a1;
                    goto L_1432e68e1;
                }
                v205 = (void *)v193->f0x18_64;
                v206 = *(ptr_u *)&g_14ab83ec0;
                v207 = 0;
                v208 = (uint32_t)v204;
                for (;;) {
                    v209 = (uint32_t)(v207 + v208) >> 1;
                    v210 = *(uint32_u *)(v205 + ((uint64_t)v209 << 2));
                    v202 = v206 + v210;
                    v211 = *(uint32_u *)((v210 != 0 ? (uint64_t)v202 : (uint64_t)v210) + 32);
                    if (v211 == v196) break;
                    if (v211 > v196) {
                        v208 = v209 - 1;
                    } else {
                        v207 = v209 + 1;
                    }
                    if ((int32_t)v207 > (int32_t)v208) {
                        v212 = NULL;
                        a1->f0x60_64 = v196 == 0x57a4a1ca ? (uint64_t)a1 : (v212 == NULL ? (uint64_t)a1 : (uint64_t)v212);
                        goto L_1432e68e1;
                    }
                }
            }
            if (v202 == NULL) {
                v213 = NULL;
                a1->f0x60_64 = v196 == 0x57a4a1ca ? (uint64_t)a1 : (v213 == NULL ? (uint64_t)a1 : (uint64_t)v213);
            } else {
                v214 = v202->f0x19_8 != 0 ? v202 : NULL;
                a1->f0x60_64 = v196 == 0x57a4a1ca ? (uint64_t)a1 : (v214 == NULL ? (uint64_t)a1 : (uint64_t)v214);
            }
        }
    L_1432e68e1:
        v215 = v1->f0x38_32;
        if (v215 == 0) {
            a1->f0x6c_32 = 0xffffffff;
            v216 = 0xffffffff;
            v217 = v193->f0x14_32;
            v195 = (void *)a1 + 108;
        } else {
            if (v193->f0x20_8 != 1 || v193->f0x21_8 == 1) {
                v218 = v193->f0x14_32;
                if (v218 == 0) {
                    a1->f0x6c_32 = 0xffffffff;
                    v217 = 0;
                    v195 = (void *)a1 + 108;
                    goto L_b244;
                }
                v219 = (void *)v193->f0x18_64;
                v220 = *(ptr_u *)&g_14ab83ec0;
                v216 = 0;
                for (;;) {
                    v221 = *(uint32_u *)(v219 + (v216 << 2));
                    if (*(uint32_u *)((v221 == 0 ? (uint64_t)v221 : (uint64_t)v220 + v221) + 32) == v215) {
                        v217 = v218;
                        break;
                    }
                    v216 = v216 + 1;
                    if (v218 == v216) {
                        v217 = v218;
                        v216 = 0xffffffff;
                        break;
                    }
                }
            } else {
                v222 = v193->f0x14_32;
                v223 = (void *)v193->f0x18_64;
                v224 = *(ptr_u *)&g_14ab83ec0;
                v225 = 0;
                v226 = v222 - 1;
                for (;;) {
                    v227 = (uint32_t)(v225 + v226) >> 1;
                    v228 = *(uint32_u *)(v223 + ((uint64_t)v227 << 2));
                    v229 = *(uint32_u *)((v228 == 0 ? (uint64_t)v228 : (uint64_t)v224 + v228) + 32);
                    if (v229 == v215) {
                        v216 = v227;
                        v217 = v222;
                        break;
                    }
                    if (v229 > v215) {
                        v226 = v227 - 1;
                    } else {
                        v225 = v227 + 1;
                    }
                    if ((uint32_t)v225 > (uint32_t)v226) {
                        v217 = v222;
                        v216 = 0xffffffff;
                        break;
                    }
                }
            }
            a1->f0x6c_32 = v216;
            if (v215 == 0x57a4a1ca) {
                v195 = (void *)a1 + 108;
                goto L_b244;
            }
            v195 = (void *)a1 + 108;
        }
        if ((uint32_t)v216 <= v217) {
            return;
        }
    L_b244:
        v230 = v1->f0x8_32;
        if (v230 == 0) {
            v194 = 0xffffffff;
            *(uint32_u *)v195 = v194;
            return;
        }
        if (v193->f0x20_8 != 1 || v193->f0x21_8 == 1) {
            if (v217 == 0) {
                v194 = 0xffffffff;
                *(uint32_u *)v195 = v194;
                return;
            }
            v231 = (void *)v193->f0x18_64;
            v232 = *(ptr_u *)&g_14ab83ec0;
            v233 = 0;
            while ((v234 = *(uint32_u *)(v231 + (v233 << 2)), *(uint32_u *)((v234 == 0 ? (uint64_t)v234 : (uint64_t)v232 + v234) + 32) != v230)) {
                v233 = v233 + 1;
                if (v217 == v233) {
                    v194 = 0xffffffff;
                    *(uint32_u *)v195 = v194;
                    return;
                }
            }
            v194 = v233;
        } else {
            v235 = (void *)v193->f0x18_64;
            v236 = *(ptr_u *)&g_14ab83ec0;
            v237 = 0;
            v238 = v217 - 1;
            for (;;) {
                v239 = (uint32_t)(v237 + v238) >> 1;
                v240 = *(uint32_u *)(v235 + ((uint64_t)v239 << 2));
                v241 = *(uint32_u *)((v240 == 0 ? (uint64_t)v240 : (uint64_t)v236 + v240) + 32);
                if (v241 == v230) break;
                if (v241 > v230) {
                    v238 = v239 - 1;
                } else {
                    v237 = v239 + 1;
                }
                if ((uint32_t)v237 > (uint32_t)v238) {
                    v194 = 0xffffffff;
                    *(uint32_u *)v195 = v194;
                    return;
                }
            }
            v194 = v239;
        }
    }
    *(uint32_u *)v195 = v194;
    return;
}

void sub_1432e6a60(struct s_1432e6a60_0 *a1)
{
    struct s_1432e6a60_32 *v1;
    uint32_t v2, v3, v4, v9, v12, v14, v20, v21, v22, v25, v28, v29, v30, v35, v38, v40, v46, v47, v48,
        v51, v55, v56, v57, v62, v65, v67, v73, v74, v75, v78, v81, v82, v83, v88, v90, v91, v97, v98,
        v99;
    void *v5, *v6, *v7, *v11, *v16, *v17, *v23, *v24, *v26, *v31, *v32, *v33, *v37, *v42, *v43, *v49,
        *v50, *v52, *v58, *v59, *v60, *v64, *v69, *v70, *v76, *v77, *v79, *v80, *v85, *v86, *v93, *v94;
    uint64_t v8, v13, v18, v19, v34, v39, v44, v45, v61, v66, v71, v72, v84, v87, v95, v96;
    struct s_1432e6a60_34 *v10;
    int32_t v15, v41, v68, v92;
    struct s_1432e6a60_35 *v27;
    struct s_1432e6a60_36 *v36;
    struct s_1432e6a60_37 *v53;
    bool v54;
    struct s_1432e6a60_38 *v63;
    struct s_1432e6a60_39 *v89;

    v1 = *(ptr_u *)&g_148fe1160;
    if (v1 != NULL) {
        v2 = *(uint32_u *)(a1->f0x10_64 + 12);
        if (v2 == 0) {
            v3 = v1->f0x14_32;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v4 = v1->f0x14_32;
                if (v4 == 0) {
                    a1->f0x28_64 = 0;
                    v5 = (void *)a1 + 40;
                    goto L_b14;
                }
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(v6 + v8);
                    v10 = v7 + v9;
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) {
                        v3 = v4;
                        break;
                    }
                    v8 = v8 + 4;
                    if ((uint64_t)v4 << 2 == v8) {
                        a1->f0x28_64 = 0;
                        v11 = (void *)a1 + 40;
                        v12 = *(uint32_u *)v6;
                        v13 = v12 == 0 ? (uint64_t)v12 : (uint64_t)v7 + v12;
                        goto L_b15;
                    }
                }
            } else {
                v14 = v1->f0x14_32;
                v15 = v14 - 1;
                if (v15 < 0) {
                    v3 = v14;
                    goto L_b11;
                }
                v16 = (void *)v1->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = 0;
                v19 = (uint32_t)v15;
                for (;;) {
                    v20 = (uint32_t)(v18 + v19) >> 1;
                    v21 = *(uint32_u *)(v16 + ((uint64_t)v20 << 2));
                    v10 = v17 + v21;
                    v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v10 : (uint64_t)v21) + 32);
                    if (v22 == v2) {
                        v3 = v14;
                        break;
                    }
                    if (v22 > v2) {
                        v19 = v20 - 1;
                    } else {
                        v18 = v20 + 1;
                    }
                    if ((int32_t)v18 > (int32_t)v19) {
                        v3 = v14;
                        goto L_b11;
                    }
                }
            }
            if (v10 != NULL && v10->f0x19_8 == 1) {
                a1->f0x28_64 = (uint64_t)v10;
                goto L_1432e6b1c;
            }
        }
    L_b11:
        a1->f0x28_64 = 0;
        if (v3 == 0) {
            v11 = (void *)a1 + 40;
            v13 = 0;
        } else {
            v23 = (void *)v1->f0x18_64;
            v24 = *(ptr_u *)&g_14ab83ec0;
            v11 = (void *)a1 + 40;
            v25 = *(uint32_u *)v23;
            v13 = v25 == 0 ? (uint64_t)v25 : (uint64_t)v24 + v25;
        }
    L_b15:
        *(uint64_u *)v11 = v13;
        goto L_1432e6b1c;
    }
    a1->f0x28_64 = 0;
    v5 = (void *)a1 + 40;
L_b14:
    v26 = NULL;
    *(ptr_u *)v5 = v26;
L_1432e6b1c:
    v27 = *(ptr_u *)&g_148fe1170;
    if (v27 != NULL) {
        v28 = *(uint32_u *)(a1->f0x10_64 + 16);
        if (v28 == 0) {
            v29 = v27->f0x14_32;
        } else {
            if (v27->f0x20_8 != 1 || v27->f0x21_8 == 1) {
                v30 = v27->f0x14_32;
                if (v30 == 0) {
                    a1->f0x30_64 = 0;
                    v31 = (void *)a1 + 48;
                    goto L_b30;
                }
                v32 = (void *)v27->f0x18_64;
                v33 = *(ptr_u *)&g_14ab83ec0;
                v34 = 0;
                for (;;) {
                    v35 = *(uint32_u *)(v32 + v34);
                    v36 = v33 + v35;
                    if (*(uint32_u *)((v35 != 0 ? (uint64_t)v36 : (uint64_t)v35) + 32) == v28) {
                        v29 = v30;
                        break;
                    }
                    v34 = v34 + 4;
                    if ((uint64_t)v30 << 2 == v34) {
                        a1->f0x30_64 = 0;
                        v37 = (void *)a1 + 48;
                        v38 = *(uint32_u *)v32;
                        v39 = v38 == 0 ? (uint64_t)v38 : (uint64_t)v33 + v38;
                        goto L_b31;
                    }
                }
            } else {
                v40 = v27->f0x14_32;
                v41 = v40 - 1;
                if (v41 < 0) {
                    v29 = v40;
                    goto L_b27;
                }
                v42 = (void *)v27->f0x18_64;
                v43 = *(ptr_u *)&g_14ab83ec0;
                v44 = 0;
                v45 = (uint32_t)v41;
                for (;;) {
                    v46 = (uint32_t)(v44 + v45) >> 1;
                    v47 = *(uint32_u *)(v42 + ((uint64_t)v46 << 2));
                    v36 = v43 + v47;
                    v48 = *(uint32_u *)((v47 != 0 ? (uint64_t)v36 : (uint64_t)v47) + 32);
                    if (v48 == v28) {
                        v29 = v40;
                        break;
                    }
                    if (v48 > v28) {
                        v45 = v46 - 1;
                    } else {
                        v44 = v46 + 1;
                    }
                    if ((int32_t)v44 > (int32_t)v45) {
                        v29 = v40;
                        goto L_b27;
                    }
                }
            }
            if (v36 != NULL && v36->f0x19_8 == 1) {
                a1->f0x30_64 = (uint64_t)v36;
                goto L_1432e6bd2;
            }
        }
    L_b27:
        a1->f0x30_64 = 0;
        if (v29 == 0) {
            v37 = (void *)a1 + 48;
            v39 = 0;
        } else {
            v49 = (void *)v27->f0x18_64;
            v50 = *(ptr_u *)&g_14ab83ec0;
            v37 = (void *)a1 + 48;
            v51 = *(uint32_u *)v49;
            v39 = v51 == 0 ? (uint64_t)v51 : (uint64_t)v50 + v51;
        }
    L_b31:
        *(uint64_u *)v37 = v39;
        goto L_1432e6bd2;
    }
    a1->f0x30_64 = 0;
    v31 = (void *)a1 + 48;
L_b30:
    v52 = NULL;
    *(ptr_u *)v31 = v52;
L_1432e6bd2:
    v53 = *(ptr_u *)&g_148fe1198;
    v54 = v53 == NULL;
    if (!v54) {
        v55 = *(uint32_u *)(a1->f0x10_64 + 20);
        if (v55 == 0) {
            v56 = v53->f0x14_32;
        } else {
            if (v53->f0x20_8 != 1 || v53->f0x21_8 == 1) {
                v57 = v53->f0x14_32;
                if (v57 == 0) {
                    a1->f0x38_64 = 0;
                    v58 = (void *)a1 + 56;
                    goto L_b46;
                }
                v59 = (void *)v53->f0x18_64;
                v60 = *(ptr_u *)&g_14ab83ec0;
                v61 = 0;
                for (;;) {
                    v62 = *(uint32_u *)(v59 + v61);
                    v63 = v60 + v62;
                    if (*(uint32_u *)((v62 != 0 ? (uint64_t)v63 : (uint64_t)v62) + 32) == v55) {
                        v56 = v57;
                        break;
                    }
                    v61 = v61 + 4;
                    if ((uint64_t)v57 << 2 == v61) {
                        a1->f0x38_64 = 0;
                        v64 = (void *)a1 + 56;
                        v65 = *(uint32_u *)v59;
                        v66 = v65 == 0 ? (uint64_t)v65 : (uint64_t)v60 + v65;
                        goto L_b47;
                    }
                }
            } else {
                v67 = v53->f0x14_32;
                v68 = v67 - 1;
                if (v68 < 0) {
                    v56 = v67;
                    goto L_b43;
                }
                v69 = (void *)v53->f0x18_64;
                v70 = *(ptr_u *)&g_14ab83ec0;
                v71 = 0;
                v72 = (uint32_t)v68;
                for (;;) {
                    v73 = (uint32_t)(v71 + v72) >> 1;
                    v74 = *(uint32_u *)(v69 + ((uint64_t)v73 << 2));
                    v63 = v70 + v74;
                    v75 = *(uint32_u *)((v74 != 0 ? (uint64_t)v63 : (uint64_t)v74) + 32);
                    if (v75 == v55) {
                        v56 = v67;
                        break;
                    }
                    if (v75 > v55) {
                        v72 = v73 - 1;
                    } else {
                        v71 = v73 + 1;
                    }
                    if ((int32_t)v71 > (int32_t)v72) {
                        v56 = v67;
                        goto L_b43;
                    }
                }
            }
            if (v63 != NULL && v63->f0x19_8 == 1) {
                a1->f0x38_64 = (uint64_t)v63;
                goto L_1432e6c8b;
            }
        }
    L_b43:
        a1->f0x38_64 = 0;
        if (v56 == 0) {
            v64 = (void *)a1 + 56;
            v66 = 0;
        } else {
            v76 = (void *)v53->f0x18_64;
            v77 = *(ptr_u *)&g_14ab83ec0;
            v64 = (void *)a1 + 56;
            v78 = *(uint32_u *)v76;
            v66 = v78 == 0 ? (uint64_t)v78 : (uint64_t)v77 + v78;
        }
    L_b47:
        *(uint64_u *)v64 = v66;
        goto L_1432e6c8b;
    }
    a1->f0x38_64 = 0;
    v58 = (void *)a1 + 56;
L_b46:
    v79 = NULL;
    *(ptr_u *)v58 = v79;
L_1432e6c8b:
    if (v54) {
        a1->f0x40_64 = 0;
        v80 = (void *)a1 + 64;
    } else {
        v81 = *(uint32_u *)(a1->f0x10_64 + 24);
        if (v81 == 0) {
            v82 = v53->f0x14_32;
        } else {
            if (v53->f0x20_8 != 1 || v53->f0x21_8 == 1) {
                v83 = v53->f0x14_32;
                if (v83 == 0) {
                    a1->f0x40_64 = 0;
                    v80 = (void *)a1 + 64;
                    v84 = 0;
                    *(uint64_u *)v80 = v84;
                    return;
                }
                v85 = (void *)v53->f0x18_64;
                v86 = *(ptr_u *)&g_14ab83ec0;
                v87 = 0;
                for (;;) {
                    v88 = *(uint32_u *)(v85 + v87);
                    v89 = v86 + v88;
                    if (*(uint32_u *)((v88 != 0 ? (uint64_t)v89 : (uint64_t)v88) + 32) == v81) {
                        v82 = v83;
                        break;
                    }
                    v87 = v87 + 4;
                    if ((uint64_t)v83 << 2 == v87) {
                        a1->f0x40_64 = 0;
                        v80 = (void *)a1 + 64;
                        v90 = *(uint32_u *)v85;
                        v84 = v90 == 0 ? (uint64_t)v90 : (uint64_t)v86 + v90;
                        *(uint64_u *)v80 = v84;
                        return;
                    }
                }
            } else {
                v91 = v53->f0x14_32;
                v92 = v91 - 1;
                if (v92 < 0) {
                    v82 = v91;
                    goto L_b59;
                }
                v93 = (void *)v53->f0x18_64;
                v94 = *(ptr_u *)&g_14ab83ec0;
                v95 = 0;
                v96 = (uint32_t)v92;
                for (;;) {
                    v97 = (uint32_t)(v95 + v96) >> 1;
                    v98 = *(uint32_u *)(v93 + ((uint64_t)v97 << 2));
                    v89 = v94 + v98;
                    v99 = *(uint32_u *)((v98 != 0 ? (uint64_t)v89 : (uint64_t)v98) + 32);
                    if (v99 == v81) {
                        v82 = v91;
                        break;
                    }
                    if (v99 > v81) {
                        v96 = v97 - 1;
                    } else {
                        v95 = v97 + 1;
                    }
                    if ((int32_t)v95 > (int32_t)v96) {
                        v82 = v91;
                        goto L_b59;
                    }
                }
            }
            if (v89 != NULL && v89->f0x19_8 == 1) {
                a1->f0x40_64 = (uint64_t)v89;
                return;
            }
        }
    L_b59:
        a1->f0x40_64 = 0;
        if (v82 != 0) {
            v85 = (void *)v53->f0x18_64;
            v86 = *(ptr_u *)&g_14ab83ec0;
            v80 = (void *)a1 + 64;
            v90 = *(uint32_u *)v85;
            v84 = v90 == 0 ? (uint64_t)v90 : (uint64_t)v86 + v90;
            *(uint64_u *)v80 = v84;
            return;
        }
        v80 = (void *)a1 + 64;
    }
    v84 = 0;
    *(uint64_u *)v80 = v84;
    return;
}

void sub_1432e6f00(struct s_1432e6f00_0 *a1)
{
    struct s_1432e6f00_32 *v1;
    struct s_1432e6f00_33 *v2;
    void *v3, *v8, *v13, *v21, *v28, *v33;
    uint64_t v4, v9, v14, v15, v19, v22, v25, v29, v34, v35;
    uint32_t v5, v7, v10, v16, v17, v18, v23, v24, v26, v30, v36, v37, v38, v39, v40;
    struct s_1432e6f00_34 *v6, *v11;
    int32_t v12, v32;
    struct s_1432e6f00_35 *v20;
    struct s_1432e6f00_36 *v27, *v31;

    a1->f0x2c_32 = 0;
    v1 = *(ptr_u *)&g_148fe1190;
    v2 = (struct s_1432e6f00_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
        a1->f0x2c_32 = 6;
    } else {
        v3 = *(ptr_u *)&g_14ab83ec0;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v2->f0x18_64 + (v4 << 2));
            if (v5 == 0) {
                v6 = NULL;
            } else {
                if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                    v7 = v1->f0x14_32;
                    if (v7 == 0) {
                        v6 = NULL;
                        goto continue_b10;
                    }
                    v8 = (void *)v1->f0x18_64;
                    v9 = 0;
                    for (;;) {
                        v10 = *(uint32_u *)(v8 + v9);
                        v11 = v3 + v10;
                        if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v5) break;
                        v9 = v9 + 4;
                        if ((uint64_t)v7 << 2 == v9) {
                            v6 = NULL;
                            goto continue_b10;
                        }
                    }
                } else {
                    v12 = v1->f0x14_32 - 1;
                    if (v12 < 0) {
                        v6 = NULL;
                        goto continue_b10;
                    }
                    v13 = (void *)v1->f0x18_64;
                    v14 = 0;
                    v15 = (uint32_t)v12;
                    for (;;) {
                        v16 = (uint32_t)(v14 + v15) >> 1;
                        v17 = *(uint32_u *)(v13 + ((uint64_t)v16 << 2));
                        v11 = v3 + v17;
                        v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v11 : (uint64_t)v17) + 32);
                        if (v18 == v5) break;
                        if (v18 > v5) {
                            v15 = v16 - 1;
                        } else {
                            v14 = v16 + 1;
                        }
                        if ((int32_t)v14 > (int32_t)v15) {
                            v6 = NULL;
                            goto continue_b10;
                        }
                    }
                }
                if (v11 == NULL) {
                    v6 = NULL;
                } else {
                    v6 = v11->f0x19_8 == 0 ? NULL : v11;
                }
            }
        continue_b10:
            v19 = v4 + 1;
            a1->f0x2c_32 = v19;
            *(ptr_u *)((void *)a1 + (v4 << 3) + 48) = v6;
            if (v4 != 5) {
                v4 = v19;
            } else {
                break;
            }
        }
    }
    a1->f0x64_32 = 0;
    v20 = *(ptr_u *)&g_148fe1180;
    if (v20 == NULL) {
        *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)a1 + 136) = 0;
        a1->f0x64_32 = 6;
    } else {
        v21 = *(ptr_u *)&g_14ab83ec0;
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(uint32_u *)(v2->f0x28_64 + (v22 << 2));
            v25 = v23;
            if (v24 != 0x57a4a1ca) {
                if (v24 != 0) {
                    if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
                        v26 = v20->f0x14_32;
                        if (v26 == 0) {
                            v27 = NULL;
                            goto L_b37;
                        }
                        v28 = (void *)v20->f0x18_64;
                        v29 = 0;
                        for (;;) {
                            v30 = *(uint32_u *)(v28 + v29);
                            v31 = v21 + v30;
                            if (*(uint32_u *)((v30 != 0 ? (uint64_t)v31 : (uint64_t)v30) + 32) == v24) break;
                            v29 = v29 + 4;
                            if ((uint64_t)v26 << 2 == v29) {
                                v27 = NULL;
                                goto L_b37;
                            }
                        }
                    } else {
                        v32 = v20->f0x14_32 - 1;
                        if (v32 < 0) {
                            v27 = NULL;
                            goto L_b37;
                        }
                        v33 = (void *)v20->f0x18_64;
                        v34 = 0;
                        v35 = (uint32_t)v32;
                        for (;;) {
                            v36 = (uint32_t)(v34 + v35) >> 1;
                            v37 = *(uint32_u *)(v33 + ((uint64_t)v36 << 2));
                            v31 = v21 + v37;
                            v38 = *(uint32_u *)((v37 != 0 ? (uint64_t)v31 : (uint64_t)v37) + 32);
                            if (v38 == v24) break;
                            if (v38 > v24) {
                                v35 = v36 - 1;
                            } else {
                                v34 = v36 + 1;
                            }
                            if ((int32_t)v34 > (int32_t)v35) {
                                v27 = NULL;
                                goto L_b37;
                            }
                        }
                    }
                    if (v31 == NULL) {
                        v27 = NULL;
                    } else {
                        v27 = v31->f0x19_8 == 0 ? NULL : v31;
                    }
                } else {
                    v27 = NULL;
                }
            L_b37:
                v39 = v23 + 1;
                a1->f0x64_32 = v39;
                *(ptr_u *)((void *)a1 + (v25 << 3) + 104) = v27;
                v23 = v39;
            } else {
                v40 = v23 + 1;
                a1->f0x64_32 = v40;
                *(uint64_u *)((void *)a1 + (v25 << 3) + 104) = 0;
                v23 = v40;
            }
            v22 = v22 + 1;
        } while (v22 != 6);
    }
    return;
}

void sub_1432e7140(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856817c = 0;
    v1 = *(uint64_u *)&g_148568180;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568178 = 0;
    *(uint64_u *)&g_148568180 = 0;
    return;
}

int8_t sub_1432e7180(uint32_t a1)
{
    return a1 == 0x57a4a1ca;
}

void sub_1432e7190(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148568164 = 0;
    v1 = *(uint64_u *)&g_148568168;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568160 = 0;
    *(uint64_u *)&g_148568168 = 0;
    return;
}

void sub_1432e71d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856814c = 0;
    v1 = *(uint64_u *)&g_148568150;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568148 = 0;
    *(uint64_u *)&g_148568150 = 0;
    return;
}
