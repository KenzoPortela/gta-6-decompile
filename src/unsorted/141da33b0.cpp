#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da33b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14076b190.h"
#include "unsorted/140881a70.h"
#include "unsorted/140e4f990.h"
#include "unsorted/140ec0cc0.h"
#include "unsorted/141706660.h"
#include "unsorted/1417f49b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b8f7d0.h"

void sub_141da33b0(void)
{
    struct class_1461c02a8 *v1;
    struct s_141da33b0_32 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    int32_t v6, v8;
    bool v7;

    v1 = ((struct class_1461c02a8 *)(*(ptr_u *)&g_14a9e88d0));
    if (v1 == NULL) {
        v1 = (struct class_1461c02a8 *)sub_144f97130(144);
        if (v1 == NULL) {
            *(uint64_u *)&g_14a9e88d0 = 0;
            return;
        }
        ((struct class_1461c02a8 *)(v1))->ctor();
        *(ptr_u *)&g_14a9e88d0 = v1;
    }
    if (v1->f0x28_16 == 0) {
        return;
    }
    v2 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 24));
    v3 = 0;
    for (;;) {
        v4 = v2->f0x8_64 + ((uint64_t)v3 << 8);
        if (*(uint32_u *)(v4 + 236) != 0) {
            v5 = *(uint32_u *)v4;
            ((struct class_1461c02a8 *)(*(uint64_u *)&g_14a9e88d0))->sub_141da3460(v5, v5, ((struct s_1400095e0_32 *)(v4 + 232)));
        }
        v6 = v3 + 1;
        v7 = v6 >= v2->f0x10_16;
        v2 = v7 ? NULL : v2;
        v8 = v7 ? 0 : v6;
        if (v8 == 0 && v2 == NULL) {
            return;
        }
        v3 = v8;
    }
}

