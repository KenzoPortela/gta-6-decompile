#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142878a30.h"
#include "unsorted/140005d90.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/141442af0.h"
#include "unsorted/1415f4bf0.h"
#include "unsorted/141dfa1b0.h"
#include "unsorted/1428789f0.h"
#include "unsorted/142b327b0.h"
#include "unsorted/144d9a260.h"

struct class_1462fb2f0 *class_1462fb2f0::ctor()
{
    this->vt = ((struct class_1462fb2f0_vtbl *)((void *)&g_1462fb2f0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_1462fb2f0 *class_1462fb2f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462fb2f0::vf1()
{
    struct class_1462fb2f0 *self = this;
    uint32_t v1, v2, v3, v4, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v22, v28, v29, v32, v39,
        v49, v55, v56, v61, v71, v77, v81, v84, v85, v86, v89, v92, v93, v95, v99, v101, v102, v104, v107,
        v110, v111, v115, v118, v122, v128, v130, v131, v132, v133, v135, v138, v139, v140, v141, v142,
        v144, v145, v146, v147, v148, v150, v151, v152, v155, v160, v166, v179, v181, v182, v186, v190,
        v195, v203, v204, v205;
    uint64_t v5, v6, v7, v23, v24, v25, v31, v33, v34, v41, v44, v45, v52, v57, v63, v66, v67, v74, v78,
        v79, v80, v82, v87, v90, v94, v96, v97, v98, v103, v105, v108, v109, v113, v116, v117, v120, v124,
        v125, v126, v143, v153, v157, v162, v163, v164, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v177, v183, v184, v187, v192, v197, v198, v199, v202;
    void *v10, *v14, *v26, *v35, *v36, *v37, *v38, *v40, *v42, *v43, *v46, *v47, *v48, *v50, *v51, *v53,
        *v58, *v59, *v60, *v62, *v64, *v65, *v68, *v69, *v70, *v72, *v73, *v75, *v83, *v88, *v91, *v100,
        *v112, *v114, *v119, *v121, *v123, *v127, *v129, *v136, *v149, *v154, *v156, *v158, *v159, *v161,
        *v165, *v176, *v178, *v180, *v188, *v189, *v191, *v193, *v194, *v196, *v200;
    uint128_t v11, v15, v27, v54, v137, v185;
    struct s_142878a80_33 *v30;
    struct s_142878a80_35 *v76;
    struct s_142878a80_37 *v106;
    uint8_t v134;
    struct s_14287a350_0 *v201;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[40];
    uint8_t local_c8[96];

    v1 = *(uint32_u *)&g_1492dff90;
    local_100 = *(uint64_u *)&g_1492dff98;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v3 & 0xf) + ((uint64_t)(v3 >> 4) * 1296 + local_100)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 1296;
    *(uint64_u *)&local_c8[56] = v5;
    v6 = (uint64_t)(v3 >> 4) * 1296 + (v3 & 0xf) * 80;
    if (v6 == v5) {
        return;
    }
    *(uint64_u *)&local_c8[56] = *(uint64_u *)&local_c8[56] + 16;
    local_f8 = (uint64_t)self;
    *(uint32_u *)&local_c8[44] = v2;
    v7 = v6 + 16;
    do {
        v8 = self->f0x8_32;
        *(uint32_u *)&local_c8[48] = v3;
        if (v8 != 0) {
            v9 = *(uint32_u *)(local_100 + v7);
            v10 = *(ptr_u *)(local_f8 + 16);
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & (v8 - 1);
                v14 = ((char *)(v10)) + (uint64_t)v13 * 656;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 40) != v9) goto continue_142878bf1;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) goto break_b74;
                        v20 = v19 >> 4;
                        v21 = v20;
                        v22 = v18 & 0xf;
                        v23 = v8;
                        for (;;) {
                            v24 = v20;
                            v25 = v24 * 656;
                            v26 = ((char *)(v10)) + v25;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                            v29 = v28 == 0 ? 16 : ctz32(v28);
                            if (v20 != v21) {
                                if (v29 == 0) break;
                                *(uint64_u *)&local_f0[32] = v25;
                                v30 = ((struct s_14020c770_1 *)(((char *)(v26)) + 16));
                                v31 = 0;
                                while ((v32 = (v30->f0x0_32 >> 7) & (uint32_t)(v23 + 0x1ffffff), v21 - v32 + (v21 < v32 ? (uint32_t)v23 : 0) > (v20 < v32 ? (uint32_t)v23 : 0) + (v20 - v32))) {
                                    v31 = v31 + 1;
                                    if (v29 == v31) {
                                        v33 = v29;
                                        goto L_b67;
                                    }
                                    v30 = ((struct s_14020c770_1 *)(((char *)((void *)v30)) + 40));
                                }
                                v34 = v22;
                                v35 = ((char *)(v10)) + (uint64_t)v21 * 656;
                                *(uint8_t *)(((char *)(v35)) + v34) = *(uint8_t *)(((char *)(v26)) + v31);
                                v36 = ((char *)(v35)) + v34 * 40;
                                v37 = ((char *)(v36)) + 16;
                                *(uint32_u *)v37 = v30->f0x0_32;
                                if (v30 != v37) {
                                    v38 = ((char *)(v36)) + 28;
                                    *(uint32_u *)v38 = 0;
                                    v39 = v30->f0xc_32;
                                    if (v39 != 0) {
                                        v40 = (void *)v30->f0x10_64;
                                        v41 = (uint64_t)v39 << 2;
                                        v42 = ((char *)(v36)) + 24;
                                        if (*(uint32_u *)v42 < v39) {
                                            v43 = ((char *)(v36)) + 32;
                                            v44 = *(uint64_u *)v43;
                                            if (v44 != 0) {
                                                sub_144d9c130(v44);
                                            }
                                            *(uint64_u *)v43 = 0;
                                            *(uint32_u *)v42 = 0;
                                            v45 = sub_144d9c140(4, v41);
                                            *(uint64_u *)v43 = v45;
                                            if (v45 == 0) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v42 = v39;
                                        }
                                        memcpy(((void *)(*(uint64_u *)(((char *)(v36)) + 32))), v40, v41);
                                        *(uint32_u *)v38 = v39;
                                    }
                                    v46 = ((char *)(v36)) + 48;
                                    v47 = *(ptr_u *)v46;
                                    v48 = ((char *)(v36)) + 44;
                                    *(uint32_u *)v48 = 0;
                                    v49 = v30->f0x1c_32;
                                    if (v49 != 0) {
                                        v50 = (void *)v30->f0x20_64;
                                        v51 = ((char *)(v36)) + 40;
                                        if (*(uint32_u *)v51 < v49) {
                                            if (v47 != NULL) {
                                                sub_144d9c130(((uint64_t)(v47)));
                                            }
                                            *(uint64_u *)v46 = 0;
                                            *(uint32_u *)v51 = 0;
                                            v47 = (void *)sub_144d9c140(8, (uint64_t)v49 << 4);
                                            *(ptr_u *)v46 = v47;
                                            if (v47 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v51 = v49;
                                        }
                                        v52 = 0;
                                        do {
                                            v53 = ((char *)(v47)) + v52;
                                            if (v53 != NULL) {
                                                *(uint128_u *)v53 = *(uint128_u *)(((char *)(v50)) + v52);
                                            }
                                            v52 = v52 + 16;
                                        } while ((uint64_t)v49 << 4 != v52);
                                        *(uint32_u *)v48 = v49;
                                    }
                                }
                                v26 = (void *)(*(uint64_u *)(local_f8 + 16) + *(uint64_u *)&local_f0[32]);
                                v54 = *(uint128_t *)v26;
                                v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                v33 = v55 == 0 ? 16 : ctz32(v55);
                            } else {
                                v33 = v29;
                                v31 = v22;
                            }
                            v56 = v33 - 1;
                            if (v56 != (uint32_t)v31) {
                                v57 = (uint32_t)v31;
                                v58 = ((char *)(v26)) + (uint64_t)v56 * 40;
                                v59 = ((char *)(v26)) + v57 * 40;
                                *(uint8_t *)(((char *)(v26)) + v57) = *(uint8_t *)(((char *)(v26)) + v56);
                                *(uint32_u *)(((char *)(v59)) + 16) = *(uint32_u *)(((char *)(v58)) + 16);
                                v60 = ((char *)(v59)) + 28;
                                *(uint32_u *)v60 = 0;
                                v61 = *(uint32_u *)(((char *)(v58)) + 28);
                                if (v61 != 0) {
                                    v62 = *(ptr_u *)(((char *)(v58)) + 32);
                                    v63 = (uint64_t)v61 << 2;
                                    v64 = ((char *)(v59)) + 24;
                                    if (*(uint32_u *)v64 < v61) {
                                        v65 = ((char *)(v59)) + 32;
                                        v66 = *(uint64_u *)v65;
                                        *(ptr_u *)&local_f0[32] = v62;
                                        if (v66 != 0) {
                                            sub_144d9c130(v66);
                                        }
                                        *(uint64_u *)v65 = 0;
                                        *(uint32_u *)v64 = 0;
                                        v67 = sub_144d9c140(4, v63);
                                        *(uint64_u *)v65 = v67;
                                        if (v67 == 0) {
                                            __trap("bp");
                                        }
                                        v62 = *(ptr_u *)&local_f0[32];
                                        *(uint32_u *)v64 = v61;
                                    }
                                    memcpy(((void *)(*(uint64_u *)(((char *)(v59)) + 32))), v62, v63);
                                    *(uint32_u *)v60 = v61;
                                }
                                v68 = ((char *)(v59)) + 48;
                                v69 = *(ptr_u *)v68;
                                v70 = ((char *)(v59)) + 44;
                                *(uint32_u *)v70 = 0;
                                v71 = *(uint32_u *)(((char *)(v58)) + 44);
                                if (v71 != 0) {
                                    v72 = *(ptr_u *)(((char *)(v58)) + 48);
                                    v73 = ((char *)(v59)) + 40;
                                    if (*(uint32_u *)v73 < v71) {
                                        if (v69 != NULL) {
                                            sub_144d9c130(((uint64_t)(v69)));
                                        }
                                        *(uint64_u *)v68 = 0;
                                        *(uint32_u *)v73 = 0;
                                        v69 = (void *)sub_144d9c140(8, (uint64_t)v71 << 4);
                                        *(ptr_u *)v68 = v69;
                                        if (v69 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v73 = v71;
                                    }
                                    v74 = 0;
                                    do {
                                        v75 = ((char *)(v69)) + v74;
                                        if (v75 != NULL) {
                                            *(uint128_u *)v75 = *(uint128_u *)(((char *)(v72)) + v74);
                                        }
                                        v74 = v74 + 16;
                                    } while ((uint64_t)v71 << 4 != v74);
                                    *(uint32_u *)v70 = v71;
                                }
                                v21 = v24;
                                v22 = v56;
                            } else {
                                v21 = v24;
                                v22 = v31;
                            }
                        L_b67:
                            v76 = (struct s_142878a80_35 *)local_f8;
                            v10 = (void *)v76->f0x10_64;
                            if ((uint32_t)v33 != 16) break;
                            v77 = v76->f0x8_32;
                            v20 = (v20 + 1) & (v77 - 1);
                            v23 = v77;
                        }
                        v78 = (uint64_t)v21 * 656 + (uint64_t)v10;
                        v79 = v22;
                        *(uint8_t *)(v79 + v78) = 128;
                        sub_14287a350(((struct s_1415f4bf0_32 *)(v78 + v79 * 40 + 24)));
                        v80 = local_f8 + 12;
                        *(uint32_u *)v80 = *(uint32_u *)v80 - 1;
                        goto break_b74;
                    continue_142878bf1:
                        v81 = (v17 - 1) & v17;
                        v17 = v81;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b74:
        sub_14002fc10(local_f0);
        v82 = local_100 + v7;
        v83 = *(ptr_u *)(v82 + 24);
        v84 = *(uint32_u *)(v82 + 16) << 4;
        if (v84 == 0) {
            v85 = 0;
        } else {
            v85 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v83)) + (uint64_t)(v85 >> 4) * 80 + (v85 & 0xf)))) break;
                v86 = v85 + 1;
                if (v84 == v86) {
                    v85 = v84;
                    break;
                }
                v85 = v86;
            }
        }
        self = (struct class_1462fb2f0 *)local_f8;
        v87 = (uint64_t)(v85 >> 4) * 80 + ((uint64_t)(v85 & 0xf) << 2);
        if (v87 != (uint64_t)v84 * 5) {
            v88 = ((char *)(v83)) + (v87 + 16);
            do {
                v89 = *(uint32_u *)&local_f0[4];
                if (v89 != *(uint32_u *)local_f0) {
                    v90 = v89;
                    v91 = *(ptr_u *)&local_f0[8];
                } else {
                    v92 = (v89 < 2 ? 1 : v89 >> 1) + v89;
                    v91 = (void *)sub_144d9c140(4, (uint64_t)v92 << 2);
                    v93 = *(uint32_u *)&local_f0[4];
                    if (v93 != 0) {
                        memcpy(v91, ((void *)(*(uint64_u *)&local_f0[8])), (uint64_t)v93 << 2);
                    }
                    v94 = *(uint64_u *)&local_f0[8];
                    if (v94 != 0) {
                        sub_144d9c130(v94);
                    }
                    *(ptr_u *)&local_f0[8] = v91;
                    *(uint32_u *)local_f0 = v92;
                    v90 = *(uint32_u *)&local_f0[4];
                }
                *(uint32_u *)&local_f0[4] = v90 + 1;
                *(uint32_u *)(((char *)(v91)) + ((uint64_t)(uint32_t)v90 << 2)) = *(uint32_u *)v88;
                if (v85 == v84) {
                    v95 = v84;
                    goto continue_b97;
                }
                v95 = v85 + 1;
                for (;;) {
                    if (v95 >= v84) {
                        if (v95 == v84) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v83)) + (uint64_t)(v95 >> 4) * 80 + (v95 & 0xf)))) goto continue_b97;
                    v95 = v95 + 1;
                }
                v95 = v84;
            continue_b97:
                v96 = local_100 + v7;
                v97 = (uint64_t)(v95 >> 4) * 80 + (uint64_t)v83 + ((uint64_t)(v95 & 0xf) << 2);
                v88 = (void *)(v97 + 16);
                v85 = v95;
            } while (v97 != (uint64_t)(*(uint32_u *)(v96 + 16) & 0xfffffff) * 80 + *(uint64_u *)(v96 + 24));
        }
        v98 = local_100 + v7;
        v99 = *(uint32_u *)(v98 + 32);
        v100 = *(ptr_u *)(v98 + 40);
        v101 = v99 << 4;
        if (v101 == 0) {
            v102 = 0;
            v103 = (uint64_t)local_c8;
        } else {
            v102 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v100)) + (uint64_t)(v102 >> 4) * 272 + (v102 & 0xf)))) {
                    v103 = (uint64_t)local_c8;
                    break;
                }
                v104 = v102 + 1;
                if (v101 == v104) {
                    v102 = v101;
                    v103 = (uint64_t)local_c8;
                    break;
                }
                v102 = v104;
            }
        }
        v105 = (uint64_t)(v102 >> 4) * 272 + (uint8_t)(v102 << 4);
        if (v105 != (uint64_t)(v99 & 0xfffffff) * 272) {
            v106 = ((struct s_14001b020_1 *)(((char *)(v100)) + (v105 + 16)));
            do {
                sub_14287a3a0(((struct s_140014c20_0 *)(v103)));
                *(uint64_u *)local_c8 = v106->f0x0_64;
                *(uint32_u *)&local_c8[8] = v106->f0x8_32;
                v107 = *(uint32_u *)&local_f0[20];
                if (v107 != *(uint32_u *)&local_f0[16]) {
                    v108 = v107;
                    v109 = *(uint64_u *)&local_f0[24];
                } else {
                    v110 = (v107 < 2 ? 1 : v107 >> 1) + v107;
                    v109 = sub_144d9c140(8, (uint64_t)v110 << 4);
                    v111 = *(uint32_u *)&local_f0[20];
                    v112 = *(ptr_u *)&local_f0[24];
                    if (v111 != 0) {
                        v113 = 0;
                        do {
                            v114 = (void *)(v109 + v113);
                            if (v114 != NULL) {
                                *(uint128_u *)v114 = *(uint128_u *)(((char *)(v112)) + v113);
                            }
                            v113 = v113 + 16;
                        } while ((uint64_t)v111 << 4 != v113);
                        v112 = *(ptr_u *)&local_f0[24];
                    }
                    if (v112 != NULL) {
                        sub_144d9c130(((uint64_t)(v112)));
                    }
                    *(uint64_u *)&local_f0[24] = v109;
                    *(uint32_u *)&local_f0[16] = v110;
                    v108 = *(uint32_u *)&local_f0[20];
                }
                *(uint32_u *)&local_f0[20] = v108 + 1;
                if (v109 != 0) {
                    *(uint128_u *)(v109 + ((uint64_t)(uint32_t)v108 << 4)) = *(uint128_u *)local_c8;
                }
                if (v102 == v101) {
                    v115 = v101;
                    goto continue_b127;
                }
                v115 = v102 + 1;
                for (;;) {
                    if (v115 >= v101) {
                        if (v115 == v101) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v100)) + (uint64_t)(v115 >> 4) * 272 + (v115 & 0xf)))) goto continue_b127;
                    v115 = v115 + 1;
                }
                v115 = v101;
            continue_b127:
                v116 = local_100 + v7;
                v117 = ((v115 & 0xf) << 4) + ((uint64_t)(v115 >> 4) * 272 + (uint64_t)v100);
                v106 = (struct s_142878a80_37 *)(v117 + 16);
                v102 = v115;
            } while (v117 != (uint64_t)(*(uint32_u *)(v116 + 32) & 0xfffffff) * 272 + *(uint64_u *)(v116 + 40));
        }
        v118 = *(uint32_u *)&local_f0[4];
        *(uint32_u *)local_c8 = *(uint32_u *)(local_100 + v7);
        *(uint128_u *)&local_c8[8] = 0;
        if (v118 != 0) {
            v119 = *(ptr_u *)&local_f0[8];
            v120 = (uint64_t)v118 << 2;
            v121 = (void *)sub_144d9c140(4, v120);
            *(ptr_u *)&local_c8[16] = v121;
            if (v121 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&local_c8[8] = v118;
            memcpy(v121, v119, v120);
            *(uint32_u *)&local_c8[12] = v118;
        }
        v122 = *(uint32_u *)&local_f0[20];
        *(uint128_u *)&local_c8[24] = 0;
        if (v122 != 0) {
            v123 = *(ptr_u *)&local_f0[24];
            v124 = (uint64_t)v122 << 4;
            v125 = sub_144d9c140(8, v124);
            *(uint64_u *)&local_c8[32] = v125;
            if (v125 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&local_c8[24] = v122;
            v126 = 0;
            do {
                v127 = (void *)(v125 + v126);
                if (v127 != NULL) {
                    *(uint128_u *)v127 = *(uint128_u *)(((char *)(v123)) + v126);
                }
                v126 = v126 + 16;
            } while (v124 != v126);
            *(uint32_u *)&local_c8[28] = v122;
        }
        for (;;) {
            v128 = self->f0x8_32;
            v129 = (void *)self->f0x10_64;
            if (v128 == 0) {
                v130 = 0;
                v131 = 0;
            } else {
                v132 = *(uint32_u *)local_c8;
                v133 = v128 - 1;
                v134 = (uint8_t)v132 & 0x7f;
                v135 = (v132 >> 7) & v133;
                for (;;) {
                    v136 = ((char *)(v129)) + (uint64_t)v135 * 656;
                    v137 = *(uint128_t *)v136;
                    v138 = movemask8x16(v_eq8x16(v137, v_shuffle8x16((uint128_t)v134, (uint128_t)v134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v138 != 0) {
                        v139 = (uint16_t)v138;
                        do {
                            v140 = ctz32(v139);
                            if (*(uint32_u *)(((char *)(v136)) + 16 + (uint64_t)v140 * 40) != v132) goto continue_1428793fe;
                            v141 = v128 << 4;
                            v142 = v140 | (v135 << 4);
                            if (v142 == v141) goto break_b180;
                            v143 = v142;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v129)) + (uint64_t)((uint32_t)v143 >> 4) * 656 + ((uint32_t)v143 & 0xf)))) goto break_b180;
                                if (v141 - 1 == (uint32_t)v143) goto break_b180;
                                v143 = (uint32_t)(v143 + 1);
                            }
                        continue_1428793fe:
                            v144 = (v139 - 1) & v139;
                            v139 = v144;
                        } while (v139 != 0);
                    }
                    v145 = movemask8x16(v_select8x16(v137, v_neg8x16(v137), v137) & v_ne8x16(v137, 0));
                    if (v145 != 0) break;
                    v135 = (v135 + 1) & v133;
                }
                v146 = self->f0xc_32;
                if (v146 != v128 * 1392 / 100) {
                    v147 = ctz32(v145);
                    *(uint8_t *)(((char *)(v136)) + v147) = v134;
                    self->f0xc_32 = self->f0xc_32 + 1;
                    v148 = (v135 << 4) | v147;
                    v149 = (void *)self->f0x10_64;
                    v150 = self->f0x8_32 << 4;
                    if (v148 == v150) {
                        v151 = v148;
                    } else {
                        v151 = v148;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v149)) + (uint64_t)(v151 >> 4) * 656 + (v151 & 0xf)))) break;
                            v152 = v151 + 1;
                            if (v150 == v152) {
                                v151 = v150;
                                break;
                            }
                            v151 = v152;
                        }
                    }
                    v153 = (uint64_t)v149 + (uint64_t)(v151 >> 4) * 656 + (uint64_t)(v151 & 0xf) * 40;
                    v154 = (void *)(v153 + 24);
                    *(uint32_u *)(v153 + 16) = v132;
                    *(uint128_u *)v154 = 0;
                    v155 = *(uint32_u *)&local_c8[12];
                    if (v155 != 0) {
                        v156 = *(ptr_u *)&local_c8[16];
                        v157 = (uint64_t)v155 << 2;
                        v158 = (void *)sub_144d9c140(4, v157);
                        *(ptr_u *)(v153 + 32) = v158;
                        if (v158 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v154 = v155;
                        memcpy(v158, v156, v157);
                        *(uint32_u *)(v153 + 28) = v155;
                    }
                    v159 = (void *)(v153 + 40);
                    *(uint128_u *)v159 = 0;
                    v160 = *(uint32_u *)&local_c8[28];
                    if (v160 == 0) break;
                    v161 = *(ptr_u *)&local_c8[32];
                    v162 = (uint64_t)v160 << 4;
                    v163 = sub_144d9c140(8, v162);
                    *(uint64_u *)(v153 + 48) = v163;
                    if (v163 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v159 = v160;
                    v164 = 0;
                    do {
                        v165 = (void *)(v163 + v164);
                        if (v165 != NULL) {
                            *(uint128_u *)v165 = *(uint128_u *)(((char *)(v161)) + v164);
                        }
                        v164 = v164 + 16;
                    } while (v162 != v164);
                    *(uint32_u *)(v153 + 44) = v160;
                    break;
                }
                v130 = v146;
                v131 = v128;
            }
            v166 = v130 << 1;
            *(ptr_u *)&local_c8[64] = v129;
            v167 = mulhi_u64((uint64_t)(v166 < 17 ? 16 : v166) * 100 + 86, 0x2f149902f149903) - 1;
            v168 = (v167 >> 1) | v167;
            v169 = (v168 >> 2) | v168;
            v170 = (v169 >> 4) | v169;
            v171 = (v170 >> 8) | v170;
            v172 = ((v171 >> 16) | v171) + 1;
            v173 = (v172 >> 4) * 656;
            v174 = sub_144d9c140(16, v173);
            self->f0x10_64 = v174;
            self->f0x8_32 = (uint32_t)(v172 >> 4);
            v175 = 0;
            do {
                *(uint64_u *)(v174 + v175) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v174 + v175))) + 8) = 0x8080808080808080;
                v175 = v175 + 656;
            } while (v173 != v175);
            if (v131 != 0) {
                v176 = *(ptr_u *)&local_c8[64];
                *(ptr_u *)&local_c8[72] = ((char *)(v176)) + (uint64_t)v131 * 656;
                do {
                    *(ptr_u *)&local_c8[80] = ((char *)(v176)) + 16;
                    v177 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v176)) + v177))) goto continue_b155;
                        v178 = *(ptr_u *)&local_c8[80];
                        v179 = self->f0x8_32;
                        *(uint64_u *)&local_f0[32] = v177;
                        v180 = ((char *)(v178)) + v177 * 40;
                        v181 = *(uint32_u *)v180;
                        *(ptr_u *)&local_c8[88] = ((char *)(v180)) + 8;
                        *(uint32_u *)&local_c8[52] = ((uint64_t)v181 & 0xffffffffffffff00) | ((uint8_t)v181 & 0x7f);
                        v182 = (v179 - 1) & (v181 >> 7);
                        v183 = v179;
                        do {
                            v184 = self->f0x10_64 + (uint64_t)v182 * 656;
                            v185 = *(uint128_t *)v184;
                            v186 = movemask8x16(v_select8x16(v185, v_neg8x16(v185), v185) & v_ne8x16(v185, 0));
                            if (v186 == 0) goto continue_b170;
                            v187 = ctz32(v186);
                            *(uint8_t *)(v184 + v187) = *(uint32_u *)&local_c8[52];
                            v188 = (void *)(v184 + v187 * 40);
                            *(uint32_u *)(((char *)(v188)) + 16) = *(uint32_u *)v180;
                            v189 = ((char *)(v188)) + 24;
                            *(uint128_u *)v189 = 0;
                            v190 = *(uint32_u *)(((char *)(v180)) + 12);
                            if (v190 != 0) {
                                v191 = *(ptr_u *)(((char *)(v180)) + 16);
                                v192 = (uint64_t)v190 << 2;
                                v193 = (void *)sub_144d9c140(4, v192);
                                *(ptr_u *)(((char *)(v188)) + 32) = v193;
                                if (v193 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v189 = v190;
                                memcpy(v193, v191, v192);
                                *(uint32_u *)(((char *)(v188)) + 28) = v190;
                            }
                            v194 = ((char *)(v188)) + 40;
                            *(uint128_u *)v194 = 0;
                            v195 = *(uint32_u *)(((char *)(v180)) + 28);
                            if (v195 != 0) {
                                v196 = *(ptr_u *)(((char *)(v180)) + 32);
                                v197 = (uint64_t)v195 << 4;
                                v198 = sub_144d9c140(8, v197);
                                *(uint64_u *)(((char *)(v188)) + 48) = v198;
                                if (v198 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v194 = v195;
                                v199 = 0;
                                do {
                                    v200 = (void *)(v198 + v199);
                                    if (v200 != NULL) {
                                        *(uint128_u *)v200 = *(uint128_u *)(((char *)(v196)) + v199);
                                    }
                                    v199 = v199 + 16;
                                } while (v197 != v199);
                                *(uint32_u *)(((char *)(v188)) + 44) = v195;
                            }
                            v177 = *(uint64_u *)&local_f0[32];
                            v201 = ((struct s_1415f4bf0_32 *)(*(ptr_u *)&local_c8[88]));
                            *(uint8_t *)(((char *)(v176)) + v177) = 128;
                            sub_14287a350(v201);
                            self = (struct class_1462fb2f0 *)local_f8;
                            v183 = self->f0x8_32;
                        continue_b170:
                            v182 = (v182 + 1) & (uint32_t)(v183 - 1);
                        } while ((uint16_t)v186 == 0);
                    continue_b155:
                        v177 = v177 + 1;
                    } while (v177 != 16);
                    v176 = ((char *)(v176)) + 656;
                } while ((uint64_t)v176 != *(uint64_u *)&local_c8[72]);
            }
            v202 = *(uint64_u *)&local_c8[64];
            if (v202 != 0) {
                sub_144d9c130(v202);
            }
        }
    break_b180:
        sub_14287a350(((struct s_1415f4bf0_32 *)(&local_c8[8])));
        sub_14287a350(((struct s_1415f4bf0_32 *)(local_f0)));
        v203 = *(uint32_u *)&local_c8[44];
        v204 = *(uint32_u *)&local_c8[48];
        if (v204 == v203) {
            v205 = v203;
            goto continue_b188;
        }
        v205 = v204 + 1;
        for (;;) {
            if (v205 >= v203) {
                if (v205 == v203) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)((v205 & 0xf) + ((uint64_t)(v205 >> 4) * 1296 + local_100)))) goto continue_b188;
            v205 = v205 + 1;
        }
        v205 = v203;
    continue_b188:
        v7 = (uint64_t)(v205 >> 4) * 1296 + (v205 & 0xf) * 80 + 16;
        v3 = v205;
    } while (v7 != *(uint64_u *)&local_c8[56]);
    return;
}

