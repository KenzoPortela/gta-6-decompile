#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f5470.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140052c00.h"
#include "unsorted/14006d200.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/14013e470.h"
#include "unsorted/14019a000.h"
#include "unsorted/14025ef10.h"
#include "unsorted/140473180.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/140da58e0.h"
#include "unsorted/140e13b10.h"
#include "unsorted/1413fe010.h"
#include "unsorted/141415480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144f82240.h"
#include "unsorted/144f92480.h"
#include "unsorted/144f97130.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145054ec0.h"
#include "unsorted/1450712c0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145121fa0.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1454e2570.h"

void sub_1417f5470(struct s_1417f5470_0 *a1)
{
    uint128_t xmm0;
    struct s_1417f5470_32 *v1;
    struct s_1417f6410_0 *v2;
    uint32_t v3, v8, v9, v10, v13, v16, v22, v47, v48, v49, v52, v55, v61, v66, v69, v70, v71, v72, v73,
        v75, v76, v77, v79, v80, v83, v84, v86, v88, v89, v91, v94, v95, v96, v99, v102, v104, v105, v108,
        v110, v111, v127, v136, v137, v156, v157;
    uint64_t v4, v11, v12, v14, v17, v20, v21, v23, v29, v31, v32, v38, v50, v51, v53, v54, v60, v62,
        v63, v65, v67, v74, v78, v81, v85, v87, v90, v92, v97, v98, v100, v101, v103, v112, v113, v123,
        v124, v125, v128, v131, v132, v133, v159, v160, v161;
    struct s_1417f5470_33 *v5;
    uint8_t v6, v56, v58, v64, v93, v115, v116, v117, v118, v119, v120, v121, v129;
    float v7;
    struct s_1417f5470_35 *v15;
    struct s_1417f5470_40 *v18;
    struct s_1417f5470_41 *v19;
    int32_t v24, v26;
    struct s_1417f5470_43 *v25;
    void *v27, *v59, *v68, *v114, *v122, *v126;
    int16_t v28, v37;
    v256_t v30, v39;
    struct s_1417f5470_44 *v33;
    uint128_t v34, v35, v36, v40, v41, v42, v43, v44, v45, v46, v82, v135, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154;
    bool v57;
    struct s_1417f5470_36 *v106;
    struct s_1417f5470_37 *v107, *v134, *v162;
    struct s_1417f5470_38 *v109;
    struct s_14025ef10_0 *v130;
    struct s_1417f5470_39 *v155, *v158, *v163;
    uint8_t local_fc8[108];
    uint8_t local_f5c[19];
    uint128_t local_f48;
    uint128_t local_f38;
    uint8_t local_f28[8];
    uint8_t local_f20[384];
    uint8_t local_da0[8];
    uint8_t local_d98[384];
    uint8_t local_c18[64];
    uint8_t local_bd8[1304];
    uint8_t local_6b8[1536];

    v1 = (struct s_1417f5470_32 *)sub_145310cd0(a1->f0x8_64);
    *(uint64_u *)local_f28 = 32;
    *(uint64_u *)local_da0 = 32;
    v2 = (struct s_1417f6410_0 *)a1->f0x1f08_64;
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1417f6410)(v2, local_f28, local_da0,   &xmm0);
    }
    *(uint64_u *)&local_bd8[1296] = 32;
    *(uint64_u *)&local_bd8[648] = 32;
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = ((struct s_1417f5470_33 *)(((char *)((void *)a1)) + 24));
        v4 = 0;
        do {
            v6 = v5->f0xf0_32;
            if ((v6 & 1) != 0) goto continue_b9;
            v7 = v5->f0x20_f32;
            if ((v6 & 8) == 0) {
                if (v7 == 1.0f) goto L_b8;
            }
            sub_140019da0(v5->f0x1c_32, local_f5c);
            v8 = *(uint32_u *)&local_f28[4];
            if (v8 != *(uint32_u *)local_f28) {
                v9 = *(uint32_u *)local_f5c;
                v10 = v4 + 1;
                xmm0 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
                *(uint32_u *)&local_bd8[1300] = v10;
                v11 = (uint64_t)local_fc8 + (uint64_t)(uint32_t)v4 * 48;
                *(uint32_u *)(v11 + 2320) = 0x7aaa9f60;
                *(uint32_u *)(v11 + 2324) = v9;
                *(uint16_u *)(v11 + 2328) = 7938;
                *(uint8_t *)(v11 + 2336) = 1;
                *(uint128_t *)(v11 + 2352) = xmm0;
                *(uint32_u *)&local_f28[4] = v8 + 1;
                v12 = (uint64_t)local_fc8 + (uint64_t)v8 * 12;
                *(uint32_u *)(v12 + 168) = 0x7aaa9f60;
                *(uint32_u *)(v12 + 172) = v9;
                *(uint16_u *)(v12 + 176) = 7938;
                v13 = *(uint32_u *)&local_da0[4];
                *(uint32_u *)&local_da0[4] = v13 + 1;
                v14 = (uint64_t)local_fc8 + (uint64_t)v13 * 12;
                *(uint32_u *)(v14 + 560) = 0x7aaa9f60;
                *(uint32_u *)(v14 + 564) = v9;
                *(uint16_u *)(v14 + 568) = 7938;
                v4 = v10;
            }
        L_b8:
            v15 = ((struct s_1417f5470_35 *)(*(ptr_u *)(v5->f0x0_64 + 16)));
            v16 = v15->f0x5c_32;
            if (v16 == 0) goto continue_b9;
            v17 = v15->f0x60_64;
            *(uint64_u *)&local_fc8[72] = 0;
            *(uint64_u *)&local_fc8[80] = v17;
            for (;;) {
                v18 = (struct s_1417f5470_40 *)class_1462e6510__vf36((struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64));
                if (v18 == NULL) {
                    *(uint64_u *)&local_fc8[56] = 0;
                } else {
                    v19 = (struct s_1417f5470_41 *)v18->f0x80_64;
                    if (v19 == NULL) {
                        *(uint64_u *)&local_fc8[56] = 0;
                    } else {
                        *(uint64_u *)&local_fc8[56] = v19->f0x40_64;
                    }
                }
                v20 = *(uint64_u *)&local_fc8[80] + *(uint64_u *)&local_fc8[72];
                v21 = sub_141415480(v1, *(uint32_u *)v20);
                v22 = *(uint32_u *)(v20 + 4);
                *(uint32_u *)&local_fc8[64] = v21;
                v23 = ((int32_t (*)(FD_ANYARGS))sub_141415480)(v1, v22,   &xmm0);
                if (*(uint64_u *)&local_fc8[56] != 0) {
                    if (*(uint32_u *)&local_fc8[64] != -1) {
                        if ((uint32_t)v23 != -1) {
                            v24 = *(uint32_u *)(*(uint64_u *)&local_fc8[56] + 468);
                            if (*(int32_u *)&local_fc8[64] < v24 && (int32_t)v23 < v24) {
                                v25 = ((struct s_140da82e0_42 *)(*(ptr_u *)&local_fc8[56]));
                                v26 = v25->f0x1d8_32;
                                v27 = (void *)v25->f0x0_64;
                                *(ptr_u *)&local_fc8[88] = v27;
                                v28 = *(uint16_u *)(((char *)(v27)) + (int64_t)v26 * 96 + ((int64_t)*(int32_u *)&local_fc8[64] << 1) + 48);
                                if (v28 != -1) {
                                    v29 = (int64_t)v28 * 48 + ((uint64_t)(uint32_t)v26 * 48 + *(uint64_u *)&local_fc8[88]);
                                    v30 = *(v256_u *)(v29 + 48);
                                    *(v256_u *)&local_bd8[16] = *(v256_u *)(v29 + 64);
                                    *(v256_u *)local_bd8 = v30;
                                    v31 = (int64_t)v26 << 1;
                                    v32 = v26;
                                } else {
                                    v33 = ((struct class_146699e40 *)(*(ptr_u *)&local_fc8[56]));
                                    sub_144da5ae0(v33, local_bd8, *(uint32_u *)&local_fc8[64]);
                                    v32 = (int32_t)v33->f0x1d8_32;
                                    v31 = v32 << 1;
                                }
                                v34 = *(uint128_t *)local_bd8;
                                v35 = *(uint128_t *)&local_bd8[16];
                                v36 = *(uint128_t *)&local_bd8[32];
                                v37 = *(uint16_u *)(v31 * 48 + *(uint64_u *)&local_fc8[88] + ((int64_t)(int32_t)v23 << 1) + 48);
                                if (v37 != -1) {
                                    v38 = (int64_t)v37 * 48 + (*(uint64_u *)&local_fc8[88] + (uint64_t)(uint32_t)v32 * 48);
                                    v39 = *(v256_u *)(v38 + 48);
                                    *(v256_u *)&local_bd8[16] = *(v256_u *)(v38 + 64);
                                    *(v256_u *)local_bd8 = v39;
                                } else {
                                    sub_144da5ae0(((struct class_146699e40 *)(*(uint64_u *)&local_fc8[56])), local_bd8, (uint32_t)v23);
                                }
                                v40 = rcpps(v36);
                                v41 = v_shuffle32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34, 0, 1, 2, 7);
                                v42 = v_fsub32x4(*(uint128_t *)&local_bd8[16], v35);
                                v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                                v44 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
                                v45 = v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v43));
                                v46 = v_fadd32x4(v45, v45);
                                xmm0 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v34, v34, 3, 3, 7, 7), v42), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43))), v_fcmp_une32x4(v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, xmm0)) & 7) != 0) {
                                    v47 = *(uint32_u *)&local_f28[4];
                                    if (v47 != *(uint32_u *)local_f28) {
                                        v48 = v4 + 1;
                                        v49 = *(uint32_u *)(*(uint64_u *)&local_fc8[80] + *(uint64_u *)&local_fc8[72]);
                                        *(uint32_u *)&local_bd8[1300] = v48;
                                        v50 = (uint64_t)local_fc8 + (uint64_t)(uint32_t)v4 * 48;
                                        *(uint32_u *)(v50 + 2320) = 0xf791a95f;
                                        *(uint32_u *)(v50 + 2324) = v49;
                                        *(uint16_u *)(v50 + 2328) = 7938;
                                        *(uint8_t *)(v50 + 2336) = 1;
                                        *(uint128_t *)(v50 + 2352) = xmm0;
                                        *(uint32_u *)&local_f28[4] = v47 + 1;
                                        v51 = (uint64_t)local_fc8 + (uint64_t)v47 * 12;
                                        *(uint32_u *)(v51 + 168) = 0xf791a95f;
                                        *(uint32_u *)(v51 + 172) = v49;
                                        *(uint16_u *)(v51 + 176) = 7938;
                                        v52 = *(uint32_u *)&local_da0[4];
                                        *(uint32_u *)&local_da0[4] = v52 + 1;
                                        v53 = (uint64_t)local_fc8 + (uint64_t)v52 * 12;
                                        *(uint32_u *)(v53 + 560) = 0xf791a95f;
                                        *(uint32_u *)(v53 + 564) = v49;
                                        *(uint16_u *)(v53 + 568) = 7938;
                                        v4 = v48;
                                    }
                                }
                            }
                        }
                    }
                }
                v54 = *(uint64_u *)&local_fc8[72] + 8;
                *(uint64_u *)&local_fc8[72] = v54;
                if ((uint64_t)v16 << 3 == v54) break;
            }
        continue_b9:
            v5 = ((struct s_1417f5470_33 *)(((char *)((void *)v5)) + 264));
        } while ((uint64_t)v5 != (uint64_t)a1 + (((uint64_t)v3 << 8) + ((uint64_t)v3 << 3)) + 24);
    }
    *(uint64_u *)local_bd8 = 32;
    v55 = a1->f0x1fc4_32;
    v56 = a1->f0x1fd4_32 <= *(uint32_u *)&g_14abbef40;
    v57 = a1->f0x1fd0_32 == 0;
    if (v55 != 0) {
        v58 = v56 & v57;
        v59 = (void *)a1->f0x1fc8_64;
        v60 = *(uint32_u *)&local_f28[4];
        v61 = *(uint32_u *)local_f28;
        v62 = *(uint32_u *)&local_da0[4];
        *(ptr_u *)&local_fc8[72] = v59;
        *(uint32_u *)&local_fc8[56] = v61;
        v63 = 0;
        v64 = v61;
        v65 = 0;
        v66 = v60;
        v67 = 0;
        for (;;) {
            v68 = ((char *)(v59)) + v63;
            v69 = *(uint32_u *)(((char *)(v68)) + 4);
            *(uint64_u *)&local_fc8[64] = v62;
            if (v69 != 1) {
                if (v69 != 2) {
                    if (v69 != 3) {
                        if (v69 == 0) {
                            if (v58 == 0) {
                                *(uint32_u *)&local_fc8[96] = *(uint32_u *)&local_fc8[96] & 0xffffff00;
                                *(uint32_u *)&local_fc8[100] = *(uint32_u *)&local_fc8[100] & 0xffffff00;
                            } else {
                                *(uint32_u *)&local_fc8[96] = (*(uint32_u *)&local_fc8[96] & 0xffffff00) + 1;
                                *(uint32_u *)&local_fc8[100] = *(uint32_u *)(*(uint64_u *)&local_fc8[72] + v63 + 8);
                            }
                            v70 = *(uint32_u *)&local_fc8[96];
                            v71 = *(uint32_u *)&local_fc8[100];
                            v72 = v67 + 1;
                            v73 = *(uint32_u *)(*(uint64_u *)&local_fc8[72] + v63);
                            *(uint32_u *)&local_bd8[4] = v72;
                            v74 = (uint64_t)local_fc8 + (uint64_t)(uint32_t)v67 * 20;
                            *(uint32_u *)(v74 + 1016) = 0x2deefadd;
                            *(uint32_u *)(v74 + 1020) = v73;
                            *(uint16_u *)(v74 + 1024) = 7940;
                            *(uint32_u *)(v74 + 1028) = v70;
                            *(uint32_u *)(v74 + 1032) = v71;
                            v64 = v72;
                            v67 = v72;
                        }
                        v62 = *(uint64_u *)&local_fc8[64];
                        goto L_b46;
                    }
                    if (v58 == 0) {
                        *(uint32_u *)&local_fc8[88] = *(uint32_u *)&local_fc8[88] & 0xffffff00;
                        *(uint32_u *)&local_fc8[104] = *(uint32_u *)&local_fc8[104] & 0xffffff00;
                    } else {
                        *(uint32_u *)&local_fc8[88] = (*(uint32_u *)&local_fc8[88] & 0xffffff00) + 1;
                        *(uint32_u *)&local_fc8[104] = *(uint32_u *)(*(uint64_u *)&local_fc8[72] + v63 + 8);
                    }
                    if ((uint32_t)v60 != *(uint32_u *)&local_fc8[56]) {
                        v75 = v65 + 1;
                        v76 = *(uint32_u *)&local_fc8[104];
                        v77 = *(uint32_u *)(*(uint64_u *)&local_fc8[72] + v63);
                        *(uint32_u *)&local_bd8[652] = v75;
                        v78 = (uint64_t)local_fc8 + (uint64_t)(uint32_t)v65 * 20;
                        *(uint32_u *)(v78 + 1664) = 0x2deefadd;
                        v79 = *(uint32_u *)&local_fc8[88];
                        *(uint32_u *)(v78 + 1668) = v77;
                        *(uint16_u *)(v78 + 1672) = 7940;
                        *(uint32_u *)(v78 + 1676) = v79;
                        *(uint32_u *)(v78 + 1680) = v76;
                        v80 = v60 + 1;
                        *(uint32_u *)&local_f28[4] = v80;
                        v81 = (uint64_t)local_f20 + (uint64_t)(uint32_t)v60 * 12;
                        *(uint32_u *)v81 = 0x2deefadd;
                        *(uint32_u *)(v81 + 4) = v77;
                        *(uint16_u *)(v81 + 8) = 7940;
                        v64 = v75;
                        v65 = v75;
                        v60 = v80;
                        v66 = v80;
                        v62 = *(uint64_u *)&local_fc8[64];
                        goto L_b46;
                    }
                } else {
                    if (v58 == 0) {
                        *(uint32_u *)&local_fc8[80] = 0;
                        xmm0 = insert128(xmm0, 0, 0, 8);
                    } else {
                        v82 = *(uint32_u *)(((char *)(v68)) + 8);
                        *(uint32_u *)&local_fc8[80] = ((uint64_t)v69 & 0xffffffffffffff00) | 1;
                        xmm0 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                    }
                    if ((uint32_t)v60 != *(uint32_u *)&local_fc8[56]) {
                        v83 = *(uint32_u *)v68;
                        v84 = v4 + 1;
                        *(uint32_u *)&local_bd8[1300] = v84;
                        v85 = (uint64_t)local_6b8 + (uint64_t)(uint32_t)v4 * 48;
                        *(uint32_u *)v85 = 0x7aaa9f60;
                        *(uint32_u *)(v85 + 4) = v83;
                        *(uint16_u *)(v85 + 8) = 7938;
                        *(uint8_t *)(v85 + 16) = *(uint32_u *)&local_fc8[80];
                        *(uint128_t *)(v85 + 32) = xmm0;
                        v86 = v60 + 1;
                        *(uint32_u *)&local_f28[4] = v86;
                        v87 = (uint64_t)local_f20 + (uint64_t)(uint32_t)v60 * 12;
                        *(uint32_u *)v87 = 0x7aaa9f60;
                        *(uint32_u *)(v87 + 4) = v83;
                        *(uint16_u *)(v87 + 8) = 7938;
                        v88 = *(uint64_u *)&local_fc8[64];
                        v89 = v88 + 1;
                        *(uint32_u *)&local_da0[4] = v89;
                        v90 = (uint64_t)local_d98 + (uint64_t)v88 * 12;
                        *(uint32_u *)v90 = 0x7aaa9f60;
                        *(uint32_u *)(v90 + 4) = v83;
                        *(uint16_u *)(v90 + 8) = 7938;
                        v66 = v86;
                        v62 = v89;
                        v64 = v83;
                        v4 = v84;
                        v60 = v66;
                        goto L_b46;
                    }
                }
                v91 = *(uint32_u *)&local_fc8[56];
                v60 = v91;
                v62 = *(uint64_u *)&local_fc8[64];
            } else {
                if (v58 != 0) {
                    v64 = *(uint8_t *)(((char *)(v68)) + 16);
                    *(uint64_u *)&local_f5c[11] = *(uint64_u *)(((char *)(v68)) + 24);
                    v92 = *(uint64_u *)(((char *)(v68)) + 17);
                    *(uint64_u *)&local_f5c[4] = v92;
                    v93 = 1;
                } else {
                    v93 = 0;
                    v64 = 0;
                }
                *(uint64_u *)&local_fc8[80] = v65;
                if ((uint32_t)v60 == *(uint32_u *)&local_fc8[56]) {
                    v94 = *(uint32_u *)&local_fc8[56];
                    v65 = *(uint64_u *)&local_fc8[80];
                    v60 = v94;
                    v62 = *(uint64_u *)&local_fc8[64];
                } else {
                    v95 = *(uint32_u *)v68;
                    v96 = (uint32_t)v4 + 1;
                    *(uint32_u *)&local_bd8[1300] = v96;
                    v97 = (uint64_t)local_6b8 + (uint64_t)(uint32_t)v4 * 48;
                    *(uint32_u *)v97 = 0x98e1750c;
                    *(uint32_u *)(v97 + 4) = v95;
                    *(uint16_u *)(v97 + 8) = 7936;
                    *(uint8_t *)(v97 + 16) = v93;
                    *(uint8_t *)(v97 + 32) = v64;
                    v98 = *(uint64_u *)&local_f5c[11];
                    *(uint64_u *)(v97 + 33) = *(uint64_u *)&local_f5c[4];
                    *(uint64_u *)(v97 + 40) = v98;
                    v99 = v60 + 1;
                    v100 = *(uint64_u *)&local_fc8[64];
                    *(uint32_u *)&local_f28[4] = v99;
                    v101 = (uint64_t)local_f20 + (uint64_t)(uint32_t)v60 * 12;
                    *(uint32_u *)v101 = 0x98e1750c;
                    *(uint32_u *)(v101 + 4) = v95;
                    *(uint16_u *)(v101 + 8) = 7936;
                    v102 = v100 + 1;
                    *(uint32_u *)&local_da0[4] = v102;
                    v103 = (uint64_t)local_d98 + (uint64_t)(uint32_t)v100 * 12;
                    *(uint32_u *)v103 = 0x98e1750c;
                    *(uint32_u *)(v103 + 4) = v95;
                    *(uint16_u *)(v103 + 8) = 7936;
                    v66 = v99;
                    v62 = v102;
                    v64 = v102;
                    v65 = *(uint64_u *)&local_fc8[80];
                    v4 = v96;
                    v60 = v66;
                }
            }
        L_b46:
            v59 = *(ptr_u *)&local_fc8[72];
            v63 = v63 + 32;
            if ((uint64_t)v55 << 5 == v63) break;
        }
    } else {
        v66 = *(uint32_u *)&local_f28[4];
        v67 = 0;
        v65 = 0;
    }
    if (v66 != 0) {
        v104 = v1->f0x9c_32;
        if (sub_144d9fa40(v104) == 0) {
            sub_140e13ed0(v1);
            v105 = v1->f0x9c_32;
        } else {
            v105 = v104;
        }
        if ((uint8_t)sub_1450712c0(v105) != 0) {
            if (a1->f0x1ff0_64 != 0) {
                ((struct class_146727740 *)((struct class_146727740 *)local_c18))->ctor_2(*(uint32_u *)&local_f28[4], local_f20, 0);
                sub_144db8f30(((struct class_14667a880 *)(local_c18)), ((struct s_140075a70_38 *)(*(uint64_u *)(a1->f0x1ff0_64 + 8))));
            } else {
                v106 = (struct s_1417f5470_36 *)sub_144f97130(72);
                if (v106 != NULL) {
                    sub_144f92480(v106);
                }
                ((struct class_146727740 *)((struct class_146727740 *)local_c18))->ctor_2(*(uint32_u *)&local_f28[4], local_f20, 1);
                sub_144db8f30(((struct class_14667a880 *)(local_c18)), v106);
                v107 = (struct s_1417f5470_37 *)sub_144f97130(64);
                if (v107 != NULL) {
                    sub_14521d3d0(v107, v106, 0, 0, 1);
                }
                a1->f0x1ff0_64 = (uint64_t)v107;
                v108 = v106->f0x20_32;
                v106->f0x20_32 = v108 - 1;
                if (v108 == 1) {
                    sub_14521d280(((struct s_140b0ad20_0 *)(v106)));
                    sub_144d9c130(((uint64_t)(v106)));
                }
            }
            v109 = (struct s_1417f5470_38 *)sub_1454e2570(v1->f0x9c_32);
            sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v109)) + (uint64_t)v109->f0x10_32 * 48 + 24)), 0xbf29a13c, ((struct s_140034e90_1 *)(a1->f0x1ff0_64)), 1);
        }
    }
    if ((uint32_t)v67 != 0) {
        v110 = v1->f0x9c_32;
        if (sub_144d9fa40(v110) != 0) {
            v111 = v110;
        } else {
            sub_140e13ed0(v1);
            v111 = v1->f0x9c_32;
        }
        v112 = sub_144d9fa40(v111);
        if (v112 != 0) {
            v113 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v114 = (void *)(v112 + v113);
            v115 = *(uint8_t *)(((char *)(v114)) + 24);
            if (v115 != 30) {
                v116 = v115;
            } else {
                v117 = *(uint8_t *)(((char *)(v114)) + 25);
                if (v117 != 30) {
                    v116 = v117;
                } else {
                    v118 = *(uint8_t *)(((char *)(v114)) + 26);
                    if (v118 != 30) {
                        v116 = v118;
                    } else {
                        v119 = *(uint8_t *)(((char *)(v114)) + 27);
                        if (v119 != 30) {
                            v116 = v119;
                        } else {
                            v120 = *(uint8_t *)(((char *)(v114)) + 28);
                            if (v120 != 30) {
                                v116 = v120;
                            } else {
                                v121 = *(uint8_t *)(((char *)(v114)) + 29);
                                if (v121 == 30) goto L_b23;
                                v116 = v121;
                            }
                        }
                    }
                }
            }
            v122 = *(ptr_u *)(v112 + ((uint64_t)v116 << 3) + 160);
            if (v122 != NULL) {
                v123 = (uint32_t)v67;
                v124 = 0;
                do {
                    v125 = (uint64_t)local_fc8 + v124;
                    if (*(uint8_t *)(v125 + 1028) == 1) {
                        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v122)) + 168)), ((uint64_t)*(uint32_u *)(v125 + 1016) << 32) | *(uint32_u *)(v125 + 1020), *(uint32_u *)(v125 + 1032), 2);
                    }
                    v124 = v124 + 20;
                } while ((v123 << 2) + (v123 << 4) != v124);
            }
        }
    }
