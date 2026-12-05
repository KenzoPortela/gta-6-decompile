#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455865b0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14013edf0.h"
#include "unsorted/1401efa40.h"
#include "unsorted/1402264d0.h"
#include "unsorted/140229980.h"
#include "unsorted/1406da3f0.h"
#include "unsorted/144ffef50.h"

uint64_t sub_1455865b0(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t ymm3h;
    struct s_1455865b0_32 *v1;
    uint16_t v2, v53, v56, v63;
    v256_t v3, v4, v6, v7, v8, v17, v18, v19, v22, v23, v24, v27, v32, v38, v39, v40, v41, v42, v43, v44,
        v47, v48, v49, v69, v96, v97, v100, v102, v103, v104, v119, v120, v131, v132, v134, v137, v138,
        v141, v148, v149, v151, v153, v154, v155, v156, v157, v159, v160, v161, v162, v163, v164, v165,
        v166, v168;
    uint64_t v5, v16, v25, v30, v33, v35, v37, v62, v78, v80, v85, v88, v89, v94, v117, v127, v133, v135,
        v142, v144, v146;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v20, v21, v26, v28, v29, v31, v34, v36, v45, v46, v50,
        v54, v55, v90, v91, v92, v93, v95, v98, v99, v106, v107, v118, v121, v122, v123, v124, v125, v126,
        v128, v129, v130, v136, v139, v140, v143, v145, v147, v150, v152, v158, v169, v170;
    uint32_t v51, v59, v61, v65, v66, v70, v71, v72, v73, v74, v75, v76, v77, v79, v81, v82, v83, v86,
        v87, v101, v105, v110, v111, v112, v113, v114, v171;
    struct s_1455865b0_34 *v52;
    float v57, v58, v67, v68;
    struct s_1455865b0_35 *v60;
    void *v64, *v116, *v167;
    uint8_t v84, v109;
    bool v108;
    struct s_1455865b0_36 *v115;
    uint8_t local_239;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint128_t local_228;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint8_t local_1f4[68];
    uint32_t local_1b0;
    uint8_t local_1ac[164];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(ptr_u *)&g_1491884f8;
    v2 = *(uint16_u *)(v1->f0x318_64 + 8);
    if (v2 != 0) {
        v3 = concat256_128(ymm3h, a4);
        v4 = v_eq32x8(v3, v3);
        v5 = (uint32_t)((uint64_t)v2 + 7) & 0xfffffff8;
        v6 = zext256_64((uint64_t)v2 - 1);
        v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
        *(v256_u *)&local_1ac[4] = v7;
        local_228 = u128(0x8000000000000000, 0x8000000000000000);
        v8 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = v_eq32x4(trunc128_256(v7), trunc128_256(v7));
        *(v256_u *)&local_1ac[100] = v256(0x8, 0x8, 0x8, 0x8);
        v10 = u128(0x1, 0x0);
        v11 = u128(0x3, 0x2);
        v12 = 0;
        v13 = 0;
        v14 = u128(0x5, 0x4);
        v15 = u128(0x7, 0x6);
        v16 = 0;
        do {
            v17 = concat256_128(v11, v10);
            v18 = concat256_128(v15, v14);
            v19 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v20 = v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8));
            v21 = v_truncsats32to16x8(v19);
            v22 = concat256_128(v21, v20);
            v23 = v_shuffle64x4(v22, v22, 0, 2, 1, 3);
            v24 = xor256(v23, v4);
            v25 = v_truncsats32to16x4(trunc128_256(v24));
            v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v25;
            v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v1,   v16,   trunc128_256(v27),   extract128_256(v27, 128),   &v28,   &v29);
            if (((uint8_t)v25 & 1) != 0) {
                *(uint8_t *)(a2 + v16) = 0;
            }
            v30 = v_truncsats32to16x4(v_sgt64x2(v10 ^ local_228, trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000)));
            if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v9) >> 16) & 1) != 0) {
                *(uint8_t *)(a2 + v16 + 1) = 0;
            }
            v31 = v_truncsats32to16x8(v18);
            v32 = concat256_128(v31, v20);
            v33 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v9);
            if (((uint8_t)v33 & 1) != 0) {
                *(uint8_t *)(a2 + v16 + 2) = 0;
            }
            if (((uint8_t)(v33 >> 16) & 1) != 0) {
                *(uint8_t *)(a2 + v16 + 3) = 0;
            }
            v34 = local_228;
            v35 = v_truncsats32to16x4(v_sgt64x2(v34 ^ v14, v34 ^ *(uint128_u *)&local_1ac[4]));
            if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v9) >> 32) & 1) != 0) {
                *(uint8_t *)(a2 + v16 + 4) = 0;
            }
            v36 = local_228;
            v37 = v_truncsats32to16x4(v_sgt64x2(v36 ^ v14, v36 ^ *(uint128_u *)&local_1ac[4]));
            if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v9) >> 48) & 1) != 0) {
                *(uint8_t *)(a2 + v16 + 5) = 0;
            }
            v38 = concat256_128(v21, v31);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                *(uint8_t *)(a2 + v16 + 6) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v19, v19, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                *(uint8_t *)(a2 + v16 + 7) = 0;
            }
            v39 = *(v256_u *)&local_1ac[100];
            v16 = v16 + 8;
            v40 = concat256_128(v13, v12);
            v41 = v_sub32x8(v_add32x8(v_eq32x8(concat256_128(v28, v29), v256(0, 0, 0, 0)), v40), v4);
            v42 = v_add64x4(v39, v17);
            v43 = v_add64x4(v39, v18);
            v10 = trunc128_256(v42);
            v11 = extract128_256(v42, 128);
            v12 = trunc128_256(v41);
            v13 = extract128_256(v41, 128);
            v14 = trunc128_256(v43);
            v15 = extract128_256(v43, 128);
        } while (v5 != v16);
        v44 = v_select32x8(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v40, v41);
        v45 = v_add32x4(v_shuffle32x4(extract128_256(v44, 128), trunc128_256(v44), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v44, 128), trunc128_256(v44), 1, 3, 5, 7));
        v46 = v_add32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if ((uint32_t)v_add32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)) != 0) {
            if (v1->f0x0_8 == 0) {
                v47 = v_eq32x8(*(v256_u *)((void *)v1 + 184), v256(0, 0, 0, 0));
                v48 = concat256_128(v_truncsats32to16x8(v47), v_truncsats32to16x8(v_eq32x8(*(v256_u *)((void *)v1 + 152), v256(0, 0, 0, 0))));
                v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v_eq32x8(v47, v47));
                v50 = ((uint128_t)v_truncsats16to8x8(extract128_256(v49, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v49));
                *(uint128_u *)a2 = v_shuffle32x4(v50, v50, 0, 2, 1, 3) & u128(0x101010101010101, 0x101010101010101);
                v51 = v1->f0x8_32;
                *(uint32_u *)a3 = v51;
                a1 = (void *)(uint64_t)v51;
                return (uint64_t)a1;
            }
            *(uint32_u *)a3 = 0;
            *(ptr_u *)&local_1f4[28] = a2;
            *(v256_u *)&local_1ac[36] = v8;
            *(v256_u *)&local_1ac[68] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            local_f8 = *(uint128_t *)a1;
            sub_14013edf0(v1, &local_f8, local_1ac, &local_1b0);
            v52 = *(ptr_u *)&g_1491884f8;
            v53 = v52->f0x52_16;
            *(uint32_u *)a3 = *(uint32_u *)(v52->f0x40_64 + ((uint64_t)(*(uint32_u *)local_1ac * v53 + local_1b0) << 2));
            ((void (*)(FD_ANYARGS))sub_14022ef60)(2,   &v54);
            ((void (*)(FD_ANYARGS))sub_14022ef60)(0,   &v55);
            v56 = v52->f0x50_16;
            v57 = 1.0f / v52->f0x10_f32;
            v58 = 1.0f / v52->f0x14_f32;
            local_108 = v_fsub32x4(*(uint128_t *)((void *)v52 + 48), *(uint128_u *)((void *)v52 + 32));
            sub_14013edf0(v52, &local_108, local_1f4, &local_1f8);
            *(uint64_u *)&local_1f4[20] = v5;
            *(ptr_u *)&local_1f4[12] = a3;
            if (v56 == 0) {
                *(uint64_u *)&local_1f4[4] = *(uint64_u *)&g_1491884f8;
                v59 = 0;
            } else {
                v60 = *(ptr_u *)&g_1491884f8;
                *(ptr_u *)&local_1f4[4] = v60;
                if (v53 == 0) {
                    v59 = 0;
                } else {
                    v61 = *(uint32_u *)&g_149188514;
                    v62 = *(uint32_u *)local_1f4;
                    v63 = v60->f0x52_16;
                    v64 = (void *)v60->f0x40_64;
                    local_20c = v56;
                    v65 = (uint32_t)v56 >> 1;
                    v66 = (uint32_t)v53 >> 1;
                    local_22c = (uint32_t)v53 & 0xfffffff8;
                    local_1fc = v61;
                    v67 = as_f32((uint32_t)v54) * 0.5f;
                    v68 = as_f32((uint32_t)v55) * 0.5f;
                    v69 = v_eq32x8(zext256_128(v55), zext256_128(v55));
                    v70 = f32_to_i64_trunc(v58 * v68);
                    v71 = f32_to_i64_trunc(v57 * v68);
                    v72 = v66 - v71;
                    v73 = v71 + v66;
                    *(uint64_u *)&local_1f4[52] = v70 + v65;
                    local_204 = v65 - v70;
                    local_210 = v72;
                    *(uint64_u *)&local_1f4[36] = v73;
                    v74 = f32_to_i64_trunc(v57 * v67);
                    v75 = v66 + v74;
                    v76 = v66 - v74;
                    local_234 = v76;
                    local_230 = v75;
                    v77 = f32_to_i64_trunc(v58 * v67);
                    v78 = local_1f8;
                    local_200 = v65 + v77;
                    v79 = *(uint32_u *)&g_149188518;
                    local_208 = v65 - v77;
                    *(v256_u *)&local_1ac[132] = v_shuffle32x8(zext256_32(v76), zext256_32(v76), 0, 0, 0, 0, 0, 0, 0, 0);
                    *(uint64_u *)&local_1f4[44] = v78;
                    local_238 = v79;
                    v80 = 0;
                    v81 = v56;
                    v59 = 0;
                    do {
                        v82 = ((uint32_t)*(uint64_u *)&local_1f4[44] + (uint32_t)v80) % v81;
                        v83 = local_204;
                        *(uint64_u *)&local_1f4[60] = v80;
                        v84 = (uint32_t)v80 <= *(uint32_u *)&local_1f4[52];
                        local_239 = ((uint32_t)v80 <= local_200) & ((uint32_t)v80 >= local_208);
                        if ((((uint32_t)v80 >= v83) & v84) == 0) {
                            v85 = 0;
                            do {
                                v86 = *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v62 + v85) % v53 * v63 + v82) << 2)) & local_238;
                                v87 = (uint32_t)v85 + 1;
                                v59 = v59 | (v86 == 0 ? v86 : ((uint32_t)v85 < local_234 ? 0 : ((uint32_t)v85 > local_230 ? 0 : (local_239 != 0 ? v86 : 0))));
                                v85 = v87;
                            } while (v53 != v87);
                        } else {
                            if (v53 < 8) {
                                v88 = 0;
                            } else {
                                v89 = 0;
                                v90 = u128(0x300000002, 0x100000000);
                                v91 = u128(0x700000006, 0x500000004);
                                v92 = v59;
                                v93 = 0;
                                do {
                                    v94 = v62 + v89;
                                    v95 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 4) % v53 * v63 + v82) << 2)), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 5) % v53 * v63 + v82) << 2)), 32, 32), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 6) % v53 * v63 + v82) << 2)), 64, 32), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 7) % v53 * v63 + v82) << 2)), 96, 32);
                                    v96 = concat256_128(v95, insert128(insert128(insert128((uint128_t)*(uint32_u *)(v64 + ((uint64_t)((uint32_t)v94 % v53 * v63 + v82) << 2)), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 1) % v53 * v63 + v82) << 2)), 32, 32), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 2) % v53 * v63 + v82) << 2)), 64, 32), *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v94 + 3) % v53 * v63 + v82) << 2)), 96, 32));
                                    v97 = and256(v96, v_shuffle32x8(zext256_32(v79), zext256_32(v79), 0, 0, 0, 0, 0, 0, 0, 0));
                                    if (local_239 != 0) {
                                        v98 = trunc128_256(v97);
                                        v99 = extract128_256(v97, 128);
                                    } else {
                                        v98 = 0;
                                        v99 = 0;
                                    }
                                    v100 = concat256_128(v91, v90);
                                    v101 = (uint32_t)v89 + 8;
                                    v102 = and256(v96, v_shuffle32x8(zext256_32(v61), zext256_32(v61), 0, 0, 0, 0, 0, 0, 0, 0));
                                    v103 = v_add32x8(v100, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                                    v104 = or256(and256(not256(or256(v_eq32x8(v97, v256(0, 0, 0, 0)), or256(xor256(v_eq32x8(v100, v_umin32x8(v100, v_shuffle32x8(zext256_32(v75), zext256_32(v75), 0, 0, 0, 0, 0, 0, 0, 0))), v69), xor256(v_eq32x8(v100, v_umax32x8(v100, *(v256_u *)&local_1ac[132])), v69)))), concat256_128(v99, v98)), or256(concat256_128(v93, v92), and256(not256(v_eq32x8(v102, v256(0, 0, 0, 0))), and256(v102, and256(v_eq32x8(v100, v_umax32x8(v100, v_shuffle32x8(zext256_32(v72), zext256_32(v72), 0, 0, 0, 0, 0, 0, 0, 0))), v_eq32x8(v100, v_umin32x8(v100, v_shuffle32x8(zext256_32(v73), zext256_32(v73), 0, 0, 0, 0, 0, 0, 0, 0))))))));
                                    v89 = v101;
                                    v90 = trunc128_256(v103);
                                    v91 = extract128_256(v103, 128);
                                    v92 = trunc128_256(v104);
                                    v93 = extract128_256(v104, 128);
                                } while (local_22c != v101);
                                v105 = local_22c;
                                v81 = local_20c;
                                v106 = trunc128_256(v104) | extract128_256(v104, 128);
                                v107 = v106 | v_shuffle32x4(v106, v106, 2, 3, 2, 3);
                                v54 = v_shuffle32x4(v107, v107, 1, 1, 1, 1);
                                v59 = (uint32_t)v107 | (uint32_t)v54;
                                if (v105 == v53) goto continue_b38;
                                v88 = v105;
                            }
                            v59 = v59;
                            do {
                                v108 = (uint32_t)v88 < local_234;
                                v109 = (uint32_t)v88 > local_230;
                                v110 = *(uint32_u *)(v64 + ((uint64_t)((uint32_t)(v62 + v88) % v53 * v63 + v82) << 2));
                                v111 = local_1fc & v110;
                                if (v111 != 0) {
                                    v59 = v59 | ((uint32_t)v88 < local_210 ? 0 : ((uint32_t)v88 > *(uint32_u *)&local_1f4[36] ? 0 : v111));
                                }
                                v112 = v110 & local_238;
                                v113 = (uint32_t)v88 + 1;
                                v59 = (v112 == 0 ? v112 : ((v108 | v109) != 0 ? 0 : (local_239 != 0 ? v112 : 0))) | v59;
                                v88 = v113;
                            } while (v53 != v113);
                        }
                    continue_b38:
                        v114 = (uint32_t)*(uint64_u *)&local_1f4[60] + 1;
                        v80 = v114;
                    } while (v114 != v81);
                }
            }
            v115 = *(ptr_u *)&local_1f4[4];
            v116 = *(ptr_u *)&local_1f4[28];
            v117 = *(uint64_u *)&local_1f4[20];
            v118 = v_eq32x4(v54, v54);
            v119 = zext256_32(v59);
            v120 = v_shuffle32x8(v119, v119, 0, 0, 0, 0, 0, 0, 0, 0);
            v121 = trunc128_256(*(v256_u *)&local_1ac[4]) ^ local_228;
            v122 = u128(0x1, 0x0);
            v123 = u128(0x300000002, 0x100000000);
            v124 = u128(0x700000006, 0x500000004);
            v125 = 0;
            v126 = 0;
            v127 = 0;
            v128 = u128(0x3, 0x2);
            v129 = u128(0x5, 0x4);
            v130 = u128(0x7, 0x6);
            do {
                v131 = concat256_128(v124, v123);
                v132 = and256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v131), v120);
                v133 = v_truncsats32to16x4(v_sgt64x2(v122 ^ local_228, v121));
                if (((uint8_t)v_truncsats32to16x4((((uint128_t)v133 << 64) | v133) ^ v118) & 1) != 0) {
                    *(uint8_t *)(v116 + v127) = (uint8_t)~(uint32_t)v_eq32x4(trunc128_256(v132), 0) & 1;
                }
                v134 = *(v256_u *)&local_1ac[68];
                v135 = v_truncsats32to16x4(v_sgt64x2(v122 ^ local_228, v121));
                if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v135 << 64) | v135) ^ v118) >> 16) & 1) != 0) {
                    v136 = v_eq32x4(trunc128_256(v132), 0);
                    *(uint8_t *)(v116 + v127 + 1) = (uint8_t)((v_shuffle16x8(v136, v136, 2, 2, 2, 2, 4, 5, 6, 7) ^ v118) >> 16) & 1;
                }
                v137 = concat256_128(v128, v122);
                v138 = v_sgt64x4(xor256(v134, v137), *(v256_u *)&local_1ac[36]);
                v139 = v_truncsats32to16x8(v138);
                v140 = v_truncsats32to16x8(v120);
                v141 = concat256_128(v140, v139);
                v142 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v141, v141, 0, 2, 1, 3), 128) ^ v118);
                if (((uint8_t)v142 & 1) != 0) {
                    *(uint8_t *)(v116 + v127 + 2) = (uint8_t)((v_eq32x4(v_shuffle32x4(trunc128_256(v132), trunc128_256(v132), 2, 2, 2, 2), 0) ^ v118) >> 32) & 1;
                }
                if (((uint8_t)(v142 >> 16) & 1) != 0) {
                    v143 = v_eq32x4(trunc128_256(v132), 0);
                    *(uint8_t *)(v116 + v127 + 3) = (uint8_t)((v_shuffle8x16(v143, v143, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1) ^ v118) >> 48) & 1;
                }
                v144 = v_truncsats32to16x4(v_sgt64x2(v129 ^ local_228, v121));
                if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v144 << 64) | v144) ^ v118) >> 32) & 1) != 0) {
                    v145 = extract64_256(v132, 128);
                    *(uint8_t *)(v116 + v127 + 4) = (uint8_t)((v_eq32x4(v_shuffle64x2(v145, v145, 0, 0), 0) ^ v118) >> 64) & 1;
                }
                v146 = v_truncsats32to16x4(v_sgt64x2(v129 ^ local_228, v121));
                if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v146 << 64) | v146) ^ v118) >> 48) & 1) != 0) {
                    v147 = v_eq32x4(extract128_256(v132, 128), 0);
                    *(uint8_t *)(v116 + v127 + 5) = (uint8_t)((v_shuffle8x16(v147, v147, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9) ^ v118) >> 80) & 1;
                }
                v148 = concat256_128(v130, v129);
                v149 = v_sgt64x4(xor256(v148, *(v256_u *)&local_1ac[68]), *(v256_u *)&local_1ac[36]);
                v150 = v_truncsats32to16x8(v149);
                v151 = concat256_128(v150, v140);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v151, v151, 0, 2, 1, 3), 128) ^ v118) >> 32) & 1) != 0) {
                    *(uint8_t *)(v116 + v127 + 6) = (uint8_t)((v_eq32x4(v_shuffle32x4(extract128_256(v132, 128), extract128_256(v132, 128), 2, 2, 2, 2), 0) ^ v118) >> 96) & 1;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v149, v149, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v118) >> 48) & 1) != 0) {
                    v152 = v_eq32x4(extract128_256(v132, 128), 0);
                    *(uint8_t *)(v116 + v127 + 7) = (uint8_t)((v_shuffle16x8(v152, v152, 0, 1, 2, 3, 6, 6, 6, 6) ^ v118) >> 112) & 1;
                }
                v153 = concat256_128(v150, v139);
                v154 = v_shuffle64x4(v153, v153, 0, 2, 1, 3);
                v155 = v_eq32x8(v138, v138);
                v156 = v_add32x8(v131, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v157 = xor256(v155, v154);
                v158 = ((uint128_t)v_truncsats32to16x4(extract128_256(v157, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v157));
                v159 = v_eq32x8(v132, *(v256_u *)&g_145f437e0);
                v160 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v158, v158, 0, 2, 1, 3)), 31);
                v161 = and256(not256(v159), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                __unknown("unlifted vpmaskmovd mem=rw",   (void *)v115 + 152,   v127,   trunc128_256(v160),   trunc128_256(v161),   extract128_256(v160, 128),   extract128_256(v161, 128));
                v162 = concat256_128(v126, v125);
                v127 = v127 + 8;
                v163 = v_sub32x8(v_add32x8(v162, v159), v155);
                v164 = *(v256_u *)&local_1ac[100];
                v165 = v_add64x4(v164, v137);
                v166 = v_add64x4(v164, v148);
                v122 = trunc128_256(v165);
                v123 = trunc128_256(v156);
                v124 = extract128_256(v156, 128);
                v125 = trunc128_256(v163);
                v126 = extract128_256(v163, 128);
                v128 = extract128_256(v165, 128);
                v129 = trunc128_256(v166);
                v130 = extract128_256(v166, 128);
            } while (v117 != v127);
            v167 = *(ptr_u *)&local_1f4[12];
            v168 = v_select32x8(v_shuffle64x4(v154, v154, 0, 2, 1, 3), v162, v163);
            v169 = v_add32x4(v_shuffle32x4(extract128_256(v168, 128), trunc128_256(v168), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v168, 128), trunc128_256(v168), 1, 3, 5, 7));
            v170 = v_add32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v115->f0x4_32 = v_add32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            v171 = *(uint32_u *)v167;
            v115->f0x8_32 = v171;
            a1 = (void *)(uint64_t)v171;
            return (uint64_t)a1;
        }
    }
    *(uint32_u *)a3 = 0;
    v1->f0x4_64 = 0;
    return (uint64_t)a1;
}
