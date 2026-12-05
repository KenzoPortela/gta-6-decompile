#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141765e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a590.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401f2520.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140358c00.h"
#include "unsorted/14052bfa0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1409e05d0.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1413dfc00.h"
#include "unsorted/141553620.h"
#include "unsorted/141761e50.h"
#include "unsorted/141767730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450b59a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1453159b0.h"
#include "unsorted/145647140.h"

int32_t sub_141765e70(struct s_141765e70_0 *a1, struct s_141765e70_1 *a2)
{
    struct s_141765e70_32 *v1, *v89;
    struct s_141765e70_33 *v2, *v6, *v90, *v95, *v97, *v101;
    struct s_141765e70_49 *v3;
    int16_t v4, v93, v99;
    void *v5, *v75, *v77, *v94, *v100, *v111;
    struct s_141765e70_34 *v7, *v167, *v168, *v174, *v177;
    struct s_141765e70_35 *v8;
    struct s_141765e70_36 *v9;
    uint32_t v10, v14, v15, v16, v27, v40, v47, v48, v54, v62, v102, v116, v136, v141;
    uint64_t v11, v18, v37, v38, v70, v72, v88, v96, v112, v115, v130, v132, v137, v138, v139, v148, v150,
        v162, v163, v164, v181, v188;
    struct s_141765e70_39 *v12;
    struct s_141765e70_38 *v13;
    struct s_141767730_0 *v17;
    uint8_t v19, v79, v86, v87, v114;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v33, v35, v50, v51, v53, v65, v67,
        v68, v76, v78, v80, v81, v82, v83, v84, v85, v109, v110, v123, v124, v125, v126, v127, v128, v153,
        v154, v155, v156, v157, v158, v165, v170, v171, v172, v175, v176, v178, v179, v180, v183, v184,
        v185, v186;
    float v32, v34, v49, v63, v64, v66, v169, v173, v182;
    struct s_141765e70_43 *v36, *v73, *v74, *v133, *v134, *v151, *v152, *v161, *v187;
    struct s_1450b59a0_1 *v39;
    v256_t v41, v42, v43, v44, v45, v46, v55, v56, v57, v58, v59, v60, v61, v103, v104, v105, v106, v107,
        v108, v117, v118, v119, v120, v121, v122, v142, v143, v144, v145, v146, v147;
    struct s_140f0a560_0 *v52;
    struct s_141765e70_51 *v69;
    uint16_t v71, v131, v149;
    bool v91;
    struct s_141765e70_52 *v92;
    struct s_141765e70_53 *v98;
    struct s_1450b59a0_1 *v113;
    struct s_140f0a560_0 *v129;
    struct s_1450b59a0_1 *v135;
    struct s_1450b59a0_1 *v140;
    struct s_140f0a560_0 *v159;
    struct s_141765e70_42 *v160;
    struct s_141765e70_37 *v166;
    uint8_t local_1f88[40];
    uint8_t local_1f60[1133];
    uint8_t local_1ae8[400];
    uint8_t local_1958[52];
    uint8_t local_1718[40];
    uint8_t local_16f0[1224];
    uint8_t local_1228[40];
    uint8_t local_1200[1133];
    uint8_t local_d88[400];
    uint8_t local_bf8[572];
    uint8_t local_9b8[40];
    uint8_t local_990[1133];
    uint8_t local_518[400];
    uint8_t local_388[572];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];

    __chkstk();
    v1 = (struct s_141765e70_32 *)a1->f0x48_64;
    v2 = (struct s_141765e70_33 *)a1->f0x50_64;
    if (v1->f0x30_8 == 3) {
        v3 = (struct s_141765e70_49 *)sub_144e525d0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x8e_16;
            if (v4 != -1) {
                v5 = *(ptr_u *)(v3->f0x20_64 + ((uint64_t)(uint32_t)v4 << 3));
                if (v5 != NULL) {
                    v6 = *(ptr_u *)v5;
                    if (v6 != NULL) goto L_b126;
                }
            }
        }
        v6 = (struct s_141765e70_33 *)sub_144e258f0(v1);
        if (v6 == NULL) goto L_141765ed4;
    L_b126:
        if (v6->f0x10_32 != 0) {
            v2 = v6;
            goto L_b3;
        }
    }
L_141765ed4:
    if (v2 == NULL || v2->f0x10_32 == 0) {
        return 0;
    }
