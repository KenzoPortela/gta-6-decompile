#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14497a790.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400fddc0.h"
#include "unsorted/14012d480.h"
#include "unsorted/140253370.h"
#include "unsorted/14497b560.h"

void sub_14497a790(struct s_14497a790_0 *a1, void *a2)
{
    uint128_t xmm14;
    uint128_t xmm10;
    uint128_t xmm7;
    struct s_14497a790_32 *v1;
    uint128_t v2, v22, v31, v33, v34, v35, v36, v37, v38, v39, v45, v49, v52, v65, v69, v97, v99, v100,
        v101, v102, v103, v104, v105, v106, v113, v117, v120, v133, v137;
    uint32_t v3, v7, v10, v11, v12, v13, v14, v16, v83, v84, v95, v151;
    void *v4, *v6, *v25, *v26, *v27, *v90, *v91, *v92;
    int64_t v5, v86, v152;
    uint64_t v8, v9, v17, v18, v23, v24, v32, v40, v41, v42, v46, v47, v48, v50, v59, v60, v61, v62, v66,
        v67, v68, v70, v78, v85, v87, v88, v98, v107, v108, v109, v114, v115, v116, v118, v127, v128,
        v129, v130, v134, v135, v136, v138, v146;
    int32_t v15;
    v256_t v19, v20, v21, v29, v30, v43, v44, v51, v53, v54, v55, v56, v57, v58, v63, v64, v71, v72, v73,
        v74, v75, v76, v77, v79, v80, v81, v82, v89, v93, v94, v110, v111, v112, v119, v121, v122, v123,
        v124, v125, v126, v131, v132, v139, v140, v141, v142, v143, v144, v145, v147, v148, v149, v150;
    uint16_t v28, v96;
    uint64_t local_188;

    if ((int32_t)a1->f0x4c_32 < 1) {
        sub_14497b300(a1); return;
    }
    v1 = (struct s_14497a790_32 *)a1->f0x1b8_64;
    v2 = v_eq32x4(xmm7, xmm7);
    v3 = a1->f0x130_32 - 1;
    v4 = (void *)a1->f0x58_64;
    v5 = 0;
    do {
        v6 = v4 + 12;
        v7 = *(uint32_u *)v6;
        v8 = v5 << 3;
        v9 = VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)((void *)v1 + v8 + 112), v1->f0x10_32 * v7, v7, 1);
        if (v1->f0x10_32 >= v3) {
            v10 = *(uint32_u *)v6;
            v11 = *(uint32_u *)(v4 + 32) % v10;
            v12 = v11 == 0 ? v10 : v11;
        } else {
            v12 = *(uint32_u *)v6;
        }
        v13 = *(uint32_u *)(v4 + 28);
        v14 = *(uint32_u *)(v4 + 8);
        v15 = v13 % v14;
        v16 = v15 < 1 ? (uint32_t)v15 : v14 - v15;
        local_188 = v9;
        if ((int32_t)v12 >= 1) {
            v17 = v12;
            if ((int32_t)v16 < 1) {
                v18 = 0;
                do {
                    VCALL(&a1->f0x1d8_64, 1)(a1, v4, *(uint64_u *)(a2 + v8), *(uint64_u *)(v9 + v18), (uint32_t)v18, 0, v13);
                    v18 = v18 + 8;
                } while (v17 << 3 != v18);
            } else {
                v19 = zext256_64((uint64_t)v16 - 1);
                v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
                v21 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v22 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
                v23 = 0;
                do {
                    v24 = v23 << 3;
                    v25 = *(ptr_u *)(v9 + v24);
                    VCALL(&a1->f0x1d8_64, 1)(a1, v4, *(uint64_u *)(a2 + v8), v25, (uint32_t)v24, 0, v13);
                    v26 = v25 + ((uint64_t)v13 << 7);
                    sub_14497b560(v26, (uint64_t)v16 << 7);
                    v27 = v26 + 1920;
                    v28 = *(uint16_u *)(v26 - 128);
                    v29 = concat256_128(__clobbered_ymm10h, xmm10);
                    v30 = v_eq32x8(v29, v29);
                    v31 = u128(0x1, 0x0);
                    v32 = 0;
                    v33 = u128(0x3, 0x2);
                    v34 = u128(0x5, 0x4);
                    v35 = u128(0x7, 0x6);
                    v36 = u128(0x9, 0x8);
                    v37 = u128(0xb, 0xa);
                    v38 = u128(0xd, 0xc);
                    v39 = u128(0xf, 0xe);
                    do {
                        v40 = v_truncsats32to16x4(v_sgt64x2(v31 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
                        v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v2);
                        v42 = v_truncsats16to8x8(((uint128_t)v41 << 64) | v41);
                        if (((uint8_t)v42 & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 1920) = v28;
                        }
                        if (((uint8_t)(v42 >> 8) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 1792) = v28;
                        }
                        v43 = concat256_128(v33, v31);
                        v44 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
                        v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                        v46 = v_truncsats32to16x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0) ^ v2);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 16) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 1664) = v28;
                        }
                        v47 = v_truncsats32to16x4(extract128_256(v44, 128));
                        v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v2);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 24) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 1536) = v28;
                        }
                        v49 = v_sgt64x2(v34 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
                        v50 = v_truncsats32to16x4(v49);
                        v51 = zext256_128((((uint128_t)v50 << 64) | v50) ^ v2);
                        v52 = v_truncsats32to16x8(v43);
                        v53 = concat256_128(v52, v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
                        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128)) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 1408) = v28;
                        }
                        v54 = zext256_128(v_shuffle16x8(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
                        v55 = concat256_128(v52, v_truncsats32to16x8(v_shuffle64x4(v54, v54, 1, 1, 1, 1)));
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 1280) = v28;
                        }
                        v56 = concat256_128(v35, v34);
                        v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v52);
                        v58 = concat256_128(v52, v_truncsats32to16x8(xor256(v30, v_shuffle64x4(v57, v57, 0, 2, 1, 3))));
                        v59 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128));
                        if (((uint8_t)(v59 >> 16) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 1152) = v28;
                        }
                        if (((uint8_t)(v59 >> 24) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 1024) = v28;
                        }
                        v60 = v_truncsats32to16x4(v_sgt64x2(v36 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
                        v61 = v_truncsats32to16x4((((uint128_t)v60 << 64) | v60) ^ v2);
                        v62 = v_truncsats16to8x8(((uint128_t)v61 << 64) | v61);
                        if (((uint8_t)(v62 >> 32) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 896) = v28;
                        }
                        if (((uint8_t)(v62 >> 40) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 768) = v28;
                        }
                        v63 = concat256_128(v37, v36);
                        v64 = v_sgt64x4(xor256(v63, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
                        v65 = extract32_256(v_shuffle16x16(v64, v64, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                        v66 = v_truncsats32to16x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0) ^ v2);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v66 << 64) | v66) >> 48) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 640) = v28;
                        }
                        v67 = v_truncsats32to16x4(extract128_256(v64, 128));
                        v68 = v_truncsats32to16x4((((uint128_t)v67 << 64) | v67) ^ v2);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v68 << 64) | v68) >> 56) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 512) = v28;
                        }
                        v69 = v_sgt64x2(v38 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
                        v70 = v_truncsats32to16x4(v69);
                        v71 = zext256_128((((uint128_t)v70 << 64) | v70) ^ v2);
                        v72 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v71, v71, 1, 1, 1, 1)), v52);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 384) = v28;
                        }
                        v73 = zext256_128(v_shuffle16x8(v69, v69, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
                        v74 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v73, v73, 1, 1, 1, 1)), v52);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 256) = v28;
                        }
                        v75 = concat256_128(v39, v38);
                        v76 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v75, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v52);
                        v77 = concat256_128(v_truncsats32to16x8(xor256(v30, v_shuffle64x4(v76, v76, 0, 2, 1, 3))), v52);
                        v78 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 128));
                        if (((uint8_t)(v78 >> 48) & 1) != 0) {
                            *(uint16_u *)(v27 + v32 - 128) = v28;
                        }
                        if (((uint8_t)(v78 >> 56) & 1) != 0) {
                            *(uint16_u *)(v27 + v32) = v28;
                        }
                        v32 = v32 + 2048;
                        v79 = v_add64x4(v43, v256(0x10, 0x10, 0x10, 0x10));
                        v80 = v_add64x4(v56, v256(0x10, 0x10, 0x10, 0x10));
                        v81 = v_add64x4(v63, v256(0x10, 0x10, 0x10, 0x10));
                        v82 = v_add64x4(v75, v256(0x10, 0x10, 0x10, 0x10));
                        v31 = trunc128_256(v79);
                        v33 = extract128_256(v79, 128);
                        v34 = trunc128_256(v80);
                        v35 = extract128_256(v80, 128);
                        v36 = trunc128_256(v81);
                        v37 = extract128_256(v81, 128);
                        v38 = trunc128_256(v82);
                        v39 = extract128_256(v82, 128);
                    } while ((uint64_t)((v16 + 15) >> 4) << 11 != v32);
                    v23 = v23 + 1;
                    xmm10 = trunc128_256(v30);
                } while (v23 != v17);
                xmm10 = trunc128_256(v30);
            }
        }
        if (v1->f0x10_32 != v3) goto continue_b94;
        v83 = v16 + v13;
        v84 = v83 / v14;
        if ((int32_t)v12 >= *(int32_u *)v6) goto continue_b94;
        v85 = (uint64_t)v83 << 7;
        if (v14 <= v83) {
            v86 = (int32_t)v12;
            if ((int32_t)v14 < 1) {
                do {
                    sub_14497b560(*(uint64_u *)(v9 + (v86 << 3)), v85);
                    v86 = v86 + 1;
                } while (v86 < *(int32_u *)v6);
            } else {
                v87 = (int64_t)(int32_t)v14 - 1;
                v88 = (int64_t)(int32_t)v14 << 7;
                v89 = v_shuffle64x4(zext256_64(v87), zext256_64(v87), 0, 0, 0, 0);
                do {
                    v90 = (void *)(v9 + (v86 << 3));
                    v91 = *(ptr_u *)v90;
                    v92 = *(ptr_u *)(v90 - 8);
                    sub_14497b560(v91, v85);
                    v93 = concat256_128(__clobbered_ymm14h, xmm14);
                    v94 = v_eq32x8(v93, v93);
                    v95 = 0;
                    do {
                        v96 = *(uint16_u *)(v92 + (v87 << 7));
                        v97 = u128(0x1, 0x0);
                        v98 = 0;
                        v99 = u128(0x3, 0x2);
                        v100 = u128(0x5, 0x4);
                        v101 = u128(0x7, 0x6);
                        v102 = u128(0x9, 0x8);
                        v103 = u128(0xb, 0xa);
                        v104 = u128(0xd, 0xc);
                        v105 = u128(0xf, 0xe);
                        do {
                            v106 = trunc128_256(v89) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v107 = v_truncsats32to16x4(v_sgt64x2(v97 ^ u128(0x8000000000000000, 0x8000000000000000), v106));
                            v108 = v_truncsats32to16x4((((uint128_t)v107 << 64) | v107) ^ v2);
                            v109 = v_truncsats16to8x8(((uint128_t)v108 << 64) | v108);
                            if (((uint8_t)v109 & 1) != 0) {
                                *(uint16_u *)(v91 + v98) = v96;
                            }
                            if (((uint8_t)(v109 >> 8) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 128) = v96;
                            }
                            v110 = xor256(v89, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v111 = concat256_128(v99, v97);
                            v112 = v_sgt64x4(xor256(v111, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v110);
                            v113 = extract32_256(v_shuffle16x16(v112, v112, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                            v114 = v_truncsats32to16x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0) ^ v2);
                            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v114 << 64) | v114) >> 16) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 256) = v96;
                            }
                            v115 = v_truncsats32to16x4(extract128_256(v112, 128));
                            v116 = v_truncsats32to16x4((((uint128_t)v115 << 64) | v115) ^ v2);
                            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v116 << 64) | v116) >> 24) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 384) = v96;
                            }
                            v117 = v_sgt64x2(v100 ^ u128(0x8000000000000000, 0x8000000000000000), v106);
                            v118 = v_truncsats32to16x4(v117);
                            v119 = zext256_128((((uint128_t)v118 << 64) | v118) ^ v2);
                            v120 = v_truncsats32to16x8(v111);
                            v121 = concat256_128(v120, v_truncsats32to16x8(v_shuffle64x4(v119, v119, 1, 1, 1, 1)));
                            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 128)) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 512) = v96;
                            }
                            v122 = zext256_128(v_shuffle16x8(v117, v117, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
                            v123 = concat256_128(v120, v_truncsats32to16x8(v_shuffle64x4(v122, v122, 1, 1, 1, 1)));
                            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 640) = v96;
                            }
                            v124 = concat256_128(v101, v100);
                            v125 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v124, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v110)), v120);
                            v126 = concat256_128(v120, v_truncsats32to16x8(xor256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), v94)));
                            v127 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 128));
                            if (((uint8_t)(v127 >> 16) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 768) = v96;
                            }
                            if (((uint8_t)(v127 >> 24) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 896) = v96;
                            }
                            v128 = v_truncsats32to16x4(v_sgt64x2(v102 ^ u128(0x8000000000000000, 0x8000000000000000), v106));
                            v129 = v_truncsats32to16x4((((uint128_t)v128 << 64) | v128) ^ v2);
                            v130 = v_truncsats16to8x8(((uint128_t)v129 << 64) | v129);
                            if (((uint8_t)(v130 >> 32) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 1024) = v96;
                            }
                            if (((uint8_t)(v130 >> 40) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 1152) = v96;
                            }
                            v131 = concat256_128(v103, v102);
                            v132 = v_sgt64x4(xor256(v131, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v110);
                            v133 = extract32_256(v_shuffle16x16(v132, v132, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                            v134 = v_truncsats32to16x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0) ^ v2);
                            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v134 << 64) | v134) >> 48) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 1280) = v96;
                            }
                            v135 = v_truncsats32to16x4(extract128_256(v132, 128));
                            v136 = v_truncsats32to16x4((((uint128_t)v135 << 64) | v135) ^ v2);
                            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v136 << 64) | v136) >> 56) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 1408) = v96;
                            }
                            v137 = v_sgt64x2(v104 ^ u128(0x8000000000000000, 0x8000000000000000), v106);
                            v138 = v_truncsats32to16x4(v137);
                            v139 = zext256_128((((uint128_t)v138 << 64) | v138) ^ v2);
                            v140 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v139, v139, 1, 1, 1, 1)), v120);
                            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v140, v140, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 1536) = v96;
                            }
                            v141 = zext256_128(v_shuffle16x8(v137, v137, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
                            v142 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v141, v141, 1, 1, 1, 1)), v120);
                            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 1664) = v96;
                            }
                            v143 = concat256_128(v105, v104);
                            v144 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v143, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v110)), v120);
                            v145 = concat256_128(v_truncsats32to16x8(xor256(v94, v_shuffle64x4(v144, v144, 0, 2, 1, 3))), v120);
                            v146 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v145, v145, 0, 2, 1, 3), 128));
                            if (((uint8_t)(v146 >> 48) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 1792) = v96;
                            }
                            if (((uint8_t)(v146 >> 56) & 1) != 0) {
                                *(uint16_u *)(v91 + v98 + 1920) = v96;
                            }
                            v98 = v98 + 2048;
                            v147 = v_add64x4(v111, v256(0x10, 0x10, 0x10, 0x10));
                            v148 = v_add64x4(v124, v256(0x10, 0x10, 0x10, 0x10));
                            v149 = v_add64x4(v131, v256(0x10, 0x10, 0x10, 0x10));
                            v150 = v_add64x4(v143, v256(0x10, 0x10, 0x10, 0x10));
                            v97 = trunc128_256(v147);
                            v99 = extract128_256(v147, 128);
                            v100 = trunc128_256(v148);
                            v101 = extract128_256(v148, 128);
                            v102 = trunc128_256(v149);
                            v103 = extract128_256(v149, 128);
                            v104 = trunc128_256(v150);
                            v105 = extract128_256(v150, 128);
                        } while ((uint64_t)((v14 + 15) >> 4) << 11 != v98);
                        v151 = v95 + 1;
                        v92 = v92 + v88;
                        v91 = v91 + v88;
                        v95 = v151;
                    } while (v95 < v84);
                    v86 = v86 + 1;
                    xmm14 = trunc128_256(v94);
                } while (v86 < *(int32_u *)v6);
                xmm10 = u128(0x9, 0x8);
                xmm14 = trunc128_256(v94);
            }
        } else {
            v152 = (int32_t)v12;
            do {
                sub_14497b560(*(uint64_u *)(v9 + (v152 << 3)), v85);
                v152 = v152 + 1;
            } while (v152 < *(int32_u *)v6);
        }
    continue_b94:
        v5 = v5 + 1;
        v4 = v4 + 96;
    } while (v5 < (int32_t)a1->f0x4c_32);
    sub_14497b300(a1); return;
}

