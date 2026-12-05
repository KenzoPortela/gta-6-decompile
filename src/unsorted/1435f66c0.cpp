#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435f66c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14041aa80.h"
#include "unsorted/140a02000.h"
#include "unsorted/140c9e9a0.h"
#include "unsorted/140ca7990.h"
#include "unsorted/140ca7ad0.h"
#include "unsorted/1414a2f90.h"
#include "unsorted/141d98020.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a4dc70.h"
#include "unsorted/145edf920.h"

int8_t sub_1435f66c0(uint64_t a1, void *a2)
{
    sub_1435f9b50(((void *)(*(uint64_u *)&g_14a9e8908)), a2);
    return 1;
}

void sub_1435f66e0(uint64_t a1, void *a2)
{
    sub_1435f66f0(((void *)(*(uint64_u *)&g_14a9e8908)), a2); return;
}

void sub_1435f66f0(void *a1, void *a2)
{
    sub_1435f6700(((struct s_1435f6700_0 *)(((char *)(a1)) + 1272)), a2); return;
}

void sub_1435f6700(struct s_1435f6700_0 *a1, void *a2)
{
    uint128_t xmm9;
    struct s_144079490_0 *v1;
    uint32_t v2, v4, v18;
    uint64_t v3, v9, v10, v14, v25, v30, v31, v33, v34, v44, v50, v51, v58, v63, v64, v66, v67, v77, v88,
        v89;
    uint16_t v5, v15, v20, v22, v23, v24, v46, v49, v53, v55, v56, v57, v79, v85, v87;
    bool v6, v83;
    struct s_1435f6700_32 *v7, *v8, *v11, *v86;
    int64_t v12;
    void *v13, *v16, *v17, *v19, *v21, *v26, *v35, *v43, *v45, *v47, *v52, *v54, *v59, *v68, *v76, *v78,
        *v80;
    v256_t v27, v28, v29, v32, v36, v37, v38, v39, v40, v42, v60, v61, v62, v65, v69, v70, v71, v72, v73,
        v75;
    uint128_t v41, v74;
    int32_t v48, v81, v82, v84;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[56];

    v1 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint64_u *)&local_d0[8] = 0;
    *(uint32_u *)&local_d0[16] = 0;
    *(uint8_t *)local_d0 = 1;
    if ((uint8_t)sub_145a4dc70(v1, a2, local_d0) != 0) {
        if (*(uint16_u *)&local_d0[16] != 0) {
            local_f0 = (uint64_t)a1;
            *(v256_u *)&local_d0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v2 = 0;
            v3 = (uint64_t)local_d0;
            do {
                v4 = *(uint32_u *)(*(uint64_u *)(v3 + 8) + (uint64_t)v2 * 120);
                v5 = a1->f0x10_16;
                v6 = a1->f0x0_8 == 0;
                if (v6) {
                    if (v5 == 0) goto continue_b62;
                    v7 = (struct s_1435f6700_32 *)a1->f0x8_64;
                    v8 = v7;
                    v9 = 0;
                    while (v8->f0x0_32 != v4) {
                        v9 = v9 + 1;
                        if (v5 == v9) goto continue_b62;
                        v8 = ((struct s_1435f6700_32 *)(((char *)((void *)v8)) + 120));
                    }
                } else {
                    if (v5 == 0) goto continue_b62;
                    v7 = (struct s_1435f6700_32 *)a1->f0x8_64;
                    v10 = v5;
                    v11 = v7;
                    v12 = v5;
                    do {
                        v10 = v10 >> 1;
                        v13 = ((char *)((void *)v11)) + v10 * 120;
                        if (*(uint32_u *)v13 < v4) {
                            v10 = ~v10 + v12;
                            v11 = ((struct s_1435f6700_32 *)(((char *)(v13)) + 120));
                        }
                        v12 = v10;
                    } while (v12 > 0);
                    if ((uint64_t)v11 == (uint64_t)v5 * 120 + (uint64_t)v7 || v11->f0x0_32 != v4) goto continue_b62;
                    v9 = ((uint64_t)v11 - (uint64_t)v7) / 120;
                }
                if ((int32_t)v9 < 0) goto continue_b62;
                local_e8 = v3;
                if (v6) {
                    v14 = (uint16_t)v9;
                    v15 = v5 - 1;
                    a1->f0x10_16 = v15;
                    v16 = ((char *)((void *)v7)) + v14 * 120;
                    v17 = ((char *)((void *)v7)) + (uint64_t)v15 * 120;
                    *(uint32_u *)v16 = *(uint32_u *)v17;
                    *(uint64_u *)(((char *)(v16)) + 16) = *(uint64_u *)(((char *)(v17)) + 16);
                    *(uint32_u *)(((char *)(v16)) + 24) = *(uint32_u *)(((char *)(v17)) + 24);
                    if ((uint16_t)v9 == v15) {
                        v18 = v15;
                    } else {
                        v19 = ((char *)(v16)) + 40;
                        v20 = *(uint16_u *)v19;
                        v21 = ((char *)(v17)) + 40;
                        v22 = *(uint16_u *)v21;
                        if (v20 == v22 || *(uint16_u *)(((char *)(v16)) + 42) == 0) {
                            v23 = v20;
                            v24 = v22;
                        } else {
                            v25 = *(uint64_u *)(((char *)(v16)) + 32);
                            if (v25 == 0) {
                                v23 = v20;
                                v24 = v22;
                            } else {
                                sub_144d9c130(v25);
                                v23 = *(uint16_u *)v19;
                                v24 = *(uint16_u *)v21;
                            }
                        }
                        if (v23 != v24) {
                            *(uint16_u *)v19 = v24;
                            *(uint16_u *)(((char *)(v16)) + 42) = v24;
                            if (v24 == 0) {
                                *(uint64_u *)(((char *)(v16)) + 32) = 0;
                                v18 = v15;
                                goto L_b57;
                            }
                            local_e0 = v14;
                            local_d8 = v15;
                            v26 = (void *)sub_144d9c140(4, (uint32_t)v24 << 2);
                            v27 = *(v256_u *)&local_d0[24];
                            v28 = concat256_128(__clobbered_ymm9h, xmm9);
                            v29 = v_eq32x8(v28, v28);
                            v30 = (uint64_t)v24 + 0x3fffffffffffffff;
                            v31 = v30 & 0x3fffffffffffffff;
                            v32 = or256(v27, v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0));
                            v33 = 0;
                            v34 = 0;
                            do {
                                v35 = ((char *)(v26)) + v33;
                                v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                                v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 24), (uint128_t)((uint64_t)v35 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v35 + 16), (uint128_t)((uint64_t)v35 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 8), (uint128_t)((uint64_t)v35 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)((uint64_t)v35 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v38 = xor256(v29, v_shuffle64x4(v37, v37, 0, 2, 1, 3));
                                v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v27, or256(v36, v256(0x7, 0x6, 0x5, 0x4))), v32)), v_truncsats32to16x8(v_sgt64x4(xor256(v27, or256(v36, v256(0x3, 0x2, 0x1, 0x0))), v32)));
                                v40 = xor256(v29, v_shuffle64x4(v39, v39, 0, 2, 1, 3));
                                v41 = (((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
                                v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v26,   v34,   trunc128_256(v42),   0,   extract128_256(v42, 128),   0);
                                v34 = v34 + 8;
                                v33 = v33 + 32;
                            } while (v31 - ((uint32_t)v30 & 7) + 8 != v34);
                            *(ptr_u *)(((char *)(v16)) + 32) = v26;
                            v24 = *(uint16_u *)v19;
                            v14 = local_e0;
                            v18 = local_d8;
                            v3 = local_e8;
                            a1 = (struct s_1435f6700_0 *)local_f0;
                            xmm9 = trunc128_256(v29);
                        } else {
                            v26 = *(ptr_u *)(((char *)(v16)) + 32);
                            v18 = v15;
                        }
                        if (v24 != 0) {
                            v43 = *(ptr_u *)(((char *)(v17)) + 32);
                            v44 = 0;
                            do {
                                *(uint32_u *)(((char *)(v26)) + v44) = *(uint32_u *)(((char *)(v43)) + v44);
                                v44 = v44 + 4;
                            } while ((uint32_t)v24 << 2 != v44);
                        }
                    }
                L_b57:
                    *(uint64_u *)(((char *)(v16)) + 48) = *(uint64_u *)(((char *)(v17)) + 48);
                    *(uint32_u *)(((char *)(v16)) + 56) = *(uint32_u *)(((char *)(v17)) + 56);
                    *(uint128_u *)(((char *)(v16)) + 60) = *(uint128_u *)(((char *)(v17)) + 60);
                    *(uint128_u *)(((char *)(v16)) + 76) = *(uint128_u *)(((char *)(v17)) + 76);
                    *(uint32_u *)(((char *)(v16)) + 92) = *(uint32_u *)(((char *)(v17)) + 92);
                    *(uint8_t *)(((char *)(v16)) + 96) = *(uint8_t *)(((char *)(v17)) + 96);
                    if ((uint32_t)v14 == v18) goto continue_b62;
                    v45 = ((char *)(v16)) + 104;
                    if (*(uint16_u *)(((char *)(v16)) + 112) != *(uint16_u *)(((char *)(v17)) + 112)) {
                        v46 = *(uint16_u *)(((char *)(v16)) + 114);
                        if (v46 != 0) {
                            v47 = *(ptr_u *)v45;
                            sub_140ca7ad0(v47, v46);
                        }
                    }
                    sub_1435f84d0(((struct s_1435f6e90_36 *)(v45)), ((struct s_1435f6e90_36 *)(((char *)(v17)) + 104)));
                } else {
                    v48 = (uint32_t)v5 - 1;
                    if (v48 <= (uint16_t)v9) {
                        v49 = v48;
                    } else {
                        v50 = (uint16_t)v9;
                        do {
                            v51 = a1->f0x8_64 + v50 * 120;
                            *(uint32_u *)v51 = *(uint32_u *)(v51 + 120);
                            *(uint64_u *)(v51 + 16) = *(uint64_u *)(v51 + 136);
                            *(uint32_u *)(v51 + 24) = *(uint32_u *)(v51 + 144);
                            v52 = (void *)(v51 + 40);
                            v53 = *(uint16_u *)v52;
                            v54 = (void *)(v51 + 160);
                            v55 = *(uint16_u *)v54;
                            if (v53 == v55 || *(uint16_u *)(v51 + 42) == 0) {
                                v56 = v53;
                                v57 = v55;
                            } else {
                                v58 = *(uint64_u *)(v51 + 32);
                                if (v58 == 0) {
                                    v56 = v53;
                                    v57 = v55;
                                } else {
                                    sub_144d9c130(v58);
                                    v56 = *(uint16_u *)v52;
                                    v57 = *(uint16_u *)v54;
                                }
                            }
                            if (v56 != v57) {
                                *(uint16_u *)v52 = v57;
                                *(uint16_u *)(v51 + 42) = v57;
                                if (v57 == 0) {
                                    *(uint64_u *)(v51 + 32) = 0;
                                    goto L_b31;
                                }
                                v59 = (void *)sub_144d9c140(4, (uint32_t)v57 << 2);
                                v60 = *(v256_u *)&local_d0[24];
                                v61 = concat256_128(__clobbered_ymm9h, xmm9);
                                v62 = v_eq32x8(v61, v61);
                                v63 = (uint64_t)v57 + 0x3fffffffffffffff;
                                v64 = v63 & 0x3fffffffffffffff;
                                v65 = or256(v60, v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0));
                                v66 = 0;
                                v67 = 0;
                                do {
                                    v68 = ((char *)(v59)) + v66;
                                    v69 = v_shuffle64x4(zext256_64(v67), zext256_64(v67), 0, 0, 0, 0);
                                    v70 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v68 + 24), (uint128_t)((uint64_t)v68 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v68 + 16), (uint128_t)((uint64_t)v68 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v68 + 8), (uint128_t)((uint64_t)v68 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v68, (uint128_t)((uint64_t)v68 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v71 = xor256(v62, v_shuffle64x4(v70, v70, 0, 2, 1, 3));
                                    v72 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v60, or256(v69, v256(0x7, 0x6, 0x5, 0x4))), v65)), v_truncsats32to16x8(v_sgt64x4(xor256(v60, or256(v69, v256(0x3, 0x2, 0x1, 0x0))), v65)));
                                    v73 = xor256(v62, v_shuffle64x4(v72, v72, 0, 2, 1, 3));
                                    v74 = (((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v71, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v71)));
                                    v75 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v74, v74, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v59,   v67,   trunc128_256(v75),   0,   extract128_256(v75, 128),   0);
                                    v67 = v67 + 8;
                                    v66 = v66 + 32;
                                } while (v64 - ((uint32_t)v63 & 7) + 8 != v67);
                                *(ptr_u *)(v51 + 32) = v59;
                                v57 = *(uint16_u *)v52;
                                a1 = (struct s_1435f6700_0 *)local_f0;
                                xmm9 = trunc128_256(v62);
                                v3 = local_e8;
                            } else {
                                v59 = *(ptr_u *)(v51 + 32);
                            }
                            if (v57 != 0) {
                                v76 = *(ptr_u *)(v51 + 152);
                                v77 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v59)) + v77) = *(uint32_u *)(((char *)(v76)) + v77);
                                    v77 = v77 + 4;
                                } while ((uint32_t)v57 << 2 != v77);
                            }
                        L_b31:
                            v78 = (void *)(v51 + 104);
                            *(uint64_u *)(v51 + 48) = *(uint64_u *)(v51 + 168);
                            *(uint32_u *)(v51 + 56) = *(uint32_u *)(v51 + 176);
                            *(v256_u *)(v51 + 60) = *(v256_u *)(v51 + 180);
                            *(uint32_u *)(v51 + 92) = *(uint32_u *)(v51 + 212);
                            *(uint8_t *)(v51 + 96) = *(uint8_t *)(v51 + 216);
                            if (*(uint16_u *)(v51 + 112) == *(uint16_u *)(v51 + 232)) goto continue_b34;
                            v79 = *(uint16_u *)(v51 + 114);
                            if (v79 != 0) {
                                v80 = *(ptr_u *)v78;
                                sub_140ca7ad0(v80, v79);
                            }
                        continue_b34:
                            sub_1435f84d0(((struct s_1435f6e90_36 *)(v78)), ((struct s_1435f6e90_36 *)(v51 + 224)));
                            v50 = v50 + 1;
                            v81 = (uint32_t)a1->f0x10_16 - 1;
                        } while (v81 > (int32_t)v50);
                        v49 = v81;
                    }
                    a1->f0x10_16 = v49;
                }
            continue_b62:
                v82 = v2 + 1;
                v83 = v82 >= *(uint16_u *)(v3 + 16);
                v84 = v83 ? 0 : v82;
                v3 = v83 ? 0 : v3;
                v2 = v84;
            } while (((v3 != 0) | (v2 != 0)) != 0);
        }
        if (a1->f0x0_8 == 0) {
            v85 = a1->f0x10_16;
            if (v85 != 0) {
                v86 = (struct s_1435f6700_32 *)a1->f0x8_64;
                sub_1435f6e90(v86, ((struct s_1435f6700_32 *)(((char *)((void *)v86)) + (uint64_t)v85 * 120)), v85);
            }
            a1->f0x0_8 = 1;
        }
    }
    v87 = *(uint16_u *)&local_d0[18];
    if (v87 == 0) {
        return;
    }
    v88 = *(uint64_u *)&local_d0[8];
    v89 = 8;
    for (;;) {
        ((struct class_146474e80 *)((struct class_146474e80 *)(v88 + v89)))->ctor_4();
        if ((uint64_t)v87 * 0xffffffffffffff88 + v89 != -112) {
            v89 = v89 + 120;
        } else {
            break;
        }
    }
    if (v88 != 0) {
        sub_144d9c130(v88);
    }
    return;
}