L_b23:
    v126 = ((char *)((void *)a1)) + 8192;
    sub_145054ec0(((struct s_14019ab30_1 *)(v126)));
    v127 = *(uint32_u *)&local_da0[4];
    if (v127 != 0) {
        if ((uint8_t)sub_1450712c0(v1->f0x9c_32) != 0) {
            v128 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
            v129 = *(uint8_t *)(v128 + *(uint8_t *)&g_14abc3ab0 + 192);
            if (v129 != 255) {
                v130 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v128 + ((uint64_t)v129 << 3) + 16)));
                if (v130 != NULL) {
                    ((struct class_146727740 *)((struct class_146727740 *)local_c18))->ctor_2(v127, local_d98, 1);
                    sub_14025ef10(v130, ((struct class_14667a880 *)(local_c18)), ((struct s_14019ab30_1 *)(v126)), 1);
                }
            }
        }
    }
    if (a1->f0x1ff0_64 == 0) {
        return;
    }
    if ((uint32_t)v4 != 0) {
        v131 = (uint32_t)v4;
        v132 = 0;
        for (;;) {
            v133 = (uint64_t)local_fc8 + v132;
            if (*(uint8_t *)(v133 + 2336) == 1) {
                v134 = (struct s_1417f5470_37 *)a1->f0x1ff0_64;
                if (*(uint8_t *)(v133 + 2328) == 0) {
                    v135 = *(uint128_t *)(v133 + 2352);
                    v136 = *(uint32_u *)(v133 + 2320);
                    v137 = *(uint32_u *)(v133 + 2324);
                    v138 = v_fmul32x4(v135, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v139 = (v138 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v140 = v_ftosi_rtz32x4(v_fadd32x4(v138, v139));
                    v141 = v_sitof32x4(v140);
                    v142 = v_fmuladd32x4(v141, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v141, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v135, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v143 = v_fmul32x4(v142, v142);
                    v144 = v_fmuladd32x4(v_fmul32x4(v143, v142), v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v142);
                    v145 = v140 & u128(0x100000001, 0x100000001);
                    v146 = v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v147 = v_select32x4(v_eq32x4(v145, 0), v144, v146);
                    v148 = v_select32x4(v_sub32x4(0, v145), v144, v146);
                    v149 = v_select32x4(v_eq32x4(v_sub32x4(v140, v_eq32x4(v139, v139)) & u128(0x200000002, 0x200000002), 0), v148, v148 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v150 = v_select32x4(v_eq32x4(v140 & u128(0x200000002, 0x200000002), 0), v147, v147 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v151 = (uint32_t)v149;
                    v152 = (uint32_t)v150;
                    v153 = v_shuffle32x4(v150, v149, 2, 2, 6, 6);
                    v154 = v_shuffle32x4(v149, v150, 2, 2, 6, 6);
                    local_f38 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v150, v149, 1, 1, 5, 5), v_shuffle32x4(v151, v151, 0, 0, 0, 0)), v_shuffle32x4(v153, v153, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_shuffle32x4(v149, v150, 1, 1, 5, 5)), v_shuffle32x4(v154, v154, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
                    v155 = (struct s_1417f5470_39 *)v134->f0x8_64;
                    sub_140473180(((void *)(v134->f0x0_64)), ((void *)(v155->f0x0_64)), v155->f0x30_32, v136, v137, ((uint64_t)(&local_f38)));
                } else {
                    v156 = *(uint32_u *)(v133 + 2320);
                    v157 = *(uint32_u *)(v133 + 2324);
                    local_f48 = *(uint128_t *)(local_6b8 + v132 + 32);
                    v158 = (struct s_1417f5470_39 *)v134->f0x8_64;
                    sub_14013e470(((void *)(v134->f0x0_64)), ((void *)(v158->f0x0_64)), v158->f0x30_32, v156, v157, ((uint64_t)(&local_f48)));
                }
            }
            v132 = v132 + 48;
            if ((v131 << 4) + (v131 << 5) == v132) break;
        }
    }
    if ((uint32_t)v65 == 0) {
        return;
    }
    v159 = (uint32_t)v65;
    v160 = 0;
    for (;;) {
        v161 = (uint64_t)local_fc8 + v160;
        if (*(uint8_t *)(v161 + 1676) == 1) {
            v162 = (struct s_1417f5470_37 *)a1->f0x1ff0_64;
            v163 = (struct s_1417f5470_39 *)v162->f0x8_64;
            sub_1400f9df0(((void *)(v162->f0x0_64)), ((void *)(v163->f0x0_64)), v163->f0x30_32, *(uint32_u *)(v161 + 1664), *(uint32_u *)(v161 + 1668), *(uint32_u *)(v161 + 1680));
        }
        v160 = v160 + 20;
        if ((v159 << 2) + (v159 << 4) == v160) break;
    }
    return;
}

void sub_1417f6410(struct s_1417f6410_0 *a1, struct s_1417f6410_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v4, *v6, *v7, *v8, *v9, *v10, *v12, *v13;
    uint32_t v2, v5, v11;

    v1 = (void *)a1->f0x28_64;
    if ((uint8_t)sub_1450e1330(v1, 4) == 0) {
        if ((uint8_t)sub_1450e1330(v1, 37) == 0) goto L_b2;
    }
    v2 = a2->f0x4_32;
    v3 = ((char *)((void *)a2)) + (uint64_t)v2 * 12;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x79f33b792deefadd;
    *(uint16_u *)(((char *)(v3)) + 16) = 7940;
    a2->f0x4_32 = v2 + 2;
    v4 = ((char *)((void *)a2)) + (uint64_t)(v2 + 1) * 12;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x6123b2562deefadd;
    *(uint16_u *)(((char *)(v4)) + 16) = 7940;
    v1 = (void *)a1->f0x28_64;
L_b2:
    if ((uint8_t)sub_1450e1330(v1, 4) != 0) {
        v5 = a2->f0x4_32;
        v6 = ((char *)((void *)a2)) + (uint64_t)v5 * 12;
        *(uint64_u *)(((char *)(v6)) + 8) = 0x9a8a8d342deefadd;
        *(uint16_u *)(((char *)(v6)) + 16) = 7940;
        v7 = ((char *)((void *)a2)) + (uint64_t)(v5 + 1) * 12;
        *(uint64_u *)(((char *)(v7)) + 8) = 0xb9c00512deefadd;
        *(uint16_u *)(((char *)(v7)) + 16) = 7940;
        v8 = ((char *)((void *)a2)) + (uint64_t)(v5 + 2) * 12;
        *(uint64_u *)(((char *)(v8)) + 8) = 0xc24b4c372deefadd;
        *(uint16_u *)(((char *)(v8)) + 16) = 7940;
        v9 = ((char *)((void *)a2)) + (uint64_t)(v5 + 3) * 12;
        *(uint64_u *)(((char *)(v9)) + 8) = 0xd824a8f12deefadd;
        *(uint16_u *)(((char *)(v9)) + 16) = 7940;
        a2->f0x4_32 = v5 + 5;
        v10 = ((char *)((void *)a2)) + (uint64_t)(v5 + 4) * 12;
        *(uint64_u *)(((char *)(v10)) + 8) = 0xafc53f202deefadd;
        *(uint16_u *)(((char *)(v10)) + 16) = 7940;
        v1 = (void *)a1->f0x28_64;
    }
    if ((uint8_t)sub_1450e1330(v1, 163) != 0) {
        v11 = a2->f0x4_32;
        v12 = ((char *)((void *)a2)) + (uint64_t)v11 * 12;
        *(uint64_u *)(((char *)(v12)) + 8) = 0x423f364d3bdb;
        *(uint16_u *)(((char *)(v12)) + 16) = 7938;
        a2->f0x4_32 = v11 + 2;
        v13 = ((char *)((void *)a2)) + (uint64_t)(v11 + 1) * 12;
        *(uint64_u *)(((char *)(v13)) + 8) = 0xac92364d3bdb;
        *(uint16_u *)(((char *)(v13)) + 16) = 7938;
    }
    sub_1417f65d0(a1->f0x754_32, ((void *)(a1->f0x758_64)), a2, a3); return;
}

void sub_1417f65d0(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)(a2)) + v1);
            VCALL(v2, 16)(v2, a3, a4);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}