int8_t sub_14497b300(struct s_14497b300_0 *a1)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    uint64_t r8;
    struct s_14497b300_32 *v1;
    int64_t v2, v39;
    uint64_t v3, v19, v21, v25, v28, v29, v30;
    struct s_14497b300_33 *v4;
    uint32_t v5, v8, v9, v35, v36;
    int32_t v6, v7, v17, v18, v20, v23, v24;
    void *v10;
    v256_t v11, v12, v26, v27, v31, v32, v34, v37, v38;
    uint128_t v13, v14, v15, v16;
    struct s_14497b300_34 *v22;
    struct s_14497b300_36 *v33;
    uint8_t local_d8[96];

    v1 = (struct s_14497b300_32 *)a1->f0x1b8_64;
    if ((int32_t)a1->f0x134_32 >= 1) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)((void *)a1 + v3 + 312);
            v5 = v4->f0xc_32;
            *(uint64_u *)(local_d8 + v3 + 96) = VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v4->f0x4_32 << 3) + 112), v1->f0x10_32 * v5, v5, 0);
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0x134_32);
        ymm6h = __clobbered_ymm6h;
        r8 = __clobbered_r8;
    }
    v6 = v1->f0x18_32;
    v7 = v1->f0x1c_32;
    *(uint64_u *)&local_d8[40] = v6;
    if (v6 < v7) {
        v8 = v1->f0x14_32;
        v9 = a1->f0x158_32;
        v10 = (void *)v1 + 32;
        v11 = concat256_128(ymm6h, xmm6);
        v12 = v_eq32x8(v11, v11);
        *(ptr_u *)&local_d8[48] = v1;
        *(v256_u *)&local_d8[64] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v13 = u128(0x8000000000000000, 0x8000000000000000);
        v14 = u128(0x8000000000000000, 0x8000000000000000);
        v15 = trunc128_256(v12);
        v16 = extract128_256(v12, 128);
        v17 = v7;
        do {
            if (v8 >= v9) goto continue_b19;
            *(uint64_u *)&local_d8[56] = *(uint64_u *)&local_d8[40] << 3;
            do {
                v18 = a1->f0x134_32;
                if (v18 >= 1) {
                    v19 = 0;
                    v20 = 0;
                    do {
                        v21 = v19 << 3;
                        v22 = *(ptr_u *)((void *)a1 + v21 + 312);
                        v23 = v22->f0x38_32;
                        if (v23 < 1) goto continue_b15;
                        v24 = v22->f0x34_32;
                        if (v24 < 1) goto continue_b15;
                        v25 = *(uint64_u *)(local_d8 + v21 + 96) + *(uint64_u *)&local_d8[56];
                        v26 = zext256_64((uint64_t)(uint32_t)v24 - 1);
                        v27 = concat256_128(v14, v13);
                        v28 = 0;
                        do {
                            v29 = 0;
                            v30 = *(uint64_u *)(v25 + (v28 << 3)) + ((uint64_t)(v24 * v8) << 7);
                            do {
                                v31 = v_add64x4(v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0), v256(0x180, 0x100, 0x80, 0x0));
                                v32 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v27), xor256(v_shuffle64x4(v26, v26, 0, 0, 0, 0), v27)), concat256_128(v16, v15));
                                __unknown("unlifted vpmaskmovq mem=rw",   v10 + ((int64_t)v20 << 3),   v29,   trunc128_256(v31),   trunc128_256(v32),   extract128_256(v31, 128),   extract128_256(v32, 128));
                                v29 = v29 + 4;
                                v30 = v30 + 512;
                            } while (((uint32_t)(v24 + 3) & 0xfffffffc) != v29);
                            v20 = v20 + v24;
                            v28 = v28 + 1;
                        } while (v28 != (uint64_t)v23);
                    continue_b15:
                        v19 = v19 + 1;
                    } while (v19 != (uint64_t)v18);
                    r8 = v23;
                }
                if ((uint8_t)VCALL(&a1->f0x1e0_64, 1)(a1, v10, r8, u128(0x80, 0x0))   == 0) {
                    v33 = *(ptr_u *)&local_d8[48];
                    v33->f0x18_32 = *(uint64_u *)&local_d8[40];
                    v33->f0x14_32 = v8;
                    return 0;
                }
                v34 = *(v256_u *)&local_d8[64];
                v35 = a1->f0x158_32;
                v36 = v8 + 1;
                v37 = concat256_128(__clobbered_ymm6h, v15);
                v38 = v_eq32x8(v37, v37);
                v8 = v36;
                v13 = trunc128_256(v34);
                v14 = extract128_256(v34, 128);
                v15 = trunc128_256(v38);
                v16 = extract128_256(v38, 128);
                r8 = __clobbered_r8;
            } while (v8 < v35);
            v17 = *(uint32_u *)(*(uint64_u *)&local_d8[48] + 28);
            v9 = v35;
            v13 = trunc128_256(v34);
            v14 = extract128_256(v34, 128);
            v15 = trunc128_256(v38);
            v16 = extract128_256(v38, 128);
            r8 = __clobbered_r8;
        continue_b19:
            v1 = *(ptr_u *)&local_d8[48];
            v39 = *(uint64_u *)&local_d8[40] + 1;
            v1->f0x14_32 = 0;
            *(uint64_u *)&local_d8[40] = v39;
            v8 = 0;
        } while (v39 < v17);
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    sub_1400fddc0(a1);
    return 1;
}
