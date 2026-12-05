#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c850f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140196e10.h"
#include "unsorted/140238170.h"
#include "unsorted/1418a39a0.h"
#include "unsorted/141dc1cc0.h"
#include "unsorted/142ba6010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452a5b60.h"
#include "unsorted/14554aa30.h"

void sub_141c850f0(struct s_141c850f0_0 *a1, struct s_141c850f0_1 *a2, uint8_t a3)
{
    uint128_t xmm10;
    uint128_t ymm10h;
    int32_t v1, v4;
    uint64_t v2, v6, v8, v9, v14, v17, v25, v26, v29, v32, v33, v47, v48, v50, v97, v98, v100, v101, v102,
        v104;
    int64_t v3, v15, v99;
    bool v5;
    uint8_t v7, v16, v18, v103, v105;
    uint32_t v10, v11, v13, v19, v21, v22, v24, v94, v96;
    void *v12, *v23, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v49,
        *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v65, *v66, *v95;
    uint16_t v20;
    v256_t v27, v28, v30, v31, v63, v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];

    if (a3 != 0) {
        v1 = a1->f0x12c_32;
        if (v1 < 1) {
            return;
        }
        v2 = 12;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint32_u *)(a1->f0x110_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(a1->f0x78_64 + 48) + v2) << 7) + 12) == 1;
            if (!v5) goto continue_b93;
            v6 = a1->f0x130_64 + v3;
            v7 = *(uint8_t *)v6;
            if ((v7 & 7) != 5) {
                *(uint8_t *)v6 = (v7 & 0xf8) | 5;
                v4 = a1->f0x12c_32;
            }
        continue_b93:
            v3 = v3 + 1;
            v2 = v2 + 22;
        } while (v3 < v4);
    } else {
        v8 = a1->f0x130_64;
        a1->f0x98_16 = *(uint16_u *)(*(uint64_u *)(a1->f0x78_64 + 32) + ((uint32_t)((uint64_t)a1->f0x96_16 * 3) << 4) + 6);
        a1->f0x12c_32 = 0;
        if (v8 != 0) {
            sub_144d9c130(v8);
            ymm10h = __clobbered_ymm10h;
        }
        a1->f0x130_64 = 0;
        a1->f0x128_32 = 0;
        a1->f0x13c_32 = 0;
        v9 = a1->f0x140_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
            ymm10h = __clobbered_ymm10h;
        }
        a1->f0x140_64 = 0;
        a1->f0x138_32 = 0;
        if (a2 != NULL) {
            if ((void *)a2 == a1) {
                v10 = 0;
            } else {
                a1->f0x12c_32 = 0;
                v11 = a2->f0x12c_32;
                if (v11 == 0) {
                    v10 = 0;
                } else {
                    v12 = (void *)a2->f0x130_64;
                    sub_142ba6010((void *)a1 + 296, v11);
                    memcpy(a1->f0x130_64, v12, v11);
                    a1->f0x12c_32 = v11;
                    v10 = a1->f0x138_32;
                }
            }
            v13 = a2->f0x13c_32;
            if (a1->f0x13c_32 < v13 && v10 < v13) {
                sub_1418a39a0((void *)a1 + 312, v13);
            }
            a1->f0x13c_32 = v13;
            sub_141dc1fa0(a2->f0x13c_32, a2->f0x140_64, a1->f0x140_64, 0, 0x7fffffff);
            if ((int32_t)a1->f0x12c_32 >= 1) {
                v14 = 12;
                v15 = 0;
                v16 = __clobbered_r8;
                do {
                    v17 = a1->f0x130_64 + v15;
                    v18 = *(uint8_t *)v17 & 0xf8;
                    if (*(uint32_u *)(a1->f0x110_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(a1->f0x78_64 + 48) + v14) << 7) + 12) == 1) {
                        v16 = v18 | 5;
                    } else {
                        v16 = v18;
                    }
                    *(uint8_t *)v17 = v16;
                    v15 = v15 + 1;
                    v14 = v14 + 22;
                } while (v15 < (int32_t)a1->f0x12c_32);
            }
        } else {
            v19 = a1->f0x12c_32;
            v20 = *(uint16_u *)(a1->f0x78_64 + 56);
            if (v19 >= v20) {
                v21 = v20;
            } else {
                if (a1->f0x128_32 >= v20) {
                    v22 = v19;
                    v23 = (void *)a1->f0x130_64;
                } else {
                    v23 = (void *)sub_144d9c140(1, v20);
                    v24 = a1->f0x12c_32;
                    if (v24 != 0) {
                        memcpy(v23, a1->f0x130_64, v24);
                    }
                    v25 = a1->f0x130_64;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    a1->f0x130_64 = (uint64_t)v23;
                    a1->f0x128_32 = v20;
                    v22 = a1->f0x12c_32;
                    ymm10h = __clobbered_ymm10h;
                }
                if (v22 == v20) {
                    v21 = v20;
                } else {
                    v26 = v22;
                    v27 = concat256_128(ymm10h, xmm10);
                    v28 = v_eq32x8(v27, v27);
                    local_118 = v20;
                    v29 = v20 - v26;
                    local_110 = (v29 + 31) & 0xffffffffffffffe0;
                    v30 = zext256_64(v29 - 1);
                    v31 = xor256(v_shuffle64x4(v30, v30, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v32 = 0;
                    do {
                        v33 = (uint64_t)v23 + v26 + v32;
                        v34 = (void *)(v33 + 2);
                        v35 = (void *)(v33 + 3);
                        v36 = (void *)(v33 + 1);
                        v37 = (void *)(v33 + 7);
                        v38 = (void *)(v33 + 6);
                        v39 = (void *)(v33 + 10);
                        v40 = (void *)(v33 + 11);
                        v41 = (void *)(v33 + 8);
                        v42 = (void *)(v33 + 14);
                        v43 = (void *)(v33 + 13);
                        local_128 = v33 + 4;
                        local_1d8 = (uint64_t)v35;
                        local_1d0 = (uint64_t)v37;
                        local_1c0 = (uint64_t)v39;
                        local_1e0 = (uint64_t)v34;
                        v44 = (void *)(v33 + 12);
                        local_188 = (uint64_t)v42;
                        local_1b8 = (uint64_t)v40;
                        local_198 = (uint64_t)v43;
                        local_1e8 = v33;
                        v45 = (void *)(v33 + 22);
                        local_1c8 = (uint64_t)v41;
                        local_130 = v33 + 5;
                        local_180 = (uint64_t)v45;
                        local_120 = v33 + 9;
                        v46 = (void *)(v33 + 15);
                        v47 = local_130;
                        local_178 = (uint64_t)v46;
                        v48 = local_128;
                        v49 = (void *)(v33 + 20);
                        v50 = local_120;
                        v51 = (void *)(v33 + 17);
                        local_1b0 = (uint64_t)v49;
                        v52 = (void *)(v33 + 24);
                        local_190 = (uint64_t)v52;
                        v53 = (void *)(v33 + 18);
                        v54 = (void *)(v33 + 19);
                        local_1a8 = (uint64_t)v53;
                        v55 = (void *)(v33 + 16);
                        v56 = (void *)(v33 + 23);
                        local_168 = (uint64_t)v56;
                        v57 = (void *)(v33 + 26);
                        v58 = (void *)(v33 + 21);
                        local_158 = (uint64_t)v57;
                        local_1a0 = (uint64_t)v58;
                        v59 = (void *)(v33 + 27);
                        local_148 = (uint64_t)v59;
                        v60 = (void *)(v33 + 30);
                        v61 = (void *)(v33 + 25);
                        local_140 = (uint64_t)v60;
                        local_170 = (uint64_t)v61;
                        v62 = (void *)(v33 + 31);
                        v63 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v56, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v58, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v54, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)(uint64_t)v51, 0, 2)), v256(0, 0, 0, 0))));
                        v64 = v_shuffle64x4(v63, v63, 0, 2, 1, 3);
                        local_138 = (uint64_t)v62;
                        v65 = (void *)(v33 + 29);
                        local_150 = (uint64_t)v65;
                        v66 = (void *)(v33 + 28);
                        local_160 = (uint64_t)v66;
                        v67 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
                        v68 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)(uint64_t)v62, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v66, (uint128_t)(uint64_t)v65, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v57, (uint128_t)(uint64_t)v59, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v61, 0, 2)), v256(0, 0, 0, 0))));
                        v69 = v_shuffle64x4(v68, v68, 0, 2, 1, 3);
                        v70 = concat256_128(v_truncsats32to16x8(xor256(v28, v_shuffle64x4(v69, v69, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v28, v_shuffle64x4(v64, v64, 0, 2, 1, 3))));
                        v71 = v_shuffle64x4(v70, v70, 0, 2, 1, 3);
                        v72 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v46, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v43, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)(uint64_t)v40, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)v50, 0, 2)), v256(0, 0, 0, 0))));
                        v73 = v_shuffle64x4(v72, v72, 0, 2, 1, 3);
                        v74 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v37, 0, 2), v_shuffle64x2((uint128_t)v48, (uint128_t)v47, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2), v_shuffle64x2((uint128_t)v33, (uint128_t)(uint64_t)v36, 0, 2)), v256(0, 0, 0, 0))));
                        v75 = v_shuffle64x4(v74, v74, 0, 2, 1, 3);
                        v76 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
                        v77 = v_shuffle64x4(v76, v76, 0, 2, 1, 3);
                        v78 = concat256_128(v_truncsats32to16x8(xor256(v28, v_shuffle64x4(v73, v73, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v28, v_shuffle64x4(v75, v75, 0, 2, 1, 3))));
                        v79 = v_shuffle64x4(v78, v78, 0, 2, 1, 3);
                        v80 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v71, v71, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v79, v79, 0, 2, 1, 3)));
                        v81 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
                        v82 = v_shuffle64x4(v81, v81, 0, 2, 1, 3);
                        v83 = concat256_128(v_truncsats32to16x8(xor256(v28, v_shuffle64x4(v77, v77, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v28, v_shuffle64x4(v82, v82, 0, 2, 1, 3))));
                        v84 = v_shuffle64x4(v83, v83, 0, 2, 1, 3);
                        v85 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
                        v86 = v_shuffle64x4(v85, v85, 0, 2, 1, 3);
                        v87 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
                        v88 = v_shuffle64x4(v87, v87, 0, 2, 1, 3);
                        v89 = concat256_128(v_truncsats32to16x8(xor256(v28, v_shuffle64x4(v88, v88, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v28, v_shuffle64x4(v86, v86, 0, 2, 1, 3))));
                        v90 = v_shuffle64x4(v89, v89, 0, 2, 1, 3);
                        v91 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v90, v90, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v84, v84, 0, 2, 1, 3)));
                        v92 = and256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), v_shuffle64x4(v80, v80, 0, 2, 1, 3));
                        if ((trunc8_256(v92) & 1) != 0) {
                            *(uint8_t *)local_1e8 = 192;
                        }
                        v93 = v_shuffle64x4(v92, v92, 0, 2, 1, 3);
                        if ((extract8_256(v93, 8) & 1) != 0) {
                            *(uint8_t *)v36 = 192;
                        }
                        v21 = local_118;
                        if ((extract8_256(v93, 16) & 1) != 0) {
                            *(uint8_t *)local_1e0 = 192;
                        }
                        if ((extract8_256(v93, 24) & 1) != 0) {
                            *(uint8_t *)local_1d8 = 192;
                        }
                        if ((extract8_256(v93, 32) & 1) != 0) {
                            *(uint8_t *)v48 = 192;
                        }
                        if ((extract8_256(v93, 40) & 1) != 0) {
                            *(uint8_t *)v47 = 192;
                        }
                        if ((extract8_256(v93, 48) & 1) != 0) {
                            *(uint8_t *)v38 = 192;
                        }
                        if ((extract8_256(v93, 56) & 1) != 0) {
                            *(uint8_t *)local_1d0 = 192;
                        }
                        if ((extract8_256(v93, 64) & 1) != 0) {
                            *(uint8_t *)local_1c8 = 192;
                        }
                        if ((extract8_256(v93, 72) & 1) != 0) {
                            *(uint8_t *)v50 = 192;
                        }
                        if ((extract8_256(v93, 80) & 1) != 0) {
                            *(uint8_t *)local_1c0 = 192;
                        }
                        if ((extract8_256(v93, 88) & 1) != 0) {
                            *(uint8_t *)local_1b8 = 192;
                        }
                        if ((extract8_256(v93, 96) & 1) != 0) {
                            *(uint8_t *)v44 = 192;
                        }
                        if ((extract8_256(v93, 104) & 1) != 0) {
                            *(uint8_t *)local_198 = 192;
                        }
                        if ((extract8_256(v93, 112) & 1) != 0) {
                            *(uint8_t *)local_188 = 192;
                        }
                        if ((extract8_256(v93, 120) & 1) != 0) {
                            *(uint8_t *)local_178 = 192;
                        }
                        if ((extract8_256(v93, 128) & 1) != 0) {
                            *(uint8_t *)v55 = 192;
                        }
                        if ((extract8_256(v93, 136) & 1) != 0) {
                            *(uint8_t *)v51 = 192;
                        }
                        if ((extract8_256(v93, 144) & 1) != 0) {
                            *(uint8_t *)local_1a8 = 192;
                        }
                        if ((extract8_256(v93, 152) & 1) != 0) {
                            *(uint8_t *)v54 = 192;
                        }
                        if ((extract8_256(v93, 160) & 1) != 0) {
                            *(uint8_t *)local_1b0 = 192;
                        }
                        if ((extract8_256(v93, 168) & 1) != 0) {
                            *(uint8_t *)local_1a0 = 192;
                        }
                        if ((extract8_256(v93, 176) & 1) != 0) {
                            *(uint8_t *)local_180 = 192;
                        }
                        if ((extract8_256(v93, 184) & 1) != 0) {
                            *(uint8_t *)local_168 = 192;
                        }
                        if ((extract8_256(v93, 192) & 1) != 0) {
                            *(uint8_t *)local_190 = 192;
                        }
                        if ((extract8_256(v93, 200) & 1) != 0) {
                            *(uint8_t *)local_170 = 192;
                        }
                        if ((extract8_256(v93, 208) & 1) != 0) {
                            *(uint8_t *)local_158 = 192;
                        }
                        if ((extract8_256(v93, 216) & 1) != 0) {
                            *(uint8_t *)local_148 = 192;
                        }
                        if ((extract8_256(v93, 224) & 1) != 0) {
                            *(uint8_t *)local_160 = 192;
                        }
                        if ((extract8_256(v93, 232) & 1) != 0) {
                            *(uint8_t *)local_150 = 192;
                        }
                        if ((extract8_256(v93, 240) & 1) != 0) {
                            *(uint8_t *)local_140 = 192;
                        }
                        if ((extract8_256(v93, 248) & 1) != 0) {
                            *(uint8_t *)local_138 = 192;
                        }
                        v32 = v32 + 32;
                    } while (local_110 != v32);
                }
            }
            a1->f0x12c_32 = v21;
            v94 = *(uint16_u *)(a1->f0x78_64 + 72);
            if (a1->f0x13c_32 < v94 && a1->f0x138_32 < v94) {
                v95 = (void *)sub_144d9c140(16, v94 << 4);
                v96 = a1->f0x13c_32;
                if (v96 != 0) {
                    memcpy(v95, a1->f0x140_64, (uint64_t)v96 << 4);
                }
                v97 = a1->f0x140_64;
                if (v97 != 0) {
                    sub_144d9c130(v97);
                }
                a1->f0x140_64 = (uint64_t)v95;
                a1->f0x138_32 = v94;
            }
            a1->f0x13c_32 = v94;
            sub_141c85c70(a1);
            if ((int32_t)a1->f0x12c_32 >= 1) {
                v98 = 0;
                v99 = 0;
                v100 = __clobbered_r8;
                do {
                    v101 = *(uint64_u *)(a1->f0x78_64 + 48) + v98;
                    v102 = a1->f0x130_64 + v99;
                    v103 = *(uint8_t *)v102 & 0xf8;
                    if (*(uint32_u *)(a1->f0x110_64 + ((uint32_t)*(uint16_u *)(v101 + 12) << 7) + 12) == 1) {
                        v104 = (v100 & 0xffffffffffffff00) | (v103 | 5);
                    } else {
                        v104 = (v100 & 0xffffffffffffff00) | v103;
                    }
                    *(uint8_t *)v102 = v104;
                    v105 = ((uint8_t)v104 & 0xdf) | ((*(uint8_t *)v101 << 3) & 0x20);
                    *(uint8_t *)v102 = v105;
                    v99 = v99 + 1;
                    v98 = v98 + 22;
                    v100 = (v104 & 0xffffffffffffff00) | v105;
                } while (v99 < (int32_t)a1->f0x12c_32);
            }
        }
        sub_1452a6380(a1, local_108, 0, 0);
        sub_14554aa30(a1, local_108);
    }
    return;
}