void class_1461c02a8::sub_141da3460(uint32_t a2, uint64_t a3, struct s_1400095e0_32 *a4)
{
    uint128_t xmm7;
    uint32_t v1, v4, v5, v6, v7, v9, v11, v13, v15, v18, v19, v20, v22, v23, v45, v47, v49, v50, v53,
        v54, v63, v64, v83, v85, v87, v90, v92, v93, v96, v97, v98, v99, v100, v101, v104, v108, v110,
        v113, v114, v117, v118, v119, v120, v123, v125, v126, v127, v130, v132, v133, v136, v138, v143,
        v144, v147, v148, v149, v152, v153, v173, v175, v179, v180, v181, v182, v184, v185, v186, v189,
        v192, v202, v205, v212, v233, v235;
    struct s_141da3460_32 *v2, *v44;
    struct s_141da3460_33 *v3;
    uint64_t v8, v12, v16, v21, v31, v34, v35, v38, v40, v41, v48, v51, v57, v58, v59, v60, v61, v62,
        v70, v73, v74, v77, v79, v80, v86, v88, v121, v122, v128, v129, v131, v134, v135, v137, v145,
        v151, v159, v162, v163, v166, v168, v169, v174, v176, v178, v187, v188, v191, v194, v196, v198,
        v200, v206, v209, v210, v234;
    uint8_t v10, v190;
    bool v14, v142;
    void *v17, *v24, *v55, *v56, *v65, *v84, *v89, *v91, *v102, *v103, *v105, *v107, *v111, *v115, *v124,
        *v140, *v141, *v146, *v150, *v154, *v172, *v177, *v183, *v193, *v201, *v204, *v207, *v211, *v213,
        *v214, *v215, *v216, *v220, *v222, *v223, *v226, *v228, *v230, *v231;
    struct class_1461c02a8 *v25;
    v256_t v26, v27, v28, v30, v32, v33, v37, v39, v42, v43, v66, v67, v69, v71, v72, v76, v78, v81, v82,
        v155, v156, v157, v160, v161, v165, v167, v170, v171, v218, v225;
    uint128_t v29, v36, v68, v75, v106, v112, v116, v158, v164, v219, v221, v224, v227, v229;
    struct class_1461c02a8 *v46;
    struct s_141da3460_34 *v52;
    struct class_1461c02a8 *v94;
    struct class_1461c02a8 *v95;
    struct class_1461c02a8 *v109;
    struct s_141da3460_35 *v139;
    struct class_1461c02a8 *v195;
    struct s_141da3460_36 *v197, *v199;
    uint16_t v203;
    int64_t v208;
    float v217, v232;
    uint8_t local_140[8];
    uint8_t local_138[32];
    uint8_t local_118[32];

    v1 = this->f0x8_32;
    v2 = (struct s_141da3460_32 *)this->f0x10_64;
    *(ptr_u *)local_118 = this;
    v3 = (struct s_141da3460_33 *)sub_140ec1190(v1, v2, (uint32_t)a3);
    if (v3 != NULL) {
    } else {
        v3 = (struct s_141da3460_33 *)sub_140ec1190(v1, v2, a2);
    }
    v4 = (((uint32_t)a3 >> 16) ^ (uint32_t)a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    if ((((uint32_t)a3 == 0) | (v1 == 0)) == 0) {
        v7 = v1 - 1;
        v8 = v7 & v6;
        v9 = *(uint32_u *)(((char *)((void *)v2)) + v8 * 24);
        if (((v9 == (uint32_t)a3) | (v9 == 0)) != 0) {
            v10 = v9 != 0;
        } else {
            do {
                v8 = ((uint32_t)(((uint64_t)v2 + 24 + v8 * 24 - (uint64_t)v2) >> 3) * 0xaaaaaaab) & v7;
                v11 = *(uint32_u *)(((char *)((void *)v2)) + v8 * 24);
                v10 = v11 != 0;
            } while (v11 != 0 && v11 != (uint32_t)a3);
        }
        if (v10 != 0) goto L_b97;
    }
    xmm7 = v_eq32x4(xmm7, xmm7);
    *(uint32_u *)local_140 = a3;
    *(v256_u *)local_138 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v12 = v1;
    v13 = a3;
    for (;;) {
        v14 = (uint32_t)v12 == 0;
        if (!v14) {
            v15 = v12 - 1;
            v16 = v6 & v15;
            v17 = ((char *)((void *)v2)) + v16 * 24;
            v18 = *(uint32_u *)v17;
            if (v18 != v13) {
                v19 = v18;
                while (v19 != 0) {
                    v16 = ((uint32_t)(((uint64_t)v17 - (uint64_t)v2 + 24) >> 3) * 0xaaaaaaab) & v15;
                    v17 = ((char *)((void *)v2)) + v16 * 24;
                    v20 = *(uint32_u *)v17;
                    if (v20 == v13) goto L_b93;
                    v19 = v20;
                }
                if (*(uint32_u *)(*(uint64_u *)local_118 + 12) != (uint32_t)v12 * 75 / 100) break;
                goto L_141da3645;
            }
            for (;;) {
            L_b93:
                if ((uint32_t)v12 == (uint32_t)v16) break;
                v21 = (uint32_t)v16;
                if (*(uint32_u *)(((char *)((void *)v2)) + v21 * 24) != 0) {
                    v12 = v21;
                    break;
                }
                v16 = (uint32_t)v16 + 1;
            }
            v8 = (uint32_t)v12;
            goto L_b97;
        }
    L_141da3645:
        v22 = v12 << 1;
        v23 = v22 < 33 ? 32 : v22;
        v24 = (void *)sub_144d9c140(8, ((uint64_t)v23 << 3) + ((uint64_t)v23 << 4));
        v25 = ((struct class_1461c02a8 *)(*(ptr_u *)local_118));
        v26 = *(v256_u *)local_138;
        v25->f0x10_64 = (uint64_t)v24;
        v25->f0x8_32 = v23;
        v27 = zext256_64((uint64_t)v23 - 1);
        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        v29 = trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000);
        v30 = xor256(v26, v28);
        v31 = 0;
        do {
            v32 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            v33 = or256(v32, v256(0x3, 0x2, 0x1, 0x0));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ xmm7);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)v24 = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v24)) + 24) = 0;
            }
            v36 = v_truncsats32to16x8(zext256_128(v29));
            v37 = concat256_128(v36, v_truncsats32to16x8(v_sgt64x4(xor256(v26, v33), v30)));
            v38 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ xmm7);
            if (((uint8_t)v38 & 1) != 0) {
                *(uint32_u *)(((char *)(v24)) + 48) = 0;
            }
            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v24)) + 72) = 0;
            }
            v39 = or256(v32, v256(0x7, 0x6, 0x5, 0x4));
            v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
            v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ xmm7);
            if (((uint8_t)(v41 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v24)) + 96) = 0;
            }
            if (((uint8_t)(v41 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v24)) + 120) = 0;
            }
            v42 = v_sgt64x4(xor256(v26, v39), v30);
            v43 = concat256_128(v_truncsats32to16x8(v42), v36);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v24)) + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v42, v42, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v24)) + 168) = 0;
            }
            v31 = v31 + 8;
            v24 = ((char *)(v24)) + 192;
        } while ((((uint64_t)v23 + 7) & 0x1fffffff8) != v31);
        if (!v14) {
            v44 = v2;
            do {
                v45 = v44->f0x0_32;
                if (v45 == 0) goto continue_b85;
                v46 = ((struct class_1461c02a8 *)(*(ptr_u *)local_118));
                v47 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                v48 = v46->f0x10_64;
                v49 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                v50 = v46->f0x8_32 - 1;
                v51 = ((v49 >> 16) ^ v49) & v50;
                v52 = (struct s_141da3460_34 *)(v48 + v51 * 24);
                if (v52->f0x0_32 != 0) {
                    do {
                        v51 = ((uint32_t)((v48 + 24 + v51 * 24 - v48) >> 3) * 0xaaaaaaab) & v50;
                        v52 = (struct s_141da3460_34 *)(v48 + v51 * 24);
                    } while (v52->f0x0_32 != 0);
                }
                v52->f0x0_32 = v45;
                *(uint128_u *)&v52->f0x8_32 = 0;
                v53 = v44->f0xc_32;
                v54 = v44->f0x8_32;
                if (((v54 == 0) & (v53 != 0)) != 1) {
                    v52->f0x8_32 = v54;
                    v52->f0xc_32 = v53;
                    v44->f0xc_32 = 0;
                    v52->f0x10_64 = 0;
                    v52->f0x10_64 = v44->f0x10_64;
                    v44->f0x10_64 = 0;
                    v55 = ((char *)((void *)v44)) + 8;
                    v56 = NULL;
                } else {
                    v57 = mulhi_u64((uint64_t)v53 * 100 + 74, 0x369d0369d0369d1) - 1;
                    v58 = (v57 >> 1) | v57;
                    v59 = (v58 >> 2) | v58;
                    v60 = (v59 >> 4) | v59;
                    v61 = (v60 >> 8) | v60;
                    v62 = (v61 >> 16) | v61;
                    v63 = (v62 >> 32) | v62;
                    v64 = v63 + 1;
                    if (v63 == -1) {
                        v56 = (void *)v44->f0x10_64;
                        v52->f0xc_32 = v44->f0xc_32;
                        v55 = ((char *)((void *)v44)) + 12;
                    } else {
                        v65 = (void *)sub_144d9c140(4, (uint64_t)v64 * 196);
                        v52->f0x10_64 = (uint64_t)v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        v66 = *(v256_u *)local_138;
                        v52->f0x8_32 = v64;
                        v67 = v_shuffle64x4(zext256_32(v63), zext256_32(v63), 0, 0, 0, 0);
                        v68 = trunc128_256(v67) | u128(0x8000000000000000, 0x8000000000000000);
                        v69 = or256(v66, v67);
                        v70 = 0;
                        do {
                            v71 = v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0);
                            v72 = or256(v71, v256(0x3, 0x2, 0x1, 0x0));
                            v73 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v72) ^ u128(0x8000000000000000, 0x8000000000000000), v68));
                            v74 = v_truncsats32to16x4((((uint128_t)v73 << 64) | v73) ^ xmm7);
                            if (((uint8_t)v74 & 1) != 0) {
                                *(uint32_u *)v65 = 0;
                            }
                            if (((uint8_t)(v74 >> 16) & 1) != 0) {
                                *(uint32_u *)(((char *)(v65)) + 196) = 0;
                            }
                            v75 = v_truncsats32to16x8(v67);
                            v76 = concat256_128(v75, v_truncsats32to16x8(v_sgt64x4(xor256(v66, v72), v69)));
                            v77 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 128) ^ xmm7);
                            if (((uint8_t)v77 & 1) != 0) {
                                *(uint32_u *)(((char *)(v65)) + 392) = 0;
                            }
                            if (((uint8_t)(v77 >> 16) & 1) != 0) {
                                *(uint32_u *)(((char *)(v65)) + 588) = 0;
                            }
                            v78 = or256(v71, v256(0x7, 0x6, 0x5, 0x4));
                            v79 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v78) ^ u128(0x8000000000000000, 0x8000000000000000), v68));
                            v80 = v_truncsats32to16x4((((uint128_t)v79 << 64) | v79) ^ xmm7);
                            if (((uint8_t)(v80 >> 32) & 1) != 0) {
                                *(uint32_u *)(((char *)(v65)) + 784) = 0;
                            }
                            if (((uint8_t)(v80 >> 48) & 1) != 0) {
                                *(uint32_u *)(((char *)(v65)) + 980) = 0;
                            }
                            v81 = v_sgt64x4(xor256(v66, v78), v69);
                            v82 = concat256_128(v_truncsats32to16x8(v81), v75);
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                                *(uint32_u *)(((char *)(v65)) + 1176) = 0;
                            }
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v81, v81, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                                *(uint32_u *)(((char *)(v65)) + 1372) = 0;
                            }
                            v70 = v70 + 8;
                            v65 = ((char *)(v65)) + 1568;
                        } while (v63 - (uint64_t)(v63 & 7) + 8 != v70);
                        v83 = v44->f0x8_32;
                        v56 = (void *)v44->f0x10_64;
                        if (v83 != 0) {
                            v84 = v56;
                            do {
                                v85 = *(uint32_u *)v84;
                                if (v85 == 0) goto continue_b73;
                                v86 = v52->f0x10_64;
                                v87 = v52->f0x8_32 - 1;
                                v88 = v87 & v85;
                                v89 = (void *)(v86 + v88 * 196);
                                if (*(uint32_u *)v89 != 0) {
                                    do {
                                        v88 = ((uint32_t)((v88 * 196 + (v86 + 196) - v86) >> 2) * 0x1a1f58d1) & v87;
                                        v89 = (void *)(v86 + v88 * 196);
                                    } while (*(uint32_u *)v89 != 0);
                                }
                                *(uint32_u *)v89 = v85;
                                memcpy(((char *)(v89)) + 4, ((char *)(v84)) + 4, 192);
                                *(uint32_u *)v84 = 0;
                            continue_b73:
                                v84 = ((char *)(v84)) + 196;
                            } while ((uint64_t)v84 != (uint64_t)v83 * 196 + (uint64_t)v56);
                            v56 = (void *)v44->f0x10_64;
                        }
                        v52->f0xc_32 = v44->f0xc_32;
                        v55 = ((char *)((void *)v44)) + 12;
                    }
                }
                *(uint32_u *)v55 = 0;
                v90 = v44->f0xc_32;
                v91 = v56;
                v92 = v90;
                while (v92 != 0) {
                    if (*(uint32_u *)v91 != 0) {
                        v93 = v92 - 1;
                        *(uint32_u *)v91 = 0;
                        v44->f0xc_32 = v93;
                        v92 = v93;
                    }
                    v91 = ((char *)(v91)) + 196;
                }
                if (v56 != NULL) {
                    sub_144d9c130(((uint64_t)(v56)));
                }
                v44->f0x8_32 = 0;
                v44->f0x10_64 = 0;
                v44->f0x0_32 = 0;
            continue_b85:
                v44 = ((struct s_14076b190_32 *)(((char *)((void *)v44)) + 24));
            } while ((uint64_t)v44 != (uint64_t)v2 + (uint64_t)(uint32_t)v12 * 24);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v94 = ((struct class_1461c02a8 *)(*(ptr_u *)local_118));
        v12 = v94->f0x8_32;
        v2 = (struct s_141da3460_32 *)v94->f0x10_64;
        v13 = *(uint32_u *)local_140;
    }
    v95 = ((struct class_1461c02a8 *)(*(ptr_u *)local_118));
    *(uint32_u *)v17 = v13;
    v95->f0xc_32 = v95->f0xc_32 + 1;
    v2 = (struct s_141da3460_32 *)v95->f0x10_64;
    v96 = v95->f0x8_32;
    v97 = (uint32_t)(((uint64_t)v17 - (uint64_t)v2) >> 3) * 0xaaaaaaab;
    if (v96 != v97) {
        v98 = v97;
        do {
            if (*(uint32_u *)(((char *)((void *)v2)) + (uint64_t)v98 * 24) != 0) {
                v8 = v98;
                *(uint128_u *)(((char *)((void *)v2)) + v8 * 24 + 8) = 0;
                goto L_b97;
            }
            v99 = v98 + 1;
            v98 = v99;
        } while (v96 != v98);
        v100 = v96;
        v8 = v100;
        *(uint128_u *)(((char *)((void *)v2)) + v8 * 24 + 8) = 0;
    } else {
        v101 = v97;
        v8 = v101;
        *(uint128_u *)(((char *)((void *)v2)) + v8 * 24 + 8) = 0;
    }