L_b3:
    v7 = (struct s_141765e70_34 *)a1->f0x30_64;
    v8 = (struct s_141765e70_35 *)sub_144de7c70(v7->f0x90_32);
    v9 = (struct s_141765e70_36 *)sub_1410ceea0(v7);
    v10 = *(uint32_u *)(a1->f0x0_64 + 48);
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (struct s_141765e70_39 *)((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0);
        }
    }
    if (v9 != NULL && v9->f0x10_32 == 0) {
        return 0;
    }
    v16 = v7->f0xc4_32;
    v17 = (struct s_141767730_0 *)v7->f0xb8_64;
    *(ptr_u *)&local_c8[24] = v9;
    *(ptr_u *)&local_c8[16] = v2;
    v18 = sub_141767730(v17, v16);
    v19 = a1->f0x70_8;
    if ((uint8_t)v18 == 0) {
        if ((v19 & 8) != 0) {
            class_1462e68f0__vf71((struct class_1462e68f0 *)a1->f0x48_64, local_9b8);
            v20 = *(uint128_t *)local_9b8;
            v21 = *(uint128_t *)&local_9b8[16];
            v22 = v_fmul32x4(v_fsub32x4(v21, v20), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab));
            v23 = v_fadd32x4(v22, v20);
            v24 = v_fsub32x4(v21, v22);
            v25 = v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)*(uint32_u *)&local_9b8[8], 0, 4, -1, -1), v_shuffle32x4(v23, v23, 1, 1, 3, 3), 0, 4, 1, 5);
            *(uint128_t *)local_9b8 = v25;
            v26 = v_shuffle32x4(v_shuffle32x4(v24, (uint128_t)*(uint32_u *)&local_9b8[24], 0, 4, -1, -1), v_shuffle32x4(v24, v24, 1, 1, 3, 3), 0, 4, 1, 5);
            *(uint128_t *)&local_9b8[16] = v26;
            v27 = v7->f0xc4_32;
            v28 = v_fmul32x4(v_fadd32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v29 = v_fmul32x4(v_fsub32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
            if (v27 == 5) {
                v30 = *(uint128_t *)((void *)v7 + 48);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) != 0) goto L_b132;
            } else if (v27 == 11) {
                v30 = *(uint128_t *)((void *)v7 + 48);
                goto L_b132;
            }
            v31 = v_fsub32x4(*(uint128_t *)((void *)v7 + 32), v28);
            local_e8 = v29;
            local_f8 = v31;
            sub_144feda30(&local_f8, &local_e8, local_1228, local_1718, local_c8);
            if (v27 - 6 > 4) {
                v32 = v7->f0xd0_f32;
                ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v27, v7->f0xd4_32,   &v33);
                v34 = as_f32((uint32_t)v33) * v32;
            } else {
                v34 = v7->f0xd8_f32;
            }
            v35 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), *(uint128_u *)local_c8);
            v36 = (struct s_141765e70_43 *)a2->f0x0_64;
            v36->f0x2a_8 = 1;
            *(uint128_t *)v36 = v_shuffle32x4(v_fadd32x4(v28, *(uint128_u *)local_1228), *(uint128_u *)v36, 0, 1, 2, 7);
            v37 = a2->f0x0_64 + 16;
            *(uint128_t *)v37 = v_shuffle32x4(*(uint128_t *)local_1718, *(uint128_u *)v37, 0, 1, 2, 7);
            *(uint32_u *)(a2->f0x0_64 + 60) = v35;
            if ((v_fcmp_uge32x4(0, v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 0;
            }
            v38 = v27;
        } else {
            __chkstk();
            v39 = *(ptr_u *)&local_c8[16];
            if (v16 != 11) {
                if (v16 != 5 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v7 + 48))) & 7) == 0) {
                    memset(local_1f88, 0, 2160);
                    *(ptr_u *)&local_1ae8[392] = local_1958;
                    *(uint32_u *)&local_1ae8[384] = 6;
                    *(uint32_u *)&local_1958[48] = 128;
                    sub_140f0a580(local_9b8);
                    if (*(uint8_t *)(*(uint64_u *)local_9b8 + 30) != 3) {
                        memcpy(local_1f88, local_9b8, 1264);
                    } else {
                        v40 = *(uint32_u *)&local_9b8[36];
                        *(v256_u *)local_1f88 = *(v256_u *)local_9b8;
                        *(uint64_u *)&local_1f88[32] = 256;
                        if (v40 != 0) {
                            if (v40 >= 257) {
                                *(uint32_u *)&local_1f88[32] = v40;
                            }
                            memcpy(local_1f60, local_990, (uint64_t)v40 << 2);
                            *(uint32_u *)&local_1f88[36] = v40;
                        }
                        v41 = *(v256_u *)&local_990[1056];
                        v42 = *(v256_u *)&local_990[1088];
                        v43 = *(v256_u *)&local_990[1024];
                        *(v256_u *)&local_1f60[1101] = *(v256_u *)&local_990[1101];
                        *(v256_u *)&local_1f60[1088] = v42;
                        *(v256_u *)&local_1f60[1056] = v41;
                        v44 = *(v256_u *)local_518;
                        v45 = *(v256_u *)&local_518[32];
                        v46 = *(v256_u *)&local_518[48];
                        *(v256_u *)&local_1f60[1024] = v43;
                        *(v256_u *)&local_1ae8[32] = v45;
                        *(v256_u *)local_1ae8 = v44;
                        *(v256_u *)&local_1ae8[48] = v46;
                    }
                    *(ptr_u *)local_1f88 = local_1ae8;
                    v47 = v7->f0xc4_32;
                    if (v47 - 6 < 5) {
                        v48 = v7->f0xd8_32;
                    } else {
                        v49 = v7->f0xd0_f32;
                        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v47, v7->f0xd4_32,   &v50);
                        v48 = as_u32(as_f32((uint32_t)v50) * v49);
                    }
                    v51 = *(uint128_t *)((void *)v7 + 32);
                    v52 = (struct s_140f0a560_0 *)sub_144febb80(local_1f88);
                    v53 = v48;
                    *(uint128_t *)local_9b8 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    *(uint128_t *)local_1228 = v51;
                    sub_140f0a560(v52, local_1228, local_9b8);
                    goto L_b78;
                }
            }
            memset(local_1f88, 0, 2160);
            *(ptr_u *)&local_1ae8[392] = local_1958;
            *(uint32_u *)&local_1ae8[384] = 6;
            *(uint32_u *)&local_1958[48] = 128;
            sub_144f63ee0(local_9b8);
            if (*(uint8_t *)(*(uint64_u *)local_9b8 + 30) != 3) {
                memcpy(local_1f88, local_9b8, 1296);
            } else {
                v54 = *(uint32_u *)&local_9b8[36];
                *(v256_u *)local_1f88 = *(v256_u *)local_9b8;
                *(uint64_u *)&local_1f88[32] = 256;
                if (v54 != 0) {
                    if (v54 >= 257) {
                        *(uint32_u *)&local_1f88[32] = v54;
                    }
                    memcpy(local_1f60, local_990, (uint64_t)v54 << 2);
                    *(uint32_u *)&local_1f88[36] = v54;
                }
                v55 = *(v256_u *)&local_990[1056];
                v56 = *(v256_u *)&local_990[1088];
                v57 = *(v256_u *)&local_990[1024];
                v58 = *(v256_u *)local_518;
                *(v256_u *)&local_1f60[1101] = *(v256_u *)&local_990[1101];
                *(v256_u *)&local_1f60[1088] = v56;
                *(v256_u *)&local_1f60[1056] = v55;
                v59 = *(v256_u *)&local_518[32];
                v60 = *(v256_u *)&local_518[64];
                v61 = *(v256_u *)&local_518[80];
                *(v256_u *)&local_1f60[1024] = v57;
                *(v256_u *)local_1ae8 = v58;
                *(v256_u *)&local_1ae8[64] = v60;
                *(v256_u *)&local_1ae8[32] = v59;
                *(v256_u *)&local_1ae8[80] = v61;
            }
            *(ptr_u *)local_1f88 = local_1ae8;
            v62 = v7->f0xc4_32;
            if (v62 - 6 < 5) {
                v63 = v7->f0xd8_f32;
            } else {
                v64 = v7->f0xd0_f32;
                ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v62, v7->f0xd4_32,   &v65);
                v63 = as_f32((uint32_t)v65) * v64;
            }
            v66 = v63 * a1->f0x6c_f32;
            v67 = *(uint128_t *)((void *)v7 + 32);
            v68 = *(uint128_t *)((void *)v7 + 48);
            v69 = (struct s_141765e70_51 *)sub_144febb80(local_1f88);
            *(uint128_t *)local_9b8 = v68;
            *(uint128_t *)local_1228 = v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0);
            *(uint128_t *)&local_9b8[16] = v67;
            sub_1453159b0(v69, local_9b8, local_1228);
            v69->f0x60_8 = 1;
        L_b78:
            *(ptr_u *)&local_1ae8[376] = a2;
            if (a2->f0x20_32 == 3) {
                sub_144e710b0(a2);
            }
            v70 = a2->f0x0_64;
            if (v70 == 0) {
                sub_144ec6720();
                v71 = a2->f0x1c_16;
                v72 = (uint32_t)v71 << 6;
                v73 = (struct s_141765e70_43 *)sub_144f97130(v72);
                if (v71 != 0 && v73 != NULL) {
                    v74 = v73;
                    do {
                        *(v256_u *)((void *)v74 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v74 = v256(0, 0, 0, 0);
                        v74->f0x20_64 = 0xffffffff00000000;
                        v74->f0x28_16 = 0xffff;
                        v74 = (void *)v74 + 64;
                    } while ((uint64_t)v74 != (uint64_t)v73 + v72);
                }
                a2->f0x0_64 = (uint64_t)v73;
                sub_144ec6670();
                a2->f0x24_8 = 1;
                v70 = a2->f0x0_64;
            }
            sub_144f65500(*(uint64_u *)local_1f88, v70, a2->f0x1c_16, 0);
            *(ptr_u *)(*(uint64_u *)local_1f88 + 16) = a2;
            *(uint32_u *)&local_1ae8[368] = 1;
            sub_1401f2520(local_1f88, v39);
            *(uint64_u *)&local_1f60[1104] = 0x210002;
            *(uint64_u *)&local_9b8[8] = 0;
            sub_141767710(a1, &local_9b8[8]);
            *(ptr_u *)local_9b8 = a1;
            sub_1451ae500(local_1f88, local_9b8);
            if ((uint8_t)sub_1400d0610(local_1f88, 0) == 0) {
                return 0;
            }
            v38 = 0;
        }
    } else {
        v75 = (void *)a1 + 16;
        v76 = *(uint128_t *)v75;
        v77 = (void *)a1 + 32;
        v78 = *(uint128_t *)v77;
        v79 = v19 & 4;
        v80 = v_fmul32x4(v_fsub32x4(v78, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rsqrtps(v83);
        v85 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v78, v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83), 0, 1, 2, 7);
        if (v79 == 0) {
            if (v12 == NULL) {
                v86 = 1;
            } else {
                v87 = v12->f0x30_8;
                v86 = (v87 == 12) | (v87 == 1);
            }
            if (((v8 == NULL) | (*(uint64_u *)&local_c8[24] == 0)) != 0 || (v8->f0x30_8 == 1 && v16 != 10)) {
                *(uint64_u *)&local_c8[24] = 0;
                *(uint32_u *)&local_c8[44] = 0;
                *(uint64_u *)&local_c8[32] = 4;
                v88 = 0xffffffffffffffff;
            } else {
                *(uint32_u *)&local_c8[44] = 1;
                if (v86 != 0) {
                    *(uint64_u *)&local_c8[32] = 0xffffffffffffffff;
                    v88 = 0xffffffffffffffff;
                } else {
                    v89 = (struct s_141765e70_32 *)a1->f0x48_64;
                    v90 = (struct s_141765e70_33 *)a1->f0x50_64;
                    v91 = v89->f0x30_8 == 3;
                    if (v91) {
                        v92 = (struct s_141765e70_52 *)sub_144e525d0(v89->f0x9c_32);
                        if (v92 != NULL) {
                            v93 = v92->f0x8e_16;
                            if (v93 != -1) {
                                v94 = *(ptr_u *)(v92->f0x20_64 + ((uint64_t)(uint32_t)v93 << 3));
                                if (v94 != NULL) {
                                    v95 = *(ptr_u *)v94;
                                    if (v95 != NULL) goto L_b157;
                                }
                            }
                        }
                        v95 = (struct s_141765e70_33 *)sub_144e258f0(v89);
                        if (v95 == NULL) goto L_1417667ab;
                    L_b157:
                        if (v95->f0x10_32 != 0) {
                            v96 = a1->f0x58_64 | v95->f0x100_64;
                            goto L_b59;
                        }
                    }
                L_1417667ab:
                    if (v90 == NULL || v90->f0x10_32 == 0) {
                        v96 = 0xffffffffffffffff;
                    } else {
                        v97 = v90;
                        v96 = a1->f0x58_64 | v97->f0x100_64;
                    }
                L_b59:
                    *(uint64_u *)&local_c8[32] = v96;
                    if (v91) {
                        v98 = (struct s_141765e70_53 *)sub_144e525d0(v89->f0x9c_32);
                        if (v98 != NULL) {
                            v99 = v98->f0x8e_16;
                            if (v99 != -1) {
                                v100 = *(ptr_u *)(v98->f0x20_64 + ((uint64_t)(uint32_t)v99 << 3));
                                if (v100 != NULL) {
                                    v101 = *(ptr_u *)v100;
                                    if (v101 != NULL) goto L_b163;
                                }
                            }
                        }
                        v101 = (struct s_141765e70_33 *)sub_144e258f0(v89);
                        if (v101 == NULL) goto L_1417667d7;
                    L_b163:
                        if (v101->f0x10_32 != 0) {
                            v88 = v101->f0xf8_64;
                            goto L_b63;
                        }
                    }
                L_1417667d7:
                    if (v90 == NULL || v90->f0x10_32 == 0) {
                        v88 = 0xffffffffffffffff;
                    } else {
                        v88 = v90->f0xf8_64;
                    }
                }
            }
        L_b63:
            *(uint128_u *)&local_518[376] = 0;
            *(ptr_u *)&local_518[392] = local_388;
            *(uint32_u *)&local_518[384] = 6;
            *(uint64_u *)&local_388[48] = 128;
            *(uint32_u *)&local_388[568] = 0;
            sub_14010a590(local_1228);
            if (*(uint8_t *)(*(uint64_u *)local_1228 + 30) != 3) {
                memcpy(local_9b8, local_1228, 1312);
            } else {
                v102 = *(uint32_u *)&local_1228[36];
                *(v256_u *)local_9b8 = *(v256_u *)local_1228;
                *(uint64_u *)&local_9b8[32] = 256;
                if (v102 != 0) {
                    if (v102 >= 257) {
                        *(uint32_u *)&local_9b8[32] = v102;
                    }
                    memcpy(local_990, local_1200, (uint64_t)v102 << 2);
                    *(uint32_u *)&local_9b8[36] = v102;
                }
                v103 = *(v256_u *)&local_1200[1056];
                v104 = *(v256_u *)&local_1200[1088];
                v105 = *(v256_u *)&local_1200[1024];
                *(v256_u *)&local_990[1101] = *(v256_u *)&local_1200[1101];
                *(v256_u *)&local_990[1088] = v104;
                *(v256_u *)&local_990[1056] = v103;
                v106 = *(v256_u *)local_d88;
                v107 = *(v256_u *)&local_d88[32];
                *(v256_u *)&local_990[1024] = v105;
                *(v256_u *)local_518 = v106;
                *(v256_u *)&local_518[32] = v107;
                v108 = *(v256_u *)&local_d88[96];
                *(v256_u *)&local_518[64] = *(v256_u *)&local_d88[64];
                *(v256_u *)&local_518[96] = v108;
            }
            *(ptr_u *)local_9b8 = local_518;
            v109 = *(uint128_t *)v75;
            v110 = *(uint128_t *)v77;
            v111 = (void *)sub_144febb80(local_9b8);
            *(uint128_t *)local_1228 = v110;
            *(uint128_t *)local_1718 = v109;
            sub_141554400(v111, local_1718, local_1228);
            v112 = *(uint64_u *)&local_c8[32];
            v113 = *(ptr_u *)&local_c8[24];
            *(uint32_u *)&local_518[368] = *(uint32_u *)&local_c8[44];
            *(uint64_u *)&local_990[1096] = v112;
            *(uint64_u *)&local_990[1104] = v88;
            if (v113 != NULL) {
                sub_1401f2520(local_9b8, v113);
            }
            if ((uint8_t)sub_1400d0610(local_9b8, 0) == 0) {
                v114 = 0;
            } else {
                *(uint32_u *)&local_d88[368] = 0;
                *(uint128_u *)&local_d88[376] = 0;
                *(ptr_u *)&local_d88[392] = local_bf8;
                *(uint32_u *)&local_d88[384] = 6;
                *(uint64_u *)&local_bf8[48] = 128;
                *(uint32_u *)&local_bf8[568] = 0;
                sub_140f0a580(local_1718);
                if (*(uint8_t *)(*(uint64_u *)local_1718 + 30) != 3) {
                    memcpy(local_1228, local_1718, 1264);
                    v115 = *(uint64_u *)&local_c8[32];
                } else {
                    v116 = *(uint32_u *)&local_1718[36];
                    v115 = *(uint64_u *)&local_c8[32];
                    *(v256_u *)local_1228 = *(v256_u *)local_1718;
                    *(uint64_u *)&local_1228[32] = 256;
                    if (v116 != 0) {
                        if (v116 >= 257) {
                            *(uint32_u *)&local_1228[32] = v116;
                        }
                        memcpy(local_1200, local_16f0, (uint64_t)v116 << 2);
                        *(uint32_u *)&local_1228[36] = v116;
                    }
                    v117 = *(v256_u *)&local_16f0[1024];
                    v118 = *(v256_u *)&local_16f0[1101];
                    v119 = *(v256_u *)&local_16f0[1088];
                    *(v256_u *)&local_1200[1056] = *(v256_u *)&local_16f0[1056];
                    v120 = *(v256_u *)&local_16f0[1144];
                    *(v256_u *)&local_1200[1101] = v118;
                    *(v256_u *)&local_1200[1088] = v119;
                    *(v256_u *)&local_1200[1024] = v117;
                    v121 = *(v256_u *)&local_16f0[1176];
                    *(v256_u *)local_d88 = v120;
                    v122 = *(v256_u *)&local_16f0[1192];
                    *(v256_u *)&local_d88[32] = v121;
                    *(v256_u *)&local_d88[48] = v122;
                }
                *(ptr_u *)local_1228 = local_d88;
                v123 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v77, *(uint128_u *)v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = rsqrtps(v126);
                v128 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v126) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v126);
                v129 = (struct s_140f0a560_0 *)sub_144febb80(local_1228);
                *(uint128_t *)local_1718 = v_shuffle32x4(v128, v128, 3, 3, 7, 7);
                *(uint128_t *)local_c8 = v85;
                sub_140f0a560(v129, local_c8, local_1718);
                *(ptr_u *)&local_d88[376] = a2;
                if (a2->f0x20_32 == 3) {
                    sub_144e710b0(a2);
                }
                v130 = a2->f0x0_64;
                if (v130 == 0) {
                    sub_144ec6720();
                    v131 = a2->f0x1c_16;
                    v132 = (uint32_t)v131 << 6;
                    v133 = (struct s_141765e70_43 *)sub_144f97130(v132);
                    if (v131 != 0 && v133 != NULL) {
                        v134 = v133;
                        do {
                            *(v256_u *)((void *)v134 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v134 = v256(0, 0, 0, 0);
                            v134->f0x20_64 = 0xffffffff00000000;
                            v134->f0x28_16 = 0xffff;
                            v134 = (void *)v134 + 64;
                        } while ((uint64_t)v134 != (uint64_t)v133 + v132);
                    }
                    a2->f0x0_64 = (uint64_t)v133;
                    sub_144ec6670();
                    a2->f0x24_8 = 1;
                    v130 = a2->f0x0_64;
                    v135 = *(ptr_u *)&local_c8[24];
                } else {
                    v135 = *(ptr_u *)&local_c8[24];
                }
                sub_144f65500(*(uint64_u *)local_1228, v130, a2->f0x1c_16, 0);
                v136 = *(uint32_u *)&local_c8[44];
                *(ptr_u *)(*(uint64_u *)local_1228 + 16) = a2;
                *(uint32_u *)&local_d88[368] = v136;
                *(uint64_u *)&local_1200[1096] = v115;
                *(uint64_u *)&local_1200[1104] = v88;
                if (v135 != NULL) {
                    sub_1401f2520(local_1228, v135);
                }
                v137 = sub_1400d0610(local_1228, 0);
                if ((uint8_t)v137 != 0) {
                    v85 = *(uint128_t *)a2->f0x0_64;
                }
                *(uint64_u *)&local_bf8[48] = 128;
                *(uint32_u *)&local_d88[388] = 0;
                v138 = *(uint64_u *)&local_d88[392];
                if ((uint64_t)local_bf8 != v138 && v138 != 0) {
                    sub_144d9c130(v138);
                }
                *(uint32_u *)&local_d88[384] = 6;
                *(uint64_u *)&local_d88[392] = 0;
                sub_144f67c80(local_1228);
                v114 = v137;
            }
            *(uint64_u *)&local_388[48] = 128;
            *(uint32_u *)&local_518[388] = 0;
            v139 = *(uint64_u *)&local_518[392];
            if ((uint64_t)local_388 != v139 && v139 != 0) {
                sub_144d9c130(v139);
            }
            *(uint32_u *)&local_518[384] = 6;
            *(uint64_u *)&local_518[392] = 0;
            sub_144f67c80(local_9b8);
        } else {
            v114 = v79 >> 2;
        }
        if (v114 == 0) {
            return 0;
        }
        *(uint32_u *)&local_518[368] = 0;
        *(uint128_u *)&local_518[376] = 0;
        *(ptr_u *)&local_518[392] = local_388;
        *(uint32_u *)&local_518[384] = 6;
        *(uint64_u *)&local_388[48] = 128;
        *(uint32_u *)&local_388[568] = 0;
        sub_140f0a580(local_1228);
        if (*(uint8_t *)(*(uint64_u *)local_1228 + 30) != 3) {
            memcpy(local_9b8, local_1228, 1264);
            v140 = *(ptr_u *)&local_c8[16];
        } else {
            v141 = *(uint32_u *)&local_1228[36];
            v140 = *(ptr_u *)&local_c8[16];
            *(v256_u *)local_9b8 = *(v256_u *)local_1228;
            *(uint64_u *)&local_9b8[32] = 256;
            if (v141 != 0) {
                if (v141 >= 257) {
                    *(uint32_u *)&local_9b8[32] = v141;
                }
                memcpy(local_990, local_1200, (uint64_t)v141 << 2);
                *(uint32_u *)&local_9b8[36] = v141;
            }
            v142 = *(v256_u *)&local_1200[1024];
            v143 = *(v256_u *)&local_1200[1101];
            v144 = *(v256_u *)&local_1200[1088];
            *(v256_u *)&local_990[1056] = *(v256_u *)&local_1200[1056];
            v145 = *(v256_u *)local_d88;
            *(v256_u *)&local_990[1101] = v143;
            *(v256_u *)&local_990[1088] = v144;
            *(v256_u *)&local_990[1024] = v142;
            v146 = *(v256_u *)&local_d88[32];
            *(v256_u *)local_518 = v145;
            v147 = *(v256_u *)&local_d88[48];
            *(v256_u *)&local_518[32] = v146;
            *(v256_u *)&local_518[48] = v147;
        }
        *(ptr_u *)local_9b8 = local_518;
        *(ptr_u *)&local_518[376] = a2;
        if (a2->f0x20_32 == 3) {
            sub_144e710b0(a2);
        }
        v148 = a2->f0x0_64;
        if (v148 == 0) {
            sub_144ec6720();
            v149 = a2->f0x1c_16;
            v150 = (uint32_t)v149 << 6;
            v151 = (struct s_141765e70_43 *)sub_144f97130(v150);
            if (v149 != 0 && v151 != NULL) {
                v152 = v151;
                do {
                    *(v256_u *)((void *)v152 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v152 = v256(0, 0, 0, 0);
                    v152->f0x20_64 = 0xffffffff00000000;
                    v152->f0x28_16 = 0xffff;
                    v152 = (void *)v152 + 64;
                } while ((uint64_t)v152 != (uint64_t)v151 + v150);
            }
            a2->f0x0_64 = (uint64_t)v151;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v148 = a2->f0x0_64;
        }
        sub_144f65500(*(uint64_u *)local_9b8, v148, a2->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_9b8 + 16) = a2;
        v153 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v77, *(uint128_u *)v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
        v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v157 = rsqrtps(v156);
        v158 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v156) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157), v156);
        v159 = (struct s_140f0a560_0 *)sub_144febb80(local_9b8);
        *(uint128_t *)local_1228 = v_shuffle32x4(v158, v158, 3, 3, 7, 7);
        *(uint128_t *)local_1718 = v85;
        sub_140f0a560(v159, local_1718, local_1228);
        *(uint32_u *)&local_518[368] = 1;
        *(uint32_u *)&local_388[568] = 512;
        v160 = *(ptr_u *)local_9b8;
        v160->f0x1f_8 = (v160->f0x1f_8 & 0xfc) + 1;
        v160->f0x8_64 = sub_1452b3730(512);
        sub_1401f2520(local_9b8, v140);
        *(uint64_u *)&local_990[1096] = 0x100000000000;
        *(uint64_u *)&local_1228[8] = 0;
        sub_141767710(a1, &local_1228[8]);
        *(ptr_u *)local_1228 = a1;
        sub_1451ae500(local_9b8, local_1228);
        *(uint64_u *)&local_1228[8] = 0;
        sub_141767720(a1, &local_1228[8]);
        *(ptr_u *)local_1228 = a1;
        sub_1451ae4e0(local_9b8, local_1228);
        sub_144e71130(a2->f0x18_32);
        a2->f0x1e_16 = 0;
        a2->f0x20_32 = 0;
        v161 = (struct s_141765e70_43 *)a2->f0x0_64;
        if (v161 != NULL) {
            memset(v161, 0, (uint32_t)a2->f0x1c_16 << 6);
            if (a2->f0x1c_16 != 0) {
                v162 = 0;
                v163 = 42;
                do {
                    v162 = v162 + 1;
                    v164 = a2->f0x0_64 + v163;
                    *(uint64_u *)(v164 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v164 = 0;
                    *(uint16_u *)(v164 - 2) = 0xffff;
                    v163 = v163 + 64;
                } while (v162 < a2->f0x1c_16);
            }
        }
        if ((uint8_t)sub_1400d0610(local_9b8, 0) == 0) {
            v38 = 0;
        } else {
            v165 = *(uint128_t *)a2->f0x0_64;
            sub_141763680(*(uint64_u *)(a1->f0x0_64 + 40), a1->f0x8_64, local_1228, __noarg);
            v166 = (struct s_141765e70_37 *)a1->f0x0_64;
            if (*(uint32_u *)&local_1228[16] >= v166->f0x38_16) {
                v167 = NULL;
            } else {
                v168 = *(ptr_u *)&local_1228[8];
                if (v168 == NULL) {
                    v167 = NULL;
                } else {
                    v169 = 3.4028235e38f;
                    v167 = NULL;
                    do {
                        if ((v168->f0x124_8 & 1) != 0) {
                            v170 = v_fsub32x4(v165, *(uint128_u *)((void *)v168 + 32));
                            v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                            v173 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)));
                            v167 = v169 > v173 ? v168 : v167;
                            v169 = f32_min_x86(v173, v169);
                        }
                        sub_1417635f0(v166->f0x28_64, a1->f0x8_64, local_1228);
                        v166 = (struct s_141765e70_37 *)a1->f0x0_64;
                        v168 = *(ptr_u *)&local_1228[8];
                    } while (((v168 == NULL) | (*(uint32_u *)&local_1228[16] >= v166->f0x38_16)) != 1);
                }
            }
            a1->f0x38_64 = (uint64_t)v167;
            v174 = (struct s_141765e70_34 *)a1->f0x30_64;
            if (((uint64_t)v167 | (uint64_t)v174) == 0) {
                v38 = ((uint64_t)local_1228 & 0xffffffffffffff00) | 1;
            } else {
                local_d8 = *(uint128_t *)a2->f0x0_64;
                sub_1410ce890(v167 != NULL ? (uint64_t)v167 : (uint64_t)v174, local_1228, &local_d8, 0);
                v175 = *(uint128_t *)local_1228;
                v176 = *(uint128_t *)a2->f0x0_64;
                v177 = (struct s_141765e70_34 *)a1->f0x38_64;
                if (v177 == NULL) {
                    v177 = (struct s_141765e70_34 *)a1->f0x30_64;
                }
                v178 = v_fsub32x4(v176, *(uint128_u *)((void *)v177 + 32));
                v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                v38 = ((uint64_t)local_1228 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)), v_fmul32x4(v175, v175)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        }
        *(uint64_u *)&local_388[48] = 128;
        *(uint32_u *)&local_518[388] = 0;
        v181 = *(uint64_u *)&local_518[392];
        if ((uint64_t)local_388 != v181 && v181 != 0) {
            sub_144d9c130(v181);
        }
        *(uint32_u *)&local_518[384] = 6;
        *(uint64_u *)&local_518[392] = 0;
        sub_144f67c80(local_9b8);
        if ((uint8_t)v38 == 0) {
            return 0;
        }
    }
    a1->f0x70_8 = a1->f0x70_8 & 0xef;
    return (v38 & 0xffffffffffffff00) | 1;
