#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553d710.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004330.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a590.h"
#include "unsorted/14010a690.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140471330.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140fb4030.h"
#include "unsorted/141a27300.h"
#include "unsorted/141a274d0.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe33d0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1452b3730.h"

void sub_14553d710(struct s_14553d710_0 *a1)
{
    uint64_t v1, v2, v3, v15, v18, v19, v33, v45, v51, v55, v57, v58, v63, v76, v77, v78, v90, v95, v107,
        v109, v112, v113, v139, v140, v144, v145, v157, v158, v159;
    void *v4, *v17, *v26, *v31, *v34, *v37, *v40, *v49, *v70, *v71, *v72, *v73, *v74, *v75, *v105, *v118,
        *v121, *v135, *v142, *v150, *v164;
    uint8_t v5, v11, v115;
    struct s_14553d710_36 *v6;
    uint32_t v7, v9, v16, v20, v21, v24, v25, v28, v29, v30, v32, v35, v36, v38, v39, v42, v43, v44, v46,
        v47, v48, v50, v53, v56, v59, v61, v62, v65, v66, v67, v68, v69, v92, v96, v114, v116, v117, v119,
        v120, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v136, v137, v138,
        v141, v143, v146, v148, v149, v152, v153, v154, v155, v160, v162, v163, v166, v167, v168, v169,
        v170;
    struct s_14553d710_37 *v8;
    struct s_14553d710_38 *v10;
    struct s_14553d710_32 *v12;
    struct s_14553d710_33 *v13;
    struct s_14553d710_34 *v14;
    uint128_t v22, v23, v27, v41, v60, v64, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91,
        v93, v94, v103, v104, v122, v147, v151, v161, v165;
    struct s_14553d710_39 *v52;
    bool v54;
    v256_t v97, v98, v99, v100, v101, v102;
    struct s_14553d710_42 *v106;
    uint16_t v108;
    struct s_14553d710_44 *v110, *v111;
    struct s_14553d710_35 *v156;
    uint8_t local_eb8[8];
    uint64_t local_eb0;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint8_t local_e88[64];
    uint128_t local_e48;
    uint8_t local_e38[16];
    uint8_t local_e28[40];
    uint8_t local_e00[1133];
    uint8_t local_988[400];
    uint8_t local_7f8[572];
    uint8_t local_5b8[40];
    uint8_t local_590[1272];

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x8_64;
        v3 = v2 + (v1 * 9 + v1 * 18 + v1);
        v4 = (void *)(v3 + 24);
        v5 = *(uint8_t *)v4;
        if (v5 == 1) {
            v6 = (struct s_14553d710_36 *)sub_144eae890(*(uint32_u *)(v3 + 4));
            if (v6 == NULL) {
                sub_14025f410(v3, 1);
            } else {
                v7 = v6->f0x9c_32;
                v8 = (struct s_14553d710_37 *)sub_144eb34d0(v7);
                if (v8 != NULL) {
                    if ((v8->f0x10_8 & 2) == 0) {
                        v9 = v7;
                    } else {
                        local_e48 = *(uint128_t *)((void *)v6 + 112);
                        sub_144dc3790(&local_e48, local_e38);
                        if ((uint8_t)VCALL(a1, 11)(a1, local_e38, 0)   != 0) {
                            VCALL(a1, 2)(a1, local_e28, v6, 0, 0, 0);
                            goto continue_b5;
                        }
                        v9 = v6->f0x9c_32;
                    }
                } else {
                    v9 = v7;
                }
                v10 = (struct s_14553d710_38 *)sub_144e24670(v9);
                if (v10 == NULL || (v10->f0x11_8 & 0x40) != 0) {
                    v11 = *(uint8_t *)v4;
                    goto L_b3;
                }
                sub_14025f410(v3, 1);
            }
            goto continue_b5;
        }
        v11 = v5;
    L_b3:
        if (v11 == 3) {
            v12 = (struct s_14553d710_32 *)sub_144eae890(*(uint32_u *)(v3 + 4));
            if (v12 == NULL) {
                sub_14025f410(v3, 1);
            } else {
                v13 = (struct s_14553d710_33 *)sub_144eb34d0(v12->f0x9c_32);
                if (v13 == NULL) {
                    sub_14025f410(v3, 1);
                } else if ((v13->f0x10_8 & 2) == 0) {
                    sub_14025f410(v3, 1);
                }
            }
        } else {
            if (v11 != 4) goto continue_b5;
            v14 = (struct s_14553d710_34 *)sub_144eae890(*(uint32_u *)(v3 + 4));
            if (v14 != NULL) {
                v15 = sub_144fe33d0(v14->f0x9c_32);
                v16 = *(uint32_u *)&g_14a9522a0;
                v17 = *(ptr_u *)&g_14a9522a8;
                local_eb0 = (uint64_t)v17;
                *(uint64_u *)local_eb8 = v16;
                if (v16 != 0) {
                    v18 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
                    v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                    v20 = (v19 >> 33) ^ v19;
                    v21 = v20 >> 7;
                    v22 = (uint8_t)v20 & 0x7f;
                    v23 = v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v24 = v21;
                    for (;;) {
                        v25 = v24 & (v16 - 1);
                        v26 = v17 + (uint64_t)v25 * 272;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v23));
                        if (v28 != 0) {
                            v29 = (uint16_t)v28;
                            do {
                                v30 = ctz32(v29);
                                if (*(uint64_u *)(v26 + 16 + (v30 << 4)) != v3) goto continue_14553dbe3;
                                v31 = (void *)local_eb0;
                                v32 = (v25 << 4) | v30;
                                if (v32 == -1) goto break_b54;
                                v33 = *(uint64_u *)(v31 + (uint64_t)(v32 >> 4) * 272 + ((v30 & 0xf) << 4) + 24);
                                if (v33 == 0) goto break_b54;
                                v34 = (void *)(v33 + 112);
                                v35 = *(uint32_u *)v34;
                                if (v35 != 0) {
                                    if (((uint8_t)v15 & (*(uint32_u *)&g_14abbef40 - v35 > 499)) == 0) goto continue_b5;
                                    goto L_b72;
                                }
                                if (*(uint32_u *)(v33 + 104) != 4) goto continue_b5;
                                *(uint32_u *)v34 = *(uint32_u *)&g_14abbef40;
                                if (*(uint16_u *)(v33 + 102) != 0) goto continue_b5;
                                if ((uint8_t)v15 != 0) {
                                    sub_14025f410(v3, 0);
                                    *(uint64_u *)local_eb8 = *(uint32_u *)&g_14a9522a0;
                                }
                                v36 = *(uint32_u *)local_eb8;
                                *(uint8_t *)(v33 + 116) = 0;
                                if (v36 == 0) goto continue_b5;
                                v37 = *(ptr_u *)&g_14a9522a8;
                                v38 = (uint32_t)*(uint64_u *)local_eb8 - 1;
                                for (;;) {
                                    v39 = v21 & v38;
                                    v40 = v37 + (uint64_t)v39 * 272;
                                    v41 = *(uint128_t *)v40;
                                    v42 = movemask8x16(v_eq8x16(v41, v23));
                                    if (v42 != 0) {
                                        v43 = (uint16_t)v42;
                                        do {
                                            v44 = ctz32(v43);
                                            if (*(uint64_u *)(v40 + 16 + (v44 << 4)) == v3) {
                                                v45 = v44 | (v39 << 4);
                                                goto L_b45;
                                            }
                                            v46 = (v43 - 1) & v43;
                                            v43 = v46;
                                        } while (v43 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) goto continue_b5;
                                    v21 = v39 + 1;
                                }
                            continue_14553dbe3:
                                v47 = (v29 - 1) & v29;
                                v29 = v47;
                            } while (v29 != 0);
                            v17 = (void *)local_eb0;
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                }
            break_b54:
                if ((uint8_t)v15 == 0) goto continue_b5;
                v48 = *(uint32_u *)&g_14a951d94;
                if (v48 == 0) goto continue_b5;
                v49 = (void *)&g_14a951da0;
                v50 = 1;
                v33 = 0;
                v51 = v48;
                for (;;) {
                    if (*(uint8_t *)(v49 + 116) == 1) {
                        v52 = *(ptr_u *)(v49 + 64);
                        if (v52 != NULL) {
                            if (*(uint8_t *)(sub_1404714f0((uint16_t)v52->f0x0_32) + 238) == 0 && v52->f0x18_8 == 4) goto continue_14553dc63;
                        }
                    }
                    v33 = (uint64_t)v49;
                    break;
                continue_14553dc63:
                    v53 = *(uint32_u *)(v49 + 112);
                    v54 = v53 > v50;
                    v33 = v54 ? (uint64_t)v49 : v33;
                    if (v51 == 1) {
                        if (v33 == 0) goto continue_b5;
                        break;
                    }
                    v49 = v49 + 128;
                    v50 = v54 ? v53 : v50;
                    v51 = v51 - 1;
                }
                v55 = *(uint64_u *)(v33 + 64);
                if (v55 != 0) {
                    v56 = *(uint64_u *)local_eb8;
                    *(uint8_t *)(v33 + 116) = 0;
                    if (v56 != 0) {
                        v57 = ((v55 >> 33) ^ v55) * 0xff51afd7ed558ccd;
                        v58 = ((v57 >> 33) ^ v57) * 0xc4ceb9fe1a85ec53;
                        v59 = (v58 >> 33) ^ v58;
                        v60 = (uint8_t)v59 & 0x7f;
                        v61 = v59 >> 7;
                        for (;;) {
                            v62 = v61 & (v56 - 1);
                            v63 = local_eb0 + (uint64_t)v62 * 272;
                            v64 = *(uint128_t *)v63;
                            v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v65 != 0) {
                                v66 = (uint16_t)v65;
                                do {
                                    v67 = ctz32(v66);
                                    if (*(uint64_u *)(v63 + 16 + (v67 << 4)) != v55) goto continue_14553e382;
                                    v68 = v67 | (v62 << 4);
                                    if (v68 == -1) goto break_b71;
                                    sub_141a27300(v68);
                                    goto break_b71;
                                continue_14553e382:
                                    v69 = (v66 - 1) & v66;
                                    v66 = v69;
                                } while (v66 != 0);
                            }
                            if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
                            v61 = v62 + 1;
                        }
                    break_b71:
                        if (v33 == 0) goto continue_b5;
                    }
                }
            L_b72:
                v70 = (void *)(v33 + 64);
                *(uint64_u *)v70 = 0;
                v71 = (void *)(v33 + 116);
                *(uint8_t *)v71 = 0;
                sub_144e71130(*(uint32_u *)(v33 + 96));
                *(uint16_u *)(v33 + 102) = 0;
                v72 = (void *)(v33 + 104);
                *(uint32_u *)v72 = 0;
                v73 = (void *)(v33 + 72);
                v74 = *(ptr_u *)v73;
                if (v74 != NULL) {
                    v75 = (void *)(v33 + 100);
                    memset(v74, 0, (uint32_t)*(uint16_u *)v75 << 6);
                    if (*(uint16_u *)v75 != 0) {
                        v76 = 0;
                        v77 = 42;
                        do {
                            v76 = v76 + 1;
                            v78 = *(uint64_u *)v73 + v77;
                            *(uint64_u *)(v78 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v78 = 0;
                            *(uint16_u *)(v78 - 2) = 0xffff;
                            v77 = v77 + 64;
                        } while (v76 < *(uint16_u *)v75);
                    }
                }
                *(uint32_u *)(v33 + 112) = 0;
                v79 = *(uint128_u *)((void *)a1 + 64);
                v80 = a1->f0x4c_32;
                v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                v82 = v_fadd32x4(v79, v79);
                v83 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                v84 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                v85 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
                v86 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
                v87 = v_fmuladd32x4(v84, v82, v_fmul32x4(v85, v81));
                v88 = v_fmuladd32x4(v_fneg32x4(v81), v86, v_fmul32x4(v83, v82));
                v89 = v_fmuladd32x4(v_fneg32x4(v86), v84, v_fneg32x4(v_fmuladd32x4(v83, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_e88 = v_shuffle32x4(v88, v_shuffle32x4(v89, v87, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_e88[16] = v_shuffle32x4(v87, v_shuffle32x4(v88, v89, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_e88[32] = v_shuffle32x4(v89, v_shuffle32x4(v87, v88, 0, 5, 2, 3), 4, 5, 2, 3);
                v90 = *(uint64_u *)(v3 + 16);
                v91 = *(uint32_u *)(v3 + 12);
                *(uint128_t *)&local_e88[48] = v_shuffle32x4(v_shuffle32x4(insert128(v91, v90, 64, 64), (uint128_t)v90, 0, 2, 5, 7), v91, 0, 1, 2, 4);
                v92 = *(uint32_u *)v3;
                ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(v92,   &v93);
                ((void (*)(FD_ANYARGS))sub_14094fdc0)(v92,   &v94);
                *(uint32_u *)&local_988[368] = 0;
                *(uint128_u *)&local_988[376] = 0;
                *(ptr_u *)&local_988[392] = local_7f8;
                *(uint32_u *)&local_988[384] = 6;
                *(uint64_u *)&local_7f8[48] = 128;
                sub_14010a590(local_5b8);
                if (*(uint8_t *)(*(uint64_u *)local_5b8 + 30) != 3) {
                    memcpy(local_e28, local_5b8, 1312);
                    v95 = (uint64_t)local_988;
                } else {
                    v96 = *(uint32_u *)&local_5b8[36];
                    *(v256_u *)local_e28 = *(v256_u *)local_5b8;
                    *(uint64_u *)&local_e28[32] = 256;
                    if (v96 != 0) {
                        if (v96 >= 257) {
                            *(uint32_u *)&local_e28[32] = v96;
                        }
                        memcpy(local_e00, local_590, (uint64_t)v96 << 2);
                        *(uint32_u *)&local_e28[36] = v96;
                    }
                    v97 = *(v256_u *)&local_590[1056];
                    v98 = *(v256_u *)&local_590[1088];
                    v99 = *(v256_u *)&local_590[1024];
                    *(v256_u *)&local_e00[1101] = *(v256_u *)&local_590[1101];
                    *(v256_u *)&local_e00[1088] = v98;
                    *(v256_u *)&local_e00[1056] = v97;
                    v100 = *(v256_u *)&local_590[1240];
                    v101 = *(v256_u *)&local_590[1208];
                    *(v256_u *)&local_e00[1024] = v99;
                    *(v256_u *)&local_988[96] = v100;
                    *(v256_u *)&local_988[64] = v101;
                    v102 = *(v256_u *)&local_590[1144];
                    *(v256_u *)&local_988[32] = *(v256_u *)&local_590[1176];
                    *(v256_u *)local_988 = v102;
                    v95 = (uint64_t)local_988;
                }
                v103 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v94)), 0, 32);
                *(uint64_u *)local_e28 = v95;
                *(uint8_t *)&local_988[31] = (*(uint8_t *)&local_988[31] & 0xe7) | 8;
                v104 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v103, insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v93)), 0, 32), 0, 4, 2, 3), 0x3fc00000, 0, 1, 4, 3), v103, 0, 1, 2, 4);
                v105 = (void *)sub_144febb80(local_e28);
                local_ea8 = v104;
                local_e98 = v104 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14010a690(v105, local_e88, &local_e98, &local_ea8);
                *(uint64_u *)&local_e00[1096] = 2624;
                *(uint32_u *)&local_7f8[568] = 128;
                v106 = *(ptr_u *)local_e28;
                v106->f0x1f_8 = (v106->f0x1f_8 & 0xf8) | 4;
                v106->f0x8_64 = sub_1452b3730(128);
                *(ptr_u *)&local_988[376] = v73;
                if (*(uint32_u *)v72 == 3) {
                    sub_144e710b0(v73);
                }
                v107 = *(uint64_u *)v73;
                if (v107 == 0) {
                    sub_144ec6720();
                    v108 = *(uint16_u *)(v33 + 100);
                    v109 = (uint32_t)v108 << 6;
                    v110 = (struct s_14553d710_44 *)sub_144f97130(v109);
                    if (v108 != 0 && v110 != NULL) {
                        v111 = v110;
                        do {
                            *(v256_u *)((void *)v111 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v111 = v256(0, 0, 0, 0);
                            v111->f0x20_64 = 0xffffffff00000000;
                            v111->f0x28_16 = 0xffff;
                            v111 = (void *)v111 + 64;
                        } while ((uint64_t)v111 != (uint64_t)v110 + v109);
                    }
                    *(ptr_u *)v73 = v110;
                    sub_144ec6670();
                    *(uint8_t *)(v33 + 108) = 1;
                    v107 = *(uint64_u *)v73;
                }
                sub_144f65500(*(uint64_u *)local_e28, v107, *(uint16_u *)(v33 + 100), 0);
                *(ptr_u *)(*(uint64_u *)local_e28 + 16) = v73;
                if ((uint8_t)sub_1400d0610(local_e28, 1) != 0) {
                    *(uint64_u *)v70 = v3;
                    *(uint8_t *)v71 = 1;
                    v112 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
                    v113 = ((v112 >> 33) ^ v112) * 0xc4ceb9fe1a85ec53;
                    v114 = (v113 >> 33) ^ v113;
                    v115 = (uint8_t)v114 & 0x7f;
                    for (;;) {
                        v116 = *(uint32_u *)&g_14a9522a0;
                        if (v116 == 0) {
                            v117 = 0;
                        } else {
                            v118 = *(ptr_u *)&g_14a9522a8;
                            v119 = v116 - 1;
                            v120 = (v114 >> 7) & v119;
                            for (;;) {
                                v121 = v118 + (uint64_t)v120 * 272;
                                v122 = *(uint128_t *)v121;
                                v123 = movemask8x16(v_eq8x16(v122, v_shuffle8x16((uint128_t)v115, (uint128_t)v115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v123 != 0) {
                                    v124 = (uint16_t)v123;
                                    do {
                                        v125 = ctz32(v124);
                                        if (*(uint64_u *)(v121 + 16 + (v125 << 4)) != v3) goto continue_14553e2bf;
                                        v126 = v116 << 4;
                                        v127 = v125 | (v120 << 4);
                                        if (v127 == v126) goto L_b93;
                                        v128 = v127;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v118 + (uint64_t)(v128 >> 4) * 272 + (v128 & 0xf)))) goto L_b93;
                                            v129 = v128 + 1;
                                            if (v126 == v129) goto L_b93;
                                            v128 = v129;
                                        }
                                    continue_14553e2bf:
                                        v130 = (v124 - 1) & v124;
                                        v124 = v130;
                                    } while (v124 != 0);
                                }
                                v131 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                                if (v131 != 0) break;
                                v120 = (v120 + 1) & v119;
                            }
                            v132 = *(uint32_u *)&g_14a9522a4;
                            if (v132 != v116 * 1392 / 100) break;
                            v117 = v132;
                        }
                        sub_141a274d0(&g_14a9522a0, v117 << 1);
                    }
                    v133 = ctz32(v131);
                    *(uint8_t *)(v121 + v133) = v115;
                    *(uint32_u *)&g_14a9522a4 = *(uint32_u *)&g_14a9522a4 + 1;
                    v134 = (v120 << 4) | v133;
                    v135 = *(ptr_u *)&g_14a9522a8;
                    v136 = *(uint32_u *)&g_14a9522a0 << 4;
                    if (v134 == v136) {
                        v137 = v134;
                    } else {
                        v137 = v134;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v135 + (uint64_t)(v137 >> 4) * 272 + (v137 & 0xf)))) break;
                            v138 = v137 + 1;
                            if (v136 == v138) {
                                v137 = v136;
                                break;
                            }
                            v137 = v138;
                        }
                    }
                    v139 = ((v137 & 0xf) << 4) + ((uint64_t)v135 + (uint64_t)(v137 >> 4) * 272);
                    *(uint64_u *)(v139 + 16) = v3;
                    *(uint64_u *)(v139 + 24) = v33;
                }
            L_b93:
                *(uint64_u *)&local_7f8[48] = 128;
                *(uint32_u *)&local_988[388] = 0;
                v140 = *(uint64_u *)&local_988[392];
                if ((uint64_t)local_7f8 != v140 && v140 != 0) {
                    sub_144d9c130(v140);
                }
                *(uint32_u *)&local_988[384] = 6;
                *(uint64_u *)&local_988[392] = 0;
                sub_144f67c80(local_e28);
                goto continue_b5;
            }
            sub_14025f410(v3, 1);
            v141 = *(uint32_u *)&g_14a9522a0;
            if (v141 == 0) goto continue_b5;
            v142 = *(ptr_u *)&g_14a9522a8;
            v143 = v141 - 1;
            v144 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v145 = ((v144 >> 33) ^ v144) * 0xc4ceb9fe1a85ec53;
            v146 = (v145 >> 33) ^ v145;
            v147 = (uint8_t)v146 & 0x7f;
            v148 = v146 >> 7;
            for (;;) {
                v149 = v148 & v143;
                v150 = v142 + (uint64_t)v149 * 272;
                v151 = *(uint128_t *)v150;
                v152 = movemask8x16(v_eq8x16(v151, v_shuffle8x16(v147, v147, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v152 != 0) {
                    v153 = (uint16_t)v152;
                    do {
                        v154 = ctz32(v153);
                        if (*(uint64_u *)(v150 + 16 + (v154 << 4)) != v3) goto continue_14553e417;
                        v155 = (v149 << 4) | v154;
                        if (v155 == -1) goto continue_b5;
                        v156 = *(ptr_u *)(v142 + (uint64_t)(v155 >> 4) * 272 + ((v154 & 0xf) << 4) + 24);
                        v157 = v156->f0x40_64;
                        if (v157 == 0) goto continue_b5;
                        v156->f0x74_8 = 0;
                        v158 = ((v157 >> 33) ^ v157) * 0xff51afd7ed558ccd;
                        v159 = ((v158 >> 33) ^ v158) * 0xc4ceb9fe1a85ec53;
                        v160 = (v159 >> 33) ^ v159;
                        v161 = (uint8_t)v160 & 0x7f;
                        v162 = v160 >> 7;
                        for (;;) {
                            v163 = v162 & v143;
                            v164 = v142 + (uint64_t)v163 * 272;
                            v165 = *(uint128_t *)v164;
                            v166 = movemask8x16(v_eq8x16(v165, v_shuffle8x16(v161, v161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v166 != 0) {
                                v167 = (uint16_t)v166;
                                do {
                                    v168 = ctz32(v167);
                                    if (*(uint64_u *)(v164 + 16 + (v168 << 4)) == v157) {
                                        v45 = v168 | (v163 << 4);
                                        goto L_b45;
                                    }
                                    v169 = (v167 - 1) & v167;
                                    v167 = v169;
                                } while (v167 != 0);
                            }
                            if (movemask8x16(v_select8x16(v165, v_neg8x16(v165), v165) & v_ne8x16(v165, 0)) != 0) goto continue_b5;
                            v162 = v163 + 1;
                        }
                    continue_14553e417:
                        v170 = (v153 - 1) & v153;
                        v153 = v170;
                    } while (v153 != 0);
                }
                if (movemask8x16(v_select8x16(v151, v_neg8x16(v151), v151) & v_ne8x16(v151, 0)) != 0) goto continue_b5;
                v148 = v149 + 1;
            }
        L_b45:
            if ((uint32_t)v45 != -1) {
                sub_141a27300(v45);
            }
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x10_16);
    return;
}
