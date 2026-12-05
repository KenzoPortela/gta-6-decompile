#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a392b0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/140233970.h"
#include "unsorted/140301860.h"
#include "unsorted/144446b90.h"
#include "unsorted/144ecd210.h"
#include "unsorted/14517ba70.h"

void sub_141a392b0(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v14, v15, v16, v17, v133, v182, v184, v191, v196;
    int64_t v2, v5, v11;
    void *v3, *v4, *v6, *v7, *v8, *v9, *v10, *v12, *v13, *v18, *v21, *v22, *v26, *v40, *v42, *v58, *v59,
        *v63, *v77, *v79, *v93, *v94, *v97, *v98, *v102, *v116, *v118, *v134, *v137, *v138, *v142, *v156,
        *v158, *v172, *v175, *v178, *v185, *v186, *v187, *v188, *v192, *v193, *v197, *v199, *v214, *v217;
    uint32_t v19, v20, v23, v24, v30, v31, v36, v37, v46, v47, v52, v53, v56, v57, v60, v61, v67, v68,
        v73, v74, v83, v84, v89, v90, v95, v96, v99, v100, v106, v107, v112, v113, v122, v123, v128, v129,
        v132, v135, v136, v139, v140, v146, v147, v152, v153, v162, v163, v168, v169, v173, v174, v176,
        v177, v179, v180, v181, v183, v189, v198, v203, v204, v209, v210, v216, v218, v222, v223, v228,
        v229;
    struct s_141a392b0_33 *v25;
    struct s_141a392b0_34 *v27;
    struct s_144ece020_0 *v28;
    struct s_141a392b0_35 *v29, *v32;
    struct s_144ece020_0 *v33;
    struct s_144ece020_0 *v34;
    struct s_141a392b0_36 *v35, *v38;
    struct s_144ece020_0 *v39;
    struct s_141a392b0_38 *v41;
    struct s_141a392b0_39 *v43;
    struct s_144ece020_0 *v44;
    struct s_141a392b0_40 *v45, *v48;
    struct s_144ece020_0 *v49;
    struct s_144ece020_0 *v50;
    struct s_141a392b0_41 *v51, *v54;
    struct s_144ece020_0 *v55;
    struct s_141a392b0_43 *v62;
    struct s_141a392b0_44 *v64;
    struct s_144ece020_0 *v65;
    struct s_141a392b0_45 *v66, *v69;
    struct s_144ece020_0 *v70;
    struct s_144ece020_0 *v71;
    struct s_141a392b0_46 *v72, *v75;
    struct s_144ece020_0 *v76;
    struct s_141a392b0_48 *v78;
    struct s_141a392b0_49 *v80;
    struct s_144ece020_0 *v81;
    struct s_141a392b0_50 *v82, *v85;
    struct s_144ece020_0 *v86;
    struct s_144ece020_0 *v87;
    struct s_141a392b0_51 *v88, *v91;
    struct s_144ece020_0 *v92;
    struct s_141a392b0_53 *v101;
    struct s_141a392b0_54 *v103;
    struct s_144ece020_0 *v104;
    struct s_141a392b0_55 *v105, *v108;
    struct s_144ece020_0 *v109;
    struct s_144ece020_0 *v110;
    struct s_141a392b0_56 *v111, *v114;
    struct s_144ece020_0 *v115;
    struct s_141a392b0_58 *v117;
    struct s_141a392b0_59 *v119;
    struct s_144ece020_0 *v120;
    struct s_141a392b0_60 *v121, *v124;
    struct s_144ece020_0 *v125;
    struct s_144ece020_0 *v126;
    struct s_141a392b0_61 *v127, *v130;
    struct s_144ece020_0 *v131;
    struct s_141a392b0_63 *v141;
    struct s_141a392b0_64 *v143;
    struct s_144ece020_0 *v144;
    struct s_141a392b0_65 *v145, *v148;
    struct s_144ece020_0 *v149;
    struct s_144ece020_0 *v150;
    struct s_141a392b0_66 *v151, *v154;
    struct s_144ece020_0 *v155;
    struct s_141a392b0_68 *v157;
    struct s_141a392b0_69 *v159;
    struct s_144ece020_0 *v160;
    struct s_141a392b0_70 *v161, *v164;
    struct s_144ece020_0 *v165;
    struct s_144ece020_0 *v166;
    struct s_141a392b0_71 *v167, *v170;
    struct s_144ece020_0 *v171;
    struct s_141a392b0_72 *v190;
    uint16_t v194, v213;
    struct s_141a392b0_73 *v195;
    struct s_141a392b0_74 *v200;
    struct s_144ece020_0 *v201;
    struct s_141a392b0_75 *v202, *v205;
    struct s_144ece020_0 *v206;
    struct s_144ece020_0 *v207;
    struct s_141a392b0_76 *v208, *v211;
    struct s_144ece020_0 *v212;
    struct s_141a392b0_78 *v215;
    struct s_141a392b0_79 *v219;
    struct s_144ece020_0 *v220;
    struct s_141a392b0_80 *v221, *v224;
    struct s_144ece020_0 *v225;
    struct s_144ece020_0 *v226;
    struct s_141a392b0_81 *v227, *v230;
    struct s_144ece020_0 *v231;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    local_70 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        do {
            local_60 = (uint64_t)a1;
            if (a3 < 1) {
                v2 = (v1 >> 3) - 1;
                for (;;) {
                    v3 = (void *)local_60;
                    local_48 = *(uint32_u *)(a1 + (v2 << 2));
                    sub_1444489c0(v3, v2, v1 >> 2, &local_48);
                    a1 = (void *)local_60;
                    if ((uint64_t)(v2 + 1) > 1) {
                        v2 = v2 - 1;
                    } else {
                        break;
                    }
                }
                v4 = (void *)local_70;
                v5 = (uint64_t)v4 - (uint64_t)a1;
                if (v5 < 5) {
                    return;
                }
                v6 = v4 - 4;
                for (;;) {
                    v5 = v5 - 4;
                    local_44 = *(uint32_u *)v6;
                    v7 = (void *)local_60;
                    *(uint32_u *)v6 = *(uint32_u *)a1;
                    sub_1444489c0(v7, 0, v5 >> 2, &local_44);
                    if (v5 <= 4) {
                        return;
                    }
                    v6 = v6 - 4;
                    a1 = (void *)local_60;
                }
            }
            v8 = (void *)local_70;
            local_58 = a3;
            local_50 = (uint64_t)a2;
            v9 = a1 + (v1 >> 3 << 2);
            v10 = v8 - 4;
            v11 = (int64_t)((uint64_t)v10 - (uint64_t)a1) >> 2;
            if (v11 < 41) {
                v12 = a1;
                v13 = v10;
            } else {
                v14 = v11 + 1;
                v15 = v14 & 0xfffffffffffffff8;
                v16 = v14 >> 3 << 2;
                v12 = a1 + v16;
                sub_144448c80(a1, v12, a1 + v15);
                sub_144448c80(v9 - v16, v9, v9 + v16);
                v13 = v10 - v16;
                sub_144448c80(v10 - v15, v13, v10);
            }
            sub_144448c80(v12, v9, v13);
            a2 = v9;
            v17 = local_70;
            for (;;) {
                v18 = a2 - 4;
                v19 = *(uint32_u *)v18;
                v20 = *(uint32_u *)a2;
                v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v22 = v21 + ((uint32_t)(uint16_t)v19 << 4);
                if (*(uint16_u *)(v22 + 8) != (uint16_t)(v19 >> 16)) {
                    v23 = v20;
                    v24 = v19;
                } else {
                    v25 = *(ptr_u *)v22;
                    if (v25 == NULL) {
                        v23 = v20;
                        v24 = v19;
                    } else {
                        v26 = v21 + ((uint32_t)(uint16_t)v20 << 4);
                        if (*(uint16_u *)(v26 + 8) != (uint16_t)(v20 >> 16)) break;
                        v27 = *(ptr_u *)v26;
                        if (v27 == NULL) break;
                        v28 = (struct s_144ece020_0 *)v25->f0x20_64;
                        if (v28 == NULL) {
                            v29 = NULL;
                            v30 = 0;
                        } else {
                            v29 = (struct s_141a392b0_35 *)sub_14517be30(v28);
                            if (v29 == NULL) {
                                v30 = 0;
                            } else {
                                v31 = 1;
                                v32 = v29;
                                for (;;) {
                                    v30 = v31;
                                    v33 = (struct s_144ece020_0 *)v32->f0x20_64;
                                    if (v33 == NULL) break;
                                    v32 = (struct s_141a392b0_35 *)sub_14517be30(v33);
                                    if (v32 == NULL) break;
                                    v31 = v31 + 1;
                                }
                            }
                        }
                        v34 = (struct s_144ece020_0 *)v27->f0x20_64;
                        if (v34 == NULL) {
                            v35 = NULL;
                            v36 = 0;
                        } else {
                            v35 = (struct s_141a392b0_36 *)sub_14517be30(v34);
                            if (v35 == NULL) {
                                v36 = 0;
                            } else {
                                v37 = 1;
                                v38 = v35;
                                for (;;) {
                                    v36 = v37;
                                    v39 = (struct s_144ece020_0 *)v38->f0x20_64;
                                    if (v39 == NULL) break;
                                    v38 = (struct s_141a392b0_36 *)sub_14517be30(v39);
                                    if (v38 == NULL) break;
                                    v37 = v37 + 1;
                                }
                            }
                        }
                        if ((uint8_t)(v30 == v36 ? (uint32_t)((uint64_t)v29 < (uint64_t)v35) : (uint32_t)(v30 < v36)) != 0) {
                            v17 = local_70;
                            break;
                        }
                        v23 = *(uint32_u *)a2;
                        v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v24 = *(uint32_u *)v18;
                        v17 = local_70;
                    }
                }
                v40 = v21 + ((uint32_t)(uint16_t)v23 << 4);
                if (*(uint16_u *)(v40 + 8) != (uint16_t)(v23 >> 16)) goto continue_b49;
                v41 = *(ptr_u *)v40;
                if (v41 == NULL) goto continue_b49;
                v42 = v21 + ((uint32_t)(uint16_t)v24 << 4);
                if (*(uint16_u *)(v42 + 8) != (uint16_t)(v24 >> 16)) break;
                v43 = *(ptr_u *)v42;
                if (v43 == NULL) break;
                v44 = (struct s_144ece020_0 *)v41->f0x20_64;
                if (v44 == NULL) {
                    v45 = NULL;
                    v46 = 0;
                } else {
                    v45 = (struct s_141a392b0_40 *)sub_14517be30(v44);
                    if (v45 == NULL) {
                        v46 = 0;
                    } else {
                        v47 = 1;
                        v48 = v45;
                        for (;;) {
                            v46 = v47;
                            v49 = (struct s_144ece020_0 *)v48->f0x20_64;
                            if (v49 == NULL) break;
                            v48 = (struct s_141a392b0_40 *)sub_14517be30(v49);
                            if (v48 == NULL) break;
                            v47 = v47 + 1;
                        }
                    }
                }
                v50 = (struct s_144ece020_0 *)v43->f0x20_64;
                if (v50 == NULL) {
                    v51 = NULL;
                    v52 = 0;
                } else {
                    v51 = (struct s_141a392b0_41 *)sub_14517be30(v50);
                    if (v51 == NULL) {
                        v52 = 0;
                    } else {
                        v53 = 1;
                        v54 = v51;
                        for (;;) {
                            v52 = v53;
                            v55 = (struct s_144ece020_0 *)v54->f0x20_64;
                            if (v55 == NULL) break;
                            v54 = (struct s_141a392b0_41 *)sub_14517be30(v55);
                            if (v54 == NULL) break;
                            v53 = v53 + 1;
                        }
                    }
                }
                v17 = local_70;
                if ((uint8_t)(v46 == v52 ? (uint32_t)((uint64_t)v45 < (uint64_t)v51) : (uint32_t)(v46 < v52)) != 0) break;
            continue_b49:
                if ((uint64_t)v18 <= local_60) {
                    a2 = v18;
                    break;
                }
                a2 = v18;
            }
            for (;;) {
                v9 = v9 + 4;
                if ((uint64_t)v9 >= v17) break;
                v56 = *(uint32_u *)v9;
                v57 = *(uint32_u *)a2;
                v58 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v59 = v58 + ((uint32_t)(uint16_t)v56 << 4);
                if (*(uint16_u *)(v59 + 8) != (uint16_t)(v56 >> 16)) {
                    v60 = v57;
                    v61 = v56;
                } else {
                    v62 = *(ptr_u *)v59;
                    if (v62 == NULL) {
                        v60 = v57;
                        v61 = v56;
                    } else {
                        v63 = v58 + ((uint32_t)(uint16_t)v57 << 4);
                        if (*(uint16_u *)(v63 + 8) != (uint16_t)(v57 >> 16)) break;
                        v64 = *(ptr_u *)v63;
                        if (v64 == NULL) break;
                        v65 = (struct s_144ece020_0 *)v62->f0x20_64;
                        if (v65 == NULL) {
                            v66 = NULL;
                            v67 = 0;
                        } else {
                            v66 = (struct s_141a392b0_45 *)sub_14517be30(v65);
                            if (v66 == NULL) {
                                v67 = 0;
                            } else {
                                v68 = 1;
                                v69 = v66;
                                for (;;) {
                                    v67 = v68;
                                    v70 = (struct s_144ece020_0 *)v69->f0x20_64;
                                    if (v70 == NULL) break;
                                    v69 = (struct s_141a392b0_45 *)sub_14517be30(v70);
                                    if (v69 == NULL) break;
                                    v68 = v68 + 1;
                                }
                            }
                        }
                        v71 = (struct s_144ece020_0 *)v64->f0x20_64;
                        if (v71 == NULL) {
                            v72 = NULL;
                            v73 = 0;
                        } else {
                            v72 = (struct s_141a392b0_46 *)sub_14517be30(v71);
                            if (v72 == NULL) {
                                v73 = 0;
                            } else {
                                v74 = 1;
                                v75 = v72;
                                for (;;) {
                                    v73 = v74;
                                    v76 = (struct s_144ece020_0 *)v75->f0x20_64;
                                    if (v76 == NULL) break;
                                    v75 = (struct s_141a392b0_46 *)sub_14517be30(v76);
                                    if (v75 == NULL) break;
                                    v74 = v74 + 1;
                                }
                            }
                        }
                        if ((uint8_t)(v67 == v73 ? (uint32_t)((uint64_t)v66 < (uint64_t)v72) : (uint32_t)(v67 < v73)) != 0) {
                            v17 = local_70;
                            break;
                        }
                        v60 = *(uint32_u *)a2;
                        v58 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v61 = *(uint32_u *)v9;
                        v17 = local_70;
                    }
                }
                v77 = v58 + ((uint32_t)(uint16_t)v60 << 4);
                if (*(uint16_u *)(v77 + 8) != (uint16_t)(v60 >> 16)) continue;
                v78 = *(ptr_u *)v77;
                if (v78 == NULL) continue;
                v79 = v58 + ((uint32_t)(uint16_t)v61 << 4);
                if (*(uint16_u *)(v79 + 8) != (uint16_t)(v61 >> 16)) break;
                v80 = *(ptr_u *)v79;
                if (v80 == NULL) break;
                v81 = (struct s_144ece020_0 *)v78->f0x20_64;
                if (v81 == NULL) {
                    v82 = NULL;
                    v83 = 0;
                } else {
                    v82 = (struct s_141a392b0_50 *)sub_14517be30(v81);
                    if (v82 == NULL) {
                        v83 = 0;
                    } else {
                        v84 = 1;
                        v85 = v82;
                        for (;;) {
                            v83 = v84;
                            v86 = (struct s_144ece020_0 *)v85->f0x20_64;
                            if (v86 == NULL) break;
                            v85 = (struct s_141a392b0_50 *)sub_14517be30(v86);
                            if (v85 == NULL) break;
                            v84 = v84 + 1;
                        }
                    }
                }
                v87 = (struct s_144ece020_0 *)v80->f0x20_64;
                if (v87 == NULL) {
                    v88 = NULL;
                    v89 = 0;
                } else {
                    v88 = (struct s_141a392b0_51 *)sub_14517be30(v87);
                    if (v88 == NULL) {
                        v89 = 0;
                    } else {
                        v90 = 1;
                        v91 = v88;
                        for (;;) {
                            v89 = v90;
                            v92 = (struct s_144ece020_0 *)v91->f0x20_64;
                            if (v92 == NULL) break;
                            v91 = (struct s_141a392b0_51 *)sub_14517be30(v92);
                            if (v91 == NULL) break;
                            v90 = v90 + 1;
                        }
                    }
                }
                v17 = local_70;
                if ((uint8_t)(v83 == v89 ? (uint32_t)((uint64_t)v82 < (uint64_t)v88) : (uint32_t)(v83 < v89)) != 0) break;
            }
            local_68 = (uint64_t)v9;
            v93 = a2;
            for (;;) {
                if ((uint64_t)v9 >= v17) {
                    v94 = (void *)local_68;
                } else {
                    v94 = (void *)local_68;
                    for (;;) {
                        v95 = *(uint32_u *)a2;
                        v96 = *(uint32_u *)v9;
                        v97 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v98 = v97 + ((uint32_t)(uint16_t)v95 << 4);
                        if (*(uint16_u *)(v98 + 8) != (uint16_t)(v95 >> 16)) {
                            v99 = v96;
                            v100 = v95;
                        } else {
                            v101 = *(ptr_u *)v98;
                            if (v101 == NULL) {
                                v99 = v96;
                                v100 = v95;
                            } else {
                                v102 = v97 + ((uint32_t)(uint16_t)v96 << 4);
                                if (*(uint16_u *)(v102 + 8) != (uint16_t)(v96 >> 16)) goto continue_b144;
                                v103 = *(ptr_u *)v102;
                                if (v103 == NULL) goto continue_b144;
                                v104 = (struct s_144ece020_0 *)v101->f0x20_64;
                                local_68 = (uint64_t)v94;
                                if (v104 == NULL) {
                                    v105 = NULL;
                                    v106 = 0;
                                } else {
                                    v105 = (struct s_141a392b0_55 *)sub_14517be30(v104);
                                    if (v105 == NULL) {
                                        v106 = 0;
                                    } else {
                                        v107 = 1;
                                        v108 = v105;
                                        for (;;) {
                                            v106 = v107;
                                            v109 = (struct s_144ece020_0 *)v108->f0x20_64;
                                            if (v109 == NULL) break;
                                            v108 = (struct s_141a392b0_55 *)sub_14517be30(v109);
                                            if (v108 == NULL) break;
                                            v107 = v107 + 1;
                                        }
                                    }
                                }
                                v110 = (struct s_144ece020_0 *)v103->f0x20_64;
                                if (v110 == NULL) {
                                    v111 = NULL;
                                    v112 = 0;
                                } else {
                                    v111 = (struct s_141a392b0_56 *)sub_14517be30(v110);
                                    if (v111 == NULL) {
                                        v112 = 0;
                                    } else {
                                        v113 = 1;
                                        v114 = v111;
                                        for (;;) {
                                            v112 = v113;
                                            v115 = (struct s_144ece020_0 *)v114->f0x20_64;
                                            if (v115 == NULL) break;
                                            v114 = (struct s_141a392b0_56 *)sub_14517be30(v115);
                                            if (v114 == NULL) break;
                                            v113 = v113 + 1;
                                        }
                                    }
                                }
                                if ((uint8_t)(v106 == v112 ? (uint32_t)((uint64_t)v105 < (uint64_t)v111) : (uint32_t)(v106 < v112)) != 0) {
                                    v17 = local_70;
                                    v94 = (void *)local_68;
                                    goto continue_b144;
                                }
                                v99 = *(uint32_u *)v9;
                                v97 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                v100 = *(uint32_u *)a2;
                                v94 = (void *)local_68;
                                v17 = local_70;
                            }
                        }
                        v116 = v97 + ((uint32_t)(uint16_t)v99 << 4);
                        if (*(uint16_u *)(v116 + 8) == (uint16_t)(v99 >> 16)) {
                            v117 = *(ptr_u *)v116;
                            if (v117 != NULL) {
                                v118 = v97 + ((uint32_t)(uint16_t)v100 << 4);
                                if (*(uint16_u *)(v118 + 8) != (uint16_t)(v100 >> 16)) break;
                                v119 = *(ptr_u *)v118;
                                if (v119 == NULL) break;
                                v120 = (struct s_144ece020_0 *)v117->f0x20_64;
                                local_68 = (uint64_t)v94;
                                if (v120 == NULL) {
                                    v121 = NULL;
                                    v122 = 0;
                                } else {
                                    v121 = (struct s_141a392b0_60 *)sub_14517be30(v120);
                                    if (v121 == NULL) {
                                        v122 = 0;
                                    } else {
                                        v123 = 1;
                                        v124 = v121;
                                        for (;;) {
                                            v122 = v123;
                                            v125 = (struct s_144ece020_0 *)v124->f0x20_64;
                                            if (v125 == NULL) break;
                                            v124 = (struct s_141a392b0_60 *)sub_14517be30(v125);
                                            if (v124 == NULL) break;
                                            v123 = v123 + 1;
                                        }
                                    }
                                }
                                v126 = (struct s_144ece020_0 *)v119->f0x20_64;
                                if (v126 == NULL) {
                                    v127 = NULL;
                                    v128 = 0;
                                } else {
                                    v127 = (struct s_141a392b0_61 *)sub_14517be30(v126);
                                    if (v127 == NULL) {
                                        v128 = 0;
                                    } else {
                                        v129 = 1;
                                        v130 = v127;
                                        for (;;) {
                                            v128 = v129;
                                            v131 = (struct s_144ece020_0 *)v130->f0x20_64;
                                            if (v131 == NULL) break;
                                            v130 = (struct s_141a392b0_61 *)sub_14517be30(v131);
                                            if (v130 == NULL) break;
                                            v129 = v129 + 1;
                                        }
                                    }
                                }
                                v94 = (void *)local_68;
                                if ((uint8_t)(v122 == v128 ? (uint32_t)((uint64_t)v121 < (uint64_t)v127) : (uint32_t)(v122 < v128)) != 0) break;
                                v17 = local_70;
                            }
                        }
                        if (v94 != v9) {
                            v132 = *(uint32_u *)v94;
                            *(uint32_u *)v94 = *(uint32_u *)v9;
                            *(uint32_u *)v9 = v132;
                        }
                        v94 = v94 + 4;
                    continue_b144:
                        v9 = v9 + 4;
                        if ((uint64_t)v9 >= v17) break;
                    }
                }
                v133 = local_60;
                local_68 = (uint64_t)v94;
                if ((uint64_t)v93 <= v133) {
                    v134 = v93;
                } else {
                    do {
                        v135 = *(uint32_u *)a2;
                        v134 = v93 - 4;
                        v136 = *(uint32_u *)v134;
                        v137 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v138 = v137 + ((uint32_t)(uint16_t)v136 << 4);
                        if (*(uint16_u *)(v138 + 8) != (uint16_t)(v136 >> 16)) {
                            v139 = v135;
                            v140 = v136;
                        } else {
                            v141 = *(ptr_u *)v138;
                            if (v141 != NULL) {
                                v142 = v137 + ((uint32_t)(uint16_t)v135 << 4);
                                if (*(uint16_u *)(v142 + 8) == (uint16_t)(v135 >> 16)) {
                                    v143 = *(ptr_u *)v142;
                                    if (v143 != NULL) {
                                        v144 = (struct s_144ece020_0 *)v141->f0x20_64;
                                        if (v144 == NULL) {
                                            v145 = NULL;
                                            v146 = 0;
                                        } else {
                                            v145 = (struct s_141a392b0_65 *)sub_14517be30(v144);
                                            if (v145 == NULL) {
                                                v146 = 0;
                                            } else {
                                                v147 = 1;
                                                v148 = v145;
                                                for (;;) {
                                                    v146 = v147;
                                                    v149 = (struct s_144ece020_0 *)v148->f0x20_64;
                                                    if (v149 == NULL) break;
                                                    v148 = (struct s_141a392b0_65 *)sub_14517be30(v149);
                                                    if (v148 == NULL) break;
                                                    v147 = v147 + 1;
                                                }
                                            }
                                        }
                                        v150 = (struct s_144ece020_0 *)v143->f0x20_64;
                                        if (v150 == NULL) {
                                            v151 = NULL;
                                            v152 = 0;
                                        } else {
                                            v151 = (struct s_141a392b0_66 *)sub_14517be30(v150);
                                            if (v151 == NULL) {
                                                v152 = 0;
                                            } else {
                                                v153 = 1;
                                                v154 = v151;
                                                for (;;) {
                                                    v152 = v153;
                                                    v155 = (struct s_144ece020_0 *)v154->f0x20_64;
                                                    if (v155 == NULL) break;
                                                    v154 = (struct s_141a392b0_66 *)sub_14517be30(v155);
                                                    if (v154 == NULL) break;
                                                    v153 = v153 + 1;
                                                }
                                            }
                                        }
                                        if ((uint8_t)(v146 == v152 ? (uint32_t)((uint64_t)v145 < (uint64_t)v151) : (uint32_t)(v146 < v152)) == 0) {
                                            v139 = *(uint32_u *)a2;
                                            v137 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                            v140 = *(uint32_u *)v134;
                                            goto L_b170;
                                        }
                                    }
                                }
                                goto continue_b192;
                            }
                            v139 = v135;
                            v140 = v136;
                        }
                    L_b170:
                        v156 = v137 + ((uint32_t)(uint16_t)v139 << 4);
                        if (*(uint16_u *)(v156 + 8) == (uint16_t)(v139 >> 16)) {
                            v157 = *(ptr_u *)v156;
                            if (v157 != NULL) {
                                v158 = v137 + ((uint32_t)(uint16_t)v140 << 4);
                                if (*(uint16_u *)(v158 + 8) == (uint16_t)(v140 >> 16)) {
                                    v159 = *(ptr_u *)v158;
                                    if (v159 != NULL) {
                                        v160 = (struct s_144ece020_0 *)v157->f0x20_64;
                                        if (v160 == NULL) {
                                            v161 = NULL;
                                            v162 = 0;
                                        } else {
                                            v161 = (struct s_141a392b0_70 *)sub_14517be30(v160);
                                            if (v161 == NULL) {
                                                v162 = 0;
                                            } else {
                                                v163 = 1;
                                                v164 = v161;
                                                for (;;) {
                                                    v162 = v163;
                                                    v165 = (struct s_144ece020_0 *)v164->f0x20_64;
                                                    if (v165 == NULL) break;
                                                    v164 = (struct s_141a392b0_70 *)sub_14517be30(v165);
                                                    if (v164 == NULL) break;
                                                    v163 = v163 + 1;
                                                }
                                            }
                                        }
                                        v166 = (struct s_144ece020_0 *)v159->f0x20_64;
                                        if (v166 == NULL) {
                                            v167 = NULL;
                                            v168 = 0;
                                        } else {
                                            v167 = (struct s_141a392b0_71 *)sub_14517be30(v166);
                                            if (v167 == NULL) {
                                                v168 = 0;
                                            } else {
                                                v169 = 1;
                                                v170 = v167;
                                                for (;;) {
                                                    v168 = v169;
                                                    v171 = (struct s_144ece020_0 *)v170->f0x20_64;
                                                    if (v171 == NULL) break;
                                                    v170 = (struct s_141a392b0_71 *)sub_14517be30(v171);
                                                    if (v170 == NULL) break;
                                                    v169 = v169 + 1;
                                                }
                                            }
                                        }
                                        if ((uint8_t)(v162 == v168 ? (uint32_t)((uint64_t)v161 < (uint64_t)v167) : (uint32_t)(v162 < v168)) == 0) goto L_b190;
                                    }
                                }
                                v134 = v93;
                                v133 = local_60;
                                goto L_b196;
                            }
                        }
                    L_b190:
                        v172 = a2 - 4;
                        if (a2 == v93) {
                            a2 = v172;
                        } else {
                            v173 = *(uint32_u *)v172;
                            *(uint32_u *)v172 = *(uint32_u *)v134;
                            *(uint32_u *)v134 = v173;
                            a2 = v172;
                        }
                    continue_b192:
                        v133 = local_60;
                        v93 = v134;
                    } while ((uint64_t)v93 > v133);
                }
            L_b196:
                if ((uint64_t)v9 == local_70 && (uint64_t)v134 == v133) break;
                if ((uint64_t)v134 == v133) {
                    v174 = *(uint32_u *)a2;
                    v175 = (void *)local_68;
                    if (v175 == v9) {
                        v176 = v174;
                    } else {
                        *(uint32_u *)a2 = *(uint32_u *)v175;
                        *(uint32_u *)v175 = v174;
                        v176 = *(uint32_u *)a2;
                    }
                    v177 = *(uint32_u *)v9;
                    v17 = local_70;
                    local_68 = (uint64_t)v175 + 4;
                    *(uint32_u *)a2 = v177;
                    *(uint32_u *)v9 = v176;
                    v9 = v9 + 4;
                    a2 = a2 + 4;
                    v93 = v134;
                } else {
                    v93 = v134 - 4;
                    if ((uint64_t)v9 == local_70) {
                        v178 = a2 - 4;
                        v179 = *(uint32_u *)v178;
                        if (v134 == a2) {
                            v180 = v179;
                        } else {
                            v181 = *(uint32_u *)v93;
                            *(uint32_u *)v93 = v179;
                            *(uint32_u *)v178 = v181;
                            v180 = v181;
                        }
                        v17 = local_70;
                        v182 = local_68 - 4;
                        *(uint32_u *)v178 = *(uint32_u *)v182;
                        *(uint32_u *)v182 = v180;
                        local_68 = v182;
                        a2 = v178;
                    } else {
                        v183 = *(uint32_u *)v9;
                        v17 = local_70;
                        *(uint32_u *)v9 = *(uint32_u *)v93;
                        *(uint32_u *)v93 = v183;
                        v9 = v9 + 4;
                    }
                }
            }
            v184 = local_58;
            a1 = (void *)local_68;
            a3 = (v184 >> 2) + (v184 >> 1);
            if ((int64_t)((uint64_t)a2 - v133) >= (int64_t)(local_50 - (uint64_t)a1)) {
                sub_141a392b0(a1, local_70, a3);
                a1 = (void *)local_60;
                local_70 = (uint64_t)a2;
                local_68 = (uint64_t)a1;
            } else {
                sub_141a392b0(v133, a2, a3);
                a2 = (void *)local_70;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
    } else {
        local_68 = (uint64_t)a1;
    }
    v185 = (void *)local_70;
    v186 = (void *)local_68;
    if (v186 == v185) {
        return;
    }
    v187 = v186 + 4;
    if (v187 == v185) {
        return;
    }
    v188 = v186;
    do {
        v189 = *(uint32_u *)(v186 + 4);
        v190 = *(ptr_u *)&g_14abbf348;
        local_58 = (uint64_t)v187;
        v191 = (uint16_t)v189;
        local_50 = v189;
        v192 = (void *)v190->f0x28_64;
        local_60 = v191;
        v193 = v192 + ((uint32_t)(uint16_t)v189 << 4);
        v194 = *(uint16_u *)(v193 + 8);
        if (v194 == (uint16_t)(v189 >> 16)) {
            v195 = *(ptr_u *)v193;
            if (v195 == NULL) {
                v191 = local_60;
                v196 = ((uint32_t)v191 << 4) + (uint64_t)v192;
                v197 = (void *)local_58;
                goto L_b238;
            }
            v198 = *(uint32_u *)v188;
            v199 = v192 + ((uint32_t)(uint16_t)v198 << 4);
            if (*(uint16_u *)(v199 + 8) == (uint16_t)(v198 >> 16)) {
                v200 = *(ptr_u *)v199;
                if (v200 != NULL) {
                    v201 = (struct s_144ece020_0 *)v195->f0x20_64;
                    if (v201 == NULL) {
                        v202 = NULL;
                        v203 = 0;
                    } else {
                        v202 = (struct s_141a392b0_75 *)sub_14517be30(v201);
                        if (v202 == NULL) {
                            v203 = 0;
                        } else {
                            v204 = 1;
                            v205 = v202;
                            for (;;) {
                                v203 = v204;
                                v206 = (struct s_144ece020_0 *)v205->f0x20_64;
                                if (v206 == NULL) break;
                                v205 = (struct s_141a392b0_75 *)sub_14517be30(v206);
                                if (v205 == NULL) break;
                                v204 = v204 + 1;
                            }
                        }
                    }
                    v207 = (struct s_144ece020_0 *)v200->f0x20_64;
                    if (v207 == NULL) {
                        v208 = NULL;
                        v209 = 0;
                    } else {
                        v208 = (struct s_141a392b0_76 *)sub_14517be30(v207);
                        if (v208 == NULL) {
                            v209 = 0;
                        } else {
                            v210 = 1;
                            v211 = v208;
                            for (;;) {
                                v209 = v210;
                                v212 = (struct s_144ece020_0 *)v211->f0x20_64;
                                if (v212 == NULL) break;
                                v211 = (struct s_141a392b0_76 *)sub_14517be30(v212);
                                if (v211 == NULL) break;
                                v210 = v210 + 1;
                            }
                        }
                    }
                    v188 = (void *)local_68;
                    v185 = (void *)local_70;
                    if ((uint8_t)(v203 == v209 ? (uint32_t)((uint64_t)v202 < (uint64_t)v208) : (uint32_t)(v203 < v209)) == 0) {
                        v191 = local_60;
                        v192 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v213 = *(uint16_u *)(v192 + ((uint32_t)v191 << 4) + 8);
                        goto L_b236;
                    }
                }
            }
            sub_140301860(v188, v187, v186 + 8);
            v214 = v188;
            goto continue_b262;
        }
        v213 = v194;
    L_b236:
        if (v213 != (uint16_t)(v189 >> 16)) {
            v214 = v187;
            goto continue_b262;
        }
        v196 = ((uint32_t)v191 << 4) + (uint64_t)v192;
        v197 = (void *)local_58;
        for (;;) {
        L_b238:
            v215 = *(ptr_u *)v196;
            if (v215 == NULL) break;
            v214 = v197 - 4;
            v216 = *(uint32_u *)v214;
            v217 = v192 + ((uint32_t)(uint16_t)v216 << 4);
            if (*(uint16_u *)(v217 + 8) != (uint16_t)(v216 >> 16)) {
                v218 = v216;
                goto continue_b258;
            }
            v219 = *(ptr_u *)v217;
            if (v219 == NULL) {
                v218 = v216;
                goto continue_b258;
            }
            v220 = (struct s_144ece020_0 *)v215->f0x20_64;
            if (v220 == NULL) {
                v221 = NULL;
                v222 = 0;
            } else {
                v221 = (struct s_141a392b0_80 *)sub_14517be30(v220);
                if (v221 == NULL) {
                    v222 = 0;
                } else {
                    v223 = 1;
                    v224 = v221;
                    for (;;) {
                        v222 = v223;
                        v225 = (struct s_144ece020_0 *)v224->f0x20_64;
                        if (v225 == NULL) break;
                        v224 = (struct s_141a392b0_80 *)sub_14517be30(v225);
                        if (v224 == NULL) break;
                        v223 = v223 + 1;
                    }
                }
            }
            v226 = (struct s_144ece020_0 *)v219->f0x20_64;
            if (v226 == NULL) {
                v227 = NULL;
                v228 = 0;
            } else {
                v227 = (struct s_141a392b0_81 *)sub_14517be30(v226);
                if (v227 == NULL) {
                    v228 = 0;
                } else {
                    v229 = 1;
                    v230 = v227;
                    for (;;) {
                        v228 = v229;
                        v231 = (struct s_144ece020_0 *)v230->f0x20_64;
                        if (v231 == NULL) break;
                        v230 = (struct s_141a392b0_81 *)sub_14517be30(v231);
                        if (v230 == NULL) break;
                        v229 = v229 + 1;
                    }
                }
            }
            if ((uint8_t)(v222 == v228 ? (uint32_t)((uint64_t)v221 < (uint64_t)v227) : (uint32_t)(v222 < v228)) != 1) {
                v185 = (void *)local_70;
                v188 = (void *)local_68;
                v214 = v197;
                goto continue_b262;
            }
            v218 = *(uint32_u *)v214;
            v191 = local_60;
            v185 = (void *)local_70;
            v188 = (void *)local_68;
        continue_b258:
            *(uint32_u *)v197 = v218;
            v192 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v196 = (uint64_t)v192 + ((uint32_t)v191 << 4);
            if (*(uint16_u *)(v196 + 8) != (uint16_t)(v189 >> 16)) goto continue_b262;
            v197 = v214;
        }
        v214 = v197;
    continue_b262:
        v186 = (void *)local_58;
        v187 = v186 + 4;
        *(uint32_u *)v214 = local_50;
    } while (v187 != v185);
    return;
}