void class_1462fb2f0::vf2()
{
    uint32_t v1, v3, v4, v5, v10, v20, v21, v24, v25, v28, v29, v34, v35, v44, v45, v46, v47, v50, v51,
        v52, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v82, v94, v96, v97,
        v101, v102, v106, v108, v116, v118, v127, v128, v130, v132;
    void *v2, *v11, *v12, *v23, *v27, *v31, *v33, *v37, *v39, *v41, *v48, *v70, *v72, *v73, *v74, *v76,
        *v78, *v79, *v80, *v90, *v93, *v99, *v103, *v104, *v105, *v107, *v109, *v110, *v112, *v113, *v114,
        *v115, *v117, *v119, *v120, *v122, *v131, *v133, *v134, *v136, *v137, *v139;
    uint64_t v6, v7, v8, v9, v13, v15, v16, v17, v18, v19, v22, v26, v30, v32, v36, v38, v40, v57, v58,
        v68, v71, v75, v77, v81, v83, v84, v85, v86, v87, v88, v89, v91, v92, v95, v98, v111, v121, v123,
        v124, v125, v126, v129, v135, v138, v140;
    int32_t v14;
    uint8_t v42;
    bool v43;
    uint128_t v49, v100;
    uint8_t local_128[48];
    uint8_t local_f8[96];

    *(uint128_t *)local_f8 = 0;
    v1 = this->f0x8_32;
    v2 = (void *)this->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 656;
    v7 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v7 != v6) {
        *(uint32_u *)&local_f8[44] = v3;
        *(ptr_u *)&local_f8[72] = v2;
        *(uint64_u *)&local_f8[64] = v6 + 16;
        v8 = v7 + 16;
        do {
            *(uint32_u *)&local_f8[56] = v4;
            v9 = v8 + (uint64_t)v2;
            sub_141442af0(local_128);
            if (v9 != (uint64_t)local_128) {
                *(uint32_u *)&local_128[12] = 0;
                v10 = *(uint32_u *)(v9 + 12);
                if (v10 != 0) {
                    v11 = *(ptr_u *)(v9 + 16);
                    v12 = *(ptr_u *)&local_128[16];
                    v13 = (uint64_t)v10 << 2;
                    if (*(uint32_u *)&local_128[8] < v10) {
                        if (v12 != NULL) {
                            sub_144d9c130(((uint64_t)(v12)));
                        }
                        *(uint64_u *)&local_128[16] = 0;
                        *(uint32_u *)&local_128[8] = 0;
                        v12 = (void *)sub_144d9c140(4, v13);
                        *(ptr_u *)&local_128[16] = v12;
                        if (v12 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_128[8] = v10;
                    }
                    memcpy(v12, v11, v13);
                    *(uint32_u *)&local_128[12] = v10;
                }
            }
            v14 = *(uint32_u *)(v9 + 28);
            *(uint32_u *)&local_128[28] = 0;
            v15 = *(uint64_u *)&local_128[32];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint128_u *)&local_128[24] = 0;
            if (v14 != 0) {
                v16 = 8;
                v17 = v14;
                do {
                    v18 = *(uint64_u *)(v9 + 32) + v16;
                    v19 = *(uint64_u *)(v18 - 8);
                    v20 = *(uint32_u *)v18;
                    v21 = *(uint32_u *)&local_128[28];
                    if (v21 != *(uint32_u *)&local_128[24]) {
                        v22 = v21;
                        v23 = *(ptr_u *)&local_128[32];
                    } else {
                        v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                        v23 = (void *)sub_144d9c140(8, (uint64_t)v24 << 4);
                        v25 = *(uint32_u *)&local_128[28];
                        if (v25 != 0) {
                            memcpy(v23, ((void *)(*(uint64_u *)&local_128[32])), (uint64_t)v25 << 4);
                        }
                        v26 = *(uint64_u *)&local_128[32];
                        if (v26 != 0) {
                            sub_144d9c130(v26);
                        }
                        *(ptr_u *)&local_128[32] = v23;
                        *(uint32_u *)&local_128[24] = v24;
                        v22 = *(uint32_u *)&local_128[28];
                    }
                    *(uint32_u *)&local_128[28] = v22 + 1;
                    v27 = ((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 4);
                    *(uint64_u *)v27 = v19;
                    *(uint32_u *)(((char *)(v27)) + 8) = v20;
                    v16 = v16 + 16;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
            v28 = *(uint32_u *)v9;
            v29 = *(uint32_u *)&local_128[12];
            *(uint32_u *)&local_f8[52] = *(uint32_u *)local_128;
            if (v29 == 0) {
                *(uint64_u *)&local_f8[32] = 0;
                v30 = 0;
            } else {
                v31 = *(ptr_u *)&local_128[16];
                v32 = (uint64_t)v29 << 2;
                v33 = (void *)sub_144d9c140(4, v32);
                *(ptr_u *)&local_f8[32] = v33;
                if (v33 == NULL) {
                    __trap("bp");
                }
                memcpy(v33, v31, v32);
                v30 = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0);
            }
            v34 = *(uint32_u *)&local_128[28];
            *(uint32_u *)&local_128[44] = v28;
            if (v34 == 0) {
                *(uint64_u *)&local_f8[24] = 0;
                v35 = v28;
                v36 = 0;
            } else {
                v37 = *(ptr_u *)&local_128[32];
                v38 = (uint64_t)v34 << 4;
                v39 = (void *)sub_144d9c140(8, v38);
                if (v39 == NULL) {
                    __trap("bp");
                }
                *(ptr_u *)&local_f8[24] = v39;
                memcpy(v39, v37, v38);
                v35 = *(uint32_u *)&local_128[44];
                v36 = v_shuffle32x4((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0);
            }
            v40 = *(uint32_u *)local_f8;
            v41 = *(ptr_u *)&local_f8[8];
            v42 = (uint8_t)v35 & 0x7f;
            *(uint32_u *)&local_f8[60] = v35 >> 7;
            *(uint32_u *)&local_f8[48] = ((uint64_t)v35 & 0xffffffffffffff00) | v42;
            for (;;) {
                v43 = (uint32_t)v40 == 0;
                if (v43) {
                    v44 = 0;
                } else {
                    v45 = *(uint32_u *)&local_128[44];
                    v46 = v40 - 1;
                    v47 = *(uint32_u *)&local_f8[60] & v46;
                    for (;;) {
                        v48 = ((char *)(v41)) + (uint64_t)v47 * 784;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v49));
                        if (v50 != 0) {
                            v51 = (uint16_t)v50;
                            do {
                                v52 = ctz32(v51);
                                if (*(uint32_u *)(((char *)(v48)) + 16 + v52 * 48) != v45) goto continue_142879c6f;
                                v53 = (uint32_t)v40 << 4;
                                v54 = v52 | (v47 << 4);
                                v55 = v54;
                                while (v53 != v55) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v55 >> 4) * 784 + (v55 & 0xf)))) break;
                                    v56 = v55 + 1;
                                    v55 = v56;
                                }
                                v57 = *(uint64_u *)&local_f8[24];
                                if (v57 != 0) {
                                    sub_144d9c130(v57);
                                }
                                v58 = *(uint64_u *)&local_f8[32];
                                if (v58 == 0) goto break_b86;
                                sub_144d9c130(v58);
                                goto break_b86;
                            continue_142879c6f:
                                v59 = (v51 - 1) & v51;
                                v51 = v59;
                            } while (v51 != 0);
                        }
                        v60 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v60 != 0) break;
                        v47 = (v47 + 1) & v46;
                    }
                    v61 = *(uint32_u *)&local_f8[4];
                    if (v61 != (uint32_t)v40 * 1392 / 100) {
                        v62 = ctz32(v60);
                        v63 = (uint32_t)v40 << 4;
                        v64 = (v47 << 4) | v62;
                        *(uint8_t *)(((char *)(v48)) + v62) = *(uint32_u *)&local_f8[48];
                        *(uint32_u *)&local_f8[4] = v61 + 1;
                        if (v64 == v63) {
                            v65 = v63;
                        } else {
                            v66 = v64;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v66 >> 4) * 784 + (v66 & 0xf)))) {
                                    v65 = v66;
                                    goto L_b104;
                                }
                                v67 = v66 + 1;
                                v66 = v67;
                            } while (v63 != v66);
                            v65 = v63;
                        }
                    L_b104:
                        v68 = (v65 & 0xf) * 48 + ((uint64_t)v41 + (uint64_t)(v65 >> 4) * 784);
                        v69 = *(uint32_u *)&local_f8[52];
                        *(uint32_u *)(v68 + 16) = v45;
                        *(uint32_u *)(v68 + 24) = v69;
                        v70 = (void *)(v68 + 32);
                        *(uint128_u *)v70 = 0;
                        if ((((uint32_t)v30 != 0) | ((uint32_t)(v30 >> 32) == 0)) != 1) {
                            v71 = (uint64_t)(uint32_t)(v30 >> 32) << 2;
                            v72 = (void *)sub_144d9c140(4, v71);
                            v73 = (void *)(v68 + 40);
                            *(ptr_u *)v73 = v72;
                            if (v72 == NULL) {
                                __trap("bp");
                            }
                            v74 = *(ptr_u *)&local_f8[32];
                            *(uint32_u *)v70 = (uint32_t)(v30 >> 32);
                            memcpy(v72, v74, v71);
                            v75 = *(uint64_u *)v73;
                            *(uint64_u *)v70 = v30;
                            if (v75 != 0) {
                                sub_144d9c130(v75);
                            }
                        } else {
                            *(uint32_u *)v70 = v30;
                            *(uint32_u *)(v68 + 36) = (uint32_t)(v30 >> 32);
                        }
                        *(uint64_u *)(v68 + 40) = *(uint64_u *)&local_f8[32];
                        v76 = (void *)(v68 + 48);
                        *(uint128_u *)v76 = 0;
                        if ((((uint32_t)v36 != 0) | ((uint32_t)(v36 >> 32) == 0)) != 1) {
                            v77 = (uint64_t)(uint32_t)(v36 >> 32) << 4;
                            v78 = (void *)sub_144d9c140(8, v77);
                            v79 = (void *)(v68 + 56);
                            *(ptr_u *)v79 = v78;
                            if (v78 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v76 = (uint32_t)(v36 >> 32);
                            v80 = *(ptr_u *)&local_f8[24];
                            memcpy(v78, v80, v77);
                            v81 = *(uint64_u *)v79;
                            *(uint64_u *)v76 = v36;
                            if (v81 != 0) {
                                sub_144d9c130(v81);
                            }
                        } else {
                            *(uint32_u *)v76 = v36;
                            *(uint32_u *)(v68 + 52) = (uint32_t)(v36 >> 32);
                            v80 = *(ptr_u *)&local_f8[24];
                        }
                        *(ptr_u *)(v68 + 56) = v80;
                        break;
                    }
                    v44 = v61;
                }
                v82 = v44 << 1;
                v83 = mulhi_u64((uint64_t)(v82 < 17 ? 16 : v82) * 100 + 86, 0x2f149902f149903) - 1;
                v84 = (v83 >> 1) | v83;
                v85 = (v84 >> 2) | v84;
                v86 = (v85 >> 4) | v85;
                v87 = (v86 >> 8) | v86;
                v88 = ((v87 >> 16) | v87) + 1;
                v89 = (v88 >> 4) * 784;
                v90 = (void *)sub_144d9c140(16, v89);
                *(ptr_u *)&local_f8[8] = v90;
                *(uint32_u *)local_f8 = (uint32_t)(v88 >> 4);
                v91 = 0;
                do {
                    *(uint64_u *)(((char *)(v90)) + v91) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v90)) + v91 + 8) = 0x8080808080808080;
                    v91 = v91 + 784;
                } while (v89 != v91);
                *(ptr_u *)&local_f8[80] = v41;
                if (v43) {
                    v41 = v90;
                    v40 = (uint32_t)(v88 >> 4);
                } else {
                    *(ptr_u *)&local_f8[88] = ((char *)(v41)) + (uint64_t)(uint32_t)v40 * 784;
                    v40 = (uint32_t)(v88 >> 4);
                    do {
                        v92 = 0;
                        do {
                            v93 = ((char *)(v41)) + v92;
                            if (sub_overflow_s8(0, *(uint8_t *)v93)) goto continue_b71;
                            v94 = *(uint32_u *)local_f8;
                            v90 = *(ptr_u *)&local_f8[8];
                            v95 = (uint64_t)v41 + 16 + v92 * 48;
                            v96 = *(uint32_u *)v95;
                            v97 = v94 - 1;
                            v98 = (v96 >> 7) & v97;
                            for (;;) {
                                v99 = ((char *)(v90)) + v98 * 784;
                                v100 = *(uint128_t *)v99;
                                v101 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
                                if (v101 != 0) break;
                                v98 = ((uint32_t)v98 + 1) & v97;
                            }
                            v102 = ctz32(v101);
                            *(uint8_t *)(((char *)(v99)) + v102) = (uint8_t)v96 & 0x7f;
                            v103 = ((char *)(v99)) + v102 * 48;
                            *(uint32_u *)(((char *)(v103)) + 16) = *(uint32_u *)v95;
                            *(uint32_u *)(((char *)(v103)) + 24) = *(uint32_u *)(v95 + 8);
                            v104 = ((char *)(v103)) + 32;
                            *(uint128_u *)v104 = 0;
                            v105 = (void *)(v95 + 20);
                            v106 = *(uint32_u *)v105;
                            v107 = (void *)(v95 + 16);
                            v108 = *(uint32_u *)v107;
                            if (((v108 != 0) | (v106 == 0)) != 1) {
                                v109 = (void *)sub_144d9c140(4, (uint64_t)v106 << 2);
                                v110 = ((char *)(v103)) + 40;
                                *(ptr_u *)v110 = v109;
                                if (v109 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v104 = v106;
                                memcpy(v109, ((void *)(*(uint64_u *)(v95 + 24))), (uint64_t)*(uint32_u *)v105 << 2);
                                v111 = *(uint64_u *)v110;
                                *(uint64_u *)v104 = *(uint64_u *)v107;
                                *(uint64_u *)v107 = 0;
                                if (v111 != 0) {
                                    sub_144d9c130(v111);
                                }
                            } else {
                                *(uint32_u *)v104 = v108;
                                *(uint32_u *)(((char *)(v103)) + 36) = v106;
                                *(uint32_u *)v105 = 0;
                            }
                            v112 = ((char *)(v103)) + 40;
                            *(uint64_u *)v112 = 0;
                            v113 = (void *)(v95 + 24);
                            *(uint64_u *)v112 = *(uint64_u *)v113;
                            *(uint64_u *)v113 = 0;
                            *(uint32_u *)v107 = 0;
                            v114 = ((char *)(v103)) + 48;
                            *(uint128_u *)v114 = 0;
                            v115 = (void *)(v95 + 36);
                            v116 = *(uint32_u *)v115;
                            v117 = (void *)(v95 + 32);
                            v118 = *(uint32_u *)v117;
                            if (((v118 != 0) | (v116 == 0)) != 1) {
                                v119 = (void *)sub_144d9c140(8, (uint64_t)v116 << 4);
                                v120 = ((char *)(v103)) + 56;
                                *(ptr_u *)v120 = v119;
                                if (v119 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v114 = v116;
                                memcpy(v119, ((void *)(*(uint64_u *)(v95 + 40))), (uint64_t)*(uint32_u *)v115 << 4);
                                v121 = *(uint64_u *)v120;
                                *(uint64_u *)v114 = *(uint64_u *)v117;
                                *(uint64_u *)v117 = 0;
                                if (v121 != 0) {
                                    sub_144d9c130(v121);
                                }
                            } else {
                                *(uint32_u *)v114 = v118;
                                *(uint32_u *)(((char *)(v103)) + 52) = v116;
                                *(uint32_u *)v115 = 0;
                            }
                            v122 = ((char *)(v103)) + 56;
                            *(uint64_u *)v122 = 0;
                            *(uint64_u *)v122 = *(uint64_u *)(v95 + 40);
                            *(uint8_t *)v93 = 128;
                            *(uint32_u *)v105 = 0;
                            *(uint128_u *)v117 = 0;
                            v123 = *(uint64_u *)v113;
                            if (v123 != 0) {
                                sub_144d9c130(v123);
                            }
                            *(uint32_u *)v107 = 0;
                            *(uint64_u *)v113 = 0;
                            v40 = v94;
                        continue_b71:
                            v92 = v92 + 1;
                        } while (v92 != 16);
                        v41 = ((char *)(v41)) + 784;
                    } while ((uint64_t)v41 != *(uint64_u *)&local_f8[88]);
                    v41 = v90;
                }
                v124 = *(uint64_u *)&local_f8[80];
                if (v124 != 0) {
                    sub_144d9c130(v124);
                }
            }
        break_b86:
            *(uint32_u *)&local_128[28] = 0;
            v125 = *(uint64_u *)&local_128[32];
            if (v125 != 0) {
                sub_144d9c130(v125);
            }
            *(uint32_u *)&local_128[24] = 0;
            *(uint64_u *)&local_128[32] = 0;
            *(uint32_u *)&local_128[12] = 0;
            v126 = *(uint64_u *)&local_128[16];
            if (v126 != 0) {
                sub_144d9c130(v126);
            }
            v127 = *(uint32_u *)&local_f8[44];
            v128 = *(uint32_u *)&local_f8[56];
            v2 = *(ptr_u *)&local_f8[72];
            v129 = *(uint64_u *)&local_f8[64];
            if (v128 == v127) {
                v130 = v127;
                goto continue_b98;
            }
            v130 = v128 + 1;
            for (;;) {
                if (v130 >= v127) {
                    if (v130 == v127) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v130 >> 4) * 656 + (v130 & 0xf)))) goto continue_b98;
                v130 = v130 + 1;
            }
            v130 = v127;
        continue_b98:
            v8 = (uint64_t)(v130 >> 4) * 656 + (v130 & 0xf) * 40 + 16;
            v4 = v130;
        } while (v8 != v129);
        v131 = *(ptr_u *)&local_f8[8];
        v132 = *(uint32_u *)local_f8;
        sub_142b361e0(((uint64_t)(local_f8)));
        if (v132 != 0) {
            v133 = ((char *)(v131)) + 56;
            v134 = v131;
            do {
                v135 = 0;
                v136 = v133;
                do {
                    v137 = ((char *)(v134)) + v135;
                    if (sub_overflow_s8(0, *(uint8_t *)v137)) goto continue_b128;
                    *(uint8_t *)v137 = 128;
                    *(uint32_u *)(((char *)(v136)) - 4) = 0;
                    v138 = *(uint64_u *)v136;
                    if (v138 != 0) {
                        sub_144d9c130(v138);
                    }
                    *(uint32_u *)(((char *)(v136)) - 8) = 0;
                    *(uint64_u *)v136 = 0;
                    *(uint32_u *)(((char *)(v136)) - 20) = 0;
                    v139 = ((char *)(v136)) - 16;
                    v140 = *(uint64_u *)v139;
                    if (v140 != 0) {
                        sub_144d9c130(v140);
                    }
                    *(uint32_u *)(((char *)(v136)) - 24) = 0;
                    *(uint64_u *)v139 = 0;
                continue_b128:
                    v135 = v135 + 1;
                    v136 = ((char *)(v136)) + 48;
                } while (v135 != 16);
                v134 = ((char *)(v134)) + 784;
                v133 = ((char *)(v133)) + 784;
            } while ((uint64_t)v134 != (uint64_t)v132 * 784 + (uint64_t)v131);
        }
        if (v131 != NULL) {
            sub_144d9c130(((uint64_t)(v131)));
        }
    } else {
        sub_142b361e0(((uint64_t)(local_f8)));
    }
    return;
}

struct class_14659e650 *class_1462fb2f0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146939ed8));
}

void sub_14287a350(struct s_14287a350_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x18_64;
    a1->f0x14_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_14287a3a0_0 *sub_14287a3a0(struct s_14287a3a0_0 *a1)
{
    a1->f0x8_32 = 0;
    return a1;
}

void class_1462fb2f0::dtor()
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1462fb2f0_vtbl *)((void *)&g_1462fb2f0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x8_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 24)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 64)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 104)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 144)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 184)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 224)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 264)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 304)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 344)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 384)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 424)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 464)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 504)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 544)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 584)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v4)) + 624)));
            }
            v3 = v3 + 656;
        } while ((uint64_t)v2 * 656 != v3);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
