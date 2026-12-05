#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144330780.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14047ce60.h"
#include "unsorted/1404ae8f0.h"
#include "unsorted/1417754e0.h"
#include "unsorted/144330710.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450e55f0.h"
#include "unsorted/145647140.h"

void *class_1465d2580::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v7, v14, v15, v16;
    struct s_1404aefe0_0 *v3;
    uint32_t v4, v9, v10, v13, v17;
    float v5;
    uint16_t v6;
    struct s_144330780_32 *v8;
    int32_t v11;
    uint128_t v12;
    uint8_t local_b8[44];
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint32_t local_4c;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm6;
    v1 = ((uint64_t)(sub_144e6ea00(a3, 0)));
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        local_4c = 0;
        sub_1450e5730(((struct s_1450e5730_0 *)(local_b8)));
        *(uint64_u *)&local_b8[16] = v1;
        *(uint32_u *)&local_b8[24] = 0x41c80000;
        v2 = ((uint64_t)(sub_14047ce60(a3, 1)));
        *(uint32_u *)&local_b8[40] = *(uint32_u *)&local_b8[40] | (v2 != 0);
        v3 = (struct s_1404aefe0_0 *)sub_141775ab0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_b8)));
        if (v3 == NULL) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        if ((uint8_t)sub_1404aefe0(v3, local_54, &local_4c, local_50) == 0) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        v5 = as_f32(local_4c);
        if (v5 == 0.0f) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        v6 = this->f0x18_16;
        if (v6 == 0) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        __chkstk();
        v7 = (uint64_t)local_b8 - ((uint32_t)(((uint64_t)v6 << 3) + 15) & 0xfffffff0);
        v8 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 8));
        v9 = 0;
        v10 = 0;
        do {
            v11 = v9 + 1;
            v12 = *(uint64_u *)(v8->f0x8_64 + ((uint64_t)v9 << 3));
            *(uint64_u *)(v7 + ((uint64_t)v10 << 3)) = v_shuffle32x4(v12, v12, 1, 0, 6, 7);
            if (v11 < v8->f0x10_16) {
                v9 = v11;
            } else {
                v9 = 0;
                v8 = NULL;
            }
            v13 = v10 + 1;
            v10 = v13;
        } while (((v8 != NULL) | (v9 != 0)) != 0);
        if (v13 != v6) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        v14 = (uint64_t)v13 << 3;
        sub_144330970(((void *)(v7)), ((void *)(v7 + v14)), v13);
        v15 = 0;
        do {
            v16 = v7 + v15;
            if (*(float_u *)v16 >= v5) {
                v17 = *(uint32_u *)(v16 + 4);
                if (v17 != 0) {
                    v4 = v17;
                    *(uint32_u *)a2 = v4;
                    return a2;
                }
            }
            v15 = v15 + 8;
        } while (v14 != v15);
        v4 = 0;
        *(uint32_u *)a2 = v4;
    }
    return a2;
}

int8_t class_1465d2580__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xb3862fa4);
}

void *class_1465d2580__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb3862fa4;
    return a2;
}