void sub_1435f6e90(struct s_1435f6e90_0 *a1, struct s_1435f6e90_0 *a2, int64_t a3)
{
    uint128_t xmm9;
    uint64_t v1, v4, v5, v9, v10, v15, v28, v39, v40, v42, v44, v55, v60, v61, v63, v64, v74, v79, v92,
        v97, v98, v100, v101, v111, v119, v120, v128, v129, v130, v131, v134, v143, v148, v149, v151,
        v152, v162, v175, v180, v181, v183, v184, v194, v204, v205, v213, v214, v215, v216, v219, v224,
        v229, v230, v232, v233, v243, v247;
    struct s_1435f6e90_0 *v2, *v8, *v25, *v27, *v29, *v30, *v31, *v34, *v37, *v38, *v80;
    void *v3, *v11, *v14, *v17, *v19, *v20, *v22, *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v56, *v65,
        *v73, *v75, *v77, *v88, *v93, *v102, *v110, *v113, *v121, *v132, *v133, *v144, *v153, *v161, *v166,
        *v168, *v169, *v171, *v176, *v185, *v193, *v195, *v197, *v201, *v206, *v217, *v218, *v225, *v234,
        *v242, *v245;
    uint32_t v6, v7, v12, v13, v16, v18, v21, v23, v24, v26, v32, v33, v35, v36, v82, v83, v84, v86, v135,
        v137;
    uint16_t v43, v51, v52, v53, v54, v76, v78, v87, v89, v90, v91, v112, v114, v115, v117, v118, v124,
        v125, v126, v127, v139, v140, v141, v142, v164, v170, v172, v173, v174, v196, v198, v199, v202,
        v203, v209, v210, v211, v212, v220, v221, v222, v223, v246;
    v256_t v57, v58, v59, v62, v66, v67, v68, v69, v70, v72, v94, v95, v96, v99, v103, v104, v105, v106,
        v107, v109, v145, v146, v147, v150, v154, v155, v156, v157, v158, v160, v177, v178, v179, v182,
        v186, v187, v188, v189, v190, v192, v226, v227, v228, v231, v235, v236, v237, v238, v239, v241;
    uint128_t v71, v108, v159, v191, v240;
    struct s_1435f6e90_32 *v81, *v85, *v136, *v167;
    struct s_1435f6e90_35 *v116;
    struct s_1435f6e90_34 *v122, *v123, *v207, *v208;
    bool v138;
    struct s_1435f6e90_36 *v163, *v165, *v244;
    struct s_1435f6e90_33 *v200;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_158[89];
    uint8_t local_f8[96];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 3959) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                local_170 = a3;
                v3 = ((char *)((void *)a2)) - 120;
                *(ptr_u *)&local_f8[32] = v2;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -1229782938247303441) >> 1) * 120;
                v2 = ((struct s_1435f6700_32 *)(((char *)((void *)a1)) + v5));
                if ((int64_t)v4 < 4801) {
                    v6 = v2->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        sub_1435f9580(v2, a1);
                        v7 = v2->f0x0_32;
                    }
                    if (*(uint32_u *)v3 < v7) {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v3)), v2);
                        if (v2->f0x0_32 < a1->f0x0_32) {
                            v8 = a1;
                            sub_1435f9580(v2, v8);
                        }
                    }
                } else {
                    v9 = ((v4 >> 3) * 0xeeeeeeeeeeeeeeef + 1) >> 3;
                    v10 = v9 * 120;
                    v11 = ((char *)((void *)a1)) + v10;
                    v12 = *(uint32_u *)v11;
                    if (v12 >= a1->f0x0_32) {
                        v13 = v12;
                    } else {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v11)), a1);
                        v13 = *(uint32_u *)v11;
                    }
                    local_168 = v5;
                    v14 = ((char *)((void *)a1)) + v9 * 240;
                    if (*(uint32_u *)v14 < v13) {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v14)), ((struct s_1435f6700_32 *)(v11)));
                        if (*(uint32_u *)v11 < a1->f0x0_32) {
                            sub_1435f9580(((struct s_1435f6700_32 *)(v11)), a1);
                        }
                    }
                    *(ptr_u *)&local_f8[64] = v11;
                    v15 = v9 * 0xffffffffffffff88;
                    v16 = v2->f0x0_32;
                    v17 = ((char *)((void *)v2)) + v15;
                    if (v16 >= *(uint32_u *)v17) {
                        v18 = v16;
                    } else {
                        sub_1435f9580(v2, ((struct s_1435f6700_32 *)(v17)));
                        v18 = v2->f0x0_32;
                    }
                    v19 = ((char *)((void *)v2)) + v10;
                    if (*(uint32_u *)v19 < v18) {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v19)), v2);
                        if (v2->f0x0_32 < *(uint32_u *)v17) {
                            sub_1435f9580(v2, ((struct s_1435f6700_32 *)(v17)));
                        }
                    }
                    v20 = ((char *)(v3)) + v15;
                    v21 = *(uint32_u *)v20;
                    v22 = ((char *)(v3)) + v9 * 0xffffffffffffff10;
                    if (v21 >= *(uint32_u *)v22) {
                        v23 = v21;
                    } else {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v20)), ((struct s_1435f6700_32 *)(v22)));
                        v23 = *(uint32_u *)v20;
                    }
                    v5 = local_168;
                    if (*(uint32_u *)v3 < v23) {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v3)), ((struct s_1435f6700_32 *)(v20)));
                        if (*(uint32_u *)v20 < *(uint32_u *)v22) {
                            sub_1435f9580(((struct s_1435f6700_32 *)(v20)), ((struct s_1435f6700_32 *)(v22)));
                        }
                    }
                    v24 = v2->f0x0_32;
                    v25 = ((struct s_1435f6700_32 *)(*(ptr_u *)&local_f8[64]));
                    if (v24 >= v25->f0x0_32) {
                        v26 = v24;
                    } else {
                        sub_1435f9580(v2, v25);
                        v26 = v2->f0x0_32;
                    }
                    if (*(uint32_u *)v20 < v26) {
                        sub_1435f9580(((struct s_1435f6700_32 *)(v20)), v2);
                        if (v2->f0x0_32 < v25->f0x0_32) {
                            sub_1435f9580(v2, v25);
                        }
                    }
                }
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v27 = ((struct s_1435f6700_32 *)(((char *)((void *)v2)) - 120));
                    if (v2->f0x0_32 != v27->f0x0_32) break;
                    v2 = v27;
                }
                v28 = local_170;
                v29 = ((struct s_1435f6700_32 *)(((char *)((void *)a1)) + v5 + 120));
                while ((uint64_t)v29 < (uint64_t)a2) {
                    if (v2->f0x0_32 != v29->f0x0_32) break;
                    v29 = ((struct s_1435f6700_32 *)(((char *)((void *)v29)) + 120));
                }
                v30 = v29;
                v31 = v2;
                for (;;) {
                    if ((uint64_t)v29 < (uint64_t)a2) {
                        v32 = v2->f0x0_32;
                        v33 = v29->f0x0_32;
                        if (v32 >= v33) {
                            if (v32 > v33) goto L_1435f7f2c;
                            if (v29 != v30) {
                                sub_1435f9580(v30, v29);
                            }
                            v30 = ((struct s_1435f6700_32 *)(((char *)((void *)v30)) + 120));
                        }
                        v29 = ((struct s_1435f6700_32 *)(((char *)((void *)v29)) + 120));
                        continue;
                    }
                L_1435f7f2c:
                    if ((uint64_t)v31 <= (uint64_t)a1) {
                        v34 = v31;
                    } else {
                        v34 = ((struct s_1435f6700_32 *)(((char *)((void *)v31)) - 120));
                        for (;;) {
                            v35 = v34->f0x0_32;
                            v36 = v2->f0x0_32;
                            if (v35 < v36) goto continue_b203;
                            if (v36 < v35) {
                                v34 = ((struct s_1435f6700_32 *)(((char *)((void *)v34)) + 120));
                                goto L_b206;
                            }
                            v37 = ((struct s_1435f6700_32 *)(((char *)((void *)v2)) - 120));
                            if ((void *)&v34->f0x78_32 != v2) {
                                sub_1435f9580(v37, v34);
                            }
                            v2 = v37;
                        continue_b203:
                            if ((uint64_t)v34 > (uint64_t)a1) {
                                v34 = ((struct s_1435f6700_32 *)(((char *)((void *)v34)) - 120));
                            } else {
                                break;
                            }
                        }
                    }
                L_b206:
                    if (v29 == a2 && v34 == a1) break;
                    if (v34 == a1) {
                        if (v30 != v29) {
                            sub_1435f9580(v2, v30);
                        }
                        sub_1435f9580(v2, v29);
                        v29 = ((struct s_1435f6700_32 *)(((char *)((void *)v29)) + 120));
                        v2 = ((struct s_1435f6700_32 *)(((char *)((void *)v2)) + 120));
                        v30 = ((struct s_1435f6700_32 *)(((char *)((void *)v30)) + 120));
                        v31 = a1;
                    } else {
                        v31 = ((struct s_1435f6700_32 *)(((char *)((void *)v34)) - 120));
                        if (v29 == a2) {
                            v38 = ((struct s_1435f6700_32 *)(((char *)((void *)v2)) - 120));
                            if (v34 != v2) {
                                sub_1435f9580(v31, v38);
                            }
                            v30 = ((struct s_1435f6700_32 *)(((char *)((void *)v30)) - 120));
                            sub_1435f9580(v38, v30);
                            v2 = v38;
                        } else {
                            sub_1435f9580(v29, v31);
                            v29 = ((struct s_1435f6700_32 *)(((char *)((void *)v29)) + 120));
                        }
                    }
                }
                a3 = (v28 >> 2) + (v28 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_f8[32] - (uint64_t)v30)) {
                    sub_1435f6e90(v30, a2, a3);
                    a2 = v2;
                } else {
                    sub_1435f6e90(a1, v2, a3);
                    v2 = a2;
                    a1 = v30;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 3960) goto L_b1;
            } while (a3 != 0);
        }
        v39 = v1 / 240;
        v40 = v1 / 120;
        v41 = ((char *)((void *)a1)) + v39 * 120 - 120;
        v42 = v39 + 1;
        do {
            local_160 = *(uint32_u *)v41;
            ((struct class_146474e80 *)((struct class_146474e80 *)local_158))->ctor_3(((struct s_1435f8650_1 *)(((char *)(v41)) + 8)));
            sub_1435f89b0(a1, v42 - 2, v40, ((struct s_1435f89b0_3 *)(&local_160)));
            *(ptr_u *)local_158 = (void *)&g_146474e80;
            v43 = *(uint16_u *)&local_f8[10];
            if (v43 != 0) {
                sub_140ca7ad0(((void *)(*(uint64_u *)local_f8)), v43);
            }
            if (*(uint16_u *)&local_158[34] == 0) goto continue_b229;
            v44 = *(uint64_u *)&local_158[24];
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
        continue_b229:
            v42 = v42 - 1;
            v41 = ((char *)(v41)) - 120;
        } while (v42 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 121) {
            return;
        }
        v45 = ((char *)((void *)a1)) + 60;
        v46 = ((char *)((void *)a1)) + 76;
        v47 = ((char *)((void *)a1)) + 104;
        *(ptr_u *)&local_f8[32] = v45;
        local_168 = (uint64_t)v46;
        *(v256_u *)&local_f8[64] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        for (;;) {
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 121) goto continue_b259;
            v48 = ((char *)((void *)a2)) - 120;
            local_160 = *(uint32_u *)v48;
            ((struct class_146474e80 *)((struct class_146474e80 *)local_158))->ctor_3(((struct s_1435f8650_1 *)(((char *)((void *)a2)) - 112)));
            v49 = ((char *)((void *)a2)) - 88;
            *(uint32_u *)v48 = a1->f0x0_32;
            *(uint64_u *)(((char *)((void *)a2)) - 104) = a1->f0x10_64;
            *(uint32_u *)(((char *)((void *)a2)) - 96) = a1->f0x18_32;
            if ((void *)v49 != &a1->f0x20_64) {
                v50 = ((char *)((void *)a2)) - 80;
                v51 = *(uint16_u *)v50;
                v52 = a1->f0x28_16;
                if (v51 == v52 || *(uint16_u *)(((char *)((void *)a2)) - 78) == 0) {
                    v53 = v51;
                    v54 = v52;
                } else {
                    v55 = *(uint64_u *)v49;
                    if (v55 == 0) {
                        v53 = v51;
                        v54 = v52;
                    } else {
                        sub_144d9c130(v55);
                        v53 = *(uint16_u *)v50;
                        v54 = a1->f0x28_16;
                    }
                }
                if (v53 != v54) {
                    *(uint16_u *)v50 = v54;
                    *(uint16_u *)(((char *)((void *)a2)) - 78) = v54;
                    if (v54 == 0) {
                        *(uint64_u *)v49 = 0;
                        goto L_b249;
                    }
                    local_170 = (uint64_t)a2;
                    v56 = (void *)sub_144d9c140(4, (uint32_t)v54 << 2);
                    v57 = *(v256_u *)&local_f8[64];
                    v58 = concat256_128(__clobbered_ymm9h, xmm9);
                    v59 = v_eq32x8(v58, v58);
                    v60 = (uint64_t)v54 + 0x3fffffffffffffff;
                    v61 = v60 & 0x3fffffffffffffff;
                    v62 = or256(v57, v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0));
                    v63 = 0;
                    v64 = 0;
                    do {
                        v65 = ((char *)(v56)) + v63;
                        v66 = v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0);
                        v67 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v65 + 24), (uint128_t)((uint64_t)v65 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v65 + 16), (uint128_t)((uint64_t)v65 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v65 + 8), (uint128_t)((uint64_t)v65 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v65, (uint128_t)((uint64_t)v65 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v68 = xor256(v59, v_shuffle64x4(v67, v67, 0, 2, 1, 3));
                        v69 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v57, or256(v66, v256(0x7, 0x6, 0x5, 0x4))), v62)), v_truncsats32to16x8(v_sgt64x4(xor256(v57, or256(v66, v256(0x3, 0x2, 0x1, 0x0))), v62)));
                        v70 = xor256(v59, v_shuffle64x4(v69, v69, 0, 2, 1, 3));
                        v71 = (((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68)));
                        v72 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v71, v71, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v56,   v64,   trunc128_256(v72),   0,   extract128_256(v72, 128),   0);
                        v64 = v64 + 8;
                        v63 = v63 + 32;
                    } while (v61 - ((uint32_t)v60 & 7) + 8 != v64);
                    a2 = (struct s_1435f6e90_0 *)local_170;
                    v45 = *(ptr_u *)&local_f8[32];
                    v46 = (void *)local_168;
                    *(ptr_u *)(((char *)((void *)a2)) - 88) = v56;
                    v54 = *(uint16_u *)(((char *)((void *)a2)) - 80);
                    xmm9 = trunc128_256(v59);
                } else {
                    v56 = *(ptr_u *)v49;
                }
                if (v54 != 0) {
                    v73 = (void *)a1->f0x20_64;
                    v74 = 0;
                    do {
                        *(uint32_u *)(((char *)(v56)) + v74) = *(uint32_u *)(((char *)(v73)) + v74);
                        v74 = v74 + 4;
                    } while ((uint32_t)v54 << 2 != v74);
                }
            }
        L_b249:
            v75 = ((char *)((void *)a2)) - 16;
            *(uint32_u *)(((char *)((void *)a2)) - 72) = a1->f0x30_32;
            *(uint32_u *)(((char *)((void *)a2)) - 68) = a1->f0x34_32;
            *(uint32_u *)(((char *)((void *)a2)) - 64) = a1->f0x38_32;
            *(uint128_u *)(((char *)((void *)a2)) - 60) = *(uint128_u *)v45;
            *(uint128_u *)(((char *)((void *)a2)) - 44) = *(uint128_u *)v46;
            *(uint32_u *)(((char *)((void *)a2)) - 28) = a1->f0x5c_32;
            *(uint8_t *)(((char *)((void *)a2)) - 24) = a1->f0x60_8;
            if (v75 != v47) {
                if (*(uint16_u *)(((char *)((void *)a2)) - 8) != a1->f0x70_16) {
                    v76 = *(uint16_u *)(((char *)((void *)a2)) - 6);
                    if (v76 != 0) {
                        v77 = *(ptr_u *)v75;
                        sub_140ca7ad0(v77, v76);
                    }
                }
                sub_1435f84d0(((struct s_1435f6e90_36 *)(v75)), ((struct s_1435f6e90_36 *)(v47)));
            }
            sub_1435f89b0(a1, 0, ((int64_t)((uint64_t)a2 - 120 - (uint64_t)a1) >> 3) * -1229782938247303441, ((struct s_1435f89b0_3 *)(&local_160)));
            *(ptr_u *)local_158 = (void *)&g_146474e80;
            v78 = *(uint16_u *)&local_f8[10];
            if (v78 != 0) {
                sub_140ca7ad0(((void *)(*(uint64_u *)local_f8)), v78);
            }
            if (*(uint16_u *)&local_158[34] == 0) goto continue_b259;
            v79 = *(uint64_u *)&local_158[24];
            if (v79 != 0) {
                sub_144d9c130(v79);
            }
        continue_b259:
            a2 = ((struct s_1435f6700_32 *)(((char *)((void *)a2)) - 120));
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 120) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x78_32 == a2) {
        return;
    }
    local_170 = (uint64_t)a2;
    *(ptr_u *)&local_f8[64] = ((char *)((void *)a1)) + 60;
    *(ptr_u *)&local_f8[24] = ((char *)((void *)a1)) + 76;
    *(ptr_u *)&local_f8[16] = ((char *)((void *)a1)) + 104;
    *(v256_u *)&local_f8[32] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v80 = a1;
    v81 = ((struct s_1435f6e90_32 *)(((char *)((void *)a1)) + 120));
    do {
        local_160 = v80->f0x78_32;
        ((struct class_146474e80 *)((struct class_146474e80 *)local_158))->ctor_3(((struct s_1435f8650_1 *)(((char *)((void *)v80)) + 128)));
        v82 = local_160;
        local_168 = (uint64_t)v81;
        if (v82 >= a1->f0x0_32) {
            v83 = *(uint32_u *)(((char *)((void *)v81)) - 120);
            if (v82 >= v83) {
                v84 = v82;
            } else {
                v85 = (struct s_1435f6e90_32 *)local_168;
                v86 = v83;
                v81 = ((struct s_1435f6e90_32 *)(((char *)((void *)v85)) - 120));
                for (;;) {
                    v85->f0x0_32 = v86;
                    v85->f0x10_64 = *(uint64_u *)(((char *)((void *)v85)) - 104);
                    v85->f0x18_32 = *(uint32_u *)(((char *)((void *)v85)) - 96);
                    v87 = v85->f0x28_16;
                    v88 = ((char *)((void *)v85)) - 80;
                    v89 = *(uint16_u *)v88;
                    if (v87 == v89 || v85->f0x2a_16 == 0) {
                        v90 = v87;
                        v91 = v89;
                    } else {
                        v92 = v85->f0x20_64;
                        if (v92 == 0) {
                            v90 = v87;
                            v91 = v89;
                        } else {
                            sub_144d9c130(v92);
                            v90 = v85->f0x28_16;
                            v91 = *(uint16_u *)v88;
                        }
                    }
                    if (v90 != v91) {
                        v85->f0x28_16 = v91;
                        v85->f0x2a_16 = v91;
                        if (v91 == 0) {
                            v85->f0x20_64 = 0;
                            goto L_b73;
                        }
                        v93 = (void *)sub_144d9c140(4, (uint32_t)v91 << 2);
                        v94 = *(v256_u *)&local_f8[32];
                        v95 = concat256_128(__clobbered_ymm9h, xmm9);
                        v96 = v_eq32x8(v95, v95);
                        v97 = (uint64_t)v91 + 0x3fffffffffffffff;
                        v98 = v97 & 0x3fffffffffffffff;
                        v99 = or256(v94, v_shuffle64x4(zext256_64(v98), zext256_64(v98), 0, 0, 0, 0));
                        v100 = 0;
                        v101 = 0;
                        do {
                            v102 = ((char *)(v93)) + v100;
                            v103 = v_shuffle64x4(zext256_64(v101), zext256_64(v101), 0, 0, 0, 0);
                            v104 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v102 + 24), (uint128_t)((uint64_t)v102 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v102 + 16), (uint128_t)((uint64_t)v102 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v102 + 8), (uint128_t)((uint64_t)v102 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v102, (uint128_t)((uint64_t)v102 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v105 = xor256(v96, v_shuffle64x4(v104, v104, 0, 2, 1, 3));
                            v106 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v94, or256(v103, v256(0x7, 0x6, 0x5, 0x4))), v99)), v_truncsats32to16x8(v_sgt64x4(xor256(v94, or256(v103, v256(0x3, 0x2, 0x1, 0x0))), v99)));
                            v107 = xor256(v96, v_shuffle64x4(v106, v106, 0, 2, 1, 3));
                            v108 = (((uint128_t)v_truncsats32to16x4(extract128_256(v107, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v107))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v105, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v105)));
                            v109 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v108, v108, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v93,   v101,   trunc128_256(v109),   0,   extract128_256(v109, 128),   0);
                            v101 = v101 + 8;
                            v100 = v100 + 32;
                        } while (v98 - ((uint32_t)v97 & 7) + 8 != v101);
                        v85->f0x20_64 = (uint64_t)v93;
                        v91 = v85->f0x28_16;
                        xmm9 = trunc128_256(v96);
                        a2 = (struct s_1435f6e90_0 *)local_170;
                    } else {
                        v93 = (void *)v85->f0x20_64;
                    }
                    if (v91 != 0) {
                        v110 = *(ptr_u *)(((char *)((void *)v85)) - 88);
                        v111 = 0;
                        do {
                            *(uint32_u *)(((char *)(v93)) + v111) = *(uint32_u *)(((char *)(v110)) + v111);
                            v111 = v111 + 4;
                        } while ((uint32_t)v91 << 2 != v111);
                    }
                L_b73:
                    v85->f0x30_64 = *(uint64_u *)(((char *)((void *)v85)) - 72);
                    v85->f0x38_32 = *(uint32_u *)(((char *)((void *)v85)) - 64);
                    *(v256_u *)(((char *)((void *)v85)) + 60) = *(v256_u *)(((char *)((void *)v85)) - 60);
                    v85->f0x5c_32 = *(uint32_u *)(((char *)((void *)v85)) - 28);
                    v85->f0x60_8 = *(uint8_t *)(((char *)((void *)v85)) - 24);
                    v112 = v85->f0x70_16;
                    v113 = ((char *)((void *)v85)) - 8;
                    v114 = *(uint16_u *)v113;
                    if (v112 == v114) {
                        v115 = v112;
                        v116 = (struct s_1435f6e90_35 *)v85->f0x68_64;
                    } else {
                        v117 = v85->f0x72_16;
                        if (v117 == 0) {
                            v115 = v112;
                            v118 = v114;
                        } else {
                            sub_140ca7ad0(((void *)(v85->f0x68_64)), v117);
                            v115 = v85->f0x70_16;
                            v118 = *(uint16_u *)v113;
                        }
                        if (v115 != v118) {
                            v85->f0x70_16 = v118;
                            v85->f0x72_16 = v118;
                            if (v118 == 0) {
                                v85->f0x68_64 = 0;
                                goto continue_b99;
                            }
                            v119 = (uint32_t)v118 << 5;
                            v116 = (struct s_1435f6e90_35 *)sub_144d9c140(8, v119);
                            v120 = 0;
                            do {
                                v121 = ((char *)((void *)v116)) + v120;
                                if (v121 != NULL) {
                                    *(uint64_u *)(((char *)(v121)) + 16) = 0;
                                    *(uint32_u *)(((char *)(v121)) + 24) = 0;
                                    *(uint8_t *)(((char *)(v121)) + 8) = 1;
                                }
                                v120 = v120 + 32;
                            } while (v119 != v120);
                            v85->f0x68_64 = (uint64_t)v116;
                            v115 = v85->f0x70_16;
                        } else {
                            v116 = (struct s_1435f6e90_35 *)v85->f0x68_64;
                        }
                    }
                    if (v115 == 0) goto continue_b99;
                    v122 = ((struct s_140a02170_34 *)(*(ptr_u *)(((char *)((void *)v85)) - 16)));
                    v123 = v122;
                    do {
                        v116->f0x0_32 = v123->f0x0_32;
                        v116->f0x8_8 = v123->f0x8_8;
                        if ((void *)v116 == v123) goto continue_b98;
                        v124 = v116->f0x18_16;
                        v125 = v123->f0x18_16;
                        if (v124 == v125 || v116->f0x1a_16 == 0) {
                            v126 = v124;
                            v127 = v125;
                        } else {
                            v128 = v116->f0x10_64;
                            if (v128 == 0) {
                                v126 = v124;
                                v127 = v125;
                            } else {
                                sub_144d9c130(v128);
                                v126 = v116->f0x18_16;
                                v127 = v123->f0x18_16;
                            }
                        }
                        if (v126 != v127) {
                            v116->f0x18_16 = v127;
                            v116->f0x1a_16 = v127;
                            if (v127 == 0) {
                                v116->f0x10_64 = 0;
                                goto continue_b98;
                            }
                            v129 = (uint32_t)v127 << 3;
                            v130 = sub_144d9c140(4, v129);
                            v131 = 0;
                            do {
                                v132 = (void *)(v130 + v131);
                                if (v132 != NULL) {
                                    *(uint64_u *)v132 = 0;
                                }
                                v131 = v131 + 8;
                            } while (v129 != v131);
                            v116->f0x10_64 = v130;
                            v127 = v116->f0x18_16;
                        } else {
                            v130 = v116->f0x10_64;
                        }
                        if (v127 == 0) goto continue_b98;
                        v133 = (void *)v123->f0x10_64;
                        v134 = 0;
                        do {
                            *(uint64_u *)(v130 + v134) = *(uint64_u *)(((char *)(v133)) + v134);
                            v134 = v134 + 8;
                        } while ((uint32_t)v127 << 3 != v134);
                    continue_b98:
                        v123 = ((struct s_140a02170_34 *)(((char *)((void *)v123)) + 32));
                        v116 = ((struct s_140a02170_33 *)(((char *)((void *)v116)) + 32));
                    } while ((uint64_t)v123 != ((uint32_t)v115 << 5) + (uint64_t)v122);
                continue_b99:
                    v135 = local_160;
                    v136 = ((struct s_1435f6e90_32 *)(((char *)((void *)v81)) - 120));
                    v137 = v136->f0x0_32;
                    if (v135 < v137) {
                        v86 = v137;
                        v85 = v81;
                        v81 = v136;
                    } else {
                        break;
                    }
                }
                v84 = v135;
            }
            v81->f0x0_32 = v84;
            v81->f0x10_64 = *(uint64_u *)&local_158[8];
            v81->f0x18_32 = *(uint32_u *)&local_158[16];
            v138 = (void *)v81 == &local_160;
            if (!v138) {
                v139 = v81->f0x28_16;
                v140 = *(uint16_u *)&local_158[32];
                if (v139 == v140 || v81->f0x2a_16 == 0) {
                    v141 = v139;
                    v142 = v140;
                } else {
                    v143 = v81->f0x20_64;
                    if (v143 == 0) {
                        v141 = v139;
                        v142 = v140;
                    } else {
                        sub_144d9c130(v143);
                        v141 = v81->f0x28_16;
                        v142 = *(uint16_u *)&local_158[32];
                    }
                }
                if (v141 != v142) {
                    v81->f0x28_16 = v142;
                    v81->f0x2a_16 = v142;
                    if (v142 == 0) {
                        v81->f0x20_64 = 0;
                        goto L_b142;
                    }
                    v144 = (void *)sub_144d9c140(4, (uint32_t)v142 << 2);
                    v145 = *(v256_u *)&local_f8[32];
                    v146 = concat256_128(__clobbered_ymm9h, xmm9);
                    v147 = v_eq32x8(v146, v146);
                    v148 = (uint64_t)v142 + 0x3fffffffffffffff;
                    v149 = v148 & 0x3fffffffffffffff;
                    v150 = or256(v145, v_shuffle64x4(zext256_64(v149), zext256_64(v149), 0, 0, 0, 0));
                    v151 = 0;
                    v152 = 0;
                    do {
                        v153 = ((char *)(v144)) + v151;
                        v154 = v_shuffle64x4(zext256_64(v152), zext256_64(v152), 0, 0, 0, 0);
                        v155 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v153 + 24), (uint128_t)((uint64_t)v153 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v153 + 16), (uint128_t)((uint64_t)v153 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v153 + 8), (uint128_t)((uint64_t)v153 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v153, (uint128_t)((uint64_t)v153 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v156 = xor256(v147, v_shuffle64x4(v155, v155, 0, 2, 1, 3));
                        v157 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v145, or256(v154, v256(0x7, 0x6, 0x5, 0x4))), v150)), v_truncsats32to16x8(v_sgt64x4(xor256(v145, or256(v154, v256(0x3, 0x2, 0x1, 0x0))), v150)));
                        v158 = xor256(v147, v_shuffle64x4(v157, v157, 0, 2, 1, 3));
                        v159 = (((uint128_t)v_truncsats32to16x4(extract128_256(v158, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v158))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v156, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v156)));
                        v160 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v159, v159, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v144,   v152,   trunc128_256(v160),   0,   extract128_256(v160, 128),   0);
                        v152 = v152 + 8;
                        v151 = v151 + 32;
                    } while (v149 - ((uint32_t)v148 & 7) + 8 != v152);
                    v81->f0x20_64 = (uint64_t)v144;
                    v142 = v81->f0x28_16;
                    a2 = (struct s_1435f6e90_0 *)local_170;
                    xmm9 = trunc128_256(v147);
                } else {
                    v144 = (void *)v81->f0x20_64;
                }
                if (v142 != 0) {
                    v161 = *(ptr_u *)&local_158[24];
                    v162 = 0;
                    do {
                        *(uint32_u *)(((char *)(v144)) + v162) = *(uint32_u *)(((char *)(v161)) + v162);
                        v162 = v162 + 4;
                    } while ((uint32_t)v142 << 2 != v162);
                }
            }
        L_b142:
            v81->f0x30_32 = *(uint32_u *)&local_158[40];
            v81->f0x34_32 = *(uint32_u *)&local_158[44];
            v81->f0x38_32 = *(uint32_u *)&local_158[48];
            *(uint128_u *)(((char *)((void *)v81)) + 60) = *(uint128_u *)&local_158[52];
            *(uint128_u *)(((char *)((void *)v81)) + 76) = *(uint128_u *)&local_158[68];
            v81->f0x5c_32 = *(uint32_u *)&local_158[84];
            v81->f0x60_8 = *(uint8_t *)&local_158[88];
            if (v138) goto L_b148;
            if (v81->f0x70_16 == *(uint16_u *)&local_f8[8]) {
                v163 = ((struct s_1435f6e90_36 *)(((char *)((void *)v81)) + 104));
                sub_1435f84d0(v163, ((struct s_1435f6e90_36 *)(local_f8)));
                goto L_b148;
            }
            v164 = v81->f0x72_16;
            v165 = ((struct s_1435f6e90_36 *)(((char *)((void *)v81)) + 104));
        } else {
            v166 = ((char *)((void *)v80)) + 240;
            do {
                v167 = ((struct s_1435f6e90_32 *)(((char *)((void *)v81)) - 120));
                v168 = ((char *)(v166)) - 120;
                *(uint32_u *)v168 = v167->f0x0_32;
                *(uint64_u *)(((char *)(v166)) - 104) = *(uint64_u *)(((char *)((void *)v81)) - 104);
                *(uint32_u *)(((char *)(v166)) - 96) = *(uint32_u *)(((char *)((void *)v81)) - 96);
                v169 = ((char *)(v166)) - 80;
                v170 = *(uint16_u *)v169;
                v171 = ((char *)((void *)v81)) - 80;
                v172 = *(uint16_u *)v171;
                if (v170 == v172 || *(uint16_u *)(((char *)(v166)) - 78) == 0) {
                    v173 = v170;
                    v174 = v172;
                } else {
                    v175 = *(uint64_u *)(((char *)(v166)) - 88);
                    if (v175 == 0) {
                        v173 = v170;
                        v174 = v172;
                    } else {
                        sub_144d9c130(v175);
                        v173 = *(uint16_u *)v169;
                        v174 = *(uint16_u *)v171;
                    }
                }
                if (v173 != v174) {
                    *(uint16_u *)v169 = v174;
                    *(uint16_u *)(((char *)(v166)) - 78) = v174;
                    if (v174 == 0) {
                        *(uint64_u *)(((char *)(v166)) - 88) = 0;
                        goto L_b21;
                    }
                    v176 = (void *)sub_144d9c140(4, (uint32_t)v174 << 2);
                    v177 = *(v256_u *)&local_f8[32];
                    v178 = concat256_128(__clobbered_ymm9h, xmm9);
                    v179 = v_eq32x8(v178, v178);
                    v180 = (uint64_t)v174 + 0x3fffffffffffffff;
                    v181 = v180 & 0x3fffffffffffffff;
                    v182 = or256(v177, v_shuffle64x4(zext256_64(v181), zext256_64(v181), 0, 0, 0, 0));
                    v183 = 0;
                    v184 = 0;
                    do {
                        v185 = ((char *)(v176)) + v183;
                        v186 = v_shuffle64x4(zext256_64(v184), zext256_64(v184), 0, 0, 0, 0);
                        v187 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v185 + 24), (uint128_t)((uint64_t)v185 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v185 + 16), (uint128_t)((uint64_t)v185 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v185 + 8), (uint128_t)((uint64_t)v185 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v185, (uint128_t)((uint64_t)v185 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v188 = xor256(v179, v_shuffle64x4(v187, v187, 0, 2, 1, 3));
                        v189 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v177, or256(v186, v256(0x7, 0x6, 0x5, 0x4))), v182)), v_truncsats32to16x8(v_sgt64x4(xor256(v177, or256(v186, v256(0x3, 0x2, 0x1, 0x0))), v182)));
                        v190 = xor256(v179, v_shuffle64x4(v189, v189, 0, 2, 1, 3));
                        v191 = (((uint128_t)v_truncsats32to16x4(extract128_256(v190, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v190))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v188, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v188)));
                        v192 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v191, v191, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v176,   v184,   trunc128_256(v192),   0,   extract128_256(v192, 128),   0);
                        v184 = v184 + 8;
                        v183 = v183 + 32;
                    } while (v181 - ((uint32_t)v180 & 7) + 8 != v184);
                    *(ptr_u *)(((char *)(v166)) - 88) = v176;
                    v174 = *(uint16_u *)v169;
                    xmm9 = trunc128_256(v179);
                    a2 = (struct s_1435f6e90_0 *)local_170;
                } else {
                    v176 = *(ptr_u *)(((char *)(v166)) - 88);
                }
                if (v174 != 0) {
                    v193 = *(ptr_u *)(((char *)((void *)v81)) - 88);
                    v194 = 0;
                    do {
                        *(uint32_u *)(((char *)(v176)) + v194) = *(uint32_u *)(((char *)(v193)) + v194);
                        v194 = v194 + 4;
                    } while ((uint32_t)v174 << 2 != v194);
                }
            L_b21:
                *(uint32_u *)(((char *)(v166)) - 72) = *(uint32_u *)(((char *)((void *)v81)) - 72);
                *(uint32_u *)(((char *)(v166)) - 68) = *(uint32_u *)(((char *)((void *)v81)) - 68);
                *(uint32_u *)(((char *)(v166)) - 64) = *(uint32_u *)(((char *)((void *)v81)) - 64);
                *(uint128_u *)(((char *)(v166)) - 60) = *(uint128_u *)(((char *)((void *)v81)) - 60);
                *(uint128_u *)(((char *)(v166)) - 44) = *(uint128_u *)(((char *)((void *)v81)) - 44);
                *(uint32_u *)(((char *)(v166)) - 28) = *(uint32_u *)(((char *)((void *)v81)) - 28);
                *(uint8_t *)(((char *)(v166)) - 24) = *(uint8_t *)(((char *)((void *)v81)) - 24);
                v195 = ((char *)(v166)) - 8;
                v196 = *(uint16_u *)v195;
                v197 = ((char *)((void *)v81)) - 8;
                v198 = *(uint16_u *)v197;
                if (v196 == v198) {
                    v199 = v196;
                    v200 = ((struct s_140a02170_33 *)(*(ptr_u *)(((char *)(v166)) - 16)));
                } else {
                    v201 = ((char *)(v166)) - 6;
                    v202 = *(uint16_u *)v201;
                    if (v202 == 0) {
                        v199 = v196;
                        v203 = v198;
                    } else {
                        sub_140ca7ad0(((void *)(*(uint64_u *)(((char *)(v166)) - 16))), v202);
                        v199 = *(uint16_u *)v195;
                        v203 = *(uint16_u *)v197;
                    }
                    if (v199 != v203) {
                        *(uint16_u *)v195 = v203;
                        *(uint16_u *)v201 = v203;
                        if (v203 == 0) {
                            *(uint64_u *)(((char *)(v166)) - 16) = 0;
                            goto continue_b47;
                        }
                        v204 = (uint32_t)v203 << 5;
                        v200 = (struct s_1435f6e90_33 *)sub_144d9c140(8, v204);
                        v205 = 0;
                        do {
                            v206 = ((char *)((void *)v200)) + v205;
                            if (v206 != NULL) {
                                *(uint64_u *)(((char *)(v206)) + 16) = 0;
                                *(uint32_u *)(((char *)(v206)) + 24) = 0;
                                *(uint8_t *)(((char *)(v206)) + 8) = 1;
                            }
                            v205 = v205 + 32;
                        } while (v204 != v205);
                        *(ptr_u *)(((char *)(v166)) - 16) = v200;
                        v199 = *(uint16_u *)v195;
                    } else {
                        v200 = ((struct s_140a02170_33 *)(*(ptr_u *)(((char *)(v166)) - 16)));
                    }
                }
                if (v199 == 0) goto continue_b47;
                v207 = ((struct s_140a02170_34 *)(*(ptr_u *)(((char *)((void *)v81)) - 16)));
                v208 = v207;
                do {
                    v200->f0x0_32 = v208->f0x0_32;
                    v200->f0x8_8 = v208->f0x8_8;
                    if ((void *)v200 == v208) goto continue_b46;
                    v209 = v200->f0x18_16;
                    v210 = v208->f0x18_16;
                    if (v209 == v210 || v200->f0x1a_16 == 0) {
                        v211 = v209;
                        v212 = v210;
                    } else {
                        v213 = v200->f0x10_64;
                        if (v213 == 0) {
                            v211 = v209;
                            v212 = v210;
                        } else {
                            sub_144d9c130(v213);
                            v211 = v200->f0x18_16;
                            v212 = v208->f0x18_16;
                        }
                    }
                    if (v211 != v212) {
                        v200->f0x18_16 = v212;
                        v200->f0x1a_16 = v212;
                        if (v212 == 0) {
                            v200->f0x10_64 = 0;
                            goto continue_b46;
                        }
                        v214 = (uint32_t)v212 << 3;
                        v215 = sub_144d9c140(4, v214);
                        v216 = 0;
                        do {
                            v217 = (void *)(v215 + v216);
                            if (v217 != NULL) {
                                *(uint64_u *)v217 = 0;
                            }
                            v216 = v216 + 8;
                        } while (v214 != v216);
                        v200->f0x10_64 = v215;
                        v212 = v200->f0x18_16;
                    } else {
                        v215 = v200->f0x10_64;
                    }
                    if (v212 == 0) goto continue_b46;
                    v218 = (void *)v208->f0x10_64;
                    v219 = 0;
                    do {
                        *(uint64_u *)(v215 + v219) = *(uint64_u *)(((char *)(v218)) + v219);
                        v219 = v219 + 8;
                    } while ((uint32_t)v212 << 3 != v219);
                continue_b46:
                    v208 = ((struct s_140a02170_34 *)(((char *)((void *)v208)) + 32));
                    v200 = ((struct s_140a02170_33 *)(((char *)((void *)v200)) + 32));
                } while ((uint64_t)v208 != ((uint32_t)v199 << 5) + (uint64_t)v207);
            continue_b47:
                v81 = v167;
                v166 = v168;
            } while ((void *)v81 != a1);
            a1->f0x0_32 = local_160;
            a1->f0x10_64 = *(uint64_u *)&local_158[8];
            a1->f0x18_32 = *(uint32_u *)&local_158[16];
            if ((void *)&local_160 == a1) {
                a1->f0x30_64 = *(uint64_u *)&local_158[40];
                a1->f0x38_32 = *(uint32_u *)&local_158[48];
                *(uint128_u *)*(uint64_u *)&local_f8[64] = *(uint128_u *)&local_158[52];
                *(uint128_u *)*(uint64_u *)&local_f8[24] = *(uint128_u *)&local_158[68];
                a1->f0x5c_32 = *(uint32_u *)&local_158[84];
                a1->f0x60_8 = *(uint8_t *)&local_158[88];
                goto L_b148;
            }
            v220 = a1->f0x28_16;
            v221 = *(uint16_u *)&local_158[32];
            if (v220 == v221 || a1->f0x2a_16 == 0) {
                v222 = v220;
                v223 = v221;
            } else {
                v224 = a1->f0x20_64;
                if (v224 == 0) {
                    v222 = v220;
                    v223 = v221;
                } else {
                    sub_144d9c130(v224);
                    v222 = a1->f0x28_16;
                    v223 = *(uint16_u *)&local_158[32];
                }
            }
            if (v222 != v223) {
                a1->f0x28_16 = v223;
                a1->f0x2a_16 = v223;
                if (v223 == 0) {
                    a1->f0x20_64 = 0;
                    goto L_b139;
                }
                v225 = (void *)sub_144d9c140(4, (uint32_t)v223 << 2);
                v226 = *(v256_u *)&local_f8[32];
                v227 = concat256_128(__clobbered_ymm9h, xmm9);
                v228 = v_eq32x8(v227, v227);
                v229 = (uint64_t)v223 + 0x3fffffffffffffff;
                v230 = v229 & 0x3fffffffffffffff;
                v231 = or256(v226, v_shuffle64x4(zext256_64(v230), zext256_64(v230), 0, 0, 0, 0));
                v232 = 0;
                v233 = 0;
                do {
                    v234 = ((char *)(v225)) + v232;
                    v235 = v_shuffle64x4(zext256_64(v233), zext256_64(v233), 0, 0, 0, 0);
                    v236 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v234 + 24), (uint128_t)((uint64_t)v234 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v234 + 16), (uint128_t)((uint64_t)v234 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v234 + 8), (uint128_t)((uint64_t)v234 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v234, (uint128_t)((uint64_t)v234 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v237 = xor256(v228, v_shuffle64x4(v236, v236, 0, 2, 1, 3));
                    v238 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v226, or256(v235, v256(0x7, 0x6, 0x5, 0x4))), v231)), v_truncsats32to16x8(v_sgt64x4(xor256(v226, or256(v235, v256(0x3, 0x2, 0x1, 0x0))), v231)));
                    v239 = xor256(v228, v_shuffle64x4(v238, v238, 0, 2, 1, 3));
                    v240 = (((uint128_t)v_truncsats32to16x4(extract128_256(v239, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v239))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v237, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v237)));
                    v241 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v240, v240, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v225,   v233,   trunc128_256(v241),   0,   extract128_256(v241, 128),   0);
                    v233 = v233 + 8;
                    v232 = v232 + 32;
                } while (v230 - ((uint32_t)v229 & 7) + 8 != v233);
                a1->f0x20_64 = (uint64_t)v225;
                v223 = a1->f0x28_16;
                a2 = (struct s_1435f6e90_0 *)local_170;
                xmm9 = trunc128_256(v228);
            } else {
                v225 = (void *)a1->f0x20_64;
            }
            if (v223 != 0) {
                v242 = *(ptr_u *)&local_158[24];
                v243 = 0;
                do {
                    *(uint32_u *)(((char *)(v225)) + v243) = *(uint32_u *)(((char *)(v242)) + v243);
                    v243 = v243 + 4;
                } while ((uint32_t)v223 << 2 != v243);
            }
        L_b139:
            v244 = ((struct s_1435f6e90_36 *)(*(ptr_u *)&local_f8[16]));
            a1->f0x30_64 = *(uint64_u *)&local_158[40];
            a1->f0x38_32 = *(uint32_u *)&local_158[48];
            *(uint128_u *)*(uint64_u *)&local_f8[64] = *(uint128_u *)&local_158[52];
            *(uint128_u *)*(uint64_u *)&local_f8[24] = *(uint128_u *)&local_158[68];
            a1->f0x5c_32 = *(uint32_u *)&local_158[84];
            a1->f0x60_8 = *(uint8_t *)&local_158[88];
            if (a1->f0x70_16 == *(uint16_u *)&local_f8[8]) {
                sub_1435f84d0(v244, ((struct s_1435f6e90_36 *)(local_f8)));
                goto L_b148;
            }
            v164 = a1->f0x72_16;
            v165 = ((struct s_1435f6e90_36 *)(*(ptr_u *)&local_f8[16]));
        }
        if (v164 == 0) {
            sub_1435f84d0(v165, ((struct s_1435f6e90_36 *)(local_f8)));
        } else {
            v245 = (void *)v165->f0x0_64;
            sub_140ca7ad0(v245, v164);
            sub_1435f84d0(v165, ((struct s_1435f6e90_36 *)(local_f8)));
        }
    L_b148:
        *(ptr_u *)local_158 = (void *)&g_146474e80;
        v246 = *(uint16_u *)&local_f8[10];
        if (v246 != 0) {
            sub_140ca7ad0(((void *)(*(uint64_u *)local_f8)), v246);
        }
        v80 = (struct s_1435f6e90_0 *)local_168;
        if (*(uint16_u *)&local_158[34] == 0) goto continue_b153;
        v247 = *(uint64_u *)&local_158[24];
        if (v247 != 0) {
            sub_144d9c130(v247);
        }
    continue_b153:
        v81 = ((struct s_1435f6e90_32 *)(((char *)((void *)v80)) + 120));
    } while ((void *)&v80->f0x78_32 != a2);
    return;
}

