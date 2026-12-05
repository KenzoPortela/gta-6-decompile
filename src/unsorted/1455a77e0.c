#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a77e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14383a250.h"
#include "unsorted/144dd7160.h"

uint64_t sub_1455a77e0(struct s_1455a77e0_0 *a1, struct s_1455a77e0_1 *a2)
{
    struct s_1455a77e0_32 *v1;
    struct s_1455a77e0_0 *v2;
    struct s_1455a77e0_33 *v3;
    uint32_t v4, v5, v99, v107, v116, v124, v131, v139, v147, v155, v215;
    uint8_t v6, v8, v24, v59, v67, v98, v100, v101, v102, v106, v109, v110, v111, v115, v118, v119, v120,
        v125, v126, v127, v132, v133, v134, v138, v140, v141, v142, v146, v148, v149, v150, v154, v156,
        v157, v158, v159, v160, v161, v175, v188, v189, v190, v195, v198, v199, v200, v214, v217, v219,
        v220;
    uint64_t v7, v11, v14;
    void *v9, *v10, *v12, *v15, *v16, *v19;
    float v13, v17, v18, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v53, v54, v55, v56, v57, v58,
        v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v103,
        v104, v105, v112, v113, v114, v121, v122, v123, v128, v129, v130, v135, v136, v137, v143, v144,
        v145, v151, v152, v153, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v191, v192, v193, v194,
        v196, v197, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v216,
        v218, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233;
    bool v25, v50, v52, v108, v117, v176;

    v1 = (struct s_1455a77e0_32 *)a2->f0x420_64;
    if (v1 == NULL) {
        v2 = a1;
    } else {
        v3 = (struct s_1455a77e0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = (struct s_1455a77e0_0 *)__clobbered_rcx;
        } else {
            v4 = v3->f0x38_32;
            if ((int16_t)v4 < 0) {
                v2 = (struct s_1455a77e0_0 *)v3->f0x8e8_64;
                if (((v2 != NULL) & (v3->f0x11_8 >> 3)) != 1) {
                } else {
                    if ((v4 >> 16) & 1) {
                        v5 = (uint32_t)sub_14383a290(v2->f0x9c_32);
                    } else {
                        v5 = (uint32_t)sub_14383a250(v2);
                    }
                    a1->f0x140_32 = v5;
                    v2 = (struct s_1455a77e0_0 *)__clobbered_rcx;
                }
            } else {
                v2 = (struct s_1455a77e0_0 *)__clobbered_rcx;
            }
        }
    }
    v6 = (a1->f0x330_32 != 1) | ((a1->f0x5aa_8 & 0x40) == 0);
    v7 = (uint64_t)a2->f0x4e8_8 ^ 1;
    if (v6 == 0) {
        v8 = a2->f0x4e9_8;
    } else {
        v9 = (void *)a1 + (v7 << 2);
        v10 = v9 + 448;
        v11 = 0;
        do {
            v12 = (void *)a1 + v11;
            v13 = *(float_u *)(v12 + 316);
            v14 = v11 << 1;
            v15 = (void *)a1 + v14;
            v16 = v15 + 896;
            v17 = *(float_u *)v16;
            if (v13 != v17) {
                *(uint32_u *)(v15 + 892) = *(uint32_u *)((void *)a2 + v11 + 1088);
                *(float_u *)v16 = v13;
                *(uint32_u *)(v12 + 1060) = 0;
                v17 = *(float_u *)v16;
            }
            v18 = *(float_u *)(v15 + 892);
            if (v18 == v17) goto continue_1455a7870;
            v19 = v12 + 1060;
            v20 = *(float_u *)v19;
            if (1.0f > v20) {
                v21 = *(float_u *)(v10 + v14);
                v22 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v21), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v20);
                *(uint32_u *)v19 = (uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22));
            }
        continue_1455a7870:
            v11 = v11 + 4;
        } while (v11 != 84);
        v23 = a1->f0x270_f32;
        v24 = a2->f0x4e9_8;
        v8 = v24;
        v25 = v24 != 0;
        if (v25) {
            a1->f0x554_f32 = v23;
            a1->f0x550_f32 = v23;
            v26 = v23;
        } else {
            v26 = a1->f0x554_f32;
            if (v23 != v26) {
                v27 = a2->f0x4cc_f32;
                a1->f0x550_f32 = v27;
                a1->f0x554_f32 = v23;
                a1->f0x570_32 = 0;
                v26 = v23;
                v23 = v27;
            } else {
                v23 = a1->f0x550_f32;
            }
        }
        if (v23 != v26) {
            v28 = a1->f0x570_f32;
            if (1.0f > v28) {
                v29 = *(float_u *)(v9 + 512);
                v30 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v29), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v28);
                a1->f0x570_32 = (uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30));
            }
        }
        v31 = a1->f0x274_f32;
        if (v25) {
            a1->f0x55c_f32 = v31;
            a1->f0x558_f32 = v31;
            v32 = v31;
        } else {
            v32 = a1->f0x55c_f32;
            if (v31 != v32) {
                v33 = a2->f0x4d0_f32;
                a1->f0x558_f32 = v33;
                a1->f0x55c_f32 = v31;
                a1->f0x574_32 = 0;
                v32 = v31;
                v31 = v33;
            } else {
                v31 = a1->f0x558_f32;
            }
        }
        if (v31 != v32) {
            v34 = a1->f0x574_f32;
            if (1.0f > v34) {
                v35 = *(float_u *)(v9 + 528);
                v36 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v35), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v34);
                a1->f0x574_32 = (uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36));
            }
        }
        v37 = a1->f0x278_f32;
        if (v25) {
            a1->f0x564_f32 = v37;
            a1->f0x560_f32 = v37;
            v38 = v37;
        } else {
            v38 = a1->f0x564_f32;
            if (v37 != v38) {
                v39 = a2->f0x4d4_f32;
                a1->f0x560_f32 = v39;
                a1->f0x564_f32 = v37;
                a1->f0x578_32 = 0;
                v38 = v37;
                v37 = v39;
            } else {
                v37 = a1->f0x560_f32;
            }
        }
        if (v37 != v38) {
            v40 = a1->f0x578_f32;
            if (1.0f > v40) {
                v41 = *(float_u *)(v9 + 568);
                v42 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v41), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v40);
                a1->f0x578_32 = (uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42));
            }
        }
        v43 = a1->f0x27c_f32;
        if (v25) {
            a1->f0x56c_f32 = v43;
            a1->f0x568_f32 = v43;
            v44 = v43;
        } else {
            v44 = a1->f0x56c_f32;
            if (v43 != v44) {
                v45 = a2->f0x4d8_f32;
                a1->f0x568_f32 = v45;
                a1->f0x56c_f32 = v43;
                a1->f0x57c_32 = 0;
                v44 = v43;
                v43 = v45;
            } else {
                v43 = a1->f0x568_f32;
            }
        }
        if (v43 != v44) {
            v46 = a1->f0x57c_f32;
            if (1.0f > v46) {
                v47 = *(float_u *)(v9 + 576);
                v48 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v47 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v47), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v46);
                a1->f0x57c_32 = (uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(1.0f, v48));
            }
        }
    }
    v49 = a1->f0x1a4_f32;
    v50 = v6 != 0;
    if (!v50) {
        v51 = a1->f0x58_f32;
        v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v51), (uint128_t)as_u32(v49), (uint128_t)as_u32(v51)));
    }
    v52 = (v8 & 1) != 0;
    if (v52) {
        a1->f0x47c_f32 = v49;
        a1->f0x478_f32 = v49;
        v53 = v49;
    } else {
        v53 = a1->f0x47c_f32;
        if (v49 != v53) {
            v54 = a2->f0x494_f32;
            a1->f0x478_f32 = v54;
            a1->f0x47c_f32 = v49;
            a1->f0x4b0_32 = 0;
            v53 = v49;
            v49 = v54;
        } else {
            v49 = a1->f0x478_f32;
        }
    }
    if (v49 != v53) {
        v55 = a1->f0x4b0_f32;
        if (1.0f > v55) {
            v56 = *(float_u *)((void *)a1 + (v7 << 2) + 464);
            v57 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v56 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v56), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v55);
            a1->f0x4b0_32 = (uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57));
        }
    }
    v58 = a1->f0x88_f32;
    v59 = !(v58 >= 0.0f) | v6;
    if (v59 != 0) {
        v60 = a1->f0x1a8_f32;
    } else {
        v60 = v58;
    }
    if (v52) {
        a1->f0x484_f32 = v60;
        a1->f0x480_f32 = v60;
        v61 = v60;
    } else {
        v61 = a1->f0x484_f32;
        if (v60 != v61) {
            v62 = a2->f0x498_f32;
            a1->f0x480_f32 = v62;
            a1->f0x484_f32 = v60;
            a1->f0x4b4_32 = 0;
            v61 = v60;
            v60 = v62;
        } else {
            v60 = a1->f0x480_f32;
        }
    }
    if (v60 != v61) {
        v63 = a1->f0x4b4_f32;
        if (1.0f > v63) {
            v64 = *(float_u *)((void *)a1 + (v7 << 2) + 480);
            v65 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v64 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v64), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v63);
            a1->f0x4b4_32 = (uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65));
        }
    }
    v66 = a1->f0xb8_f32;
    v67 = !(v66 >= 0.0f) | v6;
    if (v67 != 0) {
        v68 = a1->f0x1ac_f32;
    } else {
        v68 = v66;
    }
    if (v52) {
        a1->f0x48c_f32 = v68;
        a1->f0x488_f32 = v68;
        v69 = v68;
    } else {
        v69 = a1->f0x48c_f32;
        if (v68 != v69) {
            v70 = a2->f0x49c_f32;
            a1->f0x488_f32 = v70;
            a1->f0x48c_f32 = v68;
            a1->f0x4b8_32 = 0;
            v69 = v68;
            v68 = v70;
        } else {
            v68 = a1->f0x488_f32;
        }
    }
    if (v68 != v69) {
        v71 = a1->f0x4b8_f32;
        if (1.0f > v71) {
            v72 = *(float_u *)((void *)a1 + (v7 << 2) + 496);
            v73 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v72 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v72), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v71);
            a1->f0x4b8_32 = (uint32_t)~(int32_t)-(int32_t)(v73 < 0.0f) & as_u32(f32_min_x86(1.0f, v73));
        }
    }
    if (v59 != 0) {
        v58 = a1->f0x1b0_f32;
    }
    if (v52) {
        a1->f0x494_f32 = v58;
        a1->f0x490_f32 = v58;
        v74 = v58;
    } else {
        v74 = a1->f0x494_f32;
        if (v58 != v74) {
            v75 = a2->f0x4a0_f32;
            a1->f0x490_f32 = v75;
            a1->f0x494_f32 = v58;
            a1->f0x4bc_32 = 0;
            v74 = v58;
            v58 = v75;
        } else {
            v58 = a1->f0x490_f32;
        }
    }
    if (v58 != v74) {
        v76 = a1->f0x4bc_f32;
        if (1.0f > v76) {
            v77 = *(float_u *)((void *)a1 + (v7 << 2) + 512);
            v78 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v77 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v77), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v76);
            a1->f0x4bc_32 = (uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(f32_min_x86(1.0f, v78));
        }
    }
    if (v67 != 0) {
        v66 = a1->f0x1b4_f32;
    }
    if (v52) {
        a1->f0x49c_f32 = v66;
        a1->f0x498_f32 = v66;
        v79 = v66;
    } else {
        v79 = a1->f0x49c_f32;
        if (v66 != v79) {
            v80 = a2->f0x4a4_f32;
            a1->f0x498_f32 = v80;
            a1->f0x49c_f32 = v66;
            a1->f0x4c0_32 = 0;
            v79 = v66;
            v66 = v80;
        } else {
            v66 = a1->f0x498_f32;
        }
    }
    if (v66 != v79) {
        v81 = a1->f0x4c0_f32;
        if (1.0f > v81) {
            v82 = *(float_u *)((void *)a1 + (v7 << 2) + 528);
            v83 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v82 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v82), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v81);
            a1->f0x4c0_32 = (uint32_t)~(int32_t)-(int32_t)(v83 < 0.0f) & as_u32(f32_min_x86(1.0f, v83));
        }
    }
    v84 = a1->f0x1b8_f32;
    if (!v50) {
        v85 = a1->f0x28_f32;
        v84 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v85), (uint128_t)as_u32(v84), (uint128_t)as_u32(v85)));
    }
    if (v52) {
        a1->f0x4a4_f32 = v84;
        a1->f0x4a0_f32 = v84;
        v86 = v84;
    } else {
        v86 = a1->f0x4a4_f32;
        if (v84 != v86) {
            v87 = a2->f0x4a8_f32;
            a1->f0x4a0_f32 = v87;
            a1->f0x4a4_f32 = v84;
            a1->f0x4c4_32 = 0;
            v86 = v84;
            v84 = v87;
        } else {
            v84 = a1->f0x4a0_f32;
        }
    }
    if (v84 != v86) {
        v88 = a1->f0x4c4_f32;
        if (1.0f > v88) {
            v89 = *(float_u *)((void *)a1 + (v7 << 2) + 600);
            v90 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v89 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v89), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v88);
            a1->f0x4c4_32 = (uint32_t)~(int32_t)-(int32_t)(v90 < 0.0f) & as_u32(f32_min_x86(1.0f, v90));
        }
    }
    v91 = a1->f0x1bc_f32;
    if (!v50) {
        v92 = a1->f0xd0_f32;
        v91 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v92), (uint128_t)as_u32(v91), (uint128_t)as_u32(v92)));
    }
    if (v52) {
        a1->f0x4ac_f32 = v91;
        a1->f0x4a8_f32 = v91;
        v93 = v91;
    } else {
        v93 = a1->f0x4ac_f32;
        if (v91 != v93) {
            v94 = a2->f0x4ac_f32;
            a1->f0x4a8_f32 = v94;
            a1->f0x4ac_f32 = v91;
            a1->f0x4c8_32 = 0;
            v93 = v91;
            v91 = v94;
        } else {
            v91 = a1->f0x4a8_f32;
        }
    }
    if (v91 != v93) {
        v95 = a1->f0x4c8_f32;
        if (1.0f > v95) {
            v96 = *(float_u *)((void *)a1 + (v7 << 2) + 608);
            v97 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v96 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v96), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v95);
            a1->f0x4c8_32 = (uint32_t)~(int32_t)-(int32_t)(v97 < 0.0f) & as_u32(f32_min_x86(1.0f, v97));
        }
    }
    v98 = a1->f0x5d_8;
    v99 = a1->f0x2f5_8;
    v100 = v50 ? v99 : (v98 > 12 ? v99 : (uint32_t)v98);
    if (v52) {
        a1->f0x58f_8 = v100;
        a1->f0x58e_8 = v100;
    } else {
        v101 = a1->f0x58f_8;
        if (v100 != v101) {
            a1->f0x58e_8 = v101;
            a1->f0x58f_8 = v100;
            a1->f0x4cc_32 = 0;
            v102 = v101;
        } else {
            v102 = a1->f0x58e_8;
        }
        if (v102 != v100) {
            v103 = a1->f0x4cc_f32;
            if (1.0f > v103) {
                v104 = *(float_u *)((void *)a1 + (v7 << 2) + 464);
                v105 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v104 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v104), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v103);
                a1->f0x4cc_32 = (uint32_t)~(int32_t)-(int32_t)(v105 < 0.0f) & as_u32(f32_min_x86(1.0f, v105));
            }
        }
    }
    v106 = a1->f0x8d_8;
    v107 = a1->f0x2f6_8;
    v108 = v106 > 12;
    v109 = v50 ? v107 : (v108 ? v107 : (uint32_t)v106);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x591_8 = v109;
        a1->f0x590_8 = v109;
    } else {
        v110 = a1->f0x591_8;
        if (v109 != v110) {
            a1->f0x590_8 = v110;
            a1->f0x591_8 = v109;
            a1->f0x4d0_32 = 0;
            v111 = v110;
        } else {
            v111 = a1->f0x590_8;
        }
        if (v111 != v109) {
            v112 = a1->f0x4d0_f32;
            if (1.0f > v112) {
                v113 = *(float_u *)((void *)a1 + (v7 << 2) + 480);
                v114 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v113 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v113), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v112);
                a1->f0x4d0_32 = (uint32_t)~(int32_t)-(int32_t)(v114 < 0.0f) & as_u32(f32_min_x86(1.0f, v114));
            }
        }
    }
    v115 = a1->f0xbd_8;
    v116 = a1->f0x2f7_8;
    v117 = v115 > 12;
    v118 = v50 ? v116 : (v117 ? v116 : (uint32_t)v115);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x593_8 = v118;
        a1->f0x592_8 = v118;
    } else {
        v119 = a1->f0x593_8;
        if (v118 != v119) {
            a1->f0x592_8 = v119;
            a1->f0x593_8 = v118;
            a1->f0x4d4_32 = 0;
            v120 = v119;
        } else {
            v120 = a1->f0x592_8;
        }
        if (v120 != v118) {
            v121 = a1->f0x4d4_f32;
            if (1.0f > v121) {
                v122 = *(float_u *)((void *)a1 + (v7 << 2) + 496);
                v123 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v122 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v122), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v121);
                a1->f0x4d4_32 = (uint32_t)~(int32_t)-(int32_t)(v123 < 0.0f) & as_u32(f32_min_x86(1.0f, v123));
            }
        }
    }
    v124 = a1->f0x2f8_32;
    v125 = v50 ? v124 : (v108 ? v124 : (uint32_t)v106);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x595_8 = v125;
        a1->f0x594_8 = v125;
    } else {
        v126 = a1->f0x595_8;
        if (v125 != v126) {
            a1->f0x594_8 = v126;
            a1->f0x595_8 = v125;
            a1->f0x4d8_32 = 0;
            v127 = v126;
        } else {
            v127 = a1->f0x594_8;
        }
        if (v127 != v125) {
            v128 = a1->f0x4d8_f32;
            if (1.0f > v128) {
                v129 = *(float_u *)((void *)a1 + (v7 << 2) + 512);
                v130 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v129 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v129), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v128);
                a1->f0x4d8_32 = (uint32_t)~(int32_t)-(int32_t)(v130 < 0.0f) & as_u32(f32_min_x86(1.0f, v130));
            }
        }
    }
    v131 = a1->f0x2f9_8;
    v132 = v50 ? v131 : (v117 ? v131 : (uint32_t)v115);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x597_8 = v132;
        a1->f0x596_8 = v132;
    } else {
        v133 = a1->f0x597_8;
        if (v132 != v133) {
            a1->f0x596_8 = v133;
            a1->f0x597_8 = v132;
            a1->f0x4dc_32 = 0;
            v134 = v133;
        } else {
            v134 = a1->f0x596_8;
        }
        if (v134 != v132) {
            v135 = a1->f0x4dc_f32;
            if (1.0f > v135) {
                v136 = *(float_u *)((void *)a1 + (v7 << 2) + 528);
                v137 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v136 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v136), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v135);
                a1->f0x4dc_32 = (uint32_t)~(int32_t)-(int32_t)(v137 < 0.0f) & as_u32(f32_min_x86(1.0f, v137));
            }
        }
    }
    v138 = a1->f0x2d_8;
    v139 = a1->f0x2fa_8;
    v140 = v50 ? v139 : (v138 > 12 ? v139 : (uint32_t)v138);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x599_8 = v140;
        a1->f0x598_8 = v140;
    } else {
        v141 = a1->f0x599_8;
        if (v140 != v141) {
            a1->f0x598_8 = v141;
            a1->f0x599_8 = v140;
            a1->f0x4e0_32 = 0;
            v142 = v141;
        } else {
            v142 = a1->f0x598_8;
        }
        if (v142 != v140) {
            v143 = a1->f0x4e0_f32;
            if (1.0f > v143) {
                v144 = *(float_u *)((void *)a1 + (v7 << 2) + 600);
                v145 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v144 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v144), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v143);
                a1->f0x4e0_32 = (uint32_t)~(int32_t)-(int32_t)(v145 < 0.0f) & as_u32(f32_min_x86(1.0f, v145));
            }
        }
    }
    v146 = a1->f0xd5_8;
    v147 = a1->f0x2fb_8;
    v148 = v50 ? v147 : (v146 > 12 ? v147 : (uint32_t)v146);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x59b_8 = v148;
        a1->f0x59a_8 = v148;
    } else {
        v149 = a1->f0x59b_8;
        if (v148 != v149) {
            a1->f0x59a_8 = v149;
            a1->f0x59b_8 = v148;
            a1->f0x4e4_32 = 0;
            v150 = v149;
        } else {
            v150 = a1->f0x59a_8;
        }
        if (v150 != v148) {
            v151 = a1->f0x4e4_f32;
            if (1.0f > v151) {
                v152 = *(float_u *)((void *)a1 + (v7 << 2) + 608);
                v153 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v152 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v152), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v151);
                a1->f0x4e4_32 = (uint32_t)~(int32_t)-(int32_t)(v153 < 0.0f) & as_u32(f32_min_x86(1.0f, v153));
            }
        }
    }
    v154 = a1->f0x45_8;
    v155 = a1->f0x2fd_8;
    v156 = v50 ? v155 : (v154 > 12 ? v155 : (uint32_t)v154);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x5a1_8 = v156;
        a1->f0x5a0_8 = v156;
        v157 = a1->f0x2fe_8;
        a1->f0x5a5_8 = v157;
        a1->f0x5a4_8 = v157;
        v158 = v157;
    } else {
        v159 = a1->f0x5a1_8;
        if (v156 != v159) {
            a1->f0x5a0_8 = v159;
            a1->f0x5a1_8 = v156;
            a1->f0x4f0_32 = 0;
        }
        v160 = a1->f0x2fe_8;
        v158 = v160;
        v161 = a1->f0x5a5_8;
        if (v160 != v161) {
            a1->f0x5a4_8 = v161;
            a1->f0x5a5_8 = v160;
            a1->f0x4f8_32 = 0;
        }
    }
    if (a1->f0x5a0_8 != v156) {
        v162 = a1->f0x4f0_f32;
        if (1.0f > v162) {
            v163 = *(float_u *)((void *)a1 + (v7 << 2) + 456);
            v164 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v163 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v163), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v162);
            a1->f0x4f0_32 = (uint32_t)~(int32_t)-(int32_t)(v164 < 0.0f) & as_u32(f32_min_x86(1.0f, v164));
        }
    }
    if (a1->f0x5a4_8 != v158) {
        v165 = a1->f0x4f8_f32;
        if (1.0f > v165) {
            v166 = *(float_u *)((void *)a1 + (v7 << 2) + 456);
            v167 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v166 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v166), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v165);
            a1->f0x4f8_32 = (uint32_t)~(int32_t)-(int32_t)(v167 < 0.0f) & as_u32(f32_min_x86(1.0f, v167));
        }
    }
    v168 = a1->f0x190_f32;
    if (a2->f0x4eb_8 != 0) {
        a1->f0x500_f32 = v168;
        a1->f0x4fc_f32 = v168;
        v169 = v168;
    } else {
        v169 = a1->f0x500_f32;
        if (v168 != v169) {
            v170 = a2->f0x4c8_f32;
            a1->f0x4fc_f32 = v170;
            a1->f0x500_f32 = v168;
            a1->f0x504_32 = 0;
            v169 = v168;
            v168 = v170;
        } else {
            v168 = a1->f0x4fc_f32;
        }
    }
    if (v168 != v169) {
        v171 = a1->f0x504_f32;
        if (1.0f > v171) {
            v172 = *(float_u *)((void *)a1 + (v7 << 2) + 456);
            v173 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v172 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v172), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v171);
            a1->f0x504_32 = (uint32_t)~(int32_t)-(int32_t)(v173 < 0.0f) & as_u32(f32_min_x86(1.0f, v173));
        }
    }
    v174 = a1->f0x194_f32;
    v175 = a2->f0x4ea_8;
    v176 = v175 != 0;
    if (v176) {
        a1->f0x530_f32 = v174;
        a1->f0x52c_f32 = v174;
        v177 = v174;
    } else {
        v177 = a1->f0x530_f32;
        if (v174 != v177) {
            v178 = a2->f0x4bc_f32;
            a1->f0x52c_f32 = v178;
            a1->f0x530_f32 = v174;
            a1->f0x534_32 = 0;
            v177 = v174;
            v174 = v178;
        } else {
            v174 = a1->f0x52c_f32;
        }
    }
    if (v174 != v177) {
        v179 = a1->f0x534_f32;
        if (1.0f > v179) {
            v180 = *(float_u *)((void *)a1 + (v7 << 2) + 448);
            v181 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v180 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v180), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v179);
            a1->f0x534_32 = (uint32_t)~(int32_t)-(int32_t)(v181 < 0.0f) & as_u32(f32_min_x86(1.0f, v181));
        }
    }
    v182 = a1->f0x198_f32;
    if (v176) {
        a1->f0x50c_f32 = v182;
        a1->f0x508_f32 = v182;
        v183 = v182;
    } else {
        v183 = a1->f0x50c_f32;
        if (v182 != v183) {
            v184 = a2->f0x4b0_f32;
            a1->f0x508_f32 = v184;
            a1->f0x50c_f32 = v182;
            a1->f0x510_32 = 0;
            v183 = v182;
            v182 = v184;
        } else {
            v182 = a1->f0x508_f32;
        }
    }
    if (v182 != v183) {
        v185 = a1->f0x510_f32;
        if (1.0f > v185) {
            v186 = *(float_u *)((void *)a1 + (v7 << 2) + 448);
            v187 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v186 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v186), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v185);
            a1->f0x510_32 = (uint32_t)~(int32_t)-(int32_t)(v187 < 0.0f) & as_u32(f32_min_x86(1.0f, v187));
        }
    }
    v188 = a1->f0x2fc_8;
    if (v176) {
        a1->f0x5a3_8 = v188;
        a1->f0x5a2_8 = v188;
        v189 = v175;
    } else {
        v190 = a1->f0x5a3_8;
        if (v188 != v190) {
            a1->f0x5a2_8 = v190;
            a1->f0x5a3_8 = v188;
            a1->f0x4f4_32 = 0;
            v189 = v190;
        } else {
            v189 = a1->f0x5a2_8;
        }
        if (v189 != v188) {
            v191 = a1->f0x4f4_f32;
            if (1.0f > v191) {
                v192 = *(float_u *)((void *)a1 + (v7 << 2) + 448);
                v193 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v192 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v192), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v191);
                a1->f0x4f4_32 = (uint32_t)~(int32_t)-(int32_t)(v193 < 0.0f) & as_u32(f32_min_x86(1.0f, v193));
            }
        }
    }
    v194 = a1->f0x268_f32;
    if (a2->f0x4ea_8 != 0) {
        a1->f0x53c_f32 = v194;
        a1->f0x538_f32 = v194;
        v195 = a1->f0x2ff_8;
        a1->f0x59d_8 = v195;
        a1->f0x59c_8 = v195;
        v196 = a1->f0x19c_f32;
        a1->f0x518_f32 = v196;
        a1->f0x514_f32 = v196;
        v197 = v194;
        v198 = v195;
    } else {
        v197 = a1->f0x53c_f32;
        if (v194 != v197) {
            a1->f0x538_32 = a2->f0x4c0_32;
            a1->f0x53c_f32 = v194;
            a1->f0x548_32 = 0;
            v197 = v194;
        }
        v199 = a1->f0x2ff_8;
        v198 = v199;
        v200 = a1->f0x59d_8;
        if (v199 != v200) {
            a1->f0x59c_8 = v200;
            a1->f0x59d_8 = v199;
            a1->f0x4e8_32 = 0;
        }
        v201 = a1->f0x19c_f32;
        v196 = a1->f0x518_f32;
        if (v201 != v196) {
            a1->f0x514_32 = a2->f0x4b4_32;
            a1->f0x518_f32 = v201;
            a1->f0x524_32 = 0;
            v196 = v201;
        }
    }
    v202 = a1->f0x538_f32;
    if (v202 != v197) {
        v203 = a1->f0x548_f32;
        if (1.0f > v203) {
            v204 = *(float_u *)((void *)a1 + (v7 << 2) + 568);
            v205 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v204 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v204), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v203);
            a1->f0x548_32 = (uint32_t)~(int32_t)-(int32_t)(v205 < 0.0f) & as_u32(f32_min_x86(1.0f, v205));
        }
    }
    if (a1->f0x59c_8 != v198) {
        v206 = a1->f0x4e8_f32;
        if (1.0f > v206) {
            v207 = *(float_u *)((void *)a1 + (v7 << 2) + 568);
            v208 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v207 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v207), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v206);
            a1->f0x4e8_32 = (uint32_t)~(int32_t)-(int32_t)(v208 < 0.0f) & as_u32(f32_min_x86(1.0f, v208));
        }
    }
    v209 = a1->f0x514_f32;
    if (v209 != v196) {
        v210 = a1->f0x524_f32;
        if (1.0f > v210) {
            v211 = *(float_u *)((void *)a1 + (v7 << 2) + 568);
            v212 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v211 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v211), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v210);
            a1->f0x524_32 = (uint32_t)~(int32_t)-(int32_t)(v212 < 0.0f) & as_u32(f32_min_x86(1.0f, v212));
        }
    }
    v213 = a1->f0x26c_f32;
    if (a2->f0x4ea_8 != 0) {
        a1->f0x544_f32 = v213;
        a1->f0x540_f32 = v213;
        v214 = a1->f0x300_8;
        a1->f0x59f_8 = v214;
        a1->f0x59e_8 = v214;
        v215 = a1->f0x1a0_32;
        a1->f0x520_32 = v215;
        a1->f0x51c_32 = v215;
        v216 = v213;
        v217 = v214;
        v218 = as_f32(v215);
    } else {
        v216 = a1->f0x544_f32;
        if (v213 != v216) {
            a1->f0x540_32 = a2->f0x4c4_32;
            a1->f0x544_f32 = v213;
            a1->f0x54c_32 = 0;
            v216 = v213;
        }
        v219 = a1->f0x300_8;
        v217 = v219;
        v220 = a1->f0x59f_8;
        if (v219 != v220) {
            a1->f0x59e_8 = v220;
            a1->f0x59f_8 = v219;
            a1->f0x4ec_32 = 0;
        }
        v221 = a1->f0x1a0_f32;
        v222 = a1->f0x520_f32;
        if (v221 != v222) {
            a1->f0x51c_32 = a2->f0x4b8_32;
            a1->f0x520_f32 = v221;
            a1->f0x528_32 = 0;
            v218 = v221;
        } else {
            v218 = v222;
        }
    }
    v223 = a1->f0x540_f32;
    if (v223 != v216) {
        v224 = a1->f0x54c_f32;
        if (1.0f > v224) {
            v225 = *(float_u *)((void *)a1 + (v7 << 2) + 576);
            v226 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v225 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v225), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v224);
            a1->f0x54c_32 = (uint32_t)~(int32_t)-(int32_t)(v226 < 0.0f) & as_u32(f32_min_x86(1.0f, v226));
        }
    }
    if (a1->f0x59e_8 != v217) {
        v227 = a1->f0x4ec_f32;
        if (1.0f > v227) {
            v228 = *(float_u *)((void *)a1 + (v7 << 2) + 576);
            v229 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v228 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v228), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v227);
            a1->f0x4ec_32 = (uint32_t)~(int32_t)-(int32_t)(v229 < 0.0f) & as_u32(f32_min_x86(1.0f, v229));
        }
    }
    v230 = a1->f0x51c_f32;
    if (v230 != v218) {
        v231 = a1->f0x528_f32;
        if (1.0f > v231) {
            v232 = *(float_u *)((void *)a1 + (v7 << 2) + 576);
            v233 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v232 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v232), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v231);
            a1->f0x528_32 = ~(uint128_t)(uint32_t)-(int32_t)(v233 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v233)), 0, 32);
        }
    }
    return v7;
}