L_b97:
    v102 = ((char *)((void *)v2)) + v8 * 24;
    v103 = ((char *)(v102)) + 8;
    v104 = a4->f0x4_32;
    if (v104 == 0) {
        return;
    }
    v105 = (void *)a4->f0x8_64;
    v106 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)local_118 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v107 = v105;
    do {
        v108 = *(uint32_u *)v107;
        *(ptr_u *)local_140 = v107;
        if (v108 == 0) goto L_b116;
        v109 = ((struct class_1461c02a8 *)(*(ptr_u *)&g_14a9e88d0));
        v110 = v109->f0x48_32;
        if (v110 == 0) goto L_b116;
        v111 = (void *)v109->f0x50_64;
        v112 = (uint8_t)v108 & 0x7f;
        v113 = v108 >> 7;
        for (;;) {
            v114 = v113 & (v110 - 1);
            v115 = ((char *)(v111)) + (uint64_t)v114 * 400;
            v116 = *(uint128_t *)v115;
            v117 = movemask8x16(v_eq8x16(v116, v_shuffle8x16(v112, v112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v117 != 0) {
                v118 = (uint16_t)v117;
                do {
                    v119 = ctz32(v118);
                    if (*(uint32_u *)(((char *)(v115)) + 16 + (uint64_t)v119 * 24) != v108) goto continue_141da3dc4;
                    v120 = (v114 << 4) | v119;
                    if (v120 == -1) goto L_b116;
                    v121 = v119 & 0xf;
                    v122 = (uint64_t)v111 + (uint64_t)(v120 >> 4) * 400 + v121 * 24;
                    v123 = *(uint32_u *)(v122 + 24);
                    v124 = *(ptr_u *)(v122 + 32);
                    v125 = v123 << 4;
                    if (v125 == 0) {
                        v126 = 0;
                    } else {
                        v126 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v124)) + (uint64_t)(v126 >> 4) * 3152 + (v126 & 0xf)))) break;
                            v127 = v126 + 1;
                            if (v125 == v127) {
                                v126 = v125;
                                break;
                            }
                            v126 = v127;
                        }
                    }
                    v128 = (uint64_t)(v123 & 0xfffffff) * 3152;
                    v129 = (uint64_t)(v126 >> 4) * 3152 + (v126 & 0xf) * 196;
                    if (v129 == v128) goto L_b116;
                    *(uint64_u *)local_138 = v129 + 16;
                    do {
                        v130 = *(uint32_u *)v103;
                        if (v130 == 0) {
                            v131 = v130;
                        } else {
                            v132 = *(uint32_u *)(((char *)(v124)) + *(uint64_u *)local_138);
                            if (v132 == 0) {
                                v131 = v130;
                            } else {
                                v133 = v130 - 1;
                                v134 = *(uint64_u *)(((char *)(v102)) + 16);
                                v135 = v132 & v133;
                                v136 = *(uint32_u *)(v134 + v135 * 196);
                                v121 = (v121 & 0xffffffffffffff00) | (uint8_t)(v136 != 0);
                                if (v136 != 0 && v136 != v132) {
                                    do {
                                        v135 = ((uint32_t)((v135 * 196 + (v134 + 196) - v134) >> 2) * 0x1a1f58d1) & v133;
                                        v137 = v135 * 196;
                                        v138 = *(uint32_u *)(v134 + v137);
                                        v121 = (v137 & 0xffffffffffffff00) | (uint8_t)(v138 != 0);
                                    } while (v138 != 0 && v138 != v132);
                                }
                                if ((uint8_t)v121 != 0) {
                                    v139 = (struct s_141da3460_35 *)(v134 + v135 * 196 + 4);
                                    goto L_b171;
                                }
                                v131 = v130;
                            }
                        }
                        for (;;) {
                            v140 = ((char *)(v102)) + 16;
                            v141 = *(ptr_u *)v140;
                            v142 = (uint32_t)v131 == 0;
                            if (!v142) {
                                v143 = v131 - 1;
                                v144 = *(uint32_u *)(((char *)(v124)) + *(uint64_u *)local_138);
                                v145 = v144 & v143;
                                v146 = ((char *)(v141)) + v145 * 196;
                                v147 = *(uint32_u *)v146;
                                if (v147 != v144) {
                                    v148 = v147;
                                    while (v148 != 0) {
                                        v145 = ((uint32_t)(((uint64_t)v146 - (uint64_t)v141 + 196) >> 2) * 0x1a1f58d1) & v143;
                                        v146 = ((char *)(v141)) + v145 * 196;
                                        v149 = *(uint32_u *)v146;
                                        if (v149 == v144) goto L_b167;
                                        v148 = v149;
                                    }
                                    v150 = ((char *)(v102)) + 12;
                                    if (*(uint32_u *)v150 != (uint32_t)v131 * 75 / 100) break;
                                    goto L_b135;
                                }
                                for (;;) {
                                L_b167:
                                    if ((uint32_t)v131 == (uint32_t)v145) break;
                                    v151 = (uint32_t)v145;
                                    if (*(uint32_u *)(((char *)(v141)) + v151 * 196) == 0) goto continue_141da426c;
                                    v139 = ((struct s_141da3460_35 *)(((char *)(v141)) + (uint64_t)(uint32_t)v151 * 196 + 4));
                                    goto L_b171;
                                continue_141da426c:
                                    v145 = (uint32_t)v145 + 1;
                                }
                                v139 = ((struct s_141da3460_35 *)(((char *)(v141)) + (uint64_t)(uint32_t)v131 * 196 + 4));
                                goto L_b171;
                            }
                        L_b135:
                            v152 = v131 << 1;
                            v153 = v152 < 33 ? 32 : v152;
                            v154 = (void *)sub_144d9c140(4, (uint64_t)v153 * 196);
                            *(ptr_u *)v140 = v154;
                            *(uint32_u *)v103 = v153;
                            v155 = zext256_64((uint64_t)v153 - 1);
                            v156 = v_shuffle64x4(v155, v155, 0, 0, 0, 0);
                            v157 = xor256(v156, *(v256_u *)local_118);
                            v158 = trunc128_256(v156) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v159 = 0;
                            do {
                                v160 = v_shuffle64x4(zext256_64(v159), zext256_64(v159), 0, 0, 0, 0);
                                v161 = or256(v160, v256(0x3, 0x2, 0x1, 0x0));
                                v162 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v161) ^ u128(0x8000000000000000, 0x8000000000000000), v158));
                                v163 = v_truncsats32to16x4((((uint128_t)v162 << 64) | v162) ^ v106);
                                if (((uint8_t)v163 & 1) != 0) {
                                    *(uint32_u *)v154 = 0;
                                }
                                if (((uint8_t)(v163 >> 16) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v154)) + 196) = 0;
                                }
                                v164 = v_truncsats32to16x8(zext256_128(v158));
                                v165 = concat256_128(v164, v_truncsats32to16x8(v_sgt64x4(xor256(v161, *(v256_u *)local_118), v157)));
                                v166 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v165, v165, 0, 2, 1, 3), 128) ^ v106);
                                if (((uint8_t)v166 & 1) != 0) {
                                    *(uint32_u *)(((char *)(v154)) + 392) = 0;
                                }
                                if (((uint8_t)(v166 >> 16) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v154)) + 588) = 0;
                                }
                                v167 = or256(v160, v256(0x7, 0x6, 0x5, 0x4));
                                v168 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v167) ^ u128(0x8000000000000000, 0x8000000000000000), v158));
                                v169 = v_truncsats32to16x4((((uint128_t)v168 << 64) | v168) ^ v106);
                                if (((uint8_t)(v169 >> 32) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v154)) + 784) = 0;
                                }
                                if (((uint8_t)(v169 >> 48) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v154)) + 980) = 0;
                                }
                                v170 = v_sgt64x4(xor256(v167, *(v256_u *)local_118), v157);
                                v171 = concat256_128(v_truncsats32to16x8(v170), v164);
                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v171, v171, 0, 2, 1, 3), 128) ^ v106) >> 32) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v154)) + 1176) = 0;
                                }
                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v170, v170, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v106) >> 48) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v154)) + 1372) = 0;
                                }
                                v159 = v159 + 8;
                                v154 = ((char *)(v154)) + 1568;
                            } while ((((uint64_t)v153 + 7) & 0x1fffffff8) != v159);
                            if (!v142) {
                                v172 = v141;
                                do {
                                    v173 = *(uint32_u *)v172;
                                    if (v173 == 0) goto continue_b162;
                                    v174 = *(uint64_u *)v140;
                                    v175 = *(uint32_u *)v103 - 1;
                                    v176 = v175 & v173;
                                    v177 = (void *)(v174 + v176 * 196);
                                    if (*(uint32_u *)v177 != 0) {
                                        do {
                                            v176 = ((uint32_t)((v176 * 196 + (v174 + 196) - v174) >> 2) * 0x1a1f58d1) & v175;
                                            v177 = (void *)(v174 + v176 * 196);
                                        } while (*(uint32_u *)v177 != 0);
                                    }
                                    *(uint32_u *)v177 = v173;
                                    memcpy(((char *)(v177)) + 4, ((char *)(v172)) + 4, 192);
                                    *(uint32_u *)v172 = 0;
                                continue_b162:
                                    v172 = ((char *)(v172)) + 196;
                                } while ((uint64_t)v172 != (uint64_t)(uint32_t)v131 * 196 + (uint64_t)v141);
                            }
                            if (v141 != NULL) {
                                sub_144d9c130(((uint64_t)(v141)));
                            }
                            v131 = *(uint32_u *)v103;
                            v121 = __clobbered_r10;
                        }
                        *(uint32_u *)v146 = v144;
                        *(uint32_u *)v150 = *(uint32_u *)v150 + 1;
                        v178 = *(uint64_u *)v140;
                        v179 = *(uint32_u *)v103;
                        v180 = (uint32_t)(((uint64_t)v146 - v178) >> 2) * 0x1a1f58d1;
                        if (v179 == v180) {
                            v181 = v180;
                        } else {
                            v181 = v180;
                            for (;;) {
                                if (*(uint32_u *)(v178 + (uint64_t)v181 * 196) != 0) break;
                                v182 = v181 + 1;
                                if (v179 == v182) {
                                    v181 = v179;
                                    break;
                                }
                                v181 = v182;
                            }
                        }
                        v183 = (void *)(v178 + (uint64_t)v181 * 196);
                        sub_140e4f990(((struct s_140004850_16 *)(((char *)(v183)) + 4)));
                        sub_140e4f990(((struct s_140004850_16 *)(((char *)(v183)) + 100)));
                        v139 = (struct s_141da3460_35 *)(v178 + (uint64_t)v181 * 196 + 4);
                    L_b171:
                        if (v3 != NULL) {
                            v184 = v3->f0x0_32;
                            if (v184 != 0) {
                                v185 = *(uint32_u *)(((char *)(v124)) + *(uint64_u *)local_138);
                                if (v185 != 0) {
                                    v186 = v184 - 1;
                                    v187 = v185 & v186;
                                    v188 = v3->f0x8_64;
                                    v189 = *(uint32_u *)(v188 + v187 * 196);
                                    v190 = v189 != 0;
                                    if (v189 != 0 && v189 != v185) {
                                        do {
                                            v187 = ((uint32_t)((v187 * 196 + (v188 + 196) - v188) >> 2) * 0x1a1f58d1) & v186;
                                            v191 = v187 * 196;
                                            v192 = *(uint32_u *)(v188 + v191);
                                            v190 = v192 != 0;
                                        } while (v192 != 0 && v192 != v185);
                                    }
                                    if (v190 != 0) {
                                        v193 = (void *)(v188 + v187 * 196 + 4);
                                        v194 = 192;
                                        goto L_b194;
                                    }
                                }
                            }
                        }
                        v195 = ((struct class_1461c02a8 *)(*(ptr_u *)&g_14a9e88d0));
                        v196 = v195->f0x28_16;
                        v197 = (struct s_141da3460_36 *)v195->f0x20_64;
                        v198 = v196;
                        v199 = v197;
                        do {
                            v200 = v198 >> 1;
                            v201 = ((char *)((void *)v199)) + (v200 << 8);
                            v202 = *(uint32_u *)v201;
                            v198 = v202 >= a2 ? v200 : ~v200 + v198;
                            v199 = (struct s_141da3460_36 *)(v202 < a2 ? (uint64_t)v201 + 256 : (uint64_t)v199);
                        } while ((int64_t)v198 > 0);
                        v203 = v199->f0xe0_16;
                        if (v203 != 0) {
                            v204 = (void *)v199->f0xd8_64;
                            v205 = *(uint32_u *)(((char *)(v124)) + *(uint64_u *)local_138);
                            v206 = v203;
                            v207 = v204;
                            v208 = v203;
                            do {
                                v206 = v206 >> 1;
                                v209 = v206 * 196;
                                if (*(uint32_u *)(((char *)(v207)) + v209) < v205) {
                                    v206 = ~v206 + v208;
                                    v207 = ((char *)(v207)) + 196 + v209;
                                }
                                v208 = v206;
                            } while (v208 > 0);
                            if ((uint64_t)v207 != (uint64_t)v204 + (uint64_t)v203 * 196 && *(uint32_u *)v207 == v205) {
                                v193 = ((char *)(v207)) + 4;
                                v194 = 192;
                                goto L_b194;
                            }
                        }
                        do {
                            v210 = v196 >> 1;
                            v211 = ((char *)((void *)v197)) + (v210 << 8);
                            v212 = *(uint32_u *)v211;
                            v196 = v212 >= a2 ? v210 : ~v210 + v196;
                            v197 = (struct s_141da3460_36 *)(v212 < a2 ? (uint64_t)v211 + 256 : (uint64_t)v197);
                        } while ((int64_t)v196 > 0);
                        v193 = ((char *)((void *)v197)) + 16;
                        v194 = 192;
                    L_b194:
                        memcpy(v139, v193, v194);
                        v213 = ((char *)(v124)) + *(uint64_u *)local_138;
                        v214 = ((char *)(v213)) + 64;
                        v215 = ((char *)(v213)) + 72;
                        v216 = ((char *)(v213)) + 80;
                        v217 = *(float_u *)(((char *)(v213)) + 36);
                        v139->f0x20_32 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f != v217), 0, 32), (uint128_t)as_u32(v217), (uint128_t)v139->f0x20_32);
                        v218 = *(v256_u *)(((char *)(v213)) + 4);
                        *(v256_u *)v139 = v_select32x8(v_fcmp_une32x8(v218, *(v256_u *)&g_14615ab60), v218, *(v256_u *)v139);
                        v219 = *(uint64_u *)(((char *)(v213)) + 40);
                        v139->f0x24_64 = v_select32x4(v_fcmp_une32x4(u128(0x3f80000041200000, 0x3f80000041200000), v219), v219, (uint128_t)v139->f0x24_64);
                        v220 = ((char *)((void *)v139)) + 44;
                        v221 = insert128(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v213)) + 44), (uint128_t)*(uint32_u *)(((char *)(v213)) + 52), 0, 4, 2, 3), *(uint64_u *)(((char *)(v213)) + 56), 64, 64);
                        *(uint128_u *)v220 = v_select32x4(v_fcmp_une32x4(u128(0x3f800000, 0x3f8000003f800000), v221), v221, *(uint128_u *)v220);
                        v139->f0x3c_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v214) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v213)) + 68))) & 1) != 0 ? (uint64_t)v214 : (uint64_t)&v139->f0x3c_64);
                        v222 = ((char *)(v213)) + 88;
                        v139->f0x44_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v215) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v213)) + 76))) & 1) != 0 ? (uint64_t)v215 : (uint64_t)&v139->f0x44_64);
                        v121 = (uint64_t)v213 + 168;
                        v139->f0x4c_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v216) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v213)) + 84))) & 1) != 0 ? (uint64_t)v216 : (uint64_t)&v139->f0x4c_64);
                        v139->f0x54_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v222) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v213)) + 92))) & 1) != 0 ? (uint64_t)v222 : (uint64_t)&v139->f0x54_64);
                        v223 = ((char *)(v213)) + 160;
                        v224 = *(uint64_u *)(((char *)(v213)) + 128);
                        v139->f0x7c_64 = v_select32x4(v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v224), v224, (uint128_t)v139->f0x7c_64);
                        v225 = *(v256_u *)(((char *)(v213)) + 96);
                        v226 = ((char *)((void *)v139)) + 92;
                        *(v256_u *)v226 = v_select32x8(v_fcmp_une32x8(v225, *(v256_u *)&g_14615b000), v225, *(v256_u *)v226);
                        v227 = *(uint64_u *)(((char *)(v213)) + 136);
                        v139->f0x84_64 = v_select32x4(v_fcmp_une32x4(u128(0x3f80000041200000, 0x3f80000041200000), v227), v227, (uint128_t)v139->f0x84_64);
                        v228 = ((char *)((void *)v139)) + 140;
                        v229 = insert128(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v213)) + 140), (uint128_t)*(uint32_u *)(((char *)(v213)) + 148), 0, 4, 2, 3), *(uint64_u *)(((char *)(v213)) + 152), 64, 64);
                        v230 = ((char *)(v213)) + 176;
                        *(uint128_u *)v228 = v_select32x4(v_fcmp_une32x4(u128(0x3f800000, 0x3f8000003f800000), v229), v229, *(uint128_u *)v228);
                        v139->f0x9c_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v223) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v213)) + 164))) & 1) != 0 ? (uint64_t)v223 : (uint64_t)&v139->f0x9c_64);
                        v139->f0xa4_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v121) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v213)) + 172))) & 1) != 0 ? v121 : (uint64_t)&v139->f0xa4_64);
                        v139->f0xac_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v230) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v213)) + 180))) & 1) != 0 ? (uint64_t)v230 : (uint64_t)&v139->f0xac_64);
                        v231 = ((char *)(v213)) + 184;
                        v139->f0xb4_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v231) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v213)) + 188))) & 1) != 0 ? (uint64_t)v231 : (uint64_t)&v139->f0xb4_64);
                        v232 = *(float_u *)(((char *)(v213)) + 192);
                        v139->f0xbc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v232), (uint128_t)as_u32(v232), (uint128_t)v139->f0xbc_32);
                        if (v126 == v125) {
                            v233 = v125;
                            goto continue_b202;
                        }
                        v233 = v126 + 1;
                        for (;;) {
                            if (v233 >= v125) {
                                if (v233 == v125) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v124)) + (uint64_t)(v233 >> 4) * 3152 + (v233 & 0xf)))) goto continue_b202;
                            v233 = v233 + 1;
                        }
                        v233 = v125;
                    continue_b202:
                        v234 = (uint64_t)(v233 >> 4) * 3152 + (v233 & 0xf) * 196 + 16;
                        *(uint64_u *)local_138 = v234;
                        v126 = v233;
                    } while (v234 != v128 + 16);
                    goto L_b116;
                continue_141da3dc4:
                    v235 = (v118 - 1) & v118;
                    v118 = v235;
                } while (v118 != 0);
            }
            if (movemask8x16(v_select8x16(v116, v_neg8x16(v116), v116) & v_ne8x16(v116, 0)) != 0) break;
            v113 = v114 + 1;
        }
    L_b116:
        v107 = (void *)(*(uint64_u *)local_140 + 4);
    } while ((uint64_t)v107 != (uint64_t)v105 + ((uint64_t)v104 << 2));
    return;
}