uint64_t sub_1435f84d0(struct s_1435f84d0_0 *a1, struct s_1435f84d0_1 *a2)
{
    uint16_t v1, v2, v13, v14, v15;
    uint64_t v3, v5, v7, v12, v16, v17, v18, v21;
    struct s_1435f84d0_32 *v4;
    void *v6, *v19, *v20;
    struct s_1435f84d0_33 *v8, *v9;
    uint32_t v10;
    uint8_t v11;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return v1;
        }
        v3 = (uint32_t)v2 << 5;
        v4 = (struct s_1435f84d0_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                *(uint64_u *)(((char *)(v6)) + 16) = 0;
                *(uint32_u *)(((char *)(v6)) + 24) = 0;
                *(uint8_t *)(((char *)(v6)) + 8) = 1;
            }
            v5 = v5 + 32;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_1435f84d0_32 *)a1->f0x0_64;
    }
    if ((uint16_t)v7 == 0) {
        return v7;
    }
    v8 = (struct s_1435f84d0_33 *)a2->f0x0_64;
    v9 = v8;
    do {
        v10 = v9->f0x0_32;
        v4->f0x0_32 = v10;
        v11 = v9->f0x8_8;
        v4->f0x8_8 = v11;
        if ((void *)v4 == v9) {
            v12 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
            goto continue_b28;
        }
        v13 = v4->f0x18_16;
        v14 = v9->f0x18_16;
        if (v13 == v14 || v4->f0x1a_16 == 0) {
            v12 = v13;
            v15 = v14;
        } else {
            v16 = v4->f0x10_64;
            if (v16 == 0) {
                v12 = v13;
                v15 = v14;
            } else {
                sub_144d9c130(v16);
                v12 = v4->f0x18_16;
                v15 = v9->f0x18_16;
            }
        }
        if ((uint16_t)v12 != v15) {
            v4->f0x18_16 = v15;
            v4->f0x1a_16 = v15;
            if (v15 == 0) {
                v4->f0x10_64 = 0;
                goto continue_b28;
            }
            v17 = (uint32_t)v15 << 3;
            v12 = sub_144d9c140(4, v17);
            v18 = 0;
            do {
                v19 = (void *)(v12 + v18);
                if (v19 != NULL) {
                    *(uint64_u *)v19 = 0;
                }
                v18 = v18 + 8;
            } while (v17 != v18);
            v4->f0x10_64 = v12;
            v15 = v4->f0x18_16;
        } else {
            v12 = v4->f0x10_64;
        }
        if (v15 == 0) goto continue_b28;
        v20 = (void *)v9->f0x10_64;
        v21 = 0;
        do {
            *(uint64_u *)(v12 + v21) = *(uint64_u *)(((char *)(v20)) + v21);
            v21 = v21 + 8;
        } while ((uint32_t)v15 << 3 != v21);
    continue_b28:
        v9 = ((struct s_140a02170_33 *)(((char *)((void *)v9)) + 32));
        v4 = ((struct s_140a02170_33 *)(((char *)((void *)v4)) + 32));
    } while ((uint64_t)v9 != ((uint32_t)(uint16_t)v7 << 5) + (uint64_t)v8);
    return v12;
}

