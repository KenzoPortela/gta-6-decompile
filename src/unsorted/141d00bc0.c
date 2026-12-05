#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d00bc0.h"
#include "unsorted/140301860.h"
#include "unsorted/1411069c0.h"

void sub_141d00bc0(void *a1, void *a2, uint64_t a3, struct class_1466233a0 *a4)
{
    uint64_t v1, v18, v27, v29, v30, v41, v45, v61, v67, v85, v90, v111, v185, v188, v200, v210, v223,
        v225, v237;
    void *v2, *v3, *v4, *v7, *v22, *v28, *v31, *v42, *v64, *v73, *v77, *v96, *v116, *v121, *v122, *v124,
        *v136, *v147, *v148, *v150, *v162, *v163, *v165, *v176, *v192, *v193, *v201, *v215, *v216, *v226,
        *v232, *v233, *v235, *v245, *v247, *v251;
    int64_t v5, v186, v187, v190, v191, v202, v209, v211, v212, v213, v214, v224;
    uint32_t v6, v11, v14, v15, v16, v24, v32, v36, v39, v40, v43, v51, v54, v55, v62, v63, v65, v74,
        v78, v79, v86, v87, v88, v97, v100, v101, v107, v108, v109, v118, v123, v130, v135, v142, v149,
        v156, v161, v164, v171, v177, v179, v180, v181, v182, v183, v184, v189, v194, v197, v203, v208,
        v217, v220, v227, v234, v236, v242, v248;
    struct s_141d00bc0_67 *v8;
    uint8_t v9, v10, v13, v17, v20, v26, v34, v35, v38, v44, v48, v53, v57, v58, v60, v66, v70, v76, v81,
        v82, v84, v89, v93, v99, v103, v104, v106, v110, v114, v120, v125, v129, v131, v134, v137, v141,
        v143, v146, v151, v155, v158, v160, v167, v170, v172, v175, v196, v199, v205, v207, v219, v222,
        v229, v231, v241, v244, v246, v250;
    struct s_141d00bc0_68 *v12;
    struct s_141d00bc0_69 *v19;
    struct s_141d00bc0_70 *v21;
    struct s_141d00bc0_71 *v23;
    struct s_141d00bc0_72 *v25;
    struct s_141d00bc0_32 *v33;
    struct s_141d00bc0_33 *v37;
    struct s_141d00bc0_34 *v46;
    bool v47, v69, v92, v113, v127, v139, v153, v168, v178, v239;
    struct s_141d00bc0_35 *v49;
    struct s_141d00bc0_56 *v50;
    struct s_141d00bc0_57 *v52;
    struct s_141d00bc0_36 *v56;
    struct s_141d00bc0_37 *v59;
    struct s_141d00bc0_38 *v68;
    struct s_141d00bc0_39 *v71;
    struct s_141d00bc0_60 *v72;
    struct s_141d00bc0_61 *v75;
    struct s_141d00bc0_40 *v80;
    struct s_141d00bc0_41 *v83;
    struct s_141d00bc0_42 *v91;
    struct s_141d00bc0_43 *v94;
    struct s_141d00bc0_62 *v95;
    struct s_141d00bc0_63 *v98;
    struct s_141d00bc0_44 *v102;
    struct s_141d00bc0_45 *v105;
    struct s_141d00bc0_46 *v112;
    struct s_141d00bc0_47 *v115;
    struct s_141d00bc0_58 *v117;
    struct s_141d00bc0_59 *v119;
    struct s_141d00bc0_48 *v126, *v128;
    struct s_141d00bc0_49 *v132, *v133;
    struct s_141d00bc0_50 *v138, *v140;
    struct s_141d00bc0_51 *v144, *v145;
    struct s_141d00bc0_52 *v152, *v154;
    struct s_141d00bc0_53 *v157, *v159;
    struct s_141d00bc0_54 *v166, *v169;
    struct s_141d00bc0_55 *v173, *v174;
    struct s_141d00bc0_73 *v195;
    struct s_141d00bc0_74 *v198;
    struct s_141d00bc0_75 *v204;
    struct s_141d00bc0_76 *v206;
    struct s_141d00bc0_77 *v218;
    struct s_141d00bc0_78 *v221;
    struct s_141d00bc0_79 *v228;
    struct s_141d00bc0_80 *v230;
    struct s_141d00bc0_64 *v238, *v240;
    struct s_141d00bc0_65 *v243;
    struct s_141d00bc0_66 *v249;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        if ((int64_t)a3 >= 1) {
            local_58 = (uint64_t)a2;
            v2 = a2;
            do {
                v3 = a2 - 4;
                local_60 = (uint64_t)a2;
                local_50 = a3;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = (void *)a4->f0x18_64;
                    v8 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v6 << 3));
                    v9 = v6 >> 16;
                    if ((uint8_t)(v6 >> 16) != 0) {
                        v10 = v9;
                        for (;;) {
                            v8 = (struct s_141d00bc0_67 *)v8->f0x10_64;
                            if (v10 == 1) break;
                            v10 = v10 - 1;
                        }
                    }
                    v11 = *(uint32_u *)a1;
                    v12 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v11 << 3));
                    if ((uint8_t)(v11 >> 16) != 0) {
                        v13 = v11 >> 16;
                        for (;;) {
                            v12 = (struct s_141d00bc0_68 *)v12->f0x10_64;
                            if (v13 == 1) break;
                            v13 = v13 - 1;
                        }
                    }
                    if (v8->f0x8_32 >= v12->f0x8_32) {
                        v14 = v6;
                    } else {
                        *(uint32_u *)v4 = v11;
                        *(uint32_u *)a1 = v6;
                        v15 = *(uint32_u *)v4;
                        v7 = (void *)a4->f0x18_64;
                        v14 = v15;
                        v9 = v15 >> 16;
                    }
                    v16 = *(uint32_u *)v3;
                    v17 = v16 >> 16;
                    v18 = (uint64_t)(uint16_t)v16 << 3;
                    v19 = *(ptr_u *)(v7 + v18);
                    if ((uint8_t)(v16 >> 16) != 0) {
                        v20 = v17;
                        for (;;) {
                            v19 = (struct s_141d00bc0_69 *)v19->f0x10_64;
                            if (v20 == 1) break;
                            v20 = v20 - 1;
                        }
                    }
                    v21 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v14 << 3));
                    if (v9 != 0) {
                        for (;;) {
                            v21 = (struct s_141d00bc0_70 *)v21->f0x10_64;
                            if (v9 == 1) break;
                            v9 = v9 - 1;
                        }
                    }
                    if (v19->f0x8_32 < v21->f0x8_32) {
                        *(uint32_u *)v3 = v14;
                        *(uint32_u *)v4 = v16;
                        v22 = (void *)a4->f0x18_64;
                        v23 = *(ptr_u *)(v22 + v18);
                        if ((uint8_t)(v16 >> 16) != 0) {
                            do {
                                v23 = (struct s_141d00bc0_71 *)v23->f0x10_64;
                                v17 = v17 - 1;
                            } while (v17 != 0);
                        }
                        v24 = *(uint32_u *)a1;
                        v25 = *(ptr_u *)(v22 + ((uint64_t)(uint16_t)v24 << 3));
                        if ((uint8_t)(v24 >> 16) != 0) {
                            v26 = v24 >> 16;
                            do {
                                v25 = (struct s_141d00bc0_72 *)v25->f0x10_64;
                                v26 = v26 - 1;
                            } while (v26 != 0);
                        }
                        if (v23->f0x8_32 < v25->f0x8_32) {
                            *(uint32_u *)v4 = v24;
                            *(uint32_u *)a1 = v16;
                        }
                    }
                } else {
                    v27 = v5 + 1;
                    v28 = (void *)a4->f0x18_64;
                    v29 = v27 >> 3;
                    v30 = v29 << 2;
                    v31 = a1 + v30;
                    v32 = *(uint32_u *)v31;
                    v33 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v32 << 3));
                    v34 = v32 >> 16;
                    if ((uint8_t)(v32 >> 16) != 0) {
                        v35 = v34;
                        for (;;) {
                            v33 = (struct s_141d00bc0_32 *)v33->f0x10_64;
                            if (v35 == 1) break;
                            v35 = v35 - 1;
                        }
                    }
                    v36 = *(uint32_u *)a1;
                    v37 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v36 << 3));
                    if ((uint8_t)(v36 >> 16) != 0) {
                        v38 = v36 >> 16;
                        for (;;) {
                            v37 = (struct s_141d00bc0_33 *)v37->f0x10_64;
                            if (v38 == 1) break;
                            v38 = v38 - 1;
                        }
                    }
                    if (v33->f0x8_32 < v37->f0x8_32) {
                        *(uint32_u *)v31 = v36;
                        *(uint32_u *)a1 = v32;
                        v39 = *(uint32_u *)v31;
                        v28 = (void *)a4->f0x18_64;
                        v40 = v39;
                        v34 = v39 >> 16;
                    } else {
                        v40 = v32;
                    }
                    v41 = v27 & 0xfffffffffffffff8;
                    v42 = a1 + v41;
                    v43 = *(uint32_u *)v42;
                    v44 = v43 >> 16;
                    v45 = (uint64_t)(uint16_t)v43 << 3;
                    v46 = *(ptr_u *)(v28 + v45);
                    v47 = (uint8_t)(v43 >> 16) != 0;
                    if (v47) {
                        v48 = v44;
                        for (;;) {
                            v46 = (struct s_141d00bc0_34 *)v46->f0x10_64;
                            if (v48 == 1) break;
                            v48 = v48 - 1;
                        }
                    }
                    v49 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v40 << 3));
                    if (v34 != 0) {
                        for (;;) {
                            v49 = (struct s_141d00bc0_35 *)v49->f0x10_64;
                            if (v34 == 1) break;
                            v34 = v34 - 1;
                        }
                    }
                    if (v46->f0x8_32 < v49->f0x8_32) {
                        *(uint32_u *)v42 = v40;
                        *(uint32_u *)v31 = v43;
                        v28 = (void *)a4->f0x18_64;
                        v50 = *(ptr_u *)(v28 + v45);
                        if (v47) {
                            for (;;) {
                                v50 = (struct s_141d00bc0_56 *)v50->f0x10_64;
                                if (v44 == 1) break;
                                v44 = v44 - 1;
                            }
                        }
                        v51 = *(uint32_u *)a1;
                        v52 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v51 << 3));
                        if ((uint8_t)(v51 >> 16) != 0) {
                            v53 = v51 >> 16;
                            for (;;) {
                                v52 = (struct s_141d00bc0_57 *)v52->f0x10_64;
                                if (v53 == 1) break;
                                v53 = v53 - 1;
                            }
                        }
                        if (v50->f0x8_32 < v52->f0x8_32) {
                            *(uint32_u *)v31 = v51;
                            *(uint32_u *)a1 = v43;
                            v28 = (void *)a4->f0x18_64;
                        }
                    }
                    v54 = *(uint32_u *)v4;
                    v55 = *(uint32_u *)(v4 - v30);
                    v56 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v54 << 3));
                    v57 = v54 >> 16;
                    if ((uint8_t)(v54 >> 16) != 0) {
                        v58 = v57;
                        for (;;) {
                            v56 = (struct s_141d00bc0_36 *)v56->f0x10_64;
                            if (v58 == 1) break;
                            v58 = v58 - 1;
                        }
                    }
                    v59 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v55 << 3));
                    if ((uint8_t)(v55 >> 16) != 0) {
                        v60 = v55 >> 16;
                        for (;;) {
                            v59 = (struct s_141d00bc0_37 *)v59->f0x10_64;
                            if (v60 == 1) break;
                            v60 = v60 - 1;
                        }
                    }
                    v61 = -v29;
                    if (v56->f0x8_32 < v59->f0x8_32) {
                        *(uint32_u *)v4 = v55;
                        *(uint32_u *)(v4 + (v61 << 2)) = v54;
                        v62 = *(uint32_u *)v4;
                        v28 = (void *)a4->f0x18_64;
                        v63 = v62;
                        v57 = v62 >> 16;
                    } else {
                        v63 = v54;
                    }
                    v64 = v4 + v30;
                    v65 = *(uint32_u *)v64;
                    v66 = v65 >> 16;
                    v67 = (uint64_t)(uint16_t)v65 << 3;
                    v68 = *(ptr_u *)(v28 + v67);
                    v69 = (uint8_t)(v65 >> 16) != 0;
                    if (v69) {
                        v70 = v66;
                        for (;;) {
                            v68 = (struct s_141d00bc0_38 *)v68->f0x10_64;
                            if (v70 == 1) break;
                            v70 = v70 - 1;
                        }
                    }
                    v71 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v63 << 3));
                    if (v57 != 0) {
                        for (;;) {
                            v71 = (struct s_141d00bc0_39 *)v71->f0x10_64;
                            if (v57 == 1) break;
                            v57 = v57 - 1;
                        }
                    }
                    if (v68->f0x8_32 < v71->f0x8_32) {
                        *(uint32_u *)v64 = v63;
                        *(uint32_u *)v4 = v65;
                        v28 = (void *)a4->f0x18_64;
                        v72 = *(ptr_u *)(v28 + v67);
                        if (v69) {
                            for (;;) {
                                v72 = (struct s_141d00bc0_60 *)v72->f0x10_64;
                                if (v66 == 1) break;
                                v66 = v66 - 1;
                            }
                        }
                        v73 = v4 + (v61 << 2);
                        v74 = *(uint32_u *)v73;
                        v75 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v74 << 3));
                        if ((uint8_t)(v74 >> 16) != 0) {
                            v76 = v74 >> 16;
                            for (;;) {
                                v75 = (struct s_141d00bc0_61 *)v75->f0x10_64;
                                if (v76 == 1) break;
                                v76 = v76 - 1;
                            }
                        }
                        if (v72->f0x8_32 < v75->f0x8_32) {
                            *(uint32_u *)v4 = v74;
                            *(uint32_u *)v73 = v65;
                            v28 = (void *)a4->f0x18_64;
                        }
                    }
                    v77 = v3 + (v61 << 2);
                    v78 = *(uint32_u *)v77;
                    v79 = *(uint32_u *)(v3 - v41);
                    v80 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v78 << 3));
                    v81 = v78 >> 16;
                    if ((uint8_t)(v78 >> 16) != 0) {
                        v82 = v81;
                        for (;;) {
                            v80 = (struct s_141d00bc0_40 *)v80->f0x10_64;
                            if (v82 == 1) break;
                            v82 = v82 - 1;
                        }
                    }
                    v83 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v79 << 3));
                    if ((uint8_t)(v79 >> 16) != 0) {
                        v84 = v79 >> 16;
                        for (;;) {
                            v83 = (struct s_141d00bc0_41 *)v83->f0x10_64;
                            if (v84 == 1) break;
                            v84 = v84 - 1;
                        }
                    }
                    v85 = -(v29 << 1);
                    if (v80->f0x8_32 < v83->f0x8_32) {
                        *(uint32_u *)v77 = v79;
                        *(uint32_u *)(v3 + (v85 << 2)) = v78;
                        v86 = *(uint32_u *)v77;
                        v28 = (void *)a4->f0x18_64;
                        v87 = v86;
                        v81 = v86 >> 16;
                    } else {
                        v87 = v78;
                    }
                    v88 = *(uint32_u *)v3;
                    v89 = v88 >> 16;
                    v90 = (uint64_t)(uint16_t)v88 << 3;
                    v91 = *(ptr_u *)(v28 + v90);
                    v92 = (uint8_t)(v88 >> 16) != 0;
                    if (v92) {
                        v93 = v89;
                        for (;;) {
                            v91 = (struct s_141d00bc0_42 *)v91->f0x10_64;
                            if (v93 == 1) break;
                            v93 = v93 - 1;
                        }
                    }
                    v94 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v87 << 3));
                    if (v81 != 0) {
                        for (;;) {
                            v94 = (struct s_141d00bc0_43 *)v94->f0x10_64;
                            if (v81 == 1) break;
                            v81 = v81 - 1;
                        }
                    }
                    if (v91->f0x8_32 < v94->f0x8_32) {
                        *(uint32_u *)v3 = v87;
                        *(uint32_u *)v77 = v88;
                        v28 = (void *)a4->f0x18_64;
                        v95 = *(ptr_u *)(v28 + v90);
                        if (v92) {
                            for (;;) {
                                v95 = (struct s_141d00bc0_62 *)v95->f0x10_64;
                                if (v89 == 1) break;
                                v89 = v89 - 1;
                            }
                        }
                        v96 = v3 + (v85 << 2);
                        v97 = *(uint32_u *)v96;
                        v98 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v97 << 3));
                        if ((uint8_t)(v97 >> 16) != 0) {
                            v99 = v97 >> 16;
                            for (;;) {
                                v98 = (struct s_141d00bc0_63 *)v98->f0x10_64;
                                if (v99 == 1) break;
                                v99 = v99 - 1;
                            }
                        }
                        if (v95->f0x8_32 < v98->f0x8_32) {
                            *(uint32_u *)v77 = v97;
                            *(uint32_u *)v96 = v88;
                            v28 = (void *)a4->f0x18_64;
                        }
                    }
                    v100 = *(uint32_u *)v4;
                    v101 = *(uint32_u *)v31;
                    v102 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v100 << 3));
                    v103 = v100 >> 16;
                    if ((uint8_t)(v100 >> 16) != 0) {
                        v104 = v103;
                        for (;;) {
                            v102 = (struct s_141d00bc0_44 *)v102->f0x10_64;
                            if (v104 == 1) break;
                            v104 = v104 - 1;
                        }
                    }
                    v105 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v101 << 3));
                    if ((uint8_t)(v101 >> 16) != 0) {
                        v106 = v101 >> 16;
                        for (;;) {
                            v105 = (struct s_141d00bc0_45 *)v105->f0x10_64;
                            if (v106 == 1) break;
                            v106 = v106 - 1;
                        }
                    }
                    if (v102->f0x8_32 < v105->f0x8_32) {
                        *(uint32_u *)v4 = v101;
                        *(uint32_u *)v31 = v100;
                        v107 = *(uint32_u *)v4;
                        v28 = (void *)a4->f0x18_64;
                        v108 = v107;
                        v103 = v107 >> 16;
                    } else {
                        v108 = v100;
                    }
                    v109 = *(uint32_u *)v77;
                    v110 = v109 >> 16;
                    v111 = (uint64_t)(uint16_t)v109 << 3;
                    v112 = *(ptr_u *)(v28 + v111);
                    v113 = (uint8_t)(v109 >> 16) != 0;
                    if (v113) {
                        v114 = v110;
                        for (;;) {
                            v112 = (struct s_141d00bc0_46 *)v112->f0x10_64;
                            if (v114 == 1) break;
                            v114 = v114 - 1;
                        }
                    }
                    v115 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v108 << 3));
                    if (v103 != 0) {
                        for (;;) {
                            v115 = (struct s_141d00bc0_47 *)v115->f0x10_64;
                            if (v103 == 1) break;
                            v103 = v103 - 1;
                        }
                    }
                    if (v112->f0x8_32 < v115->f0x8_32) {
                        *(uint32_u *)v77 = v108;
                        *(uint32_u *)v4 = v109;
                        v116 = (void *)a4->f0x18_64;
                        v117 = *(ptr_u *)(v116 + v111);
                        if (v113) {
                            for (;;) {
                                v117 = (struct s_141d00bc0_58 *)v117->f0x10_64;
                                if (v110 == 1) break;
                                v110 = v110 - 1;
                            }
                        }
                        v118 = *(uint32_u *)v31;
                        v119 = *(ptr_u *)(v116 + ((uint64_t)(uint16_t)v118 << 3));
                        if ((uint8_t)(v118 >> 16) != 0) {
                            v120 = v118 >> 16;
                            for (;;) {
                                v119 = (struct s_141d00bc0_59 *)v119->f0x10_64;
                                if (v120 == 1) break;
                                v120 = v120 - 1;
                            }
                        }
                        if (v117->f0x8_32 < v119->f0x8_32) {
                            *(uint32_u *)v4 = v118;
                            *(uint32_u *)v31 = v109;
                        }
                    }
                }
                v121 = v4;
                while ((uint64_t)v121 > (uint64_t)a1) {
                    v122 = v121 - 4;
                    v123 = *(uint32_u *)v122;
                    v124 = (void *)a4->f0x18_64;
                    v125 = v123 >> 16;
                    v126 = *(ptr_u *)(v124 + ((uint64_t)(uint16_t)v123 << 3));
                    v127 = (uint8_t)(v123 >> 16) != 0;
                    if (v127) {
                        v128 = v126;
                        v129 = v125;
                        for (;;) {
                            v128 = (struct s_141d00bc0_48 *)v128->f0x10_64;
                            if (v129 == 1) break;
                            v129 = v129 - 1;
                        }
                    } else {
                        v128 = v126;
                    }
                    v130 = *(uint32_u *)v121;
                    v131 = v130 >> 16;
                    v132 = *(ptr_u *)(v124 + ((uint64_t)(uint16_t)v130 << 3));
                    if ((uint8_t)(v130 >> 16) != 0) {
                        v133 = v132;
                        v134 = v131;
                        do {
                            v133 = (struct s_141d00bc0_49 *)v133->f0x10_64;
                            v134 = v134 - 1;
                        } while (v134 != 0);
                        if (v128->f0x8_32 < v133->f0x8_32) break;
                        for (;;) {
                            v132 = (struct s_141d00bc0_49 *)v132->f0x10_64;
                            if (v131 == 1) break;
                            v131 = v131 - 1;
                        }
                    } else if (v128->f0x8_32 < v132->f0x8_32) break;
                    if (!v127) goto continue_b35;
                    for (;;) {
                        v126 = (struct s_141d00bc0_48 *)v126->f0x10_64;
                        if (v125 == 1) break;
                        v125 = v125 - 1;
                    }
                continue_b35:
                    if (v132->f0x8_32 < v126->f0x8_32) break;
                    v121 = v122;
                }
                do {
                    v4 = v4 + 4;
                    if ((uint64_t)v4 >= (uint64_t)a2) break;
                    v135 = *(uint32_u *)v4;
                    v136 = (void *)a4->f0x18_64;
                    v137 = v135 >> 16;
                    v138 = *(ptr_u *)(v136 + ((uint64_t)(uint16_t)v135 << 3));
                    v139 = (uint8_t)(v135 >> 16) != 0;
                    if (v139) {
                        v140 = v138;
                        v141 = v137;
                        for (;;) {
                            v140 = (struct s_141d00bc0_50 *)v140->f0x10_64;
                            if (v141 == 1) break;
                            v141 = v141 - 1;
                        }
                    } else {
                        v140 = v138;
                    }
                    v142 = *(uint32_u *)v121;
                    v143 = v142 >> 16;
                    v144 = *(ptr_u *)(v136 + ((uint64_t)(uint16_t)v142 << 3));
                    if ((uint8_t)(v142 >> 16) != 0) {
                        v145 = v144;
                        v146 = v143;
                        do {
                            v145 = (struct s_141d00bc0_51 *)v145->f0x10_64;
                            v146 = v146 - 1;
                        } while (v146 != 0);
                        if (v140->f0x8_32 < v145->f0x8_32) break;
                        for (;;) {
                            v144 = (struct s_141d00bc0_51 *)v144->f0x10_64;
                            if (v143 == 1) break;
                            v143 = v143 - 1;
                        }
                    } else if (v140->f0x8_32 < v144->f0x8_32) break;
                    if (!v139) continue;
                    for (;;) {
                        v138 = (struct s_141d00bc0_50 *)v138->f0x10_64;
                        if (v137 == 1) break;
                        v137 = v137 - 1;
                    }
                } while (v144->f0x8_32 >= v138->f0x8_32);
                v147 = v4;
                v148 = v121;
                for (;;) {
                    if ((uint64_t)v4 < (uint64_t)a2) {
                        v149 = *(uint32_u *)v121;
                        v150 = (void *)a4->f0x18_64;
                        v151 = v149 >> 16;
                        v152 = *(ptr_u *)(v150 + ((uint64_t)(uint16_t)v149 << 3));
                        v153 = (uint8_t)(v149 >> 16) != 0;
                        if (v153) {
                            v154 = v152;
                            v155 = v151;
                            for (;;) {
                                v154 = (struct s_141d00bc0_52 *)v154->f0x10_64;
                                if (v155 == 1) break;
                                v155 = v155 - 1;
                            }
                        } else {
                            v154 = v152;
                        }
                        v156 = *(uint32_u *)v4;
                        v157 = *(ptr_u *)(v150 + ((uint64_t)(uint16_t)v156 << 3));
                        v158 = v156 >> 16;
                        if ((uint8_t)(v156 >> 16) != 0) {
                            v159 = v157;
                            v160 = v158;
                            do {
                                v159 = (struct s_141d00bc0_53 *)v159->f0x10_64;
                                v160 = v160 - 1;
                            } while (v160 != 0);
                            if (v154->f0x8_32 < v159->f0x8_32) {
                                v4 = v4 + 4;
                                continue;
                            }
                            for (;;) {
                                v157 = (struct s_141d00bc0_53 *)v157->f0x10_64;
                                if (v158 == 1) break;
                                v158 = v158 - 1;
                            }
                        } else if (v154->f0x8_32 < v157->f0x8_32) {
                            v4 = v4 + 4;
                            continue;
                        }
                        if (v153) {
                            for (;;) {
                                v152 = (struct s_141d00bc0_52 *)v152->f0x10_64;
                                if (v151 == 1) break;
                                v151 = v151 - 1;
                            }
                        }
                        if (v157->f0x8_32 >= v152->f0x8_32) {
                            if (v147 == v4) {
                                v147 = v147 + 4;
                                v4 = v4 + 4;
                                continue;
                            }
                            v161 = *(uint32_u *)v147;
                            *(uint32_u *)v147 = v156;
                            *(uint32_u *)v4 = v161;
                            v147 = v147 + 4;
                            v4 = v4 + 4;
                            continue;
                        }
                    }
                    if ((uint64_t)v148 <= (uint64_t)a1) {
                        v162 = v148;
                        v163 = v121;
                    } else {
                        do {
                            v162 = v148 - 4;
                            v164 = *(uint32_u *)v162;
                            v165 = (void *)a4->f0x18_64;
                            v166 = *(ptr_u *)(v165 + ((uint64_t)(uint16_t)v164 << 3));
                            v167 = v164 >> 16;
                            v168 = (uint8_t)(v164 >> 16) != 0;
                            if (v168) {
                                v169 = v166;
                                v170 = v167;
                                for (;;) {
                                    v169 = (struct s_141d00bc0_54 *)v169->f0x10_64;
                                    if (v170 == 1) break;
                                    v170 = v170 - 1;
                                }
                            } else {
                                v169 = v166;
                            }
                            v171 = *(uint32_u *)v121;
                            v172 = v171 >> 16;
                            v173 = *(ptr_u *)(v165 + ((uint64_t)(uint16_t)v171 << 3));
                            if ((uint8_t)(v171 >> 16) != 0) {
                                v174 = v173;
                                v175 = v172;
                                do {
                                    v174 = (struct s_141d00bc0_55 *)v174->f0x10_64;
                                    v175 = v175 - 1;
                                } while (v175 != 0);
                                if (v169->f0x8_32 < v174->f0x8_32) goto continue_b78;
                                for (;;) {
                                    v173 = (struct s_141d00bc0_55 *)v173->f0x10_64;
                                    if (v172 == 1) break;
                                    v172 = v172 - 1;
                                }
                            } else if (v169->f0x8_32 < v173->f0x8_32) goto continue_b78;
                            if (v168) {
                                for (;;) {
                                    v166 = (struct s_141d00bc0_54 *)v166->f0x10_64;
                                    if (v167 == 1) break;
                                    v167 = v167 - 1;
                                }
                            }
                            if (v173->f0x8_32 < v166->f0x8_32) {
                                v162 = v148;
                                v163 = v121;
                                goto L_b82;
                            }
                            v176 = v121 - 4;
                            if (v121 == v148) {
                                v121 = v176;
                            } else {
                                v177 = *(uint32_u *)v176;
                                *(uint32_u *)v176 = v164;
                                *(uint32_u *)v162 = v177;
                                v121 = v176;
                            }
                        continue_b78:
                            v148 = v162;
                        } while ((uint64_t)v148 > (uint64_t)a1);
                        v163 = v121;
                    }
                L_b82:
                    v178 = v4 != a2;
                    if (!v178 && v162 == a1) break;
                    if (v162 == a1) {
                        v179 = *(uint32_u *)v163;
                        if (v147 == v4) {
                            v180 = v179;
                        } else {
                            *(uint32_u *)v163 = *(uint32_u *)v147;
                            *(uint32_u *)v147 = v179;
                            v180 = *(uint32_u *)v163;
                        }
                        *(uint32_u *)v163 = *(uint32_u *)v4;
                        *(uint32_u *)v4 = v180;
                        v4 = v4 + 4;
                        v121 = v163 + 4;
                        v147 = v147 + 4;
                        v148 = a1;
                    } else {
                        v148 = v162 - 4;
                        if (v178) {
                            v181 = *(uint32_u *)v4;
                            *(uint32_u *)v4 = *(uint32_u *)v148;
                            *(uint32_u *)v148 = v181;
                            v4 = v4 + 4;
                            v121 = v163;
                        } else {
                            v121 = v163 - 4;
                            v182 = *(uint32_u *)v121;
                            if (v162 == v163) {
                                v183 = v182;
                            } else {
                                v184 = *(uint32_u *)v148;
                                *(uint32_u *)v148 = v182;
                                *(uint32_u *)v121 = v184;
                                v183 = v184;
                            }
                            v147 = v147 - 4;
                            *(uint32_u *)v121 = *(uint32_u *)v147;
                            *(uint32_u *)v147 = v183;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v163 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v147)) {
                    sub_141d00bc0(a1, v163, a3, a4);
                    v2 = a2;
                    a1 = v147;
                } else {
                    sub_141d00bc0(v147, a2, a3, a4);
                    v2 = v163;
                    a2 = v163;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b137;
                local_58 = (uint64_t)v2;
            } while (a3 != 0);
        }
        v185 = (v1 >> 2) - 1;
        v186 = v185 >> 1;
        v187 = v1 >> 3;
        for (;;) {
            v188 = v187 - 1;
            v189 = *(uint32_u *)(a1 + (v187 << 2) - 4);
            if (v187 > v186) {
                v190 = v188;
            } else {
                v191 = v188;
                do {
                    v192 = (void *)a4->f0x18_64;
                    v193 = a1 + (v191 << 3);
                    v194 = *(uint32_u *)(v193 + 8);
                    v195 = *(ptr_u *)(v192 + ((uint64_t)(uint16_t)v194 << 3));
                    if ((uint8_t)(v194 >> 16) != 0) {
                        v196 = v194 >> 16;
                        do {
                            v195 = (struct s_141d00bc0_73 *)v195->f0x10_64;
                            v196 = v196 - 1;
                        } while (v196 != 0);
                    }
                    v197 = *(uint32_u *)(v193 + 4);
                    v198 = *(ptr_u *)(v192 + ((uint64_t)(uint16_t)v197 << 3));
                    if ((uint8_t)(v197 >> 16) != 0) {
                        v199 = v197 >> 16;
                        do {
                            v198 = (struct s_141d00bc0_74 *)v198->f0x10_64;
                            v199 = v199 - 1;
                        } while (v199 != 0);
                    }
                    v200 = v191 << 1;
                    v190 = v195->f0x8_32 >= v198->f0x8_32 ? v200 + 2 : v200 + 1;
                    *(uint32_u *)(a1 + (v191 << 2)) = *(uint32_u *)(a1 + (v190 << 2));
                    v191 = v190;
                } while (v191 < v186);
            }
            if (((uint8_t)v1 & 4) == 0 && v190 == v186) {
                *(uint32_u *)(a1 + (v186 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v190 = v185;
            }
            if (v190 >= v187) {
                do {
                    v201 = (void *)a4->f0x18_64;
                    v202 = (v190 - 1) >> 1;
                    v203 = *(uint32_u *)(a1 + (v202 << 2));
                    v204 = *(ptr_u *)(v201 + ((uint64_t)(uint16_t)v203 << 3));
                    if ((uint8_t)(v203 >> 16) != 0) {
                        v205 = v203 >> 16;
                        do {
                            v204 = (struct s_141d00bc0_75 *)v204->f0x10_64;
                            v205 = v205 - 1;
                        } while (v205 != 0);
                    }
                    v206 = *(ptr_u *)(v201 + ((uint64_t)(uint16_t)v189 << 3));
                    if ((uint8_t)(v189 >> 16) != 0) {
                        v207 = v189 >> 16;
                        do {
                            v206 = (struct s_141d00bc0_76 *)v206->f0x10_64;
                            v207 = v207 - 1;
                        } while (v207 != 0);
                    }
                    if (v204->f0x8_32 >= v206->f0x8_32) goto continue_b251;
                    *(uint32_u *)(a1 + (v190 << 2)) = v203;
                    v190 = v202;
                } while (v190 >= v187);
                v190 = v202;
            }
        continue_b251:
            *(uint32_u *)(a1 + (v190 << 2)) = v189;
            if (v187 > 1) {
                v187 = v188;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = a2 - 4;
            v208 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v209 = (uint64_t)a2 - (uint64_t)a1;
            v210 = v209 >> 2;
            v211 = v210 - 1;
            v212 = v211 >> 1;
            if (v212 < 1) {
                v213 = 0;
            } else {
                v214 = 0;
                do {
                    v215 = (void *)a4->f0x18_64;
                    v216 = a1 + (v214 << 3);
                    v217 = *(uint32_u *)(v216 + 8);
                    v218 = *(ptr_u *)(v215 + ((uint64_t)(uint16_t)v217 << 3));
                    if ((uint8_t)(v217 >> 16) != 0) {
                        v219 = v217 >> 16;
                        do {
                            v218 = (struct s_141d00bc0_77 *)v218->f0x10_64;
                            v219 = v219 - 1;
                        } while (v219 != 0);
                    }
                    v220 = *(uint32_u *)(v216 + 4);
                    v221 = *(ptr_u *)(v215 + ((uint64_t)(uint16_t)v220 << 3));
                    if ((uint8_t)(v220 >> 16) != 0) {
                        v222 = v220 >> 16;
                        do {
                            v221 = (struct s_141d00bc0_78 *)v221->f0x10_64;
                            v222 = v222 - 1;
                        } while (v222 != 0);
                    }
                    v223 = v214 << 1;
                    v213 = v218->f0x8_32 >= v221->f0x8_32 ? v223 + 2 : v223 + 1;
                    *(uint32_u *)(a1 + (v214 << 2)) = *(uint32_u *)(a1 + (v213 << 2));
                    v214 = v213;
                } while (v214 < v212);
            }
            if (((uint8_t)v209 & 4) == 0 && v213 == v212) {
                *(uint32_u *)(a1 + (v212 << 2)) = *(uint32_u *)(a1 + (v210 << 2) - 4);
                v213 = v211;
            }
            if (v213 < 1) {
                v224 = v213;
            } else {
                do {
                    v225 = v213 - 1;
                    v226 = (void *)a4->f0x18_64;
                    v224 = v225 >> 1;
                    v227 = *(uint32_u *)(a1 + (v224 << 2));
                    v228 = *(ptr_u *)(v226 + ((uint64_t)(uint16_t)v227 << 3));
                    if ((uint8_t)(v227 >> 16) != 0) {
                        v229 = v227 >> 16;
                        do {
                            v228 = (struct s_141d00bc0_79 *)v228->f0x10_64;
                            v229 = v229 - 1;
                        } while (v229 != 0);
                    }
                    v230 = *(ptr_u *)(v226 + ((uint64_t)(uint16_t)v208 << 3));
                    if ((uint8_t)(v208 >> 16) != 0) {
                        v231 = v208 >> 16;
                        do {
                            v230 = (struct s_141d00bc0_80 *)v230->f0x10_64;
                            v231 = v231 - 1;
                        } while (v231 != 0);
                    }
                    if (v228->f0x8_32 >= v230->f0x8_32) {
                        v224 = v213;
                        goto continue_b283;
                    }
                    *(uint32_u *)(a1 + (v213 << 2)) = v227;
                    v213 = v224;
                } while (v225 > 1);
            }
        continue_b283:
            *(uint32_u *)(a1 + (v224 << 2)) = v208;
        } while (v209 > 4);
        return;
    }
L_b137:
    if (a1 == a2) {
        return;
    }
    v232 = a1 + 4;
    if (v232 == a2) {
        return;
    }
    v233 = a1;
    for (;;) {
        v234 = *(uint32_u *)(v233 + 4);
        v235 = (void *)a4->f0x18_64;
        v236 = v234 >> 16;
        v237 = (uint64_t)(uint16_t)v234 << 3;
        v238 = *(ptr_u *)(v235 + v237);
        v239 = (uint8_t)(v234 >> 16) != 0;
        if (v239) {
            v240 = v238;
            v241 = v236;
            for (;;) {
                v240 = (struct s_141d00bc0_64 *)v240->f0x10_64;
                if (v241 == 1) break;
                v241 = v241 - 1;
            }
        } else {
            v240 = v238;
        }
        v242 = *(uint32_u *)a1;
        v243 = *(ptr_u *)(v235 + ((uint64_t)(uint16_t)v242 << 3));
        if ((uint8_t)(v242 >> 16) != 0) {
            v244 = v242 >> 16;
            for (;;) {
                v243 = (struct s_141d00bc0_65 *)v243->f0x10_64;
                if (v244 == 1) break;
                v244 = v244 - 1;
            }
        }
        if (v240->f0x8_32 < v243->f0x8_32) {
            sub_140301860(a1, v232, v233 + 8);
            v245 = a1;
        } else {
            v245 = v232;
            for (;;) {
                if (v239) {
                    v246 = v236;
                    for (;;) {
                        v238 = (struct s_141d00bc0_64 *)v238->f0x10_64;
                        if (v246 == 1) break;
                        v246 = v246 - 1;
                    }
                }
                v247 = v245 - 4;
                v248 = *(uint32_u *)v247;
                v249 = *(ptr_u *)(v235 + ((uint64_t)(uint16_t)v248 << 3));
                if ((uint8_t)(v248 >> 16) != 0) {
                    v250 = v248 >> 16;
                    for (;;) {
                        v249 = (struct s_141d00bc0_66 *)v249->f0x10_64;
                        if (v250 == 1) break;
                        v250 = v250 - 1;
                    }
                }
                if (v238->f0x8_32 >= v249->f0x8_32) break;
                *(uint32_u *)v245 = v248;
                v235 = (void *)a4->f0x18_64;
                v238 = *(ptr_u *)(v235 + v237);
                v245 = v247;
            }
        }
        v251 = v232 + 4;
        *(uint32_u *)v245 = v234;
        if (v251 == a2) {
            return;
        }
        v233 = v232;
        v232 = v251;
    }
}