L_b132:
    v182 = v7->f0xd0_f32;
    v183 = v_fsub32x4(*(uint128_t *)((void *)v7 + 32), v28);
    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v27, v7->f0xd4_32,   &v184);
    v185 = (uint128_t)as_u32(v182 * as_f32((uint32_t)v184));
    local_128 = v183;
    local_138 = v_fsub32x4(v30, v28);
    local_118 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
    local_108 = v29;
    sub_14052dc00(&local_148, &local_138, &local_128, &local_118, &local_108, local_1228, local_1718, local_c8);
    v186 = local_148;
    v187 = (struct s_141765e70_43 *)a2->f0x0_64;
    v187->f0x2a_8 = 1;
    *(uint128_t *)v187 = v_shuffle32x4(v_fadd32x4(v28, *(uint128_u *)local_1228), *(uint128_u *)v187, 0, 1, 2, 7);
    v188 = a2->f0x0_64 + 16;
    *(uint128_t *)v188 = v_shuffle32x4(*(uint128_t *)local_1718, *(uint128_u *)v188, 0, 1, 2, 7);
    *(uint32_u *)(a2->f0x0_64 + 60) = *(uint32_u *)local_c8;
    if (v186 != 0) {
        v38 = (uint64_t)&local_148;
        a1->f0x70_8 = a1->f0x70_8 & 0xef;
        return (v38 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void *sub_141767710(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1409e06d0;
    return a1;
}

void *sub_141767720(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1409e1290;
    return a1;
}
