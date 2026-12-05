#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e30840.h"
#include "unsorted/140001000.h"
#include "unsorted/143e30800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void class_14655ba80::vf3()
{
    uint128_t xmm9;
    struct class_14655ba80 *v1, *v4;
    uint32_t v2, v3, v14, v17, v20, v22, v26, v33, v34, v44, v46, v49, v50, v53, v101;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v23, v27, v29, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v47, v48, v54, v62, v63, v65, v66, v77, v84, v85, v87, v88, v99, v103,
        v109, v110, v112, v113, v123, v128, v129, v131, v132, v142, v147, v148, v150, v151, v161;
    void *v16, *v21, *v24, *v28, *v30, *v31, *v32, *v45, *v51, *v55, *v56, *v57, *v59, *v67, *v76, *v78,
        *v79, *v81, *v89, *v98, *v102, *v104, *v106, *v114, *v122, *v125, *v133, *v141, *v144, *v152,
        *v160;
    uint128_t v25, v52, v73, v95, v120, v139, v158;
    uint16_t v58, v75, v80, v97, v105, v124, v143;
    v256_t v60, v61, v64, v68, v69, v70, v71, v72, v74, v82, v83, v86, v90, v91, v92, v93, v94, v96, v100,
        v107, v108, v111, v115, v116, v117, v118, v119, v121, v126, v127, v130, v134, v135, v136, v137,
        v138, v140, v145, v146, v149, v153, v154, v155, v156, v157, v159;
    uint8_t local_100[8];

    v1 = (struct class_14655ba80 *)sub_144f97130(104);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_14655ba80_vtbl *)((void *)&g_14655ba80));
    *(uint128_u *)&v1->f0x8_32 = 0;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        if (v2 < 14) {
            v5 = 1;
        } else {
            v6 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v7 = (v6 >> 1) | v6;
            v8 = (v7 >> 2) | v7;
            v9 = (v8 >> 4) | v8;
            v10 = (v9 >> 8) | v9;
            v11 = (v10 >> 16) | v10;
            v5 = (((v11 >> 32) | v11) + 1) >> 4;
        }
        v12 = sub_144d9c140(16, v5 * 976);
        v1->f0x10_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        v1->f0x8_32 = v5;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
            v13 = v13 + 976;
        } while ((uint64_t)(uint32_t)v5 * 976 != v13);
        v14 = this->f0xc_32;
        if (v14 == 0) {
            v3 = 0;
            v4 = v1;
        } else {
            *(ptr_u *)local_100 = v1;
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v16 = (void *)this->f0x10_64;
            v17 = v14;
            do {
                v18 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + v18))) goto continue_b27;
                    v19 = (uint64_t)v16 + 16 + v18 * 60;
                    v20 = *(uint32_u *)v19;
                    v21 = (void *)v1->f0x10_64;
                    v22 = v1->f0x8_32 - 1;
                    v23 = (v20 >> 7) & v22;
                    for (;;) {
                        v24 = ((char *)(v21)) + v23 * 976;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        if (v26 != 0) break;
                        v23 = ((uint32_t)v23 + 1) & v22;
                    }
                    v27 = ctz32(v26);
                    *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v20 & 0x7f;
                    v28 = ((char *)(v24)) + v27 * 60;
                    *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v19;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v29 = *(uint64_u *)v15;
                    v30 = ((char *)(v28)) + 20;
                    if (v29 == 0) {
                        *(uint128_u *)v30 = 0;
                    }
                    *(uint128_u *)v30 = *(uint128_u *)(v19 + 4);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v29 = *(uint64_u *)v15;
                    }
                    v31 = ((char *)(v28)) + 36;
                    if (v29 == 0) {
                        *(uint128_u *)v31 = 0;
                    }
                    *(uint128_u *)v31 = *(uint128_u *)(v19 + 20);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v29 = *(uint64_u *)v15;
                    }
                    v32 = ((char *)(v28)) + 52;
                    if (v29 == 0) {
                        *(uint128_u *)v32 = 0;
                    }
                    *(uint128_u *)v32 = *(uint128_u *)(v19 + 36);
                    *(uint64_u *)(((char *)(v28)) + 68) = *(uint64_u *)(v19 + 52);
                    v17 = v17 - 1;
                continue_b27:
                    v18 = v18 + 1;
                } while (v18 != 16);
                v16 = ((char *)(v16)) + 976;
            } while (v17 != 0);
            v3 = this->f0xc_32;
            v4 = ((struct class_14655ba80 *)(*(ptr_u *)local_100));
        }
    }
    v1->f0xc_32 = v3;
    *(uint128_u *)&v1->f0x18_32 = 0;
    v33 = this->f0x1c_32;
    if (v33 == 0) {
        v34 = 0;
    } else {
        if (v33 < 14) {
            v35 = 1;
        } else {
            v36 = mulhi_u64((uint64_t)v33 * 100 + 86, 0x2f149902f149903) - 1;
            v37 = (v36 >> 1) | v36;
            v38 = (v37 >> 2) | v37;
            v39 = (v38 >> 4) | v38;
            v40 = (v39 >> 8) | v39;
            v41 = (v40 >> 16) | v40;
            v35 = (((v41 >> 32) | v41) + 1) >> 4;
        }
        v42 = sub_144d9c140(16, v35 * 1808);
        v1->f0x20_64 = v42;
        if (v42 == 0) {
            __trap("bp");
        }
        v4->f0x18_32 = v35;
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
            v43 = v43 + 1808;
        } while ((uint64_t)(uint32_t)v35 * 1808 != v43);
        v44 = this->f0x1c_32;
        if (v44 == 0) {
            v34 = 0;
        } else {
            v45 = (void *)this->f0x20_64;
            v46 = v44;
            do {
                v47 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + v47))) goto continue_b57;
                    v48 = (uint64_t)v45 + 16 + v47 * 112;
                    v49 = *(uint32_u *)v48;
                    v50 = (v49 >> 7) & (uint32_t)(v35 + 0x1ffffff);
                    do {
                        v51 = (void *)(v42 + (uint64_t)v50 * 1808);
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 == 0) goto continue_b56;
                        v54 = ctz32(v53);
                        *(uint32_u *)local_100 = v46;
                        *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v49 & 0x7f;
                        v55 = ((char *)(v51)) + v54 * 112;
                        *(uint32_u *)(((char *)(v55)) + 16) = *(uint32_u *)v48;
                        v56 = ((char *)(v55)) + 32;
                        *(uint64_u *)v56 = 0;
                        v57 = ((char *)(v55)) + 40;
                        *(uint32_u *)v57 = 0;
                        v58 = *(uint16_u *)(v48 + 24);
                        if (v58 != 0) {
                            *(uint16_u *)v57 = v58;
                            *(uint16_u *)(((char *)(v55)) + 42) = v58;
                            v59 = (void *)sub_144d9c140(4, (uint64_t)v58 << 2);
                            v60 = concat256_128(__clobbered_ymm9h, xmm9);
                            v61 = v_eq32x8(v60, v60);
                            v62 = (uint64_t)v58 + 0x3fffffffffffffff;
                            v63 = v62 & 0x3fffffffffffffff;
                            v64 = or256(v_shuffle64x4(zext256_64(v63), zext256_64(v63), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v65 = 0;
                            v66 = 0;
                            do {
                                v67 = ((char *)(v59)) + v65;
                                v68 = v_shuffle64x4(zext256_64(v66), zext256_64(v66), 0, 0, 0, 0);
                                v69 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v67 + 24), (uint128_t)((uint64_t)v67 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v67 + 16), (uint128_t)((uint64_t)v67 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v67 + 8), (uint128_t)((uint64_t)v67 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v67, (uint128_t)((uint64_t)v67 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v70 = xor256(v61, v_shuffle64x4(v69, v69, 0, 2, 1, 3));
                                v71 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v68, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v64)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v68, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v64)));
                                v72 = xor256(v61, v_shuffle64x4(v71, v71, 0, 2, 1, 3));
                                v73 = (((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70)));
                                v74 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v73, v73, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v59,   v66,   trunc128_256(v74),   0,   extract128_256(v74, 128),   0);
                                v66 = v66 + 8;
                                v65 = v65 + 32;
                            } while (v63 - ((uint32_t)v62 & 7) + 8 != v66);
                            *(ptr_u *)v56 = v59;
                            v75 = *(uint16_u *)v57;
                            if (v75 == 0) {
                                xmm9 = trunc128_256(v61);
                            } else {
                                v76 = *(ptr_u *)(v48 + 16);
                                v77 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v59)) + v77) = *(uint32_u *)(((char *)(v76)) + v77);
                                    v77 = v77 + 4;
                                } while ((uint32_t)v75 << 2 != v77);
                                xmm9 = trunc128_256(v61);
                            }
                        }
                        v78 = ((char *)(v55)) + 48;
                        *(uint64_u *)v78 = 0;
                        v79 = ((char *)(v55)) + 56;
                        *(uint32_u *)v79 = 0;
                        v80 = *(uint16_u *)(v48 + 40);
                        if (v80 != 0) {
                            *(uint16_u *)v79 = v80;
                            *(uint16_u *)(((char *)(v55)) + 58) = v80;
                            v81 = (void *)sub_144d9c140(4, (uint64_t)v80 << 2);
                            v82 = concat256_128(__clobbered_ymm9h, xmm9);
                            v83 = v_eq32x8(v82, v82);
                            v84 = (uint64_t)v80 + 0x3fffffffffffffff;
                            v85 = v84 & 0x3fffffffffffffff;
                            v86 = or256(v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v87 = 0;
                            v88 = 0;
                            do {
                                v89 = ((char *)(v81)) + v87;
                                v90 = v_shuffle64x4(zext256_64(v88), zext256_64(v88), 0, 0, 0, 0);
                                v91 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v89 + 24), (uint128_t)((uint64_t)v89 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v89 + 16), (uint128_t)((uint64_t)v89 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v89 + 8), (uint128_t)((uint64_t)v89 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v89, (uint128_t)((uint64_t)v89 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v92 = xor256(v83, v_shuffle64x4(v91, v91, 0, 2, 1, 3));
                                v93 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v90, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v90, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86)));
                                v94 = xor256(v83, v_shuffle64x4(v93, v93, 0, 2, 1, 3));
                                v95 = (((uint128_t)v_truncsats32to16x4(extract128_256(v94, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v94))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92)));
                                v96 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v95, v95, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v81,   v88,   trunc128_256(v96),   0,   extract128_256(v96, 128),   0);
                                v88 = v88 + 8;
                                v87 = v87 + 32;
                            } while (v85 - ((uint32_t)v84 & 7) + 8 != v88);
                            *(ptr_u *)v78 = v81;
                            v97 = *(uint16_u *)v79;
                            if (v97 == 0) {
                                xmm9 = trunc128_256(v83);
                            } else {
                                v98 = *(ptr_u *)(v48 + 32);
                                v99 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v81)) + v99) = *(uint32_u *)(((char *)(v98)) + v99);
                                    v99 = v99 + 4;
                                } while ((uint32_t)v97 << 2 != v99);
                                xmm9 = trunc128_256(v83);
                            }
                        }
                        v100 = *(v256_u *)(v48 + 48);
                        v46 = *(uint32_u *)local_100 - 1;
                        *(v256_u *)(((char *)(v55)) + 81) = *(v256_u *)(v48 + 65);
                        *(v256_u *)(((char *)(v55)) + 64) = v100;
                    continue_b56:
                        v50 = (v50 + 1) & (uint32_t)(v35 - 1);
                    } while ((uint16_t)v53 == 0);
                continue_b57:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v45 = ((char *)(v45)) + 1808;
            } while (v46 != 0);
            v34 = this->f0x1c_32;
        }
    }
    v1->f0x1c_32 = v34;
    *(uint128_u *)&v1->f0x28_32 = 0;
    v101 = this->f0x2c_32;
    if (v101 != 0) {
        v102 = (void *)this->f0x30_64;
        v103 = (uint64_t)v101 << 2;
        v104 = (void *)sub_144d9c140(4, v103);
        v1->f0x30_64 = (uint64_t)v104;
        if (v104 == NULL) {
            __trap("bp");
        }
        v1->f0x28_32 = v101;
        memcpy(v104, v102, v103);
        v1->f0x2c_32 = v101;
    }
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v105 = this->f0x40_16;
    if (v105 != 0) {
        v1->f0x40_16 = v105;
        v1->f0x42_16 = v105;
        v106 = (void *)sub_144d9c140(4, (uint64_t)v105 << 2);
        v107 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v108 = v_eq32x8(v107, v107);
        v109 = (uint64_t)v105 + 0x3fffffffffffffff;
        v110 = v109 & 0x3fffffffffffffff;
        v111 = or256(v_shuffle64x4(zext256_64(v110), zext256_64(v110), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v112 = 0;
        v113 = 0;
        do {
            v114 = ((char *)(v106)) + v112;
            v115 = v_shuffle64x4(zext256_64(v113), zext256_64(v113), 0, 0, 0, 0);
            v116 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v114 + 24), (uint128_t)((uint64_t)v114 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v114 + 16), (uint128_t)((uint64_t)v114 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v114 + 8), (uint128_t)((uint64_t)v114 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v114, (uint128_t)((uint64_t)v114 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v117 = xor256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), v108);
            v118 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v115, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v111)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v115, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v111)));
            v119 = xor256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), v108);
            v120 = (((uint128_t)v_truncsats32to16x4(extract128_256(v119, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v119))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v117, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v117)));
            v121 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v120, v120, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v106,   v113,   0,   trunc128_256(v121),   0,   extract128_256(v121, 128));
            v113 = v113 + 8;
            v112 = v112 + 32;
        } while (v110 - ((uint32_t)v109 & 7) + 8 != v113);
        v1->f0x38_64 = (uint64_t)v106;
        v122 = (void *)this->f0x38_64;
        v123 = 0;
        do {
            *(uint32_u *)(((char *)(v106)) + v123) = *(uint32_u *)(((char *)(v122)) + v123);
            v123 = v123 + 4;
        } while ((uint32_t)v105 << 2 != v123);
    }
    v1->f0x48_64 = 0;
    v1->f0x50_32 = 0;
    v124 = this->f0x50_16;
    if (v124 != 0) {
        v1->f0x50_16 = v124;
        v1->f0x52_16 = v124;
        v125 = (void *)sub_144d9c140(4, (uint64_t)v124 << 2);
        v126 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v127 = v_eq32x8(v126, v126);
        v128 = (uint64_t)v124 + 0x3fffffffffffffff;
        v129 = v128 & 0x3fffffffffffffff;
        v130 = or256(v_shuffle64x4(zext256_64(v129), zext256_64(v129), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v131 = 0;
        v132 = 0;
        do {
            v133 = ((char *)(v125)) + v131;
            v134 = v_shuffle64x4(zext256_64(v132), zext256_64(v132), 0, 0, 0, 0);
            v135 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v133 + 24), (uint128_t)((uint64_t)v133 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v133 + 16), (uint128_t)((uint64_t)v133 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v133 + 8), (uint128_t)((uint64_t)v133 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v133, (uint128_t)((uint64_t)v133 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v136 = xor256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), v127);
            v137 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v134, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v130)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v134, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v130)));
            v138 = xor256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), v127);
            v139 = (((uint128_t)v_truncsats32to16x4(extract128_256(v138, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v138))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v136, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v136)));
            v140 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v139, v139, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v125,   v132,   0,   trunc128_256(v140),   0,   extract128_256(v140, 128));
            v132 = v132 + 8;
            v131 = v131 + 32;
        } while (v129 - ((uint32_t)v128 & 7) + 8 != v132);
        v1->f0x48_64 = (uint64_t)v125;
        v141 = (void *)this->f0x48_64;
        v142 = 0;
        do {
            *(uint32_u *)(((char *)(v125)) + v142) = *(uint32_u *)(((char *)(v141)) + v142);
            v142 = v142 + 4;
        } while ((uint32_t)v124 << 2 != v142);
    }
    v1->f0x58_64 = 0;
    v1->f0x60_32 = 0;
    v143 = this->f0x60_16;
    if (v143 == 0) {
        return;
    }
    v1->f0x60_16 = v143;
    v1->f0x62_16 = v143;
    v144 = (void *)sub_144d9c140(4, (uint64_t)v143 << 2);
    v145 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v146 = v_eq32x8(v145, v145);
    v147 = (uint64_t)v143 + 0x3fffffffffffffff;
    v148 = v147 & 0x3fffffffffffffff;
    v149 = or256(v_shuffle64x4(zext256_64(v148), zext256_64(v148), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v150 = 0;
    v151 = 0;
    do {
        v152 = ((char *)(v144)) + v150;
        v153 = v_shuffle64x4(zext256_64(v151), zext256_64(v151), 0, 0, 0, 0);
        v154 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v152 + 24), (uint128_t)((uint64_t)v152 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v152 + 16), (uint128_t)((uint64_t)v152 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v152 + 8), (uint128_t)((uint64_t)v152 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v152, (uint128_t)((uint64_t)v152 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v155 = xor256(v_shuffle64x4(v154, v154, 0, 2, 1, 3), v146);
        v156 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v153, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v149)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v153, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v149)));
        v157 = xor256(v_shuffle64x4(v156, v156, 0, 2, 1, 3), v146);
        v158 = (((uint128_t)v_truncsats32to16x4(extract128_256(v157, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v157))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v155, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v155)));
        v159 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v158, v158, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v144,   v151,   0,   trunc128_256(v159),   0,   extract128_256(v159, 128));
        v151 = v151 + 8;
        v150 = v150 + 32;
    } while (v148 - ((uint32_t)v147 & 7) + 8 != v151);
    v1->f0x58_64 = (uint64_t)v144;
    v160 = (void *)this->f0x58_64;
    v161 = 0;
    do {
        *(uint32_u *)(((char *)(v144)) + v161) = *(uint32_u *)(((char *)(v160)) + v161);
        v161 = v161 + 4;
    } while ((uint32_t)v143 << 2 != v161);
    return;
}