void sub_141c85c70(struct s_141c85c70_0 *a1)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4;
    struct s_141c85c70_32 *v5;

    v1 = a1->f0x110_64 + ((uint32_t)a1->f0x96_16 << 7);
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    *(uint64_u *)(v1 + 16) = 0;
    *(uint64_u *)((void *)(v1 + 16) + 8) = 0x3f80000000000000;
    v2 = (void *)(v1 + 32);
    *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
    *(uint64_u *)(v1 + 48) = 0;
    *(uint64_u *)((void *)(v1 + 48) + 8) = 0x3f80000000000000;
    v3 = (void *)(v1 + 64);
    *(uint128_t *)v3 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 2, 7);
    *(uint64_u *)(v1 + 80) = 0;
    *(uint64_u *)((void *)(v1 + 80) + 8) = 0x3f80000000000000;
    v4 = (void *)(v1 + 96);
    *(uint128_t *)v4 = v_shuffle32x4(0, *(uint128_u *)v4, 0, 1, 2, 7);
    *(uint64_u *)(v1 + 112) = 0;
    *(uint64_u *)((void *)(v1 + 112) + 8) = 0x3f80000000000000;
    v5 = (struct s_141c85c70_32 *)a1->f0x78_64;
    v6 = v5->f0x30_64 + (uint64_t)a1->f0x98_16 * 22;
    sub_1452a5da0(v5, a1->f0x140_64, *(uint16_u *)(v6 + 6), *(uint16_u *)(v6 + 4)); return;
}