struct class_146474e80 *class_146474e80::ctor_3(struct s_1435f8650_1 *a2)
{
    uint64_t v1, v6, v7, v9, v10, v21, v22;
    uint16_t v2, v19;
    void *v3, *v11, *v20;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v18;
    uint128_t v17;

    this->vt = ((struct class_146474e80_vtbl *)((void *)&g_146474e80));
    this->f0x8_64 = a2->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x10_32 = a2->f0x10_32;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    v2 = a2->f0x20_16;
    if (v2 != 0) {
        this->f0x20_16 = v2;
        this->f0x22_16 = v2;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(v3)) + v9;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v10 = v10 + 8;
            v9 = v9 + 32;
        } while (v7 - ((uint32_t)v6 & 7) + 8 != v10);
        this->f0x18_64 = (uint64_t)v3;
        v19 = this->f0x20_16;
        if (v19 != 0) {
            v20 = (void *)a2->f0x18_64;
            v21 = 0;
            do {
                *(uint32_u *)(((char *)(v3)) + v21) = *(uint32_u *)(((char *)(v20)) + v21);
                v21 = v21 + 4;
            } while ((uint32_t)v19 << 2 != v21);
        }
    }
    this->f0x28_32 = a2->f0x28_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint64_u *)v1;
    if (v22 == 0) {
        this->f0x2c_32 = 0;
    }
    this->f0x2c_32 = a2->f0x2c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(uint64_u *)v1;
    }
    if (v22 == 0) {
        this->f0x30_32 = 0;
    }
    this->f0x30_32 = a2->f0x30_32;
    *(uint128_u *)(((char *)((void *)this)) + 52) = *(uint128_u *)(((char *)((void *)a2)) + 52);
    *(uint128_u *)(((char *)((void *)this)) + 68) = *(uint128_u *)(((char *)((void *)a2)) + 68);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(uint64_u *)v1;
    }
    if (v22 == 0) {
        this->f0x54_32 = 0;
    }
    this->f0x54_32 = a2->f0x54_32;
    this->f0x58_8 = a2->f0x58_8;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    sub_1435f84d0(((struct s_1435f6e90_36 *)(((char *)((void *)this)) + 96)), ((struct s_1435f6e90_36 *)(((char *)((void *)a2)) + 96)));
    return this;
}

