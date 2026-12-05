#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454be170.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140039c50.h"
#include "unsorted/140040120.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140053b00.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1401348f0.h"
#include "unsorted/140134920.h"
#include "unsorted/1401db7a0.h"
#include "unsorted/1402e3800.h"
#include "unsorted/140947ff0.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/140d6a2f0.h"
#include "unsorted/140d6a300.h"
#include "unsorted/140d6a810.h"
#include "unsorted/140f163e0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/142018760.h"
#include "unsorted/143258110.h"
#include "unsorted/14335cfa0.h"
#include "unsorted/1439d9bb0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144ee1290.h"

void sub_1454be170(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v3, v4, v5, v9, v12, v13, v16, v20, v27, v29, v42, v46, v47, v50, v51, v52, v53, v96,
        v100, v103, v104, v107, v109, v123, v128, v132, v135, v137, v141, v151, v156, v157, v164, v168,
        v169, v171, v173, v178, v182, v183, v184, v189;
    uint64_t v2, v10, v24, v30, v34, v37, v41, v43, v44, v54, v58, v87, v88, v89, v91, v93, v95, v97,
        v101, v110, v119, v133, v134, v138, v145, v147, v150, v152, v153, v155, v158, v165, v166, v172,
        v177, v191;
    void *v6, *v7, *v8, *v14, *v17, *v19, *v21, *v35, *v36, *v48, *v49, *v90, *v99, *v105, *v108, *v112,
        *v114, *v116, *v129, *v130, *v136, *v139, *v144, *v148, *v149, *v160, *v167, *v170, *v175, *v185,
        *v186, *v190;
    struct s_1454be170_32 *v11;
    struct s_1454be170_33 *v15;
    struct s_1454be170_34 *v18;
    struct s_1454be170_35 *v22;
    uint8_t v23, v113, v142, v159, v180;
    struct s_1454be170_41 *v25;
    struct s_1454be170_36 *v26;
    uint16_t v28, v31, v33, v38, v40, v121;
    struct s_1454be170_42 *v32;
    struct s_1454be170_37 *v39;
    struct s_1454be170_38 *v45;
    v256_t v55, v56, v57, v61, v62, v63, v64, v66, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v131;
    uint128_t v59, v60, v65, v67, v68, v85, v86, v187, v188;
    struct s_1454be170_44 *v92, *v181;
    struct s_1454be170_45 *v94;
    struct s_1454be170_46 *v98;
    struct s_1454be170_47 *v102;
    struct s_1454be170_48 *v106;
    struct s_1454be170_49 *v111;
    struct s_1454be170_50 *v115;
    struct s_1454be170_70 *v117;
    struct s_1454be170_51 *v118;
    struct s_1454be170_52 *v120;
    struct s_1454be170_53 *v122;
    struct s_1454be170_54 *v124;
    struct s_140004b40_0 *v125;
    struct s_1454be170_55 *v126;
    int32_t v127, v174;
    struct s_1454be170_56 *v140;
    struct s_1401348f0_0 *v143;
    struct s_1454be170_58 *v146;
    struct s_1454be170_60 *v154;
    struct s_1454be170_62 *v161;
    struct s_1454be170_63 *v162;
    struct s_1454be170_64 *v163;
    struct s_1454be170_68 *v176;
    struct s_1454be170_69 *v179;
    uint64_t local_148;
    uint8_t local_138[4];
    uint8_t local_134[4];
    uint8_t local_110[8];
    uint8_t local_108[8];

    v1 = *(uint32_u *)&g_14909ead4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)&g_14909ead8;
        *(uint32_u *)local_134 = v3;
        *(uint64_u *)local_110 = v2;
        v7 = v6 + v2 * 0x28c0;
        v8 = v7 + 8;
        v9 = *(uint32_u *)v8;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) == v13) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            v15 = *(ptr_u *)(v14 + (uint32_t)v10 * v11->f0x8_32 + 40);
                            if (v15 != NULL) {
                                v16 = v15->f0x10_32;
                                if (v16 == (uint32_t)sub_144ee1290()) {
                                    v17 = v7 + 0x28b0;
                                    if (*(uint32_u *)v17 != 0) {
                                        v18 = *(ptr_u *)v7;
                                        v19 = v7 + 176;
                                        local_148 = (uint64_t)v7;
                                        v20 = 0;
                                        do {
                                            v21 = v19 + (int64_t)(int32_t)v20 * 160;
                                            v22 = *(ptr_u *)v21;
                                            if (v22 == NULL) goto continue_b33;
                                            if (v22->f0x50_64 == 0) goto continue_b33;
                                            v23 = *(uint8_t *)(v21 + 144);
                                            if ((uint8_t)(*(uint8_t *)(v21 + 20) - 1) < 2) {
                                                v24 = VCALL(v15, 31)(v15, v7, v19);
                                                if (v24 == 0 && (int16_t)v15->f0x14_16 < 0) {
                                                    v24 = sub_140d6a810(*(uint32_u *)v8);
                                                }
                                                v25 = (struct s_1454be170_41 *)VCALL(v15, 32)(v15);
                                                if (v24 != 0) {
                                                    xmm5 = __clobbered_xmm5;
                                                    ymm5h = __clobbered_ymm5h;
                                                } else {
                                                    if (v25 == NULL || v25->f0x0_64 == 0 || v25->f0x8_32 == 0) {
                                                        xmm5 = __clobbered_xmm5;
                                                        ymm5h = __clobbered_ymm5h;
                                                        goto continue_b33;
                                                    }
                                                    if (v25->f0xc_32 == -1) {
                                                        xmm5 = __clobbered_xmm5;
                                                        ymm5h = __clobbered_ymm5h;
                                                        goto continue_b33;
                                                    }
                                                    xmm5 = __clobbered_xmm5;
                                                    ymm5h = __clobbered_ymm5h;
                                                }
                                            }
                                            v26 = (struct s_1454be170_36 *)v22->f0x50_64;
                                            v27 = v4 + 1;
                                            v28 = v26->f0x8_16;
                                            v29 = v5 + v28;
                                            if (v28 == 0) {
                                                v4 = v27;
                                                v5 = v29;
                                                goto continue_b33;
                                            }
                                            *(uint32_u *)local_138 = v29;
                                            *(uint32_u *)local_108 = v27;
                                            if ((v23 & 1) != 0) {
                                                v30 = 0;
                                                v31 = v28;
                                                v4 = v27;
                                                for (;;) {
                                                    v32 = *(ptr_u *)(v26->f0x0_64 + (v30 << 3));
                                                    if ((v32->f0x34_8 & 1) != 0) {
                                                        v33 = v32->f0x36_16;
                                                        if (v33 != 0) {
                                                            v34 = 0;
                                                            do {
                                                                v35 = *(ptr_u *)(*(uint64_u *)(v22->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(v32->f0x20_64 + (v34 << 1)) << 3));
                                                                v36 = (void *)v18->f0x188_64;
                                                                if ((uint8_t)VCALL(v36, 3)(v36, v35, v18->f0x112_8, v18->f0x113_8)   == 0) goto continue_1454be578;
                                                                if ((uint8_t)sub_140d6a2f0(*(uint32_u *)(*(uint64_u *)v35 + 3344)) == 0 || v18->f0x114_8 == 0) {
                                                                    *(uint32_u *)local_134 = *(uint32_u *)local_134 + 1;
                                                                }
                                                            continue_1454be578:
                                                                v34 = v34 + 1;
                                                            } while ((v33 < 32 ? (uint32_t)v33 : 32) != v34);
                                                            v31 = v26->f0x8_16;
                                                            xmm5 = __clobbered_xmm5;
                                                            ymm5h = __clobbered_ymm5h;
                                                        }
                                                        v4 = *(uint32_u *)local_108;
                                                    }
                                                    v30 = v30 + 1;
                                                    if (v30 >= v31) {
                                                        v5 = *(uint32_u *)local_138;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                v37 = 0;
                                                v38 = v28;
                                                v5 = v29;
                                                for (;;) {
                                                    v39 = *(ptr_u *)(v26->f0x0_64 + (v37 << 3));
                                                    if ((v39->f0x34_8 & 1) != 0) {
                                                        v40 = v39->f0x36_16;
                                                        if (v40 == 0) {
                                                            v5 = *(uint32_u *)local_138;
                                                        } else {
                                                            v41 = 0;
                                                            do {
                                                                v42 = *(uint32_u *)v8;
                                                                v43 = (uint64_t)v42 & 0x1ffff;
                                                                if (v43 == 0x1ffff) {
                                                                    v44 = 0;
                                                                } else {
                                                                    v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
                                                                    if (v45 == NULL) {
                                                                        v44 = 0;
                                                                    } else {
                                                                        v46 = *(uint32_u *)(v45->f0x28_64 + (v43 << 2));
                                                                        v47 = v45->f0x30_32;
                                                                        v44 = (((v42 >> 22) ^ ((v46 >> 17) & 0x3ff)) | ((v46 & v47) ^ v47)) != 0 ? 0 : v45->f0x8_32 * (uint32_t)v43 + v45->f0x0_64;
                                                                    }
                                                                }
                                                                v48 = *(ptr_u *)(*(uint64_u *)(v22->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(v39->f0x20_64 + (v41 << 1)) << 3));
                                                                v49 = (void *)v18->f0x188_64;
                                                                if ((uint8_t)VCALL(v49, 2)(v49, v18, v48, v44)   == 0) goto continue_1454be45f;
                                                                if ((uint8_t)sub_140d6a2f0(*(uint32_u *)(*(uint64_u *)v48 + 3344)) == 0 || v18->f0x114_8 == 0) {
                                                                    *(uint32_u *)local_134 = *(uint32_u *)local_134 + 1;
                                                                }
                                                            continue_1454be45f:
                                                                v41 = v41 + 1;
                                                            } while ((v40 < 32 ? (uint32_t)v40 : 32) != v41);
                                                            v38 = v26->f0x8_16;
                                                            v5 = *(uint32_u *)local_138;
                                                            xmm5 = __clobbered_xmm5;
                                                            ymm5h = __clobbered_ymm5h;
                                                        }
                                                    }
                                                    v37 = v37 + 1;
                                                    if (v37 >= v38) break;
                                                }
                                                v4 = *(uint32_u *)local_108;
                                            }
                                        continue_b33:
                                            v50 = v20 + 1;
                                            v20 = v50;
                                        } while (v20 < *(uint32_u *)v17);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v51 = *(uint32_u *)local_134;
        v2 = *(uint64_u *)local_110 + 1;
        if (v2 != v1) goto continue_1454be5bd;
        v52 = *(uint32_u *)&g_14909a440;
        if (v52 == 0) {
            v53 = 0;
        } else {
            v54 = *(uint64_u *)&g_14909a438;
            v55 = concat256_128(ymm5h, xmm5);
            v56 = zext256_64((uint64_t)v52 - 1);
            v57 = xor256(v_shuffle64x4(v56, v56, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v58 = 0;
            v59 = 0;
            v60 = 0;
            do {
                v61 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
                v62 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v61, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v57)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v61, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v57)));
                v63 = v_shuffle64x4(v62, v62, 0, 2, 1, 3);
                v64 = xor256(v63, v_eq32x8(v55, v55));
                v65 = ((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64));
                v66 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v65, v65, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v54,   v58,   trunc128_256(v66),   extract128_256(v66, 128),   &v67,   &v68);
                v58 = v58 + 8;
                v69 = concat256_128(v67, v68);
                v70 = and256(v69, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v71 = and256(v_lshr16x16(v69, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v72 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v71, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v71))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v70, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v70))));
                v73 = v_shuffle32x8(v72, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v74 = v_shuffle32x8(v72, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                v75 = or256(v_subsatu8x32(v73, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v73));
                v76 = v_add16x16(and256(v75, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v75, 8));
                v77 = v_add32x8(and256(v76, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v76, 16));
                v78 = or256(v_subsatu8x32(v74, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v74));
                v79 = v_add16x16(and256(v78, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v78, 8));
                v80 = v_add32x8(and256(v79, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v79, 16));
                v81 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v77, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v77, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v80, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v80, 32))));
                v82 = concat256_128(v60, v59);
                v83 = v_add32x8(v_shuffle64x4(v81, v81, 0, 2, 1, 3), v82);
                v59 = trunc128_256(v83);
                v60 = extract128_256(v83, 128);
            } while ((((uint64_t)v52 + 7) & 0xfffffffffffffff8) != v58);
            v84 = v_select32x8(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v82, v83);
            v85 = v_add32x4(v_shuffle32x4(extract128_256(v84, 128), trunc128_256(v84), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v84, 128), trunc128_256(v84), 1, 3, 5, 7));
            v86 = v_add32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v53 = v_add32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        }
        if (v51 != 0) {
            if (*(uint32_u *)&g_14909a444 - v53 > v51) {
                if (v5 != 0) {
                    v87 = v5;
                    v88 = sub_144e333d0((v87 << 4) + (v87 << 5), 0, 1, 0);
                    if (*(uint64_u *)&g_14909a3d0 == 0) {
                        *(uint64_u *)&g_14909a3d0 = v88;
                    }
                    *(uint32_u *)&g_14909a3c8 = v5;
                    v89 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
                    v90 = (void *)sub_144e333d0((uint32_t)v89, 4, 1, 1);
                    v91 = (uint64_t)v51 * 52;
                    v92 = (struct s_1454be170_44 *)sub_144e333d0((uint32_t)v91, 4, 1, 1);
                    v93 = (uint64_t)v4 * 92;
                    v94 = (struct s_1454be170_45 *)sub_144e333d0((uint32_t)v93, 4, 1, 1);
                    memset(v90, 0, v89);
                    memset(v92, 0, v91);
                    memset(v94, 0, v93);
                    *(ptr_u *)&g_14909a3e8 = v94;
                    *(uint32_u *)&g_14909a3f0 = v4;
                    v95 = 0;
                    v96 = 0;
                    for (;;) {
                        v97 = *(uint64_u *)&g_14909ead8 + v95 * 0x28c0;
                        v98 = *(ptr_u *)v97;
                        *(uint32_u *)(v90 + 8) = v98->f0x104_32;
                        *(uint32_u *)v90 = ((uint32_t)v98->f0x114_8 ^ 1) << 1;
                        *(uint32_u *)(v90 + 4) = 4;
                        v99 = (void *)(v97 + 8);
                        v100 = *(uint32_u *)v99;
                        v101 = (uint64_t)v100 & 0x1ffff;
                        if (v101 == 0x1ffff) goto continue_b150;
                        v102 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v100 >> 17) & 0x1f) << 3));
                        if (v102 == NULL) goto continue_b150;
                        v103 = *(uint32_u *)(v102->f0x28_64 + (v101 << 2));
                        if (((v103 >> 17) & 0x3ff) != v100 >> 22) goto continue_b150;
                        v104 = v102->f0x30_32;
                        if ((v103 & v104) != v104) goto continue_b150;
                        v105 = (void *)v102->f0x0_64;
                        if (v105 == NULL) goto continue_b150;
                        v106 = *(ptr_u *)(v105 + (uint32_t)v101 * v102->f0x8_32 + 40);
                        if (v106 == NULL) goto continue_b150;
                        v107 = v106->f0x10_32;
                        if (v107 != (uint32_t)sub_144ee1290()) goto continue_b150;
                        v108 = (void *)(v97 + 0x28b0);
                        if (*(uint32_u *)v108 != 0) {
                            v109 = 0;
                            do {
                                v110 = v97 + 176 + (int64_t)(int32_t)v109 * 160;
                                v111 = *(ptr_u *)v110;
                                if (v111 == NULL) goto continue_b141;
                                if (v111->f0x50_64 == 0) goto continue_b141;
                                v112 = (void *)(v110 + 144);
                                v113 = *(uint8_t *)v112;
                                *(uint8_t *)local_138 = v113;
                                v114 = (void *)v106->f0x0_64;
                                v115 = (struct s_1454be170_50 *)((fn_t)*(uint64_u *)(v114 + ((uint32_t)((v113 & 2) >> 1) << 4) + 248))(v106, v114);
                                v116 = (void *)(v110 + 20);
                                if ((uint8_t)(*(uint8_t *)v116 - 1) < 2) {
                                    if (v115 == NULL) {
                                        if ((int16_t)v106->f0x14_16 <= -1) {
                                            v115 = (struct s_1454be170_50 *)sub_140d6a810(*(uint32_u *)v99);
                                        }
                                    }
                                    v117 = (struct s_1454be170_70 *)VCALL(v106, 32)(v106);
                                    if (v115 == NULL) {
                                        if (v117 == NULL || v117->f0x0_64 == 0 || v117->f0x8_32 == 0 || v117->f0xc_32 == -1) goto continue_b141;
                                        v115 = NULL;
                                    }
                                }
                                v118 = (struct s_1454be170_51 *)v111->f0x50_64;
                                *(ptr_u *)local_108 = v111;
                                if (v118->f0x8_16 != 0) {
                                    v119 = 0;
                                    for (;;) {
                                        v120 = *(ptr_u *)(v118->f0x0_64 + (v119 << 3));
                                        if ((v120->f0x34_8 & 1) != 0) {
                                            v121 = v120->f0x36_16;
                                            v122 = *(ptr_u *)v97;
                                            local_148 = (uint64_t)v120;
                                            v123 = v121 > 31 ? 32 : (uint32_t)v121;
                                            v124 = (struct s_1454be170_54 *)sub_140d6a590(&g_14909a340);
                                            if (v124 == NULL) {
                                                v96 = v96;
                                                break;
                                            }
                                            v124->f0x8_32 = 0x1ffff;
                                            v124->f0x10_64 = 0;
                                            v124->f0x18_8 = 0;
                                            *(uint64_u *)((void *)v124 + 96) = 0xfffffffffffcffff;
                                            *(uint64_u *)((void *)v124 + 104) = 0xffffffff;
                                            v124->f0x70_64 = 0;
                                            v124->f0x78_8 = 255;
                                            v124->f0x7c_64 = 0;
                                            v124->f0x88_64 = 0;
                                            v124->f0x90_64 = 0;
                                            v124->f0x98_32 = 0;
                                            v124->f0xa0_64 = 0;
                                            *(v256_u *)((void *)v124 + 264) = v256(0, 0, 0, 0);
                                            *(v256_u *)((void *)v124 + 168) = v256(0, 0, 0, 0);
                                            *(v256_u *)((void *)v124 + 200) = v256(0, 0, 0, 0);
                                            *(v256_u *)((void *)v124 + 232) = v256(0, 0, 0, 0);
                                            *(v256_u *)((void *)v124 + 276) = v256(0, 0, 0, 0);
                                            v125 = (struct s_140004b40_0 *)v122->f0x1a0_64;
                                            sub_140004b40(v125);
                                            v126 = (struct s_1454be170_55 *)v122->f0x180_64;
                                            v124->f0x0_64 = v126->f0x0_64;
                                            v126->f0x0_64 = (uint64_t)v124;
                                            v126->f0x8_64 = v126->f0x8_64 + 1;
                                            sub_144d9dab0(v125);
                                            v124->f0x8_32 = *(uint32_u *)v99;
                                            v124->f0x18_8 = *(uint8_t *)v116;
                                            v124->f0x7c_32 = v123;
                                            v124->f0x6c_32 = v119;
                                            v127 = *(uint32_u *)(v110 + 24);
                                            if (v127 > -1) {
                                                v128 = v127;
                                            } else {
                                                v128 = v120->f0x33_8;
                                            }
                                            v124->f0x64_32 = v128;
                                            v124->f0x68_32 = *(uint32_u *)(v110 + 28);
                                            v124->f0x78_8 = *(uint8_t *)(v110 + 8);
                                            v129 = (void *)(v110 + 12);
                                            v124->f0x70_32 = *(uint32_u *)v129;
                                            v130 = (void *)(v110 + 16);
                                            v124->f0x74_32 = *(uint32_u *)v130;
                                            v131 = *(v256_u *)(v97 + 16);
                                            *(v256_u *)((void *)v124 + 64) = *(v256_u *)(v97 + 48);
                                            *(v256_u *)((void *)v124 + 32) = v131;
                                            v132 = (uint32_t)v98->f0x114_8 ^ 1;
                                            v124->f0x80_32 = v132 << 2;
                                            v133 = ((*(uint32_u *)v112 >> 1) & 1) + ((uint64_t)v132 << 2);
                                            v124->f0x80_32 = v133;
                                            v134 = v133 + ((uint64_t)(*(uint32_u *)v112 & 4) << 1);
                                            v124->f0x80_32 = v134;
                                            v124->f0x80_32 = v134 + ((uint64_t)(*(uint32_u *)v112 & 8) << 1);
                                            v135 = *(uint32_u *)&g_14909a3cc;
                                            v136 = *(ptr_u *)&g_14909a3d0;
                                            v137 = v135 + 1;
                                            *(uint32_u *)&g_14909a3cc = v137;
                                            v138 = (uint64_t)v135 * 48 + (uint64_t)v136;
                                            if (v136 != NULL) {
                                                *(uint64_u *)(v138 + 24) = 0;
                                                *(uint64_u *)(v138 + 32) = 0xffffffff00000000;
                                                *(uint8_t *)(v138 + 40) = 0;
                                            }
                                            *(ptr_u *)v138 = v90;
                                            *(ptr_u *)(v138 + 8) = v92;
                                            v139 = (void *)(v138 + 16);
                                            *(uint32_u *)v139 = 0;
                                            *(uint32_u *)(v138 + 20) = v96;
                                            v140 = (struct s_1454be170_56 *)VCALL(v106, 32)(v106, v137);
                                            if (v115 == NULL || v115->f0x0_64 == 0 || v115->f0x8_32 == 0 || v115->f0xc_32 == -1) {
                                                *(uint32_u *)local_110 = 0;
                                                if (v140 == NULL || v140->f0x0_64 == 0 || v140->f0x8_32 == 0 || v140->f0xc_32 == -1) {
                                                    v141 = 0xffffffff;
                                                } else {
                                                    *(uint128_u *)(v138 + 24) = *(uint128_u *)v140;
                                                    v141 = 0xffffffff;
                                                }
                                            } else {
                                                *(uint128_u *)(v138 + 24) = *(uint128_u *)v115;
                                                v142 = v106->f0x138_8;
                                                if (v142 != 1 && v142 != 16 && v142 != 13) {
                                                    *(uint32_u *)local_110 = 0;
                                                    v141 = 0xffffffff;
                                                } else {
                                                    v141 = v106->f0xb04_32;
                                                    *(uint32_u *)local_110 = 0;
                                                    v143 = (struct s_1401348f0_0 *)sub_140134920(v106, *(uint32_u *)v130, 0);
                                                    if (v143 != NULL) {
                                                        v144 = (void *)sub_1401348f0(v143, *(uint32_u *)v129);
                                                        if (v144 != NULL) {
                                                            *(uint32_u *)local_110 = (uint32_t)VCALL(v144, 15)(v144);
                                                        }
                                                    }
                                                }
                                            }
                                            *(uint8_t *)(v138 + 40) = (uint8_t)sub_144d9db40(*(uint64_u *)(*(uint64_u *)v120->f0x8_64 + 64));
                                            if (v121 != 0) {
                                                v145 = 0;
                                                do {
                                                    v146 = *(ptr_u *)local_108;
                                                    v147 = (uint64_t)v124 + (v145 << 2) + 180;
                                                    *(uint32_u *)v147 = 0xffffffff;
                                                    v148 = *(ptr_u *)(*(uint64_u *)(v146->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(v120->f0x20_64 + (v145 << 1)) << 3));
                                                    v149 = (void *)v98->f0x188_64;
                                                    if ((*(uint8_t *)local_138 & 1) != 0) {
                                                        v150 = VCALL(v149, 3)(v149, v148, v98->f0x112_8, v98->f0x113_8);
                                                    } else {
                                                        v151 = *(uint32_u *)v99;
                                                        v152 = (uint64_t)v151 & 0x1ffff;
                                                        if (v152 == 0x1ffff) {
                                                            v153 = 0;
                                                            v150 = VCALL(v149, 2)(v149, v98, v148, v153);
                                                        } else {
                                                            v154 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v151 >> 17) & 0x1f) << 3));
                                                            if (v154 == NULL) {
                                                                v155 = 0;
                                                                v150 = VCALL(v149, 2)(v149, v98, v148, v155);
                                                            } else {
                                                                v156 = *(uint32_u *)(v154->f0x28_64 + (v152 << 2));
                                                                v157 = v154->f0x30_32;
                                                                v158 = (((v151 >> 22) ^ ((v156 >> 17) & 0x3ff)) | ((v156 & v157) ^ v157)) != 0 ? 0 : v154->f0x8_32 * (uint32_t)v152 + v154->f0x0_64;
                                                                v150 = VCALL(v149, 2)(v149, v98, v148, v158);
                                                            }
                                                        }
                                                    }
                                                    if ((uint8_t)v150 != 0) {
                                                        v159 = (uint8_t)sub_140d6a2f0(*(uint32_u *)(*(uint64_u *)v148 + 3344));
                                                        if (v159 == 0 || v98->f0x114_8 == 0) {
                                                            *(uint32_u *)v139 = *(uint32_u *)v139 + 1;
                                                            if (v92 != NULL) {
                                                                *(uint128_u *)v92 = 0;
                                                                v92->f0x10_64 = 0;
                                                                v92->f0x18_32 = 0xffffffff;
                                                                *(uint128_u *)&v92->f0x1c_32 = 0;
                                                                v92->f0x2c_64 = 0xffffffff00000000;
                                                            }
                                                            v160 = (void *)v120->f0x8_64;
                                                            *(uint8_t *)local_134 = v159;
                                                            v161 = *(ptr_u *)(v160 + (v145 << 3));
                                                            v162 = (struct s_1454be170_63 *)v161->f0x8_64;
                                                            v163 = (struct s_1454be170_64 *)v161->f0x40_64;
                                                            if (v163 == NULL) {
                                                                v164 = *(uint32_u *)(v161->f0x10_64 + 8);
                                                            } else {
                                                                v164 = (v163->f0xa_32 & 0x7fffff) * 3;
                                                            }
                                                            v92->f0x0_32 = v164 / 3;
                                                            v165 = sub_144d9db40(v163);
                                                            v166 = *(uint64_u *)&g_14a943aa0;
                                                            if ((uint8_t)v165 == 0) {
                                                                v92->f0x4_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v161->f0x10_64 + 40) + 24) - v166) >> 5);
                                                            } else {
                                                                v92->f0x4_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v163->f0x0_64 + 40) + 24) - v166) >> 5);
                                                                if ((int8_t)v163->f0xc_8 <= -1) {
                                                                    v92->f0x24_8 = v92->f0x24_8 | 4;
                                                                }
                                                            }
                                                            v92->f0x8_32 = (uint32_t)((*(uint64_u *)(v162->f0x28_64 + 24) - v166) >> 5);
                                                            v167 = (void *)(v138 + 24);
                                                            if (*(uint64_u *)v167 == 0 || *(uint32_u *)(v138 + 32) == 0 || *(uint32_u *)(v138 + 36) == -1 || *(uint8_t *)v116 != 1) {
                                                                v168 = 0xffffffff;
                                                            } else {
                                                                v168 = v120->f0x33_8;
                                                            }
                                                            v92->f0x28_32 = v168;
                                                            v169 = *(uint32_u *)&g_14909a440;
                                                            v170 = *(ptr_u *)&g_14909a438;
                                                            if (v169 == 0) {
                                                                v171 = 0xffffffff;
                                                            } else {
                                                                v172 = 0;
                                                                for (;;) {
                                                                    v173 = *(uint32_u *)(v170 + (v172 << 2));
                                                                    if (v173 != -1) break;
                                                                    v172 = v172 + 1;
                                                                    if (v169 == v172) {
                                                                        v171 = 0xffffffff;
                                                                        goto L_b117;
                                                                    }
                                                                }
                                                                v174 = ((uint32_t)v172 << 5) | ctz32(~v173);
                                                                v171 = v174 >= *(int32_u *)&g_14909a444 ? -1 : v174;
                                                            }
                                                        L_b117:
                                                            v92->f0x2c_32 = v171;
                                                            v175 = v170 + ((uint64_t)(v171 >> 5) << 2);
                                                            *(uint32_u *)v175 = *(uint32_u *)v175 | ((uint32_t)1 << ((uint8_t)v171 & 0x1f));
                                                            *(uint8_t *)(g_14909c388 + (int32_t)v92->f0x2c_32) = 1;
                                                            *(uint32_u *)(g_14909a448 + ((int64_t)(int32_t)v92->f0x2c_32 << 2)) = 1;
                                                            v176 = *(ptr_u *)&g_14909a410;
                                                            v177 = v176->f0x78_64 + v176->f0x80_32 * v92->f0x2c_32;
                                                            *(uint32_u *)v177 = ((*(uint32_u *)v177 + 0x10000000) & 0x70000000) + 1;
                                                            if (v98->f0x116_8 == 0) {
                                                                v178 = 0xffffffff;
                                                            } else {
                                                                v178 = v98->f0xe0_32;
                                                            }
                                                            v92->f0x30_32 = v178;
                                                            *(uint32_u *)v147 = v92->f0x2c_32;
                                                            v179 = (struct s_1454be170_69 *)v162->f0x40_64;
                                                            v180 = v179->f0x104_8;
                                                            if (v180 != 0) {
                                                                if (v180 != 6) {
                                                                    v92->f0x24_8 = v92->f0x24_8 | 1;
                                                                }
                                                                v92->f0xc_32 = (v179->f0x0_32 << 8) | v179->f0xd0_8;
                                                            }
                                                            if (*(uint8_t *)local_134 != 0 && v179->f0x11d_8 != 0) {
                                                                v92->f0x10_32 = (v179->f0x64_32 << 8) | v179->f0xe9_8;
                                                                v92->f0x24_8 = v92->f0x24_8 | 2;
                                                            }
                                                            v92->f0x20_32 = 0xffffffff;
                                                            v181 = (void *)v92 + 52;
                                                            v92->f0x18_64 = 0xffffffff;
                                                            if (*(uint64_u *)v167 == 0 || *(uint32_u *)(v138 + 32) == 0) {
                                                                v92 = v181;
                                                                goto continue_b130;
                                                            }
                                                            v182 = *(uint32_u *)(v138 + 36);
                                                            if (v182 == -1) {
                                                                v92 = v181;
                                                                goto continue_b130;
                                                            }
                                                            v183 = *(uint32_u *)local_110;
                                                            v92->f0x20_32 = v182;
                                                            v92->f0x18_32 = v141;
                                                            v92->f0x1c_32 = v183;
                                                            if (v179->f0x118_8 == 0) {
                                                                v184 = 0;
                                                            } else {
                                                                v184 = (v179->f0x50_32 << 8) | v179->f0xe4_8;
                                                            }
                                                            v92->f0x14_32 = v184;
                                                            v92 = v181;
                                                            goto continue_b130;
                                                        }
                                                    }
                                                continue_b130:
                                                    v145 = v145 + 1;
                                                } while (v145 != v123);
                                                goto continue_b139;
                                            }
                                        }
                                    continue_b139:
                                        v119 = v119 + 1;
                                        if (v119 >= v118->f0x8_16) {
                                            v96 = v96;
                                            break;
                                        }
                                    }
                                }
                                *(uint128_u *)((void *)v94 + 64) = *(uint128_t *)(v110 + 112);
                                v185 = (void *)(v110 + 48);
                                v186 = (void *)(v110 + 32);
                                v187 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v185, *(uint128_u *)v186), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                *(uint128_u *)v94 = v_shuffle32x4(*(uint128_t *)(v110 + 64), v187, 0, 1, 2, 4);
                                *(uint128_u *)((void *)v94 + 16) = v_shuffle32x4(*(uint128_t *)(v110 + 80), v187, 0, 1, 2, 5);
                                *(uint128_u *)((void *)v94 + 32) = v_shuffle32x4(*(uint128_t *)(v110 + 96), v187, 0, 1, 2, 6);
                                *(uint128_u *)((void *)v94 + 48) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v185, *(uint128_u *)v186), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v188 = *(uint128_t *)(v110 + 128);
                                v94->f0x50_64 = v188;
                                v94->f0x58_32 = (uint32_t)(v188 >> 64);
                                v96 = v96 + 1;
                                v94 = (void *)v94 + 92;
                            continue_b141:
                                v189 = v109 + 1;
                                v109 = v189;
                            } while (v109 < *(uint32_u *)v108);
                            v98 = *(ptr_u *)v97;
                        }
                        v98->f0x1b4_32 = 1;
                        v90 = v90 + 12;
                    continue_b150:
                        v95 = v95 + 1;
                        if (v95 == v1) {
                            *(uint32_u *)&g_14909ead4 = 0;
                            return;
                        }
                    }
                }
            }
        }
        v190 = *(ptr_u *)&g_14909ead8;
        v191 = v1;
        for (;;) {
            *(uint32_u *)(*(uint64_u *)v190 + 436) = 1;
            if (v191 == 1) {
                *(uint32_u *)&g_14909ead4 = 0;
                return;
            }
            v190 = v190 + 0x28c0;
            v191 = v191 - 1;
        }
    continue_1454be5bd:
        v3 = v51;
    }
}
