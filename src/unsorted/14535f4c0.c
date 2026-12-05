#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14535f4c0.h"
#include "unsorted/14067b160.h"
#include "unsorted/1420a22b0.h"
#include "unsorted/143ed7b60.h"
#include "unsorted/144d9a260.h"

void sub_14535f4c0(struct s_14535f4c0_0 *a1, struct s_14535f4c0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint32_t v1, v4, v15, v16, v18, v19, v20, v21, v22, v40, v44, v45, v77, v79, v82, v92, v95, v111,
        v112, v114, v127, v135, v136, v140, v141;
    struct s_14535f4c0_32 *v2, *v23, *v34, *v37;
    uint64_t v3, v5, v6, v7, v8, v10, v11, v12, v13, v14, v28, v33, v36, v38, v39, v41, v42, v46, v71,
        v72, v73, v74, v75, v76, v86, v88, v89, v97, v98, v99, v100, v116, v117, v120, v128, v142;
    void *v9, *v27, *v29, *v30, *v31, *v47, *v50, *v53, *v56, *v59, *v62, *v65, *v68, *v78, *v90, *v93,
        *v94, *v96, *v101, *v104, *v105, *v110, *v113, *v115, *v118, *v119, *v121, *v124, *v125, *v126,
        *v129, *v134, *v137, *v143;
    uint8_t v17;
    v256_t v24, v25, v26, v32, v48, v49, v51, v52, v54, v55, v57, v58, v60, v61, v63, v64, v66, v67, v69,
        v70, v80, v81, v84, v85, v87, v91, v102, v103, v106, v107, v108, v109, v122, v123, v130, v131,
        v132, v133, v138, v139, v144, v145, v146, v147, v150, v151;
    uint128_t v35, v83;
    struct s_14535f4c0_33 *v43;
    struct s_14535f4c0_34 *v148;
    uint16_t v149;
    uint64_t local_b0;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (struct s_14535f4c0_32 *)a1->f0x8_64;
        if (v1 != 0) {
            v3 = *(uint64_u *)a3;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = v4 & (uint32_t)v7;
            v9 = (void *)v2 + (v8 << 7);
            v10 = *(uint64_u *)v9;
            v11 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
            v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
            if (((v12 >> 33) ^ v12) != v7) {
                while (v10 != 0) {
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v2 + 128) >> 7) & v4;
                    v9 = (void *)v2 + (v8 << 7);
                    v10 = *(uint64_u *)v9;
                    v13 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                    v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                    if (((v14 >> 33) ^ v14) == v7) goto L_b72;
                }
                v15 = a1->f0x4_32;
                if (v15 == v1 * 75 / 100) {
                    v16 = v1;
                    goto L_b70;
                }
                *(uint64_u *)v9 = v3;
                v17 = 1;
                *(uint64_u *)a3 = 0;
                a1->f0x4_32 = v15 + 1;
                v18 = (uint32_t)(((uint64_t)v9 - (uint64_t)v2) >> 7);
                if (v1 == v18) {
                    v8 = v1;
                    break;
                }
                v8 = v18;
                for (;;) {
                    if (*(uint64_u *)((void *)v2 + ((uint64_t)(uint32_t)v8 << 7)) != 0) goto break_b69;
                    v19 = (uint32_t)v8 + 1;
                    if (v1 == v19) {
                        v8 = v1;
                        goto break_b69;
                    }
                    v8 = v19;
                }
            }
        L_b72:
            if (v1 == (uint32_t)v8) {
                v17 = 0;
                v8 = v1;
                break;
            }
            do {
                if (*(uint64_u *)((void *)v2 + ((uint64_t)(uint32_t)v8 << 7)) != 0) {
                    v17 = 0;
                    goto break_b69;
                }
                v20 = (uint32_t)v8 + 1;
                v8 = v20;
            } while (v1 != v20);
            v17 = 0;
            v8 = v1;
            break;
        }
        v16 = 0;
    L_b70:
        v21 = v1 << 1;
        v22 = v21 < 33 ? 32 : v21;
        v23 = (struct s_14535f4c0_32 *)sub_144d9c140(8, (uint64_t)v22 << 7);
        a1->f0x8_64 = (uint64_t)v23;
        v24 = concat256_128(__clobbered_ymm7h, xmm7);
        v25 = v_eq32x8(v24, v24);
        a1->f0x0_32 = v22;
        v26 = zext256_64((uint64_t)v22 - 1);
        v27 = (void *)v23 + 256;
        v28 = 0;
        do {
            v29 = v27 + 128;
            v30 = v27 - 256;
            v31 = v27 - 128;
            v32 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v26, v26, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v31, 0, 2)), v256(0, 0, 0, 0))), v25);
            if ((trunc8_256(v32) & 1) != 0) {
                *(uint64_u *)v30 = 0;
            }
            v33 = v_truncsats32to16x4(extract128_256(v32, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v32)) >> 32) & 1) != 0) {
                *(uint64_u *)v31 = 0;
            }
            if (((uint8_t)v33 & 1) != 0) {
                *(uint64_u *)v27 = 0;
            }
            if (((uint8_t)(v33 >> 32) & 1) != 0) {
                *(uint64_u *)v29 = 0;
            }
            v28 = v28 + 4;
            v27 = v27 + 512;
        } while ((((uint64_t)v22 + 3) & 0xfffffffffffffffc) != v28);
        if (v16 == 0) {
            xmm7 = trunc128_256(v25);
        } else {
            v34 = v2;
            xmm7 = trunc128_256(v25);
            v35 = extract128_256(v25, 128);
            do {
                v36 = v34->f0x0_64;
                if (v36 == 0) goto continue_b63;
                v37 = (struct s_14535f4c0_32 *)a1->f0x8_64;
                v38 = ((v36 >> 33) ^ v36) * 0xff51afd7ed558ccd;
                v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                v40 = a1->f0x0_32 - 1;
                v41 = ((uint32_t)(v39 >> 33) ^ (uint32_t)v39) & v40;
                v42 = v41 << 7;
                v43 = (void *)v37 + v42;
                if (v43->f0x0_64 != 0) {
                    v42 = (uint64_t)v37 + 128;
                    for (;;) {
                        v41 = (uint32_t)(((v41 << 7) + v42 - (uint64_t)v37) >> 7) & v40;
                        v43 = (void *)v37 + (v41 << 7);
                        if (v43->f0x0_64 == 0) break;
                    }
                }
                v43->f0x0_64 = v36;
                v34->f0x0_64 = 0;
                v43->f0x10_64 = (uint64_t)&v43->f0x18_64;
                v43->f0x8_64 = 8;
                *(v256_u *)&v43->f0x18_64 = v256(0, 0, 0, 0);
                *(v256_u *)&v43->f0x38_64 = v256(0, 0, 0, 0);
                v44 = v34->f0x8_32;
                v45 = v34->f0xc_32;
                if (v45 != 0) {
                    if (v44 == 8) {
                        v46 = (uint64_t)v45 * 100 + 74;
                        v47 = (void *)v43->f0x18_64;
                        if (v47 != NULL) {
                            VCALL(v47, 2)(v47, v46, v40, v42);
                            v48 = concat256_128(__clobbered_ymm7h, xmm7);
                            v49 = v_eq32x8(v48, v48);
                            xmm7 = trunc128_256(v49);
                            v35 = extract128_256(v49, 128);
                        }
                        v50 = (void *)v43->f0x20_64;
                        if (v50 != NULL) {
                            VCALL(v50, 2)(v50);
                            v51 = concat256_128(__clobbered_ymm7h, xmm7);
                            v52 = v_eq32x8(v51, v51);
                            xmm7 = trunc128_256(v52);
                            v35 = extract128_256(v52, 128);
                        }
                        v53 = (void *)v43->f0x28_64;
                        if (v53 != NULL) {
                            VCALL(v53, 2)(v53);
                            v54 = concat256_128(__clobbered_ymm7h, xmm7);
                            v55 = v_eq32x8(v54, v54);
                            xmm7 = trunc128_256(v55);
                            v35 = extract128_256(v55, 128);
                        }
                        v56 = (void *)v43->f0x30_64;
                        if (v56 != NULL) {
                            VCALL(v56, 2)(v56);
                            v57 = concat256_128(__clobbered_ymm7h, xmm7);
                            v58 = v_eq32x8(v57, v57);
                            xmm7 = trunc128_256(v58);
                            v35 = extract128_256(v58, 128);
                        }
                        v59 = (void *)v43->f0x38_64;
                        if (v59 != NULL) {
                            VCALL(v59, 2)(v59);
                            v60 = concat256_128(__clobbered_ymm7h, xmm7);
                            v61 = v_eq32x8(v60, v60);
                            xmm7 = trunc128_256(v61);
                            v35 = extract128_256(v61, 128);
                        }
                        v62 = (void *)v43->f0x40_64;
                        if (v62 != NULL) {
                            VCALL(v62, 2)(v62);
                            v63 = concat256_128(__clobbered_ymm7h, xmm7);
                            v64 = v_eq32x8(v63, v63);
                            xmm7 = trunc128_256(v64);
                            v35 = extract128_256(v64, 128);
                        }
                        v65 = (void *)v43->f0x48_64;
                        if (v65 != NULL) {
                            VCALL(v65, 2)(v65);
                            v66 = concat256_128(__clobbered_ymm7h, xmm7);
                            v67 = v_eq32x8(v66, v66);
                            xmm7 = trunc128_256(v67);
                            v35 = extract128_256(v67, 128);
                        }
                        v68 = (void *)v43->f0x50_64;
                        if (v68 != NULL) {
                            VCALL(v68, 2)(v68);
                            v69 = concat256_128(__clobbered_ymm7h, xmm7);
                            v70 = v_eq32x8(v69, v69);
                            xmm7 = trunc128_256(v70);
                            v35 = extract128_256(v70, 128);
                        }
                        v71 = mulhi_u64(v46, 0x369d0369d0369d1) - 1;
                        v72 = (v71 >> 1) | v71;
                        v73 = (v72 >> 2) | v72;
                        v74 = (v73 >> 4) | v73;
                        v75 = (v74 >> 8) | v74;
                        v76 = (v75 >> 16) | v75;
                        v77 = v43->f0x8_32;
                        v78 = (void *)v43->f0x10_64;
                        v79 = ((uint32_t)(v76 >> 32) | (uint32_t)v76) + 1;
                        if (v77 < v79) {
                            if (((v78 == NULL) | ((void *)&v43->f0x18_64 == v78)) == 0) {
                                sub_144d9c130(v78);
                                v35 = __clobbered_ymm7h;
                            }
                            v43->f0x10_64 = (uint64_t)&v43->f0x18_64;
                            v43->f0x8_32 = 8;
                            if (v79 < 9) {
                                v78 = (void *)v43 + 24;
                                v43->f0x8_32 = v79;
                                v80 = concat256_128(v35, xmm7);
                                v81 = v_eq32x8(v80, v80);
                                v82 = v79;
                                xmm7 = trunc128_256(v81);
                                v35 = extract128_256(v81, 128);
                            } else {
                                v78 = (void *)sub_144d9c140(8, (uint64_t)v79 << 3);
                                v43->f0x10_64 = (uint64_t)v78;
                                if (v78 != NULL) {
                                    v83 = __clobbered_ymm7h;
                                } else {
                                    v43->f0x10_64 = (uint64_t)&v43->f0x18_64;
                                    v83 = __clobbered_ymm7h;
                                    v78 = (void *)v43 + 24;
                                }
                                v43->f0x8_32 = v79;
                                v84 = concat256_128(v83, xmm7);
                                v85 = v_eq32x8(v84, v84);
                                v82 = v79;
                                xmm7 = trunc128_256(v85);
                                v35 = extract128_256(v85, 128);
                            }
                        } else {
                            if (v77 == 0) goto L_b36;
                            v82 = v77;
                        }
                        v86 = v82;
                        v87 = zext256_64(v86 - 1);
                        v88 = 0;
                        v89 = 0;
                        do {
                            v90 = v78 + v88;
                            v91 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v87, v87, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v90 + 16), (uint128_t)((uint64_t)v90 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v90, (uint128_t)((uint64_t)v90 + 8), 0, 2)), v256(0, 0, 0, 0))), concat256_128(v35, xmm7));
                            __unknown("unlifted vpmaskmovq mem=rw",   v78,   v89,   trunc128_256(v91),   0,   extract128_256(v91, 128),   0);
                            v89 = v89 + 4;
                            v88 = v88 + 32;
                        } while (((v86 + 3) & 0x1fffffffc) != v89);
                    L_b36:
                        v92 = v34->f0x8_32;
                        if (v92 != 0) {
                            v93 = (void *)v34->f0x10_64;
                            v94 = (void *)v43->f0x10_64;
                            v95 = v43->f0x8_32 - 1;
                            v96 = v93;
                            do {
                                v97 = *(uint64_u *)v96;
                                if (v97 == 0) goto continue_b39;
                                v98 = ((v97 >> 33) ^ v97) * 0xff51afd7ed558ccd;
                                v99 = ((v98 >> 33) ^ v98) * 0xc4ceb9fe1a85ec53;
                                v100 = v95 & ((uint32_t)(v99 >> 33) ^ (uint32_t)v99);
                                v101 = v94 + (v100 << 3);
                                if (*(uint64_u *)v101 != 0) {
                                    do {
                                        v100 = (uint32_t)(((v100 << 3) + 8) >> 3) & v95;
                                        v101 = v94 + (v100 << 3);
                                    } while (*(uint64_u *)v101 != 0);
                                    v102 = concat256_128(v35, xmm7);
                                    v103 = v_eq32x8(v102, v102);
                                    xmm7 = trunc128_256(v103);
                                    v35 = extract128_256(v103, 128);
                                }
                                *(uint64_u *)v101 = v97;
                                *(uint64_u *)v96 = 0;
                            continue_b39:
                                v96 = v96 + 8;
                            } while ((uint64_t)v96 != (uint64_t)v93 + ((uint64_t)v92 << 3));
                        }
                        v43->f0xc_32 = v34->f0xc_32;
                        v34->f0xc_32 = 0;
                        goto L_b45;
                    }
                }
                v43->f0x8_32 = v44;
                v43->f0xc_32 = v45;
                v34->f0xc_32 = 0;
                v43->f0x10_64 = (uint64_t)&v43->f0x18_64;
                v104 = (void *)v34 + 24;
                v105 = (void *)v34->f0x10_64;
                if (v104 == v105) {
                    v106 = concat256_128(v35, xmm7);
                    v107 = v_eq32x8(v106, v106);
                    v34->f0x8_32 = 8;
                    xmm7 = trunc128_256(v107);
                    v35 = extract128_256(v107, 128);
                } else {
                    v43->f0x10_64 = (uint64_t)v105;
                    v34->f0x10_64 = (uint64_t)v104;
                    v108 = concat256_128(v35, xmm7);
                    v109 = v_eq32x8(v108, v108);
                    v34->f0x8_32 = 8;
                    xmm7 = trunc128_256(v109);
                    v35 = extract128_256(v109, 128);
                }
            L_b45:
                v110 = (void *)v43 + 104;
                v43->f0x60_64 = (uint64_t)v110;
                v43->f0x58_64 = 2;
                v111 = v34->f0x5c_32;
                if (v111 != 0) {
                    if (v34->f0x58_32 < 3) {
                        sub_143ed7b60((void *)v43 + 88, v111);
                        v112 = v34->f0x5c_32;
                        v113 = (void *)v43->f0x60_64;
                        local_b0 = v112;
                        if (v112 == 0) {
                            v114 = 0;
                        } else {
                            v115 = (void *)v34->f0x60_64;
                            v116 = (uint64_t)v112 << 3;
                            local_b0 = v116;
                            v117 = 0;
                            do {
                                v118 = v113 + v117;
                                if (v118 != NULL) {
                                    v119 = v115 + v117;
                                    *(uint64_u *)v118 = *(uint64_u *)v119;
                                    *(uint64_u *)v119 = 0;
                                }
                                v117 = v117 + 8;
                            } while (v116 != v117);
                            v120 = 0;
                            do {
                                v121 = *(ptr_u *)(v115 + v120);
                                if (v121 != NULL) {
                                    VCALL(v121, 2)(v121);
                                }
                                v120 = v120 + 8;
                            } while (v116 != v120);
                            v113 = (void *)v43->f0x60_64;
                            v114 = v34->f0x5c_32;
                        }
                        v43->f0x58_32 = v34->f0x58_32;
                        v34->f0x58_32 = 0;
                        v43->f0x5c_32 = v114;
                        v34->f0x5c_32 = 0;
                        if (((v113 == NULL) | (v110 == v113)) == 0) {
                            sub_144d9c130(v113);
                        }
                        v122 = concat256_128(__clobbered_ymm7h, xmm7);
                        v123 = v_eq32x8(v122, v122);
                        v124 = (void *)v34 + 96;
                        xmm7 = trunc128_256(v123);
                        v35 = extract128_256(v123, 128);
                        goto L_b48;
                    }
                }
                v43->f0x58_32 = v34->f0x58_32;
                v34->f0x58_32 = 0;
                v43->f0x5c_32 = v111;
                v34->f0x5c_32 = 0;
                v124 = (void *)v34 + 96;
            L_b48:
                v43->f0x60_64 = (uint64_t)v110;
                v125 = (void *)v34 + 104;
                v126 = (void *)v34->f0x60_64;
                if (v125 != v126) {
                    v43->f0x60_64 = (uint64_t)v126;
                    *(ptr_u *)v124 = v125;
                    v126 = v125;
                }
                v34->f0x58_32 = 2;
                v43->f0x78_8 = v34->f0x78_8;
                v127 = v34->f0x5c_32;
                if (v127 != 0) {
                    v128 = 0;
                    do {
                        v129 = *(ptr_u *)(v126 + v128);
                        if (v129 != NULL) {
                            VCALL(v129, 2)(v129);
                            v35 = __clobbered_ymm7h;
                        }
                        v128 = v128 + 8;
                        local_b0 = v128;
                    } while ((uint64_t)v127 << 3 != v128);
                    v130 = concat256_128(v35, xmm7);
                    v131 = v_eq32x8(v130, v130);
                    v126 = *(ptr_u *)v124;
                    xmm7 = trunc128_256(v131);
                    v35 = extract128_256(v131, 128);
                }
                v34->f0x5c_32 = 0;
                if (v125 != v126 && v126 != NULL) {
                    sub_144d9c130(v126);
                    v132 = concat256_128(__clobbered_ymm7h, xmm7);
                    v133 = v_eq32x8(v132, v132);
                    xmm7 = trunc128_256(v133);
                    v35 = extract128_256(v133, 128);
                }
                v34->f0x58_32 = 2;
                v34->f0x60_64 = 0;
                v134 = (void *)v34->f0x10_64;
                v135 = v34->f0xc_32;
                if (v135 != 0) {
                    v136 = v135;
                    do {
                        v137 = *(ptr_u *)v134;
                        if (v137 != NULL) {
                            VCALL(v137, 2)(v137);
                            *(uint64_u *)v134 = 0;
                            v138 = concat256_128(__clobbered_ymm7h, xmm7);
                            v139 = v_eq32x8(v138, v138);
                            v140 = v34->f0xc_32 - 1;
                            v34->f0xc_32 = v140;
                            v136 = v140;
                            xmm7 = trunc128_256(v139);
                            v35 = extract128_256(v139, 128);
                        }
                        v134 = v134 + 8;
                    } while (v136 != 0);
                    v134 = (void *)v34->f0x10_64;
                }
                v141 = v34->f0x8_32;
                if (v141 != 0) {
                    v142 = 0;
                    do {
                        v143 = *(ptr_u *)(v134 + v142);
                        if (v143 != NULL) {
                            VCALL(v143, 2)(v143);
                            v144 = concat256_128(__clobbered_ymm7h, xmm7);
                            v145 = v_eq32x8(v144, v144);
                            xmm7 = trunc128_256(v145);
                            v35 = extract128_256(v145, 128);
                        }
                        v142 = v142 + 8;
                    } while ((uint64_t)v141 << 3 != v142);
                    v134 = (void *)v34->f0x10_64;
                }
                if ((uint64_t)v34 + 24 != (uint64_t)v134 && v134 != NULL) {
                    sub_144d9c130(v134);
                    v146 = concat256_128(__clobbered_ymm7h, xmm7);
                    v147 = v_eq32x8(v146, v146);
                    xmm7 = trunc128_256(v147);
                    v35 = extract128_256(v147, 128);
                }
                v34->f0x8_32 = 8;
                v34->f0x10_64 = 0;
                v148 = (struct s_14535f4c0_34 *)v34->f0x0_64;
                if (v148 == NULL) goto continue_b63;
                v149 = v148->f0x38_16;
                v148->f0x38_16 = v149 - 1;
                if (v149 == 1) {
                    VCALL(v148, 0)(v148, 1);
                    v35 = __clobbered_ymm7h;
                }
                v150 = concat256_128(v35, xmm7);
                v151 = v_eq32x8(v150, v150);
                v34->f0x0_64 = 0;
                xmm7 = trunc128_256(v151);
                v35 = extract128_256(v151, 128);
            continue_b63:
                v34 = (void *)v34 + 128;
            } while ((uint64_t)v34 != ((uint64_t)v16 << 7) + (uint64_t)v2);
        }
        if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2);
        }
    }
break_b69:
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v17;
    return;
}