uint64_t sub_1435f89b0(void *a1, int64_t a2, uint64_t a3, struct s_1435f89b0_3 *a4)
{
    uint128_t xmm9;
    int64_t v1, v2, v3, v4, v6, v7, v69;
    uint64_t v5, v17, v21, v22, v24, v25, v35, v47, v51, v52, v54, v55, v65, v80, v85, v86, v88, v89,
        v99, v110, v114, v115, v117, v118, v128;
    void *v8, *v9, *v11, *v13, *v18, *v26, *v34, *v36, *v38, *v39, *v40, *v41, *v43, *v48, *v56, *v64,
        *v66, *v68, *v70, *v72, *v74, *v76, *v81, *v90, *v98, *v100, *v102, *v103, *v105, *v111, *v119,
        *v127, *v131, *v133;
    bool v10, v73, v104;
    uint16_t v12, v14, v15, v16, v37, v42, v44, v45, v46, v67, v75, v77, v78, v79, v101, v106, v107, v108,
        v109, v132;
    v256_t v19, v20, v23, v27, v28, v29, v30, v31, v33, v49, v50, v53, v57, v58, v59, v60, v61, v63, v82,
        v83, v84, v87, v91, v92, v93, v94, v95, v97, v112, v113, v116, v120, v121, v122, v123, v124, v126;
    uint128_t v32, v62, v96, v125;
    uint32_t v71, v129;
    uint8_t v130;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = a3 - 1;
    local_f0 = (uint64_t)a4;
    local_e0 = a3;
    local_e8 = v1;
    local_100 = (uint64_t)a1;
    local_108 = a2;
    v2 = v1 >> 1;
    *(uint64_u *)local_d8 = v2;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(uint32_u *)(((char *)(a1)) + v6 * 120) < *(uint32_u *)(((char *)(a1)) + v7 * 120) ? v7 : v6;
            v8 = ((char *)(a1)) + v4 * 120;
            v9 = ((char *)(a1)) + v3 * 120;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)(((char *)(v9)) + 16);
            *(uint32_u *)(((char *)(v8)) + 24) = *(uint32_u *)(((char *)(v9)) + 24);
            v10 = v4 == v3;
            if (!v10) {
                v11 = ((char *)(v8)) + 40;
                v12 = *(uint16_u *)v11;
                v13 = ((char *)(v9)) + 40;
                v14 = *(uint16_u *)v13;
                if (v12 == v14 || *(uint16_u *)(((char *)(v8)) + 42) == 0) {
                    v15 = v12;
                    v16 = v14;
                } else {
                    v17 = *(uint64_u *)(((char *)(v8)) + 32);
                    if (v17 == 0) {
                        v15 = v12;
                        v16 = v14;
                    } else {
                        sub_144d9c130(v17);
                        v15 = *(uint16_u *)v11;
                        v16 = *(uint16_u *)v13;
                    }
                }
                if (v15 != v16) {
                    *(uint16_u *)v11 = v16;
                    *(uint16_u *)(((char *)(v8)) + 42) = v16;
                    if (v16 == 0) {
                        *(uint64_u *)(((char *)(v8)) + 32) = 0;
                        goto L_b18;
                    }
                    local_f8 = v3;
                    v18 = (void *)sub_144d9c140(4, (uint32_t)v16 << 2);
                    v19 = concat256_128(__clobbered_ymm9h, xmm9);
                    v20 = v_eq32x8(v19, v19);
                    v21 = (uint64_t)v16 + 0x3fffffffffffffff;
                    v22 = v21 & 0x3fffffffffffffff;
                    v23 = or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v24 = 0;
                    v25 = 0;
                    do {
                        v26 = ((char *)(v18)) + v24;
                        v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                        v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 24), (uint128_t)((uint64_t)v26 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 16), (uint128_t)((uint64_t)v26 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 8), (uint128_t)((uint64_t)v26 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)((uint64_t)v26 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v29 = xor256(v20, v_shuffle64x4(v28, v28, 0, 2, 1, 3));
                        v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                        v31 = xor256(v20, v_shuffle64x4(v30, v30, 0, 2, 1, 3));
                        v32 = (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29)));
                        v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v18,   v25,   trunc128_256(v33),   0,   extract128_256(v33, 128),   0);
                        v25 = v25 + 8;
                        v24 = v24 + 32;
                    } while (v22 - ((uint32_t)v21 & 7) + 8 != v25);
                    *(ptr_u *)(((char *)(v8)) + 32) = v18;
                    v16 = *(uint16_u *)v11;
                    v2 = *(uint64_u *)local_d8;
                    xmm9 = trunc128_256(v20);
                } else {
                    v18 = *(ptr_u *)(((char *)(v8)) + 32);
                }
                if (v16 != 0) {
                    v34 = *(ptr_u *)(((char *)(v9)) + 32);
                    v35 = 0;
                    do {
                        *(uint32_u *)(((char *)(v18)) + v35) = *(uint32_u *)(((char *)(v34)) + v35);
                        v35 = v35 + 4;
                    } while ((uint32_t)v16 << 2 != v35);
                }
            }
        L_b18:
            *(uint64_u *)(((char *)(v8)) + 48) = *(uint64_u *)(((char *)(v9)) + 48);
            *(uint32_u *)(((char *)(v8)) + 56) = *(uint32_u *)(((char *)(v9)) + 56);
            *(uint128_u *)(((char *)(v8)) + 60) = *(uint128_u *)(((char *)(v9)) + 60);
            *(uint128_u *)(((char *)(v8)) + 76) = *(uint128_u *)(((char *)(v9)) + 76);
            *(uint32_u *)(((char *)(v8)) + 92) = *(uint32_u *)(((char *)(v9)) + 92);
            *(uint8_t *)(((char *)(v8)) + 96) = *(uint8_t *)(((char *)(v9)) + 96);
            if (v10) goto continue_b23;
            v36 = ((char *)(v8)) + 104;
            if (*(uint16_u *)(((char *)(v8)) + 112) != *(uint16_u *)(((char *)(v9)) + 112)) {
                v37 = *(uint16_u *)(((char *)(v8)) + 114);
                if (v37 != 0) {
                    v38 = *(ptr_u *)v36;
                    sub_140ca7ad0(v38, v37);
                }
            }
            sub_1435f84d0(((struct s_1435f6e90_36 *)(v36)), ((struct s_1435f6e90_36 *)(((char *)(v9)) + 104)));
        continue_b23:
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v39 = ((char *)(a1)) + v2 * 120;
        v40 = ((char *)(a1)) + v1 * 120;
        *(uint32_u *)v39 = *(uint32_u *)v40;
        *(uint64_u *)(((char *)(v39)) + 16) = *(uint64_u *)(((char *)(v40)) + 16);
        *(uint32_u *)(((char *)(v39)) + 24) = *(uint32_u *)(((char *)(v40)) + 24);
        if (v2 != v1) {
            v41 = ((char *)(v39)) + 40;
            v42 = *(uint16_u *)v41;
            v43 = ((char *)(v40)) + 40;
            v44 = *(uint16_u *)v43;
            if (v42 == v44 || *(uint16_u *)(((char *)(v39)) + 42) == 0) {
                v45 = v42;
                v46 = v44;
            } else {
                v47 = *(uint64_u *)(((char *)(v39)) + 32);
                if (v47 == 0) {
                    v45 = v42;
                    v46 = v44;
                } else {
                    sub_144d9c130(v47);
                    v45 = *(uint16_u *)v41;
                    v46 = *(uint16_u *)v43;
                }
            }
            if (v45 != v46) {
                *(uint16_u *)v41 = v46;
                *(uint16_u *)(((char *)(v39)) + 42) = v46;
                if (v46 == 0) {
                    *(uint64_u *)(((char *)(v39)) + 32) = 0;
                    goto L_b42;
                }
                v48 = (void *)sub_144d9c140(4, (uint32_t)v46 << 2);
                v49 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v50 = v_eq32x8(v49, v49);
                v51 = (uint64_t)v46 + 0x3fffffffffffffff;
                v52 = v51 & 0x3fffffffffffffff;
                v53 = or256(v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v54 = 0;
                v55 = 0;
                do {
                    v56 = ((char *)(v48)) + v54;
                    v57 = v_shuffle64x4(zext256_64(v55), zext256_64(v55), 0, 0, 0, 0);
                    v58 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v56 + 24), (uint128_t)((uint64_t)v56 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v56 + 16), (uint128_t)((uint64_t)v56 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v56 + 8), (uint128_t)((uint64_t)v56 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)((uint64_t)v56 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v59 = xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v50);
                    v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v57, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v57, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)));
                    v61 = xor256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v50);
                    v62 = (((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59)));
                    v63 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v62, v62, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v48,   v55,   0,   trunc128_256(v63),   0,   extract128_256(v63, 128));
                    v55 = v55 + 8;
                    v54 = v54 + 32;
                } while (v52 - ((uint32_t)v51 & 7) + 8 != v55);
                *(ptr_u *)(((char *)(v39)) + 32) = v48;
                v46 = *(uint16_u *)v41;
                v2 = *(uint64_u *)local_d8;
                xmm9 = extract128_256(v59, 128);
            } else {
                v48 = *(ptr_u *)(((char *)(v39)) + 32);
            }
            if (v46 != 0) {
                v64 = *(ptr_u *)(((char *)(v40)) + 32);
                v65 = 0;
                do {
                    *(uint32_u *)(((char *)(v48)) + v65) = *(uint32_u *)(((char *)(v64)) + v65);
                    v65 = v65 + 4;
                } while ((uint32_t)v46 << 2 != v65);
            }
        }
    L_b42:
        *(uint64_u *)(((char *)(v39)) + 48) = *(uint64_u *)(((char *)(v40)) + 48);
        *(uint32_u *)(((char *)(v39)) + 56) = *(uint32_u *)(((char *)(v40)) + 56);
        *(uint128_u *)(((char *)(v39)) + 60) = *(uint128_u *)(((char *)(v40)) + 60);
        *(uint128_u *)(((char *)(v39)) + 76) = *(uint128_u *)(((char *)(v40)) + 76);
        *(uint32_u *)(((char *)(v39)) + 92) = *(uint32_u *)(((char *)(v40)) + 92);
        *(uint8_t *)(((char *)(v39)) + 96) = *(uint8_t *)(((char *)(v40)) + 96);
        if (v2 != v1) {
            v66 = ((char *)(v39)) + 104;
            if (*(uint16_u *)(((char *)(v39)) + 112) != *(uint16_u *)(((char *)(v40)) + 112)) {
                v67 = *(uint16_u *)(((char *)(v39)) + 114);
                if (v67 != 0) {
                    v68 = *(ptr_u *)v66;
                    sub_140ca7ad0(v68, v67);
                }
            }
            sub_1435f84d0(((struct s_1435f6e90_36 *)(v66)), ((struct s_1435f6e90_36 *)(((char *)(v40)) + 104)));
        }
        v3 = v1;
    }
    if (v3 > a2) {
        *(v256_u *)local_d8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        for (;;) {
            v69 = (v3 - 1) >> 1;
            v70 = ((char *)(a1)) + v69 * 120;
            v71 = *(uint32_u *)v70;
            if (v71 >= a4->f0x0_32) break;
            v72 = ((char *)(a1)) + v3 * 120;
            *(uint32_u *)v72 = v71;
            *(uint64_u *)(((char *)(v72)) + 16) = *(uint64_u *)(((char *)(v70)) + 16);
            *(uint32_u *)(((char *)(v72)) + 24) = *(uint32_u *)(((char *)(v70)) + 24);
            v73 = v3 == v69;
            if (!v73) {
                v74 = ((char *)(v72)) + 40;
                v75 = *(uint16_u *)v74;
                v76 = ((char *)(v70)) + 40;
                v77 = *(uint16_u *)v76;
                if (v75 == v77 || *(uint16_u *)(((char *)(v72)) + 42) == 0) {
                    v78 = v75;
                    v79 = v77;
                } else {
                    v80 = *(uint64_u *)(((char *)(v72)) + 32);
                    if (v80 == 0) {
                        v78 = v75;
                        v79 = v77;
                    } else {
                        sub_144d9c130(v80);
                        v78 = *(uint16_u *)v74;
                        v79 = *(uint16_u *)v76;
                    }
                }
                if (v78 != v79) {
                    *(uint16_u *)v74 = v79;
                    *(uint16_u *)(((char *)(v72)) + 42) = v79;
                    if (v79 == 0) {
                        *(uint64_u *)(((char *)(v72)) + 32) = 0;
                        goto L_b67;
                    }
                    local_f8 = v3;
                    v81 = (void *)sub_144d9c140(4, (uint32_t)v79 << 2);
                    v82 = *(v256_u *)local_d8;
                    v83 = concat256_128(__clobbered_ymm9h, xmm9);
                    v84 = v_eq32x8(v83, v83);
                    v85 = (uint64_t)v79 + 0x3fffffffffffffff;
                    v86 = v85 & 0x3fffffffffffffff;
                    v87 = or256(v82, v_shuffle64x4(zext256_64(v86), zext256_64(v86), 0, 0, 0, 0));
                    v88 = 0;
                    v89 = 0;
                    do {
                        v90 = ((char *)(v81)) + v88;
                        v91 = v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0);
                        v92 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v90 + 24), (uint128_t)((uint64_t)v90 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v90 + 16), (uint128_t)((uint64_t)v90 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v90 + 8), (uint128_t)((uint64_t)v90 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v90, (uint128_t)((uint64_t)v90 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v93 = xor256(v84, v_shuffle64x4(v92, v92, 0, 2, 1, 3));
                        v94 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v82, or256(v91, v256(0x7, 0x6, 0x5, 0x4))), v87)), v_truncsats32to16x8(v_sgt64x4(xor256(v82, or256(v91, v256(0x3, 0x2, 0x1, 0x0))), v87)));
                        v95 = xor256(v84, v_shuffle64x4(v94, v94, 0, 2, 1, 3));
                        v96 = (((uint128_t)v_truncsats32to16x4(extract128_256(v95, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v95))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v93)));
                        v97 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v96, v96, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v81,   v89,   trunc128_256(v97),   0,   extract128_256(v97, 128),   0);
                        v89 = v89 + 8;
                        v88 = v88 + 32;
                    } while (v86 - ((uint32_t)v85 & 7) + 8 != v89);
                    *(ptr_u *)(((char *)(v72)) + 32) = v81;
                    v79 = *(uint16_u *)v74;
                    xmm9 = trunc128_256(v84);
                } else {
                    v81 = *(ptr_u *)(((char *)(v72)) + 32);
                }
                if (v79 != 0) {
                    v98 = *(ptr_u *)(((char *)(v70)) + 32);
                    v99 = 0;
                    do {
                        *(uint32_u *)(((char *)(v81)) + v99) = *(uint32_u *)(((char *)(v98)) + v99);
                        v99 = v99 + 4;
                    } while ((uint32_t)v79 << 2 != v99);
                }
            }
        L_b67:
            *(uint64_u *)(((char *)(v72)) + 48) = *(uint64_u *)(((char *)(v70)) + 48);
            *(uint32_u *)(((char *)(v72)) + 56) = *(uint32_u *)(((char *)(v70)) + 56);
            *(uint128_u *)(((char *)(v72)) + 60) = *(uint128_u *)(((char *)(v70)) + 60);
            *(uint128_u *)(((char *)(v72)) + 76) = *(uint128_u *)(((char *)(v70)) + 76);
            *(uint32_u *)(((char *)(v72)) + 92) = *(uint32_u *)(((char *)(v70)) + 92);
            *(uint8_t *)(((char *)(v72)) + 96) = *(uint8_t *)(((char *)(v70)) + 96);
            if (v73) goto continue_b72;
            v100 = ((char *)(v72)) + 104;
            if (*(uint16_u *)(((char *)(v72)) + 112) != *(uint16_u *)(((char *)(v70)) + 112)) {
                v101 = *(uint16_u *)(((char *)(v72)) + 114);
                if (v101 != 0) {
                    v102 = *(ptr_u *)v100;
                    sub_140ca7ad0(v102, v101);
                }
            }
            sub_1435f84d0(((struct s_1435f6e90_36 *)(v100)), ((struct s_1435f6e90_36 *)(((char *)(v70)) + 104)));
        continue_b72:
            if (v69 <= a2) goto L_b75;
            v3 = v69;
        }
    }
    v69 = v3;