void sub_144330970(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v22, v24, v30, v31, v43, v63, v76, v141, v144, v150, v154, v170, v175, v183,
        v194, v204;
    void *v2, *v3, *v7, *v17, *v18, *v20, *v21, *v32, *v38, *v49, *v50, *v56, *v57, *v61, *v69, *v75,
        *v80, *v90, *v92, *v93, *v95, *v96, *v97, *v98, *v99, *v103, *v106, *v108, *v111, *v114, *v116,
        *v119, *v121, *v123, *v125, *v127, *v128, *v130, *v131, *v132, *v134, *v136, *v138, *v140, *v145,
        *v151, *v155, *v156, *v157, *v159, *v163, *v164, *v165, *v167, *v176, *v180, *v181, *v182, *v185,
        *v189, *v190, *v191, *v192, *v193, *v198, *v199, *v203, *v205, *v206;
    int64_t v6, v142, v143, v148, v149, v158, v169, v171, v172, v173, v174, v179, v184;
    float v8, v9, v10, v11, v16, v23, v25, v33, v39, v42, v44, v51, v58, v62, v64, v70, v77, v81, v82,
        v83, v84, v89, v100, v101, v109, v110, v146, v152, v153, v160, v166, v177, v178, v186, v195, v196,
        v200;
    uint32_t v12, v13, v14, v15, v19, v26, v27, v28, v29, v34, v35, v36, v37, v40, v41, v45, v46, v47,
        v48, v52, v53, v54, v55, v59, v60, v65, v66, v67, v68, v71, v72, v73, v74, v78, v79, v85, v86,
        v87, v88, v91, v94, v102, v104, v105, v107, v112, v113, v115, v117, v118, v120, v122, v124, v126,
        v129, v133, v135, v137, v139, v147, v161, v162, v168, v187, v188, v197, v201, v202;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 8;
                v4 = (uint64_t)a2 - (uint64_t)a1;
                v5 = (int64_t)v4 >> 4;
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                v7 = ((char *)(a1)) + (v5 << 3);
                if (v6 < 41) {
                    v8 = *(float_u *)v7;
                    v9 = *(float_u *)a1;
                    if (!(v9 > v8)) {
                        if (v8 > v9 || v4 < 16) {
                            v10 = v8;
                            v11 = v9;
                            goto L_b38;
                        }
                        v12 = *(uint32_u *)(((char *)(v7)) + 4);
                        v13 = *(uint32_u *)(((char *)(a1)) + 4);
                        if (v12 >= v13) {
                            v10 = v8;
                            v11 = v9;
                            goto L_b38;
                        }
                        v14 = v13;
                        v15 = v12;
                    } else {
                        if (v4 < 16) {
                            v10 = v8;
                            v11 = v9;
                            goto L_b38;
                        }
                        v14 = *(uint32_u *)(((char *)(a1)) + 4);
                        v15 = *(uint32_u *)(((char *)(v7)) + 4);
                    }
                    *(float_u *)v7 = v9;
                    *(float_u *)a1 = v8;
                    *(uint32_u *)(((char *)(v7)) + 4) = v14;
                    *(uint32_u *)(((char *)(a1)) + 4) = v15;
                    v10 = *(float_u *)v7;
                    v11 = v8;
                L_b38:
                    v16 = *(float_u *)v3;
                    if (!(v10 > v16) && (v16 > v10 || *(uint32_u *)(((char *)(a2)) - 4) >= *(uint32_u *)(((char *)(v7)) + 4))) {
                        v17 = v7;
                        goto L_b100;
                    }
                    if (v3 != v7) {
                        *(float_u *)v3 = v10;
                        *(float_u *)v7 = v16;
                        v18 = ((char *)(a2)) - 4;
                        v19 = *(uint32_u *)v18;
                        v20 = ((char *)(v7)) + 4;
                        *(uint32_u *)v18 = *(uint32_u *)v20;
                        *(uint32_u *)v20 = v19;
                        v11 = *(float_u *)a1;
                        v10 = *(float_u *)v7;
                    }
                    if (!(v11 > v10)) {
                        if (v10 > v11 || v4 < 16 || *(uint32_u *)(((char *)(v7)) + 4) >= *(uint32_u *)(((char *)(a1)) + 4)) {
                            v17 = v7;
                            goto L_b100;
                        }
                    } else if (v4 < 16) {
                        v17 = v7;
                        goto L_b100;
                    }
                    *(float_u *)v7 = v11;
                    *(float_u *)a1 = v10;
                    v21 = a1;
                } else {
                    v22 = v6 + 1;
                    v23 = *(float_u *)a1;
                    v24 = v22 & 0xfffffffffffffff8;
                    v21 = ((char *)(a1)) + v24;
                    v25 = *(float_u *)v21;
                    if (!(v23 > v25)) {
                        if (v25 > v23) goto L_b29;
                        v26 = *(uint32_u *)(((char *)(v21)) + 4);
                        v27 = *(uint32_u *)(((char *)(a1)) + 4);
                        if (v26 >= v27) goto L_b29;
                        v28 = v27;
                        v29 = v26;
                    } else {
                        v28 = *(uint32_u *)(((char *)(a1)) + 4);
                        v29 = *(uint32_u *)(((char *)(v21)) + 4);
                    }
                    *(float_u *)v21 = v23;
                    *(float_u *)a1 = v25;
                    *(uint32_u *)(((char *)(v21)) + 4) = v28;
                    *(uint32_u *)(((char *)(a1)) + 4) = v29;
                    v25 = *(float_u *)v21;
                L_b29:
                    v30 = v22 >> 3;
                    v31 = v30 << 4;
                    v32 = ((char *)(a1)) + v31;
                    v33 = *(float_u *)v32;
                    if (!(v25 > v33)) {
                        if (v33 > v25) goto L_144330c2c;
                        v34 = *(uint32_u *)(((char *)(v32)) + 4);
                        v35 = *(uint32_u *)(((char *)(v21)) + 4);
                        if (v34 >= v35) goto L_144330c2c;
                        v36 = v35;
                        v37 = v34;
                    } else {
                        v36 = *(uint32_u *)(((char *)(v21)) + 4);
                        v37 = *(uint32_u *)(((char *)(v32)) + 4);
                    }
                    *(float_u *)v32 = v25;
                    *(float_u *)v21 = v33;
                    *(uint32_u *)(((char *)(v32)) + 4) = v36;
                    v38 = ((char *)(v21)) + 4;
                    *(uint32_u *)v38 = v37;
                    v39 = *(float_u *)a1;
                    if (!(v39 > v33)) {
                        if (v33 > v39) goto L_144330c2c;
                        v40 = *(uint32_u *)(((char *)(a1)) + 4);
                        if (v37 >= v40) goto L_144330c2c;
                        v41 = v40;
                    } else {
                        v41 = *(uint32_u *)(((char *)(a1)) + 4);
                    }
                    *(float_u *)v21 = v39;
                    *(float_u *)a1 = v33;
                    *(uint32_u *)v38 = v41;
                    *(uint32_u *)(((char *)(a1)) + 4) = v37;
                L_144330c2c:
                    v42 = *(float_u *)v7;
                    v43 = -v30;
                    v44 = *(float_u *)(((char *)(v7)) - v24);
                    if (!(v44 > v42)) {
                        if (v42 > v44) goto L_b54;
                        v45 = *(uint32_u *)(((char *)(v7)) + 4);
                        v46 = *(uint32_u *)(((char *)(v7)) + (v43 << 3) + 4);
                        if (v45 >= v46) goto L_b54;
                        v47 = v46;
                        v48 = v45;
                    } else {
                        v47 = *(uint32_u *)(((char *)(v7)) + (v43 << 3) + 4);
                        v48 = *(uint32_u *)(((char *)(v7)) + 4);
                    }
                    *(float_u *)v7 = v44;
                    v49 = ((char *)(v7)) + (v43 << 3);
                    *(float_u *)v49 = v42;
                    *(uint32_u *)(((char *)(v7)) + 4) = v47;
                    *(uint32_u *)(((char *)(v49)) + 4) = v48;
                    v42 = *(float_u *)v7;
                L_b54:
                    v50 = ((char *)(v7)) + v24;
                    v51 = *(float_u *)v50;
                    if (!(v42 > v51)) {
                        if (v51 > v42) goto L_144330d25;
                        v52 = *(uint32_u *)(((char *)(v50)) + 4);
                        v53 = *(uint32_u *)(((char *)(v7)) + 4);
                        if (v52 >= v53) goto L_144330d25;
                        v54 = v53;
                        v55 = v52;
                    } else {
                        v54 = *(uint32_u *)(((char *)(v7)) + 4);
                        v55 = *(uint32_u *)(((char *)(v50)) + 4);
                    }
                    *(float_u *)v50 = v42;
                    *(float_u *)v7 = v51;
                    *(uint32_u *)(((char *)(v50)) + 4) = v54;
                    v56 = ((char *)(v7)) + 4;
                    *(uint32_u *)v56 = v55;
                    v57 = ((char *)(v7)) + (v43 << 3);
                    v58 = *(float_u *)v57;
                    if (!(v58 > v51)) {
                        if (v51 > v58) goto L_144330d25;
                        v59 = *(uint32_u *)(((char *)(v57)) + 4);
                        if (v55 >= v59) goto L_144330d25;
                        v60 = v59;
                    } else {
                        v60 = *(uint32_u *)(((char *)(v57)) + 4);
                    }
                    *(float_u *)v7 = v58;
                    *(float_u *)v57 = v51;
                    *(uint32_u *)v56 = v60;
                    *(uint32_u *)(((char *)(v57)) + 4) = v55;
                L_144330d25:
                    v61 = ((char *)(v3)) + (v43 << 3);
                    v62 = *(float_u *)v61;
                    v63 = -(v30 << 1);
                    v64 = *(float_u *)(((char *)(v3)) - v31);
                    if (!(v64 > v62)) {
                        if (v62 > v64) goto L_b72;
                        v65 = *(uint32_u *)(((char *)(v61)) + 4);
                        v66 = *(uint32_u *)(((char *)(v3)) + (v63 << 3) + 4);
                        if (v65 >= v66) goto L_b72;
                        v67 = v66;
                        v68 = v65;
                    } else {
                        v67 = *(uint32_u *)(((char *)(v3)) + (v63 << 3) + 4);
                        v68 = *(uint32_u *)(((char *)(v61)) + 4);
                    }
                    *(float_u *)v61 = v64;
                    v69 = ((char *)(v3)) + (v63 << 3);
                    *(float_u *)v69 = v62;
                    *(uint32_u *)(((char *)(v61)) + 4) = v67;
                    *(uint32_u *)(((char *)(v69)) + 4) = v68;
                    v62 = *(float_u *)v61;
                L_b72:
                    v70 = *(float_u *)v3;
                    if (!(v62 > v70)) {
                        if (v70 > v62) goto L_144330de8;
                        v71 = *(uint32_u *)(((char *)(a2)) - 4);
                        v72 = *(uint32_u *)(((char *)(v61)) + 4);
                        if (v71 >= v72) goto L_144330de8;
                        v73 = v72;
                        v74 = v71;
                    } else {
                        v73 = *(uint32_u *)(((char *)(v61)) + 4);
                        v74 = *(uint32_u *)(((char *)(a2)) - 4);
                    }
                    *(float_u *)v3 = v62;
                    *(float_u *)v61 = v70;
                    *(uint32_u *)(((char *)(a2)) - 4) = v73;
                    v75 = ((char *)(v61)) + 4;
                    *(uint32_u *)v75 = v74;
                    v76 = v63 << 3;
                    v77 = *(float_u *)(((char *)(a2)) + v76 - 8);
                    if (!(v77 > v70)) {
                        if (v70 > v77) goto L_144330de8;
                        v78 = *(uint32_u *)(((char *)(v3)) + v76 + 4);
                        if (v74 >= v78) goto L_144330de8;
                        v79 = v78;
                    } else {
                        v79 = *(uint32_u *)(((char *)(v3)) + v76 + 4);
                    }
                    *(float_u *)v61 = v77;
                    v80 = ((char *)(v3)) + v76;
                    *(float_u *)v80 = v70;
                    *(uint32_u *)v75 = v79;
                    *(uint32_u *)(((char *)(v80)) + 4) = v74;
                L_144330de8:
                    v81 = *(float_u *)v7;
                    v82 = *(float_u *)v21;
                    if (!(v82 > v81)) {
                        if (v81 > v82 || v30 == v5) {
                            v83 = v81;
                            v84 = v82;
                            goto L_b88;
                        }
                        v85 = *(uint32_u *)(((char *)(v7)) + 4);
                        v86 = *(uint32_u *)(((char *)(v21)) + 4);
                        if (v85 >= v86) {
                            v83 = v81;
                            v84 = v82;
                            goto L_b88;
                        }
                        v87 = v86;
                        v88 = v85;
                    } else {
                        if (v30 == v5) {
                            v83 = v81;
                            v84 = v82;
                            goto L_b88;
                        }
                        v87 = *(uint32_u *)(((char *)(v21)) + 4);
                        v88 = *(uint32_u *)(((char *)(v7)) + 4);
                    }
                    *(float_u *)v7 = v82;
                    *(float_u *)v21 = v81;
                    *(uint32_u *)(((char *)(v7)) + 4) = v87;
                    *(uint32_u *)(((char *)(v21)) + 4) = v88;
                    v83 = *(float_u *)v7;
                    v84 = v81;
                L_b88:
                    v89 = *(float_u *)v61;
                    if (!(v83 > v89) && (v89 > v83 || *(uint32_u *)(((char *)(v61)) + 4) >= *(uint32_u *)(((char *)(v7)) + 4))) {
                        v17 = v7;
                        goto L_b100;
                    }
                    if (v61 != v7) {
                        *(float_u *)v61 = v83;
                        *(float_u *)v7 = v89;
                        v90 = ((char *)(v61)) + 4;
                        v91 = *(uint32_u *)v90;
                        v92 = ((char *)(v7)) + 4;
                        *(uint32_u *)v90 = *(uint32_u *)v92;
                        *(uint32_u *)v92 = v91;
                        v84 = *(float_u *)v21;
                        v83 = *(float_u *)v7;
                    }
                    if (!(v84 > v83)) {
                        if (v83 > v84 || v30 == v5 || *(uint32_u *)(((char *)(v7)) + 4) >= *(uint32_u *)(((char *)(v21)) + 4)) {
                            v17 = v7;
                            goto L_b100;
                        }
                    } else if (v30 == v5) {
                        v17 = v7;
                        goto L_b100;
                    }
                    *(float_u *)v7 = v84;
                    *(float_u *)v21 = v83;
                }
                v93 = ((char *)(v7)) + 4;
                v94 = *(uint32_u *)v93;
                v95 = ((char *)(v21)) + 4;
                *(uint32_u *)v93 = *(uint32_u *)v95;
                *(uint32_u *)v95 = v94;
                v17 = v7;
            L_b100:
                while ((uint64_t)v17 > (uint64_t)a1) {
                    v96 = ((char *)(v17)) - 8;
                    if (f32_lessgreater(*(float_u *)v96, *(float_u *)v17) || *(uint32_u *)(((char *)(v17)) + 4) != *(uint32_u *)(((char *)(v17)) - 4)) break;
                    v17 = v96;
                }
                v97 = ((char *)(v7)) + 8;
                while ((uint64_t)v97 < (uint64_t)a2) {
                    if (f32_lessgreater(*(float_u *)v97, *(float_u *)v17)) break;
                    if (*(uint32_u *)(((char *)(v17)) + 4) != *(uint32_u *)(((char *)(v97)) + 4)) break;
                    v97 = ((char *)(v97)) + 8;
                }
                v98 = v97;
                v99 = v17;
                for (;;) {
                    for (; (uint64_t)v98 < (uint64_t)a2; v98 = ((void *)((uint64_t)v98 + 8))) {
                        v100 = *(float_u *)v17;
                        v101 = *(float_u *)v98;
                        if (v101 > v100) continue;
                        if (v100 > v101) break;
                        v102 = *(uint32_u *)(((char *)(v17)) + 4);
                        v103 = ((char *)(v98)) + 4;
                        v104 = *(uint32_u *)v103;
                        if (v102 < v104) continue;
                        if (v102 > v104) break;
                        if (v98 != v97) {
                            v105 = *(uint32_u *)v97;
                            *(float_u *)v97 = v101;
                            *(uint32_u *)v98 = v105;
                            v106 = ((char *)(v97)) + 4;
                            v107 = *(uint32_u *)v106;
                            *(uint32_u *)v106 = *(uint32_u *)v103;
                            *(uint32_u *)v103 = v107;
                        }
                        v97 = ((char *)(v97)) + 8;
                    }
                    if ((uint64_t)v99 <= (uint64_t)a1) {
                        v108 = v99;
                    } else {
                        do {
                            v108 = ((char *)(v99)) - 8;
                            v109 = *(float_u *)v108;
                            v110 = *(float_u *)v17;
                            if (!(v110 > v109)) {
                                if (!(v109 > v110)) {
                                    v111 = ((char *)(v99)) - 4;
                                    v112 = *(uint32_u *)v111;
                                    v113 = *(uint32_u *)(((char *)(v17)) + 4);
                                    if (v112 < v113) goto continue_b124;
                                    if (v112 <= v113) {
                                        v114 = ((char *)(v17)) - 8;
                                        if (v99 == v17) {
                                            v17 = v114;
                                            goto continue_b124;
                                        }
                                        v115 = *(uint32_u *)v114;
                                        *(float_u *)v114 = v109;
                                        *(uint32_u *)v108 = v115;
                                        v116 = ((char *)(v17)) - 4;
                                        v117 = *(uint32_u *)v116;
                                        *(uint32_u *)v116 = *(uint32_u *)v111;
                                        *(uint32_u *)v111 = v117;
                                        v17 = v114;
                                        goto continue_b124;
                                    }
                                }
                                v108 = v99;
                                goto L_b131;
                            }
                        continue_b124:
                            v99 = v108;
                        } while ((uint64_t)v99 > (uint64_t)a1);
                    }
                L_b131:
                    if (v98 == a2 && v108 == a1) break;
                    if (v108 == a1) {
                        if (v97 != v98 && v17 != v97) {
                            v118 = *(uint32_u *)v17;
                            *(uint32_u *)v17 = *(uint32_u *)v97;
                            *(uint32_u *)v97 = v118;
                            v119 = ((char *)(v17)) + 4;
                            v120 = *(uint32_u *)v119;
                            v121 = ((char *)(v97)) + 4;
                            *(uint32_u *)v119 = *(uint32_u *)v121;
                            *(uint32_u *)v121 = v120;
                        }
                        if (v17 != v98) {
                            v122 = *(uint32_u *)v17;
                            *(uint32_u *)v17 = *(uint32_u *)v98;
                            *(uint32_u *)v98 = v122;
                            v123 = ((char *)(v17)) + 4;
                            v124 = *(uint32_u *)v123;
                            v125 = ((char *)(v98)) + 4;
                            *(uint32_u *)v123 = *(uint32_u *)v125;
                            *(uint32_u *)v125 = v124;
                        }
                        v97 = ((char *)(v97)) + 8;
                        v98 = ((char *)(v98)) + 8;
                        v17 = ((char *)(v17)) + 8;
                        v99 = a1;
                    } else {
                        v99 = ((char *)(v108)) - 8;
                        if (v98 == a2) {
                            if (v108 != v17) {
                                v126 = *(uint32_u *)v99;
                                v127 = ((char *)(v17)) - 8;
                                *(uint32_u *)v99 = *(uint32_u *)v127;
                                *(uint32_u *)v127 = v126;
                                v128 = ((char *)(v108)) - 4;
                                v129 = *(uint32_u *)v128;
                                v130 = ((char *)(v17)) - 4;
                                *(uint32_u *)v128 = *(uint32_u *)v130;
                                *(uint32_u *)v130 = v129;
                            }
                            v131 = ((char *)(v17)) - 8;
                            v132 = ((char *)(v97)) - 8;
                            if (v17 == v97) {
                                v97 = v132;
                                v17 = v131;
                            } else {
                                v133 = *(uint32_u *)v131;
                                *(uint32_u *)v131 = *(uint32_u *)v132;
                                *(uint32_u *)v132 = v133;
                                v134 = ((char *)(v17)) - 4;
                                v135 = *(uint32_u *)v134;
                                v136 = ((char *)(v97)) - 4;
                                *(uint32_u *)v134 = *(uint32_u *)v136;
                                *(uint32_u *)v136 = v135;
                                v97 = v132;
                                v17 = v131;
                            }
                        } else {
                            if (v98 != v99) {
                                v137 = *(uint32_u *)v98;
                                *(uint32_u *)v98 = *(uint32_u *)v99;
                                *(uint32_u *)v99 = v137;
                                v138 = ((char *)(v98)) + 4;
                                v139 = *(uint32_u *)v138;
                                v140 = ((char *)(v108)) - 4;
                                *(uint32_u *)v138 = *(uint32_u *)v140;
                                *(uint32_u *)v140 = v139;
                            }
                            v98 = ((char *)(v98)) + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v17 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v97)) {
                    sub_144330970(v97, a2, a3);
                    v2 = v17;
                    a2 = v17;
                } else {
                    sub_144330970(a1, v17, a3);
                    v2 = a2;
                    a1 = v97;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v141 = (v1 >> 3) - 1;
        v142 = v141 >> 1;
        v143 = v1 >> 4;
        for (;;) {
            v144 = v143 - 1;
            v145 = ((char *)(a1)) + (v143 << 3);
            v146 = *(float_u *)(((char *)(v145)) - 8);
            v147 = *(uint32_u *)(((char *)(v145)) - 4);
            if (v143 > v142) {
                v148 = v144;
            } else {
                v149 = v144;
                do {
                    v150 = v149 << 1;
                    v148 = v150 + 1;
                    v151 = ((char *)(a1)) + (v149 << 4);
                    v152 = *(float_u *)(((char *)(v151)) + 8);
                    v153 = *(float_u *)(((char *)(v151)) + 16);
                    if (!(v152 > v153)) {
                        v154 = v150 + 2;
                        if (v153 > v152 || *(uint32_u *)(((char *)(v151)) + 20) >= *(uint32_u *)(((char *)(a1)) + (v148 << 3) + 4)) {
                            v152 = v153;
                            v148 = v154;
                            goto continue_b160;
                        }
                    }
                continue_b160:
                    v155 = ((char *)(a1)) + (v149 << 3);
                    *(float_u *)v155 = v152;
                    *(uint32_u *)(((char *)(v155)) + 4) = *(uint32_u *)(((char *)(a1)) + (v148 << 3) + 4);
                    v149 = v148;
                } while (v149 < v142);
            }
            if (((uint8_t)v1 & 8) == 0 && v148 == v142) {
                v156 = ((char *)(a1)) + (v1 & 0xfffffffffffffff8);
                v157 = ((char *)(a1)) + (v142 << 3);
                *(uint32_u *)v157 = *(uint32_u *)(((char *)(v156)) - 8);
                *(uint32_u *)(((char *)(v157)) + 4) = *(uint32_u *)(((char *)(v156)) - 4);
                v148 = v141;
            }
            if (v148 >= v143) {
                for (;;) {
                    v158 = (v148 - 1) >> 1;
                    v159 = ((char *)(a1)) + (v158 << 3);
                    v160 = *(float_u *)v159;
                    if (!(v146 > v160)) {
                        if (v160 > v146) break;
                        v161 = *(uint32_u *)(((char *)(v159)) + 4);
                        if (v161 >= v147) break;
                        v162 = v161;
                    } else {
                        v162 = *(uint32_u *)(((char *)(v159)) + 4);
                    }
                    v163 = ((char *)(a1)) + (v148 << 3);
                    *(float_u *)v163 = v160;
                    *(uint32_u *)(((char *)(v163)) + 4) = v162;
                    if (v158 < v143) {
                        v148 = v158;
                        break;
                    }
                    v148 = v158;
                }
            }
            v164 = ((char *)(a1)) + (v148 << 3);
            *(float_u *)v164 = v146;
            *(uint32_u *)(((char *)(v164)) + 4) = v147;
            if (v143 > 1) {
                v143 = v144;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            v165 = ((char *)(a2)) - 8;
            v166 = *(float_u *)v165;
            v167 = ((char *)(a2)) - 4;
            v168 = *(uint32_u *)v167;
            *(uint32_u *)v165 = *(uint32_u *)a1;
            *(uint32_u *)v167 = *(uint32_u *)(((char *)(a1)) + 4);
            v169 = (uint64_t)v165 - (uint64_t)a1;
            v170 = v169 >> 3;
            v171 = v170 - 1;
            v172 = v171 >> 1;
            if (v172 < 1) {
                v173 = 0;
            } else {
                v174 = 0;
                do {
                    v175 = v174 << 1;
                    v173 = v175 + 1;
                    v176 = ((char *)(a1)) + (v174 << 4);
                    v177 = *(float_u *)(((char *)(v176)) + 8);
                    v178 = *(float_u *)(((char *)(v176)) + 16);
                    if (!(v177 > v178)) {
                        v179 = v175 + 2;
                        if (v178 > v177 || *(uint32_u *)(((char *)(v176)) + 20) >= *(uint32_u *)(((char *)(a1)) + (v173 << 3) + 4)) {
                            v177 = v178;
                            v173 = v179;
                            goto continue_b179;
                        }
                    }
                continue_b179:
                    v180 = ((char *)(a1)) + (v174 << 3);
                    *(float_u *)v180 = v177;
                    *(uint32_u *)(((char *)(v180)) + 4) = *(uint32_u *)(((char *)(a1)) + (v173 << 3) + 4);
                    v174 = v173;
                } while (v174 < v172);
            }
            if (((uint8_t)v169 & 8) == 0 && v173 == v172) {
                v181 = ((char *)(a1)) + (v170 << 3);
                v182 = ((char *)(a1)) + (v172 << 3);
                *(uint32_u *)v182 = *(uint32_u *)(((char *)(v181)) - 8);
                *(uint32_u *)(((char *)(v182)) + 4) = *(uint32_u *)(((char *)(v181)) - 4);
                v173 = v171;
            }
            if (v173 < 1) goto continue_b192;
            for (;;) {
                v183 = v173 - 1;
                v184 = v183 >> 1;
                v185 = ((char *)(a1)) + (v184 << 3);
                v186 = *(float_u *)v185;
                if (!(v166 > v186)) {
                    if (v186 > v166) break;
                    v187 = *(uint32_u *)(((char *)(v185)) + 4);
                    if (v187 >= v168) break;
                    v188 = v187;
                } else {
                    v188 = *(uint32_u *)(((char *)(v185)) + 4);
                }
                v189 = ((char *)(a1)) + (v173 << 3);
                *(float_u *)v189 = v186;
                *(uint32_u *)(((char *)(v189)) + 4) = v188;
                if (v183 <= 1) {
                    v173 = 0;
                    break;
                }
                v173 = v184;
            }
        continue_b192:
            v190 = ((char *)(a1)) + (v173 << 3);
            *(float_u *)v190 = v166;
            *(uint32_u *)(((char *)(v190)) + 4) = v168;
            if (v169 <= 8) {
                return;
            }
            a2 = v165;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v191 = ((char *)(a1)) + 8;
    if (v191 == a2) {
        return;
    }
    v192 = ((char *)(a1)) + 4;
    v193 = a1;
    v194 = 8;
    do {
        v195 = *(float_u *)(((char *)(v193)) + 8);
        v196 = *(float_u *)a1;
        v197 = *(uint32_u *)(((char *)(v193)) + 12);
        if (!(v196 > v195) && (v195 > v196 || v197 >= *(uint32_u *)v192)) {
            v198 = v191;
            for (;;) {
                v199 = ((char *)(v198)) - 8;
                v200 = *(float_u *)v199;
                if (!(v200 > v195)) {
                    if (v195 > v200) break;
                    v201 = *(uint32_u *)(((char *)(v198)) - 4);
                    if (v197 >= v201) break;
                    v202 = v201;
                } else {
                    v202 = *(uint32_u *)(((char *)(v198)) - 4);
                }
                *(float_u *)v198 = v200;
                *(uint32_u *)(((char *)(v198)) + 4) = v202;
                v198 = v199;
            }
            *(float_u *)v198 = v195;
            v203 = ((char *)(v198)) + 4;
        } else {
            v204 = v194;
            do {
                v205 = ((char *)(a1)) + v204;
                *(uint32_u *)v205 = *(uint32_u *)(((char *)(v205)) - 8);
                *(uint32_u *)(((char *)(v205)) + 4) = *(uint32_u *)(((char *)(v205)) - 4);
                v204 = v204 - 8;
            } while (v204 != 0);
            *(float_u *)a1 = v195;
            v203 = v192;
        }
        *(uint32_u *)v203 = v197;
        v206 = ((char *)(v191)) + 8;
        v193 = v191;
        v191 = v206;
        v194 = v194 + 8;
    } while (v191 != a2);
    return;
}
