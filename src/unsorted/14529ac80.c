#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14529ac80.h"
#include "unsorted/140005030.h"
#include "unsorted/140008a30.h"
#include "unsorted/14047b1b0.h"
#include "unsorted/14047b2c0.h"
#include "unsorted/14047b740.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/1419b0140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144f97130.h"

void sub_14529ac80(struct s_14529ac80_0 *a1)
{
    uint128_t xmm8;
    uint64_t v1, v6, v11, v15, v23, v24, v42, v43, v57, v58, v59, v60, v63, v65, v72, v75, v77, v79, v85,
        v88, v90, v91, v92, v96, v102, v110, v113, v114, v126, v136, v137, v138, v151, v155, v160;
    uint32_t v2, v4, v5, v8, v9, v10, v12, v13, v14, v25, v28, v29, v31, v32, v35, v36, v37, v39, v40,
        v41, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v64, v66, v69, v76, v78, v84,
        v93, v94, v95, v99, v100, v105, v106, v107, v109, v111, v115, v117, v118, v120, v121, v124, v125,
        v127, v128, v129, v130, v131, v133, v134, v135, v141, v143, v144, v148, v149, v150, v152, v153,
        v156, v157, v159;
    float v3, v7, v71, v74;
    struct s_14529ac80_32 *v16;
    struct s_14529ac80_33 *v17;
    struct s_14529ac80_34 *v18;
    int32_t v19, v20, v103, v104;
    uint128_t v21, v26, v34, v101, v123, v147;
    uint8_t v22, v27, v116;
    void *v30, *v33, *v62, *v67, *v68, *v73, *v80, *v81, *v82, *v83, *v86, *v119, *v122, *v132, *v139,
        *v140, *v142, *v146, *v154, *v158, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169,
        *v170, *v171, *v172, *v173, *v174, *v175, *v176;
    bool v38, v108, v112;
    uint16_t v44, v89, v145;
    struct s_14529ac80_35 *v61;
    struct s_14529ac80_36 *v70;
    struct s_14529ac80_37 *v87;
    struct s_14529ac80_38 *v97;
    struct s_14529ac80_39 *v98;
    uint8_t local_108[48];
    uint8_t local_d8[96];

    *(uint128_t *)local_108 = 0;
    sub_14047b740(local_108, 512);
    *(uint64_u *)local_d8 = 256;
    v1 = sub_144f97130(6168);
    *(uint64_u *)&local_d8[8] = v1;
    v2 = *(uint32_u *)&g_1476d5b30;
    v3 = *(float_u *)&g_1476d5af4;
    v4 = v2 - 1;
    v5 = f32_to_i64_trunc(f32_round_floor((a1->f0x0_f32 - *(float_u *)&g_1476d5af0) / *(float_u *)&g_1476d5b10));
    v6 = sub_144db6ef0(v5 < v4 ? v5 : v4);
    v7 = a1->f0x4_f32;
    v8 = *(uint32_u *)&g_1476d5b34;
    *(ptr_u *)&local_d8[24] = a1;
    v9 = v8 - 1;
    v10 = f32_to_i64_trunc(f32_round_floor((v7 - v3) / *(float_u *)&g_1476d5b14));
    v11 = sub_144db6ef0(v10 < v9 ? v10 : v9);
    v12 = (uint16_t)v6;
    if (v2 > v12) {
        v13 = (uint16_t)v11;
        if (v8 > v13) {
            v14 = *(uint32_u *)(*(uint64_u *)&g_1476d5b48 + ((uint64_t)(v2 * v13 + v12) << 2));
            if ((~v14 & 0x3fffff) != 0) {
                v15 = sub_144da24a0(&g_148002788, v14);
                if (v15 != 0) {
                    v16 = *(ptr_u *)v15;
                    if (v16 != NULL) {
                        v17 = (struct s_14529ac80_33 *)v16->f0x10_64;
                        if (v17 != NULL) {
                            v18 = *(ptr_u *)&local_d8[24];
                            v19 = v17->f0x0_32;
                            v20 = v17->f0x4_32;
                            v21 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4((uint128_t)v18->f0x0_64, (uint128_t)v17->f0x10_64), (uint128_t)v17->f0x40_64)));
                            v22 = movemask64x2(v_sext32to64x2((uint64_t)v21));
                            v23 = sub_144db6ef0((v22 & 2) != 0 ? 0 : ((int32_t)(uint32_t)(v21 >> 32) < v20 ? (uint32_t)(v21 >> 32) : (uint32_t)v20));
                            v24 = sub_144db6ef0((v22 & 1) != 0 ? 0 : ((int32_t)v21 < v19 ? (uint32_t)v21 : (uint32_t)v19));
                            v18->f0x18_16 = v6;
                            v18->f0x1a_16 = v11;
                            *(uint32_u *)&local_108[16] = v23;
                            v18->f0x1c_16 = v24;
                            v18->f0x1e_16 = v23;
                            v25 = ((uint32_t)(uint16_t)v11 << 16) | (uint16_t)v6;
                            v26 = insert128((uint128_t)(uint32_t)v24, (uint16_t)v23, 16, 16);
                            sub_14047b1b0(local_d8, 0.0f, v25 + ((uint64_t)(uint32_t)v26 << 32));
                            v27 = (uint8_t)v6 & 0x7f;
                            for (;;) {
                                v28 = *(uint32_u *)local_108;
                                if (v28 == 0) {
                                    v29 = 0;
                                    goto continue_b133;
                                }
                                v30 = *(ptr_u *)&local_108[8];
                                v31 = v28 - 1;
                                v32 = (v25 >> 7) & v31;
                                for (;;) {
                                    v33 = v30 + (uint64_t)v32 * 720;
                                    v34 = *(uint128_t *)v33;
                                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v35 != 0) {
                                        v36 = (uint16_t)v35;
                                        do {
                                            v37 = ctz32(v36);
                                            v38 = (~v_sext16to64x2((uint32_t)v_eq16x8((uint128_t)*(uint32_u *)(v33 + 16 + (uint64_t)v37 * 44 + 4), v26)) & v_eq32x4(xmm8, xmm8) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
                                            if (!v38) goto continue_14529b0c5;
                                            v39 = v28 << 4;
                                            v40 = v37 | (v32 << 4);
                                            if (v40 == v39) {
                                                v41 = v39;
                                                v42 = v41 >> 4;
                                                v43 = v41 & 0xf;
                                                v44 = *(uint32_u *)&local_108[16];
                                                goto break_b66;
                                            }
                                            v45 = v40;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v45 >> 4) * 720 + (v45 & 0xf)))) goto continue_14529b8c0;
                                                v46 = v45;
                                                v42 = v46 >> 4;
                                                v43 = v46 & 0xf;
                                                v44 = *(uint32_u *)&local_108[16];
                                                goto break_b66;
                                            continue_14529b8c0:
                                                v47 = v45 + 1;
                                                v45 = v47;
                                            } while (v39 != v45);
                                            v48 = v39;
                                            v42 = v48 >> 4;
                                            v43 = v48 & 0xf;
                                            v44 = *(uint32_u *)&local_108[16];
                                            goto break_b66;
                                        continue_14529b0c5:
                                            v49 = (v36 - 1) & v36;
                                            v36 = v49;
                                        } while (v36 != 0);
                                    }
                                    v50 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                    if (v50 != 0) break;
                                    v32 = (v32 + 1) & v31;
                                }
                                v51 = *(uint32_u *)&local_108[4];
                                if (v51 == v28 * 1392 / 100) {
                                    v29 = v51;
                                    goto continue_b133;
                                }
                                v52 = ctz32(v50);
                                *(uint8_t *)(v33 + v52) = v27;
                                *(uint32_u *)&local_108[4] = *(uint32_u *)&local_108[4] + 1;
                                v53 = (v32 << 4) | v52;
                                v30 = *(ptr_u *)&local_108[8];
                                v54 = *(uint32_u *)local_108 << 4;
                                if (v53 == v54) {
                                    v55 = v53;
                                } else {
                                    v55 = v53;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v55 >> 4) * 720 + (v55 & 0xf)))) break;
                                        v56 = v55 + 1;
                                        if (v54 == v56) {
                                            v55 = v54;
                                            break;
                                        }
                                        v55 = v56;
                                    }
                                }
                                v43 = v55 & 0xf;
                                v42 = v55 >> 4;
                                v57 = v43 * 44 + (v42 * 720 + (uint64_t)v30);
                                *(uint32_u *)(v57 + 16) = v25;
                                *(uint32_u *)(v57 + 20) = v26;
                                *(uint64_u *)(v57 + 48) = 0;
                                *(uint32_u *)(v57 + 56) = 0;
                                v44 = *(uint32_u *)&local_108[16];
                                break;
                            continue_b133:
                                sub_14047b740(local_108, v29 << 1);
                            }
                        break_b66:
                            v58 = v43 * 44 + (v42 * 720 + (uint64_t)v30);
                            *(uint16_u *)(v58 + 40) = v6;
                            *(uint16_u *)(v58 + 42) = v11;
                            *(uint16_u *)(v58 + 44) = v24;
                            *(uint16_u *)(v58 + 46) = v44;
                            v59 = *(uint32_u *)&local_d8[4];
                            *(ptr_u *)&local_108[16] = local_d8;
                            *(ptr_u *)&local_108[40] = local_d8;
                            *(ptr_u *)&local_108[24] = local_d8;
                            *(ptr_u *)&local_108[32] = local_d8;
                            do {
                                if ((uint32_t)v59 == 0) {
                                    v60 = *(uint64_u *)&local_108[40];
                                } else {
                                    v61 = *(ptr_u *)&local_d8[8];
                                    v62 = (void *)v61 + (uint64_t)(uint32_t)v59 * 24;
                                    v63 = v61->f0x1c_64;
                                    v64 = v61->f0x18_32;
                                    v65 = v61->f0x28_64;
                                    v66 = *(uint32_u *)v62;
                                    *(uint64_u *)&local_108[32] = v63;
                                    v60 = v63 >> 32;
                                    *(uint64_u *)&local_108[24] = (uint32_t)v63 >> 16;
                                    *(uint64_u *)&local_108[16] = v63 >> 48;
                                    v61->f0x18_32 = v66;
                                    v67 = v62 + 4;
                                    v61->f0x1c_64 = *(uint64_u *)v67;
                                    v68 = v62 + 16;
                                    v61->f0x28_64 = *(uint64_u *)v68;
                                    *(uint32_u *)v62 = v64;
                                    *(uint16_u *)v67 = v63;
                                    *(uint16_u *)(v62 + 6) = (uint16_t)(v63 >> 16);
                                    *(uint16_u *)(v62 + 8) = (uint16_t)(v63 >> 32);
                                    *(uint16_u *)(v62 + 10) = (uint16_t)(v63 >> 48);
                                    *(uint64_u *)v68 = v65;
                                    *(ptr_u *)v61->f0x28_64 = (void *)v61 + 24;
                                    *(ptr_u *)*(uint64_u *)v68 = v62;
                                    v69 = v59 - 1;
                                    *(uint32_u *)&local_d8[4] = v69;
                                    if ((uint32_t)v59 >= 3) {
                                        v70 = *(ptr_u *)&local_d8[8];
                                        v71 = v70->f0x18_f32;
                                        v72 = v70->f0x1c_64;
                                        v73 = (void *)v70->f0x28_64;
                                        v74 = v70->f0x30_f32;
                                        v75 = (uint32_t)(v71 > v74) + 1;
                                        if (v69 >= 3) {
                                            if (*(float_u *)((void *)v70 + v75 * 24) > v70->f0x48_f32) {
                                                v75 = 3;
                                                goto L_b72;
                                            }
                                        }
                                        if (!(v71 > v74)) goto L_b83;
                                    L_b72:
                                        v76 = 1;
                                        for (;;) {
                                            v77 = (uint32_t)v75;
                                            v78 = (uint32_t)v75 << 1;
                                            v79 = (v77 << 3) + (v77 << 4);
                                            v80 = (void *)v70 + (uint64_t)v76 * 24;
                                            v81 = (void *)v70 + v79;
                                            *(uint32_u *)v80 = *(uint32_u *)v81;
                                            *(uint64_u *)(v80 + 4) = *(uint64_u *)(v81 + 4);
                                            v82 = *(ptr_u *)(v81 + 16);
                                            *(ptr_u *)(v80 + 16) = v82;
                                            *(ptr_u *)v82 = v80;
                                            v70 = *(ptr_u *)&local_d8[8];
                                            v83 = (void *)v70 + v79;
                                            *(float_u *)v83 = v71;
                                            if (v78 > v69 || !(v71 > *(float_u *)((void *)v70 + (uint64_t)v78 * 24))) {
                                                v84 = v77;
                                            } else {
                                                v84 = v78;
                                            }
                                            if (v78 < v69) {
                                                v85 = (uint32_t)((v77 << 1) + 1);
                                                if (*(float_u *)((void *)v70 + (uint64_t)v84 * 24) > *(float_u *)((void *)v70 + v85 * 24)) {
                                                    v84 = v85;
                                                }
                                            }
                                            if (v84 == (uint32_t)v75) break;
                                            v75 = v84;
                                            v76 = v77;
                                        }
                                        if ((uint32_t)v75 != 1) {
                                            v86 = (void *)v70 + v77 * 24;
                                            *(uint16_u *)(v86 + 4) = v72;
                                            *(uint16_u *)(v86 + 6) = (uint16_t)(v72 >> 16);
                                            *(uint16_u *)(v86 + 8) = (uint16_t)(v72 >> 32);
                                            *(uint16_u *)(v86 + 10) = (uint16_t)(v72 >> 48);
                                            *(ptr_u *)(v86 + 16) = v73;
                                            *(ptr_u *)v73 = v83;
                                        }
                                    }
                                }
                            L_b83:
                                v87 = *(ptr_u *)&local_d8[24];
                                v88 = *(uint16_u *)&local_108[16];
                                v89 = *(uint16_u *)&local_108[32];
                                v90 = (uint16_t)v60;
                                *(uint64_u *)&local_108[40] = v60;
                                *(uint64_u *)&local_d8[80] = v90;
                                *(uint64_u *)&local_d8[88] = v88;
                                v91 = v87->f0x30_64;
                                v92 = v89 + (uint64_t)((uint32_t)*(uint64_u *)&local_108[24] << 16);
                                *(uint64_u *)&local_d8[32] = v92;
                                if ((uint8_t)((fn_t)v87->f0x20_64)((v90 << 32) | (v88 << 48) | v92, v91, v87, v92)   == 0) {
                                    v1 = *(uint64_u *)&local_d8[8];
                                    goto L_b5;
                                }
                                v93 = *(uint32_u *)&g_1476d5b30;
                                if (v93 <= v89) goto continue_b124;
                                v94 = *(uint16_u *)&local_108[24];
                                if (*(uint32_u *)&g_1476d5b34 <= v94) goto continue_b124;
                                v95 = *(uint32_u *)(*(uint64_u *)&g_1476d5b48 + ((uint64_t)(v93 * v94 + v89) << 2));
                                if ((~v95 & 0x3fffff) == 0) goto continue_b124;
                                v96 = sub_144da24a0(&g_148002788, v95);
                                if (v96 == 0) goto continue_b124;
                                v97 = *(ptr_u *)v96;
                                if (v97 == NULL) goto continue_b124;
                                v98 = (struct s_14529ac80_39 *)v97->f0x10_64;
                                if (v98 == NULL) goto continue_b124;
                                v99 = *(uint64_u *)&local_108[32];
                                v100 = *(uint64_u *)&local_d8[32];
                                *(ptr_u *)&local_d8[72] = v98;
                                *(uint64_u *)&local_d8[32] = v100 >> 7;
                                *(uint32_u *)&local_d8[48] = v99 - 1;
                                v101 = (uint8_t)v99 & 0x7f;
                                *(uint32_u *)&local_d8[44] = (uint32_t)*(uint64_u *)&local_108[24] - 1;
                                v102 = 0;
                                do {
                                    v103 = *(uint32_u *)(g_146206944 + v102) + *(uint32_u *)&local_d8[88];
                                    v104 = *(uint32_u *)(g_146206940 + v102) + *(uint32_u *)&local_d8[80];
                                    v105 = v98->f0x0_32;
                                    if (v104 < 0) {
                                        v106 = (uint32_t)(uint16_t)sub_144db6ef0(v105) - 1;
                                        v107 = *(uint32_u *)&local_d8[48];
                                    } else {
                                        v108 = v104 >= (int32_t)(v105 - 1);
                                        v106 = v108 ? 0 : v104;
                                        v107 = v108 + *(uint32_u *)&local_108[32];
                                    }
                                    v109 = v98->f0x4_32;
                                    if (v103 < 0) {
                                        v110 = (uint32_t)(uint16_t)sub_144db6ef0(v109) - 1;
                                        v111 = *(uint32_u *)&local_d8[44];
                                    } else {
                                        v112 = v103 >= (int32_t)(v109 - 1);
                                        v110 = (uint32_t)(v112 ? 0 : v103);
                                        v111 = v112 + *(uint32_u *)&local_108[24];
                                    }
                                    v113 = sub_144db6ef0(v110);
                                    v114 = sub_144db6ef0(v106);
                                    *(uint32_u *)&local_d8[52] = v107;
                                    v115 = (v111 << 16) | (uint16_t)v107;
                                    v116 = (uint8_t)v107 & 0x7f;
                                    for (;;) {
                                        v117 = *(uint32_u *)local_108;
                                        if (v117 == 0) {
                                            v118 = 0;
                                        } else {
                                            v119 = *(ptr_u *)&local_108[8];
                                            v120 = v117 - 1;
                                            v121 = v120 & (v115 >> 7);
                                            for (;;) {
                                                v122 = v119 + (uint64_t)v121 * 720;
                                                v123 = *(uint128_t *)v122;
                                                v124 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v116, (uint128_t)v116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v123));
                                                if (v124 != 0) {
                                                    v125 = (uint16_t)v124;
                                                    do {
                                                        v126 = (uint64_t)v122 + 16 + (uint64_t)ctz32(v125) * 44;
                                                        if (*(uint16_u *)(v126 + 4) == (uint16_t)v114 && *(uint16_u *)(v126 + 6) == (uint16_t)v113) goto break_b121;
                                                        v127 = (v125 - 1) & v125;
                                                        v125 = v127;
                                                    } while (v125 != 0);
                                                }
                                                v128 = movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0));
                                                if (v128 != 0) break;
                                                v121 = (v121 + 1) & v120;
                                            }
                                            v129 = *(uint32_u *)&local_108[4];
                                            if (v129 == v117 * 1392 / 100) {
                                                v118 = v129;
                                                goto continue_b130;
                                            }
                                            v130 = ctz32(v128);
                                            *(uint8_t *)(v122 + v130) = v116;
                                            *(uint32_u *)&local_108[4] = *(uint32_u *)&local_108[4] + 1;
                                            v131 = (v121 << 4) | v130;
                                            v132 = *(ptr_u *)&local_108[8];
                                            v133 = *(uint32_u *)local_108 << 4;
                                            if (v131 == v133) {
                                                v134 = v131;
                                            } else {
                                                v134 = v131;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v132 + (uint64_t)(v134 >> 4) * 720 + (v134 & 0xf)))) break;
                                                    v135 = v134 + 1;
                                                    if (v133 == v135) {
                                                        v134 = v133;
                                                        break;
                                                    }
                                                    v134 = v135;
                                                }
                                            }
                                            v136 = (uint64_t)(uint16_t)v113 << 48;
                                            *(uint64_u *)&local_d8[56] = v115;
                                            v137 = (uint64_t)(uint16_t)v114 << 32;
                                            *(uint64_u *)&local_d8[64] = v137;
                                            v138 = (uint64_t)(v134 & 0xf) * 44 + ((uint64_t)v132 + (uint64_t)(v134 >> 4) * 720);
                                            *(uint64_u *)(v138 + 16) = (v137 + v136) | v115;
                                            v139 = (void *)(v138 + 48);
                                            *(uint64_u *)v139 = 0;
                                            v140 = (void *)(v138 + 56);
                                            *(uint32_u *)v140 = 0;
                                            v141 = *(uint32_u *)local_108;
                                            if (v141 == 0) {
                                                v1 = *(uint64_u *)&local_d8[8];
                                                goto L_b5;
                                            }
                                            v142 = *(ptr_u *)&local_108[8];
                                            v143 = *(uint64_u *)&local_d8[32];
                                            for (;;) {
                                                v144 = v143 & (v141 - 1);
                                                v145 = *(uint64_u *)&local_108[40];
                                                v146 = v142 + (uint64_t)v144 * 720;
                                                v147 = *(uint128_t *)v146;
                                                v148 = movemask8x16(v_eq8x16(v147, v_shuffle8x16(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v148 != 0) {
                                                    v149 = (uint16_t)v148;
                                                    do {
                                                        v150 = ctz32(v149);
                                                        v151 = (uint64_t)v146 + 16 + (uint64_t)v150 * 44;
                                                        if (*(uint16_u *)(v151 + 4) != v145 || *(uint16_u *)(v151 + 6) != (uint16_t)*(uint64_u *)&local_108[16]) goto continue_14529b724;
                                                        v152 = (v144 << 4) | v150;
                                                        if (v152 == -1) {
                                                            v1 = *(uint64_u *)&local_d8[8];
                                                            goto L_b5;
                                                        }
                                                        *(uint16_u *)(v138 + 32) = *(uint64_u *)&local_108[32];
                                                        *(uint16_u *)(v138 + 34) = *(uint64_u *)&local_108[24];
                                                        *(uint16_u *)(v138 + 36) = *(uint64_u *)&local_108[40];
                                                        *(uint16_u *)(v138 + 38) = *(uint64_u *)&local_108[16];
                                                        v153 = *(uint32_u *)&local_d8[52];
                                                        *(uint16_u *)(v138 + 40) = v153;
                                                        *(uint16_u *)(v138 + 42) = v111;
                                                        *(uint16_u *)(v138 + 44) = v114;
                                                        *(uint16_u *)(v138 + 46) = v113;
                                                        v154 = *(ptr_u *)&local_d8[24];
                                                        v155 = (uint64_t)(v150 & 0xf) * 44 + ((uint64_t)v142 + (uint64_t)(v152 >> 4) * 720);
                                                        *(float_u *)v140 = 1.0f + *(float_u *)(v155 + 56);
                                                        *(uint32_u *)v139 = *(uint32_u *)(v155 + 52);
                                                        if ((uint8_t)VTCALL(v154, 5)(local_108, v138 + 24, *(uint64_u *)(v154 + 48), v153)   == 0) goto break_b121;
                                                        sub_14047b1b0(local_d8, *(uint32_u *)v140, v136 | *(uint64_u *)&local_d8[56] | *(uint64_u *)&local_d8[64]);
                                                        if (*(uint32_u *)&local_d8[4] < *(uint32_u *)local_d8) goto break_b121;
                                                        v1 = *(uint64_u *)&local_d8[8];
                                                        goto L_b5;
                                                    continue_14529b724:
                                                        v156 = (v149 - 1) & v149;
                                                        v149 = v156;
                                                    } while (v149 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v147, v_neg8x16(v147), v147) & v_ne8x16(v147, 0)) != 0) {
                                                    v1 = *(uint64_u *)&local_d8[8];
                                                    goto L_b5;
                                                }
                                                v143 = v144 + 1;
                                            }
                                        }
                                    continue_b130:
                                        sub_14047b740(local_108, v118 << 1);
                                        v114 = (uint32_t)v114;
                                    }
                                break_b121:
                                    v102 = v102 + 8;
                                    v98 = *(ptr_u *)&local_d8[72];
                                } while (v102 != 64);
                            continue_b124:
                                v157 = *(uint32_u *)&local_d8[4];
                                v59 = v157;
                            } while (v157 != 0);
                            v1 = *(uint64_u *)&local_d8[8];
                        }
                    }
                }
            }
        }
    }
L_b5:
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v158 = *(ptr_u *)&local_108[8];
    v159 = *(uint32_u *)local_108;
    if (v159 != 0) {
        v160 = 0;
        do {
            v161 = v158 + v160;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v161 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v161 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v161 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v161 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v161 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v161 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v161 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v161 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v161 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v161 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v161 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v161 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v161 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v161 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v161 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v160 = v160 + 720;
        } while ((uint64_t)v159 * 720 != v160);
        v158 = *(ptr_u *)&local_108[8];
    }
    *(uint32_u *)&local_108[4] = 0;
    if (v158 != NULL) {
        sub_144d9c130(v158);
    }
    return;
}