L_b75:
    v103 = ((char *)(a1)) + v69 * 120;
    *(uint32_u *)v103 = a4->f0x0_32;
    *(uint64_u *)(((char *)(v103)) + 16) = a4->f0x10_64;
    *(uint32_u *)(((char *)(v103)) + 24) = a4->f0x18_32;
    v104 = v103 == a4;
    if (!v104) {
        v105 = ((char *)(v103)) + 40;
        v106 = *(uint16_u *)v105;
        v107 = a4->f0x28_16;
        if (v106 == v107 || *(uint16_u *)(((char *)(v103)) + 42) == 0) {
            v108 = v106;
            v109 = v107;
        } else {
            v110 = *(uint64_u *)(((char *)(v103)) + 32);
            if (v110 == 0) {
                v108 = v106;
                v109 = v107;
            } else {
                sub_144d9c130(v110);
                v108 = *(uint16_u *)v105;
                v109 = a4->f0x28_16;
            }
        }
        if (v108 != v109) {
            *(uint16_u *)v105 = v109;
            *(uint16_u *)(((char *)(v103)) + 42) = v109;
            if (v109 == 0) {
                *(uint64_u *)(((char *)(v103)) + 32) = 0;
                goto L_b91;
            }
            v111 = (void *)sub_144d9c140(4, (uint32_t)v109 << 2);
            v112 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v113 = v_eq32x8(v112, v112);
            v114 = (uint64_t)v109 + 0x3fffffffffffffff;
            v115 = v114 & 0x3fffffffffffffff;
            v116 = or256(v_shuffle64x4(zext256_64(v115), zext256_64(v115), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v117 = 0;
            v118 = 0;
            do {
                v119 = ((char *)(v111)) + v117;
                v120 = v_shuffle64x4(zext256_64(v118), zext256_64(v118), 0, 0, 0, 0);
                v121 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v119 + 24), (uint128_t)((uint64_t)v119 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v119 + 16), (uint128_t)((uint64_t)v119 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v119 + 8), (uint128_t)((uint64_t)v119 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v119, (uint128_t)((uint64_t)v119 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v122 = xor256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), v113);
                v123 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v120, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v120, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116)));
                v124 = xor256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), v113);
                v125 = (((uint128_t)v_truncsats32to16x4(extract128_256(v124, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v124))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v122, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v122)));
                v126 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v125, v125, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v111,   v118,   0,   trunc128_256(v126),   0,   extract128_256(v126, 128));
                v118 = v118 + 8;
                v117 = v117 + 32;
            } while (v115 - ((uint32_t)v114 & 7) + 8 != v118);
            *(ptr_u *)(((char *)(v103)) + 32) = v111;
            v109 = *(uint16_u *)v105;
        } else {
            v111 = *(ptr_u *)(((char *)(v103)) + 32);
        }
        if (v109 != 0) {
            v127 = (void *)a4->f0x20_64;
            v128 = 0;
            do {
                *(uint32_u *)(((char *)(v111)) + v128) = *(uint32_u *)(((char *)(v127)) + v128);
                v128 = v128 + 4;
            } while ((uint32_t)v109 << 2 != v128);
        }
    }
