#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cce940.h"
#include "unsorted/140001000.h"
#include "unsorted/141b330c0.h"
#include "unsorted/141b33150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ed9d30.h"

void sub_141cce940(struct s_141cce940_0 *a1, struct s_141cce940_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v4, v25, v26, v27, v28, v49, v50, v51, v52, v73, v74, v75, v76, v97, v98, v99, v102,
        v103, v110, v111, v112, v113, v133, v134, v135, v136, v156, v157, v158, v159;
    struct s_141cce940_33 *v2, *v3;
    struct s_141b33150_0 *v5, *v8;
    uint64_t v6, v9, v20, v21, v22, v29, v33, v34, v36, v37, v47, v53, v57, v58, v60, v61, v71, v77, v81,
        v82, v84, v85, v95, v105, v106, v114, v118, v119, v121, v122, v132, v137, v141, v142, v144, v145,
        v155, v160, v164, v165, v167, v168, v178;
    uint32_t v7, v104;
    void *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v23, *v24, *v30, *v38, *v46, *v48,
        *v54, *v62, *v70, *v72, *v78, *v86, *v94, *v96, *v101, *v107, *v115, *v123, *v131, *v138, *v146,
        *v154, *v161, *v169, *v177;
    v256_t v31, v32, v35, v39, v40, v41, v42, v43, v45, v55, v56, v59, v63, v64, v65, v66, v67, v69, v79,
        v80, v83, v87, v88, v89, v90, v91, v93, v116, v117, v120, v124, v125, v126, v127, v128, v130,
        v139, v140, v143, v147, v148, v149, v150, v151, v153, v162, v163, v166, v170, v171, v172, v173,
        v174, v176;
    uint128_t v44, v68, v92, v129, v152, v175;
    struct s_141cce940_34 *v100;
    struct s_141cce940_35 *v108, *v109;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        sub_141b330c0(a2); return;
    }
    v2 = (struct s_141cce940_33 *)a2->f0x0_64;
    v3 = v2;
    do {
        v4 = a1->f0x8_16;
        v5 = (struct s_141b33150_0 *)a1->f0x0_64;
        if (v4 == a1->f0xa_16) {
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v7 = (uint64_t)v4 + 16;
            v8 = (struct s_141b33150_0 *)sub_144d9c140(8, (uint64_t)(v7 << 4) * 5);
            if (v4 != 0) {
                v9 = 0;
                do {
                    v10 = (void *)v8 + v9;
                    if (v10 == NULL) goto continue_b106;
                    v11 = (void *)v5 + v9;
                    *(uint64_u *)v10 = *(uint64_u *)v11;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v6 == 0) {
                        *(uint32_u *)(v10 + 8) = 0;
                    }
                    *(uint32_u *)(v10 + 8) = *(uint32_u *)(v11 + 8);
                    v12 = v11 + 16;
                    *(uint64_u *)(v10 + 16) = *(uint64_u *)v12;
                    v13 = v11 + 24;
                    *(uint32_u *)(v10 + 24) = *(uint32_u *)v13;
                    *(uint64_u *)v12 = 0;
                    *(uint32_u *)v13 = 0;
                    v14 = v11 + 32;
                    *(uint64_u *)(v10 + 32) = *(uint64_u *)v14;
                    v15 = v11 + 40;
                    *(uint32_u *)(v10 + 40) = *(uint32_u *)v15;
                    *(uint64_u *)v14 = 0;
                    *(uint32_u *)v15 = 0;
                    v16 = v11 + 48;
                    *(uint64_u *)(v10 + 48) = *(uint64_u *)v16;
                    v17 = v11 + 56;
                    *(uint32_u *)(v10 + 56) = *(uint32_u *)v17;
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)v17 = 0;
                    v18 = v11 + 64;
                    *(uint64_u *)(v10 + 64) = *(uint64_u *)v18;
                    v19 = v11 + 72;
                    *(uint32_u *)(v10 + 72) = *(uint32_u *)v19;
                    *(uint64_u *)v18 = 0;
                    *(uint32_u *)v19 = 0;
                continue_b106:
                    v9 = v9 + 80;
                } while ((uint64_t)((uint32_t)v4 << 4) * 5 != v9);
            }
            v20 = 0;
            do {
                v21 = (uint64_t)v8 + ((uint32_t)((uint64_t)v4 * 5) << 4) + v20;
                if (v21 == 0) goto continue_b113;
                *(uint64_u *)v21 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v6 == 0) {
                    *(uint32_u *)(v21 + 8) = 0;
                }
                *(uint64_u *)(v21 + 16) = 0;
                *(uint32_u *)(v21 + 24) = 0;
                *(uint64_u *)(v21 + 32) = 0;
                *(uint32_u *)(v21 + 40) = 0;
                *(uint64_u *)(v21 + 48) = 0;
                *(uint32_u *)(v21 + 56) = 0;
                *(uint64_u *)(v21 + 64) = 0;
                *(uint32_u *)(v21 + 72) = 0;
            continue_b113:
                v20 = v20 + 80;
            } while (v20 != 1280);
            sub_141b33150(v5, a1->f0xa_16);
            a1->f0xa_16 = v7;
            a1->f0x0_64 = (uint64_t)v8;
            v22 = a1->f0x8_16;
            v5 = v8;
        } else {
            v22 = v4;
        }
        a1->f0x8_16 = v22 + 1;
        v23 = (void *)v5 + ((uint32_t)((uint64_t)(uint16_t)v22 * 5) << 4);
        *(uint64_u *)v23 = v3->f0x0_64;
        *(uint32_u *)(v23 + 8) = v3->f0x8_32;
        if (v23 == v3) goto continue_b85;
        v24 = v23 + 24;
        v25 = *(uint16_u *)v24;
        v26 = v3->f0x18_16;
        if (v25 == v26 || *(uint16_u *)(v23 + 26) == 0) {
            v27 = v25;
            v28 = v26;
        } else {
            v29 = *(uint64_u *)(v23 + 16);
            if (v29 == 0) {
                v27 = v25;
                v28 = v26;
            } else {
                sub_144d9c130(v29);
                v27 = *(uint16_u *)v24;
                v28 = v3->f0x18_16;
            }
        }
        if (v27 != v28) {
            *(uint16_u *)v24 = v28;
            *(uint16_u *)(v23 + 26) = v28;
            if (v28 == 0) {
                *(uint64_u *)(v23 + 16) = 0;
                goto L_b14;
            }
            v30 = (void *)sub_144d9c140(4, (uint32_t)v28 << 2);
            v31 = concat256_128(__clobbered_ymm9h, xmm9);
            v32 = v_eq32x8(v31, v31);
            v33 = (uint64_t)v28 + 0x3fffffffffffffff;
            v34 = v33 & 0x3fffffffffffffff;
            v35 = or256(v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v36 = 0;
            v37 = 0;
            do {
                v38 = v30 + v36;
                v39 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
                v40 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 24), (uint128_t)((uint64_t)v38 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v38 + 16), (uint128_t)((uint64_t)v38 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 8), (uint128_t)((uint64_t)v38 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)((uint64_t)v38 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v41 = xor256(v32, v_shuffle64x4(v40, v40, 0, 2, 1, 3));
                v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
                v43 = xor256(v32, v_shuffle64x4(v42, v42, 0, 2, 1, 3));
                v44 = (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41)));
                v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v30,   v37,   trunc128_256(v45),   0,   extract128_256(v45, 128),   0);
                v37 = v37 + 8;
                v36 = v36 + 32;
            } while (v34 - ((uint32_t)v33 & 7) + 8 != v37);
            *(ptr_u *)(v23 + 16) = v30;
            v28 = *(uint16_u *)v24;
            xmm9 = trunc128_256(v32);
        } else {
            v30 = *(ptr_u *)(v23 + 16);
        }
        if (v28 != 0) {
            v46 = (void *)v3->f0x10_64;
            v47 = 0;
            do {
                *(uint32_u *)(v30 + v47) = *(uint32_u *)(v46 + v47);
                v47 = v47 + 4;
            } while ((uint32_t)v28 << 2 != v47);
        }
    L_b14:
        v48 = v23 + 40;
        v49 = *(uint16_u *)v48;
        v50 = v3->f0x28_16;
        if (v49 == v50 || *(uint16_u *)(v23 + 42) == 0) {
            v51 = v49;
            v52 = v50;
        } else {
            v53 = *(uint64_u *)(v23 + 32);
            if (v53 == 0) {
                v51 = v49;
                v52 = v50;
            } else {
                sub_144d9c130(v53);
                v51 = *(uint16_u *)v48;
                v52 = v3->f0x28_16;
            }
        }
        if (v51 != v52) {
            *(uint16_u *)v48 = v52;
            *(uint16_u *)(v23 + 42) = v52;
            if (v52 == 0) {
                *(uint64_u *)(v23 + 32) = 0;
                goto L_b23;
            }
            v54 = (void *)sub_144d9c140(4, (uint32_t)v52 << 2);
            v55 = concat256_128(__clobbered_ymm9h, xmm9);
            v56 = v_eq32x8(v55, v55);
            v57 = (uint64_t)v52 + 0x3fffffffffffffff;
            v58 = v57 & 0x3fffffffffffffff;
            v59 = or256(v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v60 = 0;
            v61 = 0;
            do {
                v62 = v54 + v60;
                v63 = v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0);
                v64 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v62 + 24), (uint128_t)((uint64_t)v62 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v62 + 16), (uint128_t)((uint64_t)v62 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v62 + 8), (uint128_t)((uint64_t)v62 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)((uint64_t)v62 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v65 = xor256(v56, v_shuffle64x4(v64, v64, 0, 2, 1, 3));
                v66 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v63, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v59)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v63, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v59)));
                v67 = xor256(v56, v_shuffle64x4(v66, v66, 0, 2, 1, 3));
                v68 = (((uint128_t)v_truncsats32to16x4(extract128_256(v67, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v67))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v65, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v65)));
                v69 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v68, v68, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v54,   v61,   trunc128_256(v69),   0,   extract128_256(v69, 128),   0);
                v61 = v61 + 8;
                v60 = v60 + 32;
            } while (v58 - ((uint32_t)v57 & 7) + 8 != v61);
            *(ptr_u *)(v23 + 32) = v54;
            v52 = *(uint16_u *)v48;
            xmm9 = trunc128_256(v56);
        } else {
            v54 = *(ptr_u *)(v23 + 32);
        }
        if (v52 != 0) {
            v70 = (void *)v3->f0x20_64;
            v71 = 0;
            do {
                *(uint32_u *)(v54 + v71) = *(uint32_u *)(v70 + v71);
                v71 = v71 + 4;
            } while ((uint32_t)v52 << 2 != v71);
        }
    L_b23:
        v72 = v23 + 56;
        v73 = *(uint16_u *)v72;
        v74 = v3->f0x38_16;
        if (v73 == v74 || *(uint16_u *)(v23 + 58) == 0) {
            v75 = v73;
            v76 = v74;
        } else {
            v77 = *(uint64_u *)(v23 + 48);
            if (v77 == 0) {
                v75 = v73;
                v76 = v74;
            } else {
                sub_144d9c130(v77);
                v75 = *(uint16_u *)v72;
                v76 = v3->f0x38_16;
            }
        }
        if (v75 != v76) {
            *(uint16_u *)v72 = v76;
            *(uint16_u *)(v23 + 58) = v76;
            if (v76 == 0) {
                *(uint64_u *)(v23 + 48) = 0;
                goto L_b32;
            }
            v78 = (void *)sub_144d9c140(4, (uint32_t)v76 << 2);
            v79 = concat256_128(__clobbered_ymm9h, xmm9);
            v80 = v_eq32x8(v79, v79);
            v81 = (uint64_t)v76 + 0x3fffffffffffffff;
            v82 = v81 & 0x3fffffffffffffff;
            v83 = or256(v_shuffle64x4(zext256_64(v82), zext256_64(v82), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v84 = 0;
            v85 = 0;
            do {
                v86 = v78 + v84;
                v87 = v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0);
                v88 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v86 + 24), (uint128_t)((uint64_t)v86 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v86 + 16), (uint128_t)((uint64_t)v86 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v86 + 8), (uint128_t)((uint64_t)v86 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v86, (uint128_t)((uint64_t)v86 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v89 = xor256(v80, v_shuffle64x4(v88, v88, 0, 2, 1, 3));
                v90 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v83)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v83)));
                v91 = xor256(v80, v_shuffle64x4(v90, v90, 0, 2, 1, 3));
                v92 = (((uint128_t)v_truncsats32to16x4(extract128_256(v91, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v91))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v89, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v89)));
                v93 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v92, v92, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v78,   v85,   trunc128_256(v93),   0,   extract128_256(v93, 128),   0);
                v85 = v85 + 8;
                v84 = v84 + 32;
            } while (v82 - ((uint32_t)v81 & 7) + 8 != v85);
            *(ptr_u *)(v23 + 48) = v78;
            v76 = *(uint16_u *)v72;
            xmm9 = trunc128_256(v80);
        } else {
            v78 = *(ptr_u *)(v23 + 48);
        }
        if (v76 != 0) {
            v94 = (void *)v3->f0x30_64;
            v95 = 0;
            do {
                *(uint32_u *)(v78 + v95) = *(uint32_u *)(v94 + v95);
                v95 = v95 + 4;
            } while ((uint32_t)v76 << 2 != v95);
        }
    L_b32:
        v96 = v23 + 72;
        v97 = *(uint16_u *)v96;
        v98 = v3->f0x48_16;
        if (v97 == v98) {
            v99 = v97;
            v100 = *(ptr_u *)(v23 + 64);
        } else {
            v101 = v23 + 74;
            v102 = *(uint16_u *)v101;
            if (v102 != 0) {
                sub_145ed9d30(*(uint64_u *)(v23 + 64), v102);
                v103 = *(uint16_u *)v96;
                v104 = v3->f0x48_16;
            } else {
                v103 = v97;
                v104 = v98;
            }
            if (v103 == (uint16_t)v104) {
                v99 = v104;
                v100 = *(ptr_u *)(v23 + 64);
            } else {
                *(uint16_u *)v96 = v104;
                *(uint16_u *)v101 = v104;
                if ((uint16_t)v104 == 0) {
                    *(uint64_u *)(v23 + 64) = 0;
                    goto continue_b85;
                }
                v105 = (uint64_t)(uint16_t)v104 * 56;
                v100 = (struct s_141cce940_34 *)sub_144d9c140(8, v105);
                v106 = 0;
                do {
                    v107 = (void *)v100 + v106;
                    if (v107 != NULL) {
                        *(uint32_u *)v107 = 0;
                        *(uint64_u *)(v107 + 8) = 0;
                        *(uint32_u *)(v107 + 16) = 0;
                        *(uint64_u *)(v107 + 24) = 0;
                        *(uint32_u *)(v107 + 32) = 0;
                        *(uint64_u *)(v107 + 40) = 0;
                        *(uint32_u *)(v107 + 48) = 0;
                    }
                    v106 = v106 + 56;
                } while (v105 != v106);
                *(ptr_u *)(v23 + 64) = v100;
                v99 = *(uint16_u *)v96;
            }
        }
        if (v99 == 0) goto continue_b85;
        v108 = (struct s_141cce940_35 *)v3->f0x40_64;
        v109 = v108;
        for (;;) {
            v100->f0x0_32 = v109->f0x0_32;
            if ((void *)v100 != v109) {
                v110 = v100->f0x10_16;
                v111 = v109->f0x10_16;
                if (v110 == v111 || v100->f0x12_16 == 0) {
                    v112 = v110;
                    v113 = v111;
                } else {
                    v114 = v100->f0x8_64;
                    if (v114 == 0) {
                        v112 = v110;
                        v113 = v111;
                    } else {
                        sub_144d9c130(v114);
                        v112 = v100->f0x10_16;
                        v113 = v109->f0x10_16;
                    }
                }
                if (v112 != v113) {
                    v100->f0x10_16 = v113;
                    v100->f0x12_16 = v113;
                    if (v113 == 0) {
                        v100->f0x8_64 = 0;
                        goto L_b53;
                    }
                    v115 = (void *)sub_144d9c140(4, (uint32_t)v113 << 2);
                    v116 = concat256_128(__clobbered_ymm9h, xmm9);
                    v117 = v_eq32x8(v116, v116);
                    v118 = (uint64_t)v113 + 0x3fffffffffffffff;
                    v119 = v118 & 0x3fffffffffffffff;
                    v120 = or256(v_shuffle64x4(zext256_64(v119), zext256_64(v119), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v121 = 0;
                    v122 = 0;
                    do {
                        v123 = v115 + v121;
                        v124 = v_shuffle64x4(zext256_64(v122), zext256_64(v122), 0, 0, 0, 0);
                        v125 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v123 + 24), (uint128_t)((uint64_t)v123 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v123 + 16), (uint128_t)((uint64_t)v123 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v123 + 8), (uint128_t)((uint64_t)v123 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v123, (uint128_t)((uint64_t)v123 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v126 = xor256(v117, v_shuffle64x4(v125, v125, 0, 2, 1, 3));
                        v127 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v124, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v120)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v124, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v120)));
                        v128 = xor256(v117, v_shuffle64x4(v127, v127, 0, 2, 1, 3));
                        v129 = (((uint128_t)v_truncsats32to16x4(extract128_256(v128, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v128))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v126, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v126)));
                        v130 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v129, v129, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v115,   v122,   trunc128_256(v130),   0,   extract128_256(v130, 128),   0);
                        v122 = v122 + 8;
                        v121 = v121 + 32;
                    } while (v119 - ((uint32_t)v118 & 7) + 8 != v122);
                    v100->f0x8_64 = (uint64_t)v115;
                    v113 = v100->f0x10_16;
                    xmm9 = trunc128_256(v117);
                } else {
                    v115 = (void *)v100->f0x8_64;
                }
                if (v113 != 0) {
                    v131 = (void *)v109->f0x8_64;
                    v132 = 0;
                    do {
                        *(uint32_u *)(v115 + v132) = *(uint32_u *)(v131 + v132);
                        v132 = v132 + 4;
                    } while ((uint32_t)v113 << 2 != v132);
                }
            L_b53:
                v133 = v100->f0x20_16;
                v134 = v109->f0x20_16;
                if (v133 == v134 || v100->f0x22_16 == 0) {
                    v135 = v133;
                    v136 = v134;
                } else {
                    v137 = v100->f0x18_64;
                    if (v137 == 0) {
                        v135 = v133;
                        v136 = v134;
                    } else {
                        sub_144d9c130(v137);
                        v135 = v100->f0x20_16;
                        v136 = v109->f0x20_16;
                    }
                }
                if (v135 != v136) {
                    v100->f0x20_16 = v136;
                    v100->f0x22_16 = v136;
                    if (v136 == 0) {
                        v100->f0x18_64 = 0;
                        goto L_b62;
                    }
                    v138 = (void *)sub_144d9c140(4, (uint32_t)v136 << 2);
                    v139 = concat256_128(__clobbered_ymm9h, xmm9);
                    v140 = v_eq32x8(v139, v139);
                    v141 = (uint64_t)v136 + 0x3fffffffffffffff;
                    v142 = v141 & 0x3fffffffffffffff;
                    v143 = or256(v_shuffle64x4(zext256_64(v142), zext256_64(v142), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v144 = 0;
                    v145 = 0;
                    do {
                        v146 = v138 + v144;
                        v147 = v_shuffle64x4(zext256_64(v145), zext256_64(v145), 0, 0, 0, 0);
                        v148 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v146 + 24), (uint128_t)((uint64_t)v146 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v146 + 16), (uint128_t)((uint64_t)v146 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v146 + 8), (uint128_t)((uint64_t)v146 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v146, (uint128_t)((uint64_t)v146 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v149 = xor256(v140, v_shuffle64x4(v148, v148, 0, 2, 1, 3));
                        v150 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v147, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v143)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v147, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v143)));
                        v151 = xor256(v140, v_shuffle64x4(v150, v150, 0, 2, 1, 3));
                        v152 = (((uint128_t)v_truncsats32to16x4(extract128_256(v151, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v151))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v149, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v149)));
                        v153 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v152, v152, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v138,   v145,   trunc128_256(v153),   0,   extract128_256(v153, 128),   0);
                        v145 = v145 + 8;
                        v144 = v144 + 32;
                    } while (v142 - ((uint32_t)v141 & 7) + 8 != v145);
                    v100->f0x18_64 = (uint64_t)v138;
                    v136 = v100->f0x20_16;
                    xmm9 = trunc128_256(v140);
                } else {
                    v138 = (void *)v100->f0x18_64;
                }
                if (v136 != 0) {
                    v154 = (void *)v109->f0x18_64;
                    v155 = 0;
                    do {
                        *(uint32_u *)(v138 + v155) = *(uint32_u *)(v154 + v155);
                        v155 = v155 + 4;
                    } while ((uint32_t)v136 << 2 != v155);
                }
            L_b62:
                v156 = v100->f0x30_16;
                v157 = v109->f0x30_16;
                if (v156 == v157 || v100->f0x32_16 == 0) {
                    v158 = v156;
                    v159 = v157;
                } else {
                    v160 = v100->f0x28_64;
                    if (v160 == 0) {
                        v158 = v156;
                        v159 = v157;
                    } else {
                        sub_144d9c130(v160);
                        v158 = v100->f0x30_16;
                        v159 = v109->f0x30_16;
                    }
                }
                if (v158 != v159) {
                    v100->f0x30_16 = v159;
                    v100->f0x32_16 = v159;
                    if (v159 == 0) {
                        v100->f0x28_64 = 0;
                        goto L_b71;
                    }
                    v161 = (void *)sub_144d9c140(4, (uint32_t)v159 << 2);
                    v162 = concat256_128(__clobbered_ymm9h, xmm9);
                    v163 = v_eq32x8(v162, v162);
                    v164 = (uint64_t)v159 + 0x3fffffffffffffff;
                    v165 = v164 & 0x3fffffffffffffff;
                    v166 = or256(v_shuffle64x4(zext256_64(v165), zext256_64(v165), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v167 = 0;
                    v168 = 0;
                    do {
                        v169 = v161 + v167;
                        v170 = v_shuffle64x4(zext256_64(v168), zext256_64(v168), 0, 0, 0, 0);
                        v171 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v169 + 24), (uint128_t)((uint64_t)v169 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v169 + 16), (uint128_t)((uint64_t)v169 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v169 + 8), (uint128_t)((uint64_t)v169 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v169, (uint128_t)((uint64_t)v169 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v172 = xor256(v163, v_shuffle64x4(v171, v171, 0, 2, 1, 3));
                        v173 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v170, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v166)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v170, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v166)));
                        v174 = xor256(v163, v_shuffle64x4(v173, v173, 0, 2, 1, 3));
                        v175 = (((uint128_t)v_truncsats32to16x4(extract128_256(v174, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v174))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v172, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v172)));
                        v176 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v175, v175, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v161,   v168,   trunc128_256(v176),   0,   extract128_256(v176, 128),   0);
                        v168 = v168 + 8;
                        v167 = v167 + 32;
                    } while (v165 - ((uint32_t)v164 & 7) + 8 != v168);
                    v100->f0x28_64 = (uint64_t)v161;
                    v159 = v100->f0x30_16;
                    xmm9 = trunc128_256(v163);
                } else {
                    v161 = (void *)v100->f0x28_64;
                }
                if (v159 != 0) {
                    v177 = (void *)v109->f0x28_64;
                    v178 = 0;
                    do {
                        *(uint32_u *)(v161 + v178) = *(uint32_u *)(v177 + v178);
                        v178 = v178 + 4;
                    } while ((uint32_t)v159 << 2 != v178);
                }
            }
        L_b71:
            v109 = (void *)v109 + 56;
            if ((uint64_t)v109 == (uint64_t)v99 * 56 + (uint64_t)v108) break;
            v100 = (void *)v100 + 56;
        }
    continue_b85:
        v3 = (void *)v3 + 80;
    } while ((uint64_t)v3 != ((uint32_t)((uint64_t)v1 * 5) << 4) + (uint64_t)v2);
    sub_141b330c0(a2); return;
}