L_b91:
    *(uint32_u *)(((char *)(v103)) + 48) = a4->f0x30_32;
    *(uint32_u *)(((char *)(v103)) + 52) = a4->f0x34_32;
    *(uint32_u *)(((char *)(v103)) + 56) = a4->f0x38_32;
    *(uint128_u *)(((char *)(v103)) + 60) = *(uint128_u *)(((char *)((void *)a4)) + 60);
    *(uint128_u *)(((char *)(v103)) + 76) = *(uint128_u *)(((char *)((void *)a4)) + 76);
    v129 = a4->f0x5c_32;
    *(uint32_u *)(((char *)(v103)) + 92) = v129;
    v130 = a4->f0x60_8;
    *(uint8_t *)(((char *)(v103)) + 96) = v130;
    if (v104) {
        return ((uint64_t)v129 & 0xffffffffffffff00) | v130;
    }
    v131 = ((char *)(v103)) + 104;
    if (*(uint16_u *)(((char *)(v103)) + 112) != a4->f0x70_16) {
        v132 = *(uint16_u *)(((char *)(v103)) + 114);
        if (v132 != 0) {
            v133 = *(ptr_u *)v131;
            sub_140ca7ad0(v133, v132);
        }
    }
    return sub_1435f84d0(((struct s_1435f6e90_36 *)(v131)), ((struct s_1435f6e90_36 *)(((char *)((void *)a4)) + 104)));
}

void sub_1435f9580(struct s_1435f9580_0 *a1, struct s_1435f9580_1 *a2)
{
    bool v1, v30;
    uint16_t v2, v3, v4, v5, v28, v31, v32, v33, v34, v54, v55;
    uint64_t v6, v10, v11, v13, v14, v24, v35, v39, v40, v42, v43, v53, v56;
    void *v7, *v15, *v23, *v26, *v27, *v29, *v36, *v44, *v52;
    v256_t v8, v9, v12, v16, v17, v18, v19, v20, v22, v37, v38, v41, v45, v46, v47, v48, v49, v51;
    uint128_t v21, v50;
    struct s_1435f9580_32 *v25;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[89];
    uint8_t local_a8[12];

    local_110 = a1->f0x0_32;
    ((struct class_146474e80 *)((struct class_146474e80 *)local_108))->ctor_3(((struct s_1435f8650_1 *)(((char *)((void *)a1)) + 8)));
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    v1 = (void *)a1 == a2;
    if (!v1) {
        v2 = a1->f0x28_16;
        v3 = a2->f0x28_16;
        if (v2 == v3 || a1->f0x2a_16 == 0) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = a1->f0x20_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = a1->f0x28_16;
                v5 = a2->f0x28_16;
            }
        }
        if (v4 != v5) {
            a1->f0x28_16 = v5;
            a1->f0x2a_16 = v5;
            if (v5 == 0) {
                a1->f0x20_64 = 0;
                goto L_b16;
            }
            v7 = (void *)sub_144d9c140(4, (uint32_t)v5 << 2);
            v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v9 = v_eq32x8(v8, v8);
            v10 = (uint64_t)v5 + 0x3fffffffffffffff;
            v11 = v10 & 0x3fffffffffffffff;
            v12 = or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v13 = 0;
            v14 = 0;
            do {
                v15 = ((char *)(v7)) + v13;
                v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v9);
                v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v9);
                v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
                v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v7,   v14,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
                v14 = v14 + 8;
                v13 = v13 + 32;
            } while (v11 - ((uint32_t)v10 & 7) + 8 != v14);
            a1->f0x20_64 = (uint64_t)v7;
            v5 = a1->f0x28_16;
        } else {
            v7 = (void *)a1->f0x20_64;
        }
        if (v5 != 0) {
            v23 = (void *)a2->f0x20_64;
            v24 = 0;
            do {
                *(uint32_u *)(((char *)(v7)) + v24) = *(uint32_u *)(((char *)(v23)) + v24);
                v24 = v24 + 4;
            } while ((uint32_t)v5 << 2 != v24);
        }
    }
L_b16:
    v25 = ((struct s_1435f6e90_36 *)(((char *)((void *)a2)) + 104));
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x38_32 = a2->f0x38_32;
    v26 = ((char *)((void *)a2)) + 60;
    *(uint128_u *)(((char *)((void *)a1)) + 60) = *(uint128_u *)v26;
    v27 = ((char *)((void *)a2)) + 76;
    *(uint128_u *)(((char *)((void *)a1)) + 76) = *(uint128_u *)v27;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_8 = a2->f0x60_8;
    if (!v1) {
        if (a1->f0x70_16 != a2->f0x70_16) {
            v28 = a1->f0x72_16;
            if (v28 != 0) {
                v29 = (void *)a1->f0x68_64;
                sub_140ca7ad0(v29, v28);
            }
        }
        sub_1435f84d0(((struct s_1435f6e90_36 *)(((char *)((void *)a1)) + 104)), v25);
    }
    a2->f0x0_32 = local_110;
    a2->f0x10_64 = *(uint64_u *)&local_108[8];
    a2->f0x18_32 = *(uint32_u *)&local_108[16];
    v30 = (void *)&local_110 == a2;
    if (!v30) {
        v31 = a2->f0x28_16;
        v32 = *(uint16_u *)&local_108[32];
        if (v31 == v32 || a2->f0x2a_16 == 0) {
            v33 = v31;
            v34 = v32;
        } else {
            v35 = a2->f0x20_64;
            if (v35 == 0) {
                v33 = v31;
                v34 = v32;
            } else {
                sub_144d9c130(v35);
                v33 = a2->f0x28_16;
                v34 = *(uint16_u *)&local_108[32];
            }
        }
        if (v33 != v34) {
            a2->f0x28_16 = v34;
            a2->f0x2a_16 = v34;
            if (v34 == 0) {
                a2->f0x20_64 = 0;
                goto L_b37;
            }
            local_120 = (uint64_t)v27;
            local_118 = (uint64_t)v25;
            v36 = (void *)sub_144d9c140(4, (uint32_t)v34 << 2);
            v37 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v38 = v_eq32x8(v37, v37);
            v39 = (uint64_t)v34 + 0x3fffffffffffffff;
            v40 = v39 & 0x3fffffffffffffff;
            v41 = or256(v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v42 = 0;
            v43 = 0;
            do {
                v44 = ((char *)(v36)) + v42;
                v45 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
                v46 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v44 + 24), (uint128_t)((uint64_t)v44 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v44 + 16), (uint128_t)((uint64_t)v44 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v44 + 8), (uint128_t)((uint64_t)v44 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)((uint64_t)v44 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v38);
                v48 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)));
                v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v38);
                v50 = (((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47)));
                v51 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v50, v50, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v36,   v43,   0,   trunc128_256(v51),   0,   extract128_256(v51, 128));
                v43 = v43 + 8;
                v42 = v42 + 32;
            } while (v40 - ((uint32_t)v39 & 7) + 8 != v43);
            a2->f0x20_64 = (uint64_t)v36;
            v34 = a2->f0x28_16;
            v27 = (void *)local_120;
            v25 = (struct s_1435f9580_32 *)local_118;
        } else {
            v36 = (void *)a2->f0x20_64;
        }
        if (v34 != 0) {
            v52 = *(ptr_u *)&local_108[24];
            v53 = 0;
            do {
                *(uint32_u *)(((char *)(v36)) + v53) = *(uint32_u *)(((char *)(v52)) + v53);
                v53 = v53 + 4;
            } while ((uint32_t)v34 << 2 != v53);
        }
    }
L_b37:
    a2->f0x30_64 = *(uint64_u *)&local_108[40];
    a2->f0x38_32 = *(uint32_u *)&local_108[48];
    *(uint128_u *)v26 = *(uint128_u *)&local_108[52];
    *(uint128_u *)v27 = *(uint128_u *)&local_108[68];
    a2->f0x5c_32 = *(uint32_u *)&local_108[84];
    a2->f0x60_8 = *(uint8_t *)&local_108[88];
    if (!v30) {
        if (a2->f0x70_16 != *(uint16_u *)&local_a8[8]) {
            v54 = a2->f0x72_16;
            if (v54 != 0) {
                sub_140ca7ad0(((void *)(v25->f0x0_64)), v54);
            }
        }
        sub_1435f84d0(v25, ((struct s_1435f6e90_36 *)(local_a8)));
    }
    *(ptr_u *)local_108 = (void *)&g_146474e80;
    v55 = *(uint16_u *)&local_a8[10];
    if (v55 != 0) {
        sub_140ca7ad0(((void *)(*(uint64_u *)local_a8)), v55);
    }
    if (*(uint16_u *)&local_108[34] != 0) {
        v56 = *(uint64_u *)&local_108[24];
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    return;
}

void sub_1435f9b50(void *a1, void *a2)
{
    sub_1435f9b60(((struct s_141d98020_0 *)(((char *)(a1)) + 1272)), a2); return;
}

void sub_1435f9b60(struct s_1435f9b60_0 *a1, void *a2)
{
    uint128_t xmm9;
    struct s_144079490_0 *v1;
    uint64_t v2, v7, v8, v12, v13, v15, v18, v29, v34, v35, v37, v38, v48, v60, v64;
    uint32_t v3;
    void *v4, *v16, *v19, *v20, *v21, *v22, *v23, *v25, *v30, *v39, *v47, *v49, *v50, *v52, *v59, *v61,
        *v63;
    uint16_t v5, v14, v17, v24, v26, v27, v28, v51, v56, v58, v62;
    struct s_1435f9b60_32 *v6, *v9, *v10, *v57;
    struct s_1435f8650_1 *v11;
    v256_t v31, v32, v33, v36, v40, v41, v42, v43, v44, v46;
    uint128_t v45;
    int32_t v53, v55;
    bool v54;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[56];

    v1 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint64_u *)&local_d0[8] = 0;
    *(uint32_u *)&local_d0[16] = 0;
    *(uint8_t *)local_d0 = 1;
    if ((uint8_t)sub_145a4dc70(v1, a2, local_d0) != 0) {
        if (*(uint16_u *)&local_d0[16] != 0) {
            local_d8 = (uint64_t)a1;
            *(v256_u *)&local_d0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v2 = (uint64_t)local_d0;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2 + 8);
                a1->f0x0_8 = 0;
                v5 = a1->f0x10_16;
                v6 = (struct s_1435f9b60_32 *)a1->f0x8_64;
                if (v5 != a1->f0x12_16) {
                    v7 = v5;
                } else {
                    local_e0 = v2;
                    v8 = (uint64_t)v5 + 16;
                    local_e8 = v8;
                    v9 = (struct s_1435f9b60_32 *)sub_144d9c140(8, v8 * 120);
                    if (v5 != 0) {
                        v10 = v9;
                        v11 = ((struct s_1435f8650_1 *)(((char *)((void *)v6)) + 8));
                        v12 = (uint64_t)v5 * 120;
                        do {
                            if (v10 != NULL) {
                                v10->f0x0_32 = *(uint32_u *)(((char *)((void *)v11)) - 8);
                                ((struct class_146474e80 *)((struct class_146474e80 *)((uint64_t)v10 + 8)))->ctor_3(v11);
                            }
                            v10 = ((struct s_1435f6700_32 *)(((char *)((void *)v10)) + 120));
                            v11 = ((struct s_1435f8650_1 *)(((char *)((void *)v11)) + 120));
                            v12 = v12 - 120;
                        } while (v12 != 0);
                    }
                    v13 = (uint64_t)v5 * 120 + (uint64_t)v9;
                    if (v9 != NULL) {
                        *(uint32_u *)v13 = 0;
                        ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 8)))->ctor_2();
                    }
                    *(uint32_u *)(v13 + 120) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 128)))->ctor_2();
                    *(uint32_u *)(v13 + 240) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 248)))->ctor_2();
                    *(uint32_u *)(v13 + 360) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 368)))->ctor_2();
                    *(uint32_u *)(v13 + 480) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 488)))->ctor_2();
                    *(uint32_u *)(v13 + 600) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 608)))->ctor_2();
                    *(uint32_u *)(v13 + 720) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 728)))->ctor_2();
                    *(uint32_u *)(v13 + 840) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 848)))->ctor_2();
                    *(uint32_u *)(v13 + 960) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 968)))->ctor_2();
                    *(uint32_u *)(v13 + 1080) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1088)))->ctor_2();
                    *(uint32_u *)(v13 + 1200) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1208)))->ctor_2();
                    *(uint32_u *)(v13 + 1320) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1328)))->ctor_2();
                    *(uint32_u *)(v13 + 1440) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1448)))->ctor_2();
                    *(uint32_u *)(v13 + 1560) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1568)))->ctor_2();
                    *(uint32_u *)(v13 + 1680) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1688)))->ctor_2();
                    *(uint32_u *)(v13 + 1800) = 0;
                    ((struct class_146474e80 *)((struct class_146474e80 *)(v13 + 1808)))->ctor_2();
                    a1 = (struct s_1435f9b60_0 *)local_d8;
                    v14 = a1->f0x12_16;
                    if (v14 != 0) {
                        v15 = 0;
                        do {
                            v16 = ((char *)((void *)v6)) + v15;
                            *(ptr_u *)(((char *)(v16)) + 8) = (void *)&g_146474e80;
                            v17 = *(uint16_u *)(((char *)(v16)) + 114);
                            if (v17 != 0) {
                                sub_140ca7ad0(((void *)(*(uint64_u *)(((char *)(v16)) + 104))), v17);
                            }
                            if (*(uint16_u *)(((char *)(v16)) + 42) == 0) goto continue_b15;
                            v18 = *(uint64_u *)(((char *)(v16)) + 32);
                            if (v18 != 0) {
                                sub_144d9c130(v18);
                            }
                        continue_b15:
                            v15 = v15 + 120;
                        } while ((uint64_t)v14 * 120 != v15);
                    }
                    if (v6 != NULL) {
                        sub_144d9c130(((uint64_t)(v6)));
                    }
                    v2 = local_e0;
                    a1->f0x12_16 = local_e8;
                    a1->f0x8_64 = (uint64_t)v9;
                    v7 = a1->f0x10_16;
                    v6 = v9;
                }
                v19 = ((char *)(v4)) + (uint64_t)v3 * 120;
                a1->f0x10_16 = v7 + 1;
                v20 = ((char *)(v19)) + 32;
                v21 = ((char *)((void *)v6)) + (uint64_t)(uint16_t)v7 * 120;
                v22 = ((char *)(v21)) + 32;
                *(uint32_u *)v21 = *(uint32_u *)v19;
                *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)(((char *)(v19)) + 16);
                *(uint32_u *)(((char *)(v21)) + 24) = *(uint32_u *)(((char *)(v19)) + 24);
                if (v22 != v20) {
                    v23 = ((char *)(v21)) + 40;
                    v24 = *(uint16_u *)v23;
                    v25 = ((char *)(v19)) + 40;
                    v26 = *(uint16_u *)v25;
                    if (v24 == v26 || *(uint16_u *)(((char *)(v21)) + 42) == 0) {
                        v27 = v24;
                        v28 = v26;
                    } else {
                        v29 = *(uint64_u *)v22;
                        if (v29 == 0) {
                            v27 = v24;
                            v28 = v26;
                        } else {
                            sub_144d9c130(v29);
                            v27 = *(uint16_u *)v23;
                            v28 = *(uint16_u *)v25;
                        }
                    }
                    if (v27 != v28) {
                        *(uint16_u *)v23 = v28;
                        *(uint16_u *)(((char *)(v21)) + 42) = v28;
                        if (v28 == 0) {
                            *(uint64_u *)v22 = 0;
                            goto L_b40;
                        }
                        local_e8 = (uint64_t)v20;
                        local_e0 = v2;
                        v30 = (void *)sub_144d9c140(4, (uint32_t)v28 << 2);
                        v31 = *(v256_u *)&local_d0[24];
                        v32 = concat256_128(__clobbered_ymm9h, xmm9);
                        v33 = v_eq32x8(v32, v32);
                        v34 = (uint64_t)v28 + 0x3fffffffffffffff;
                        v35 = v34 & 0x3fffffffffffffff;
                        v36 = or256(v31, v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0));
                        v37 = 0;
                        v38 = 0;
                        do {
                            v39 = ((char *)(v30)) + v37;
                            v40 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
                            v41 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v39 + 24), (uint128_t)((uint64_t)v39 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v39 + 16), (uint128_t)((uint64_t)v39 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v39 + 8), (uint128_t)((uint64_t)v39 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)((uint64_t)v39 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v42 = xor256(v33, v_shuffle64x4(v41, v41, 0, 2, 1, 3));
                            v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v31, or256(v40, v256(0x7, 0x6, 0x5, 0x4))), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(v31, or256(v40, v256(0x3, 0x2, 0x1, 0x0))), v36)));
                            v44 = xor256(v33, v_shuffle64x4(v43, v43, 0, 2, 1, 3));
                            v45 = (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42)));
                            v46 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v30,   v38,   trunc128_256(v46),   0,   extract128_256(v46, 128),   0);
                            v38 = v38 + 8;
                            v37 = v37 + 32;
                        } while (v35 - ((uint32_t)v34 & 7) + 8 != v38);
                        *(ptr_u *)v22 = v30;
                        v28 = *(uint16_u *)v23;
                        v20 = (void *)local_e8;
                        v2 = local_e0;
                        a1 = (struct s_1435f9b60_0 *)local_d8;
                        xmm9 = trunc128_256(v33);
                    } else {
                        v30 = *(ptr_u *)v22;
                    }
                    if (v28 != 0) {
                        v47 = *(ptr_u *)v20;
                        v48 = 0;
                        do {
                            *(uint32_u *)(((char *)(v30)) + v48) = *(uint32_u *)(((char *)(v47)) + v48);
                            v48 = v48 + 4;
                        } while ((uint32_t)v28 << 2 != v48);
                    }
                }
            L_b40:
                v49 = ((char *)(v19)) + 104;
                v50 = ((char *)(v21)) + 104;
                *(uint32_u *)(((char *)(v21)) + 48) = *(uint32_u *)(((char *)(v19)) + 48);
                *(uint32_u *)(((char *)(v21)) + 52) = *(uint32_u *)(((char *)(v19)) + 52);
                *(uint32_u *)(((char *)(v21)) + 56) = *(uint32_u *)(((char *)(v19)) + 56);
                *(uint128_u *)(((char *)(v21)) + 60) = *(uint128_u *)(((char *)(v19)) + 60);
                *(uint128_u *)(((char *)(v21)) + 76) = *(uint128_u *)(((char *)(v19)) + 76);
                *(uint32_u *)(((char *)(v21)) + 92) = *(uint32_u *)(((char *)(v19)) + 92);
                *(uint8_t *)(((char *)(v21)) + 96) = *(uint8_t *)(((char *)(v19)) + 96);
                if (v50 == v49) goto continue_b45;
                if (*(uint16_u *)(((char *)(v21)) + 112) != *(uint16_u *)(((char *)(v19)) + 112)) {
                    v51 = *(uint16_u *)(((char *)(v21)) + 114);
                    if (v51 != 0) {
                        v52 = *(ptr_u *)v50;
                        sub_140ca7ad0(v52, v51);
                    }
                }
                sub_1435f84d0(((struct s_1435f6e90_36 *)(v50)), ((struct s_1435f6e90_36 *)(v49)));
            continue_b45:
                v53 = v3 + 1;
                v54 = v53 >= *(uint16_u *)(v2 + 16);
                v55 = v54 ? 0 : v53;
                v2 = v54 ? 0 : v2;
                v3 = v55;
            } while (((v2 != 0) | (v3 != 0)) != 0);
        }
        if (a1->f0x0_8 == 0) {
            v56 = a1->f0x10_16;
            if (v56 != 0) {
                v57 = (struct s_1435f9b60_32 *)a1->f0x8_64;
                sub_1435f6e90(v57, ((struct s_1435f6700_32 *)(((char *)((void *)v57)) + (uint64_t)v56 * 120)), v56);
            }
            a1->f0x0_8 = 1;
        }
    }
    v58 = *(uint16_u *)&local_d0[18];
    if (v58 == 0) {
        return;
    }
    v59 = *(ptr_u *)&local_d0[8];
    v60 = 0;
    do {
        v61 = ((char *)(v59)) + v60;
        *(ptr_u *)(((char *)(v61)) + 8) = (void *)&g_146474e80;
        v62 = *(uint16_u *)(((char *)(v61)) + 114);
        if (v62 != 0) {
            v63 = *(ptr_u *)(((char *)(v61)) + 104);
            sub_140ca7ad0(v63, v62);
        }
        if (*(uint16_u *)(((char *)(v61)) + 42) == 0) goto continue_b54;
        v64 = *(uint64_u *)(((char *)(v61)) + 32);
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
    continue_b54:
        v60 = v60 + 120;
    } while ((uint64_t)v58 * 120 != v60);
    if (v59 != NULL) {
        sub_144d9c130(((uint64_t)(v59)));
    }
    return;
}
