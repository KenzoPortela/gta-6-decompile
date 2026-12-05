#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14243ea40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404fecb0.h"
#include "unsorted/1407e3cd0.h"
#include "unsorted/140bb6790.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dda430.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14544b420.h"

void sub_14243ea40(struct s_14243ea40_0 *a1, struct s_14243ea40_1 *a2, uint32_t a3)
{
    struct s_14243ea40_32 *v1, *v7;
    uint32_t v2, v3, v4, v8, v9, v12, v14, v16, v23, v25, v26, v27, v29, v30, v33, v34, v35, v36, v40,
        v41, v42, v43, v48, v49, v50, v53, v54, v55, v56, v57, v59, v60, v61, v62, v76, v77, v78, v79,
        v80, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95;
    uint64_t v5, v6, v11, v45, v58, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v75, v82, v96;
    bool v10, v13, v18, v22, v47;
    int64_t v15, v17, v19, v20, v21;
    void *v24, *v31, *v46, *v51, *v72, *v74, *v81, *v83, *v89;
    uint128_t v28, v32, v52, v84, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120;
    struct s_14243ea40_33 *v37;
    uint8_t v38, v44;
    struct s_14243ea40_34 *v39;
    uint32_t local_478;
    uint32_t local_474;
    uint32_t local_470;
    uint32_t local_46c;
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_458[64];
    uint8_t local_418[32];
    uint8_t local_9e[38];

    if (a3 != -1) {
        v1 = (struct s_14243ea40_32 *)a2->f0x0_64;
        if (v1 == NULL || v1->f0x30_8 != 3) {
            return;
        }
    }
    sub_1452b3070(local_418);
    v2 = a2->f0x8_32;
    v3 = a2->f0x14_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_14544b920(local_418, 0xd94521b0, (float)(int64_t)(uint64_t)v3, 1);
        sub_14544b920(local_418, 0x9327a7c2, a2->f0x10_32, 1);
        sub_14544b920(local_418, 0xa0910bed, (float)(int32_t)(int8_t)a2->f0x1a_8, 1);
        sub_14544b920(local_418, 0x31ffcb4a, (float)(int32_t)(int8_t)a2->f0x1c_8, 1);
        v5 = *(uint64_u *)&g_14ab7ef38;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v6;
        sub_14544b920(local_418, 0xc42f6078, (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f, 1);
        v4 = v2 == 0 ? 0xb52ed3b8 : v2;
    }
    v7 = (struct s_14243ea40_32 *)a2->f0x0_64;
    if ((int32_t)a3 >= 0) {
        if (v7 == NULL) goto L_b76;
        if (v7->f0x30_8 != 3) goto L_b75;
        local_478 = v4;
        local_460 = (uint64_t)a2;
        v8 = *(uint32_u *)&g_147596418;
        for (;;) {
            if ((v8 & 0x10000ff) == 0) {
                v9 = *(uint32_u *)&g_147596418;
                v10 = v8 == v9;
                *(uint32_u *)&g_147596418 = v10 ? v8 | 0x1000000 : v9;
                if (v8 == v9) break;
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
            } else {
                v11 = v8;
                v12 = *(uint32_u *)&g_147596418;
                v13 = v8 == v12;
                *(uint32_u *)&g_147596418 = v13 ? v8 + 0x10000 : v12;
                if (v8 != v12) {
                    v8 = v13 ? v11 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)*(uint64_u *)&g_147596428 >> 7) & 0xffffff;
                v15 = *(uint64_u *)&g_147596428;
                v16 = v14;
                while (v16 != 0) {
                    if (v15 < 4294967296) {
                        pause();
                        v15 = *(uint64_u *)&g_147596428;
                    } else {
                        v17 = *(uint64_u *)&g_147596428;
                        v18 = v15 == v17;
                        *(uint64_u *)&g_147596428 = v18 ? v15 + -4294967296 : v17;
                        v19 = v18 ? v15 : v17;
                        if (v15 == v19) goto L_b24;
                        v15 = v19;
                    }
                    v16 = v16 - 1;
                }
                v20 = *(uint64_u *)&g_147596428;
                do {
                    *(uint64_u *)local_458 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_458) {
                        if ((uint8_t)sub_140006180(&g_147596428, 1, local_458) != 0) goto L_b24;
                    }
                    v21 = *(uint64_u *)&g_147596428;
                    v22 = v20 == v21;
                    *(uint64_u *)&g_147596428 = v22 ? v20 + -4294967296 : v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_458 != (uint64_t)v20);
            L_b24:
                v8 = v11;
            }
        }
        sub_14544b920(local_418, 0x1f137403, (float)(int32_t)a3, 1);
        v23 = a1->f0x7340_32;
        if (v23 != 0) {
            v24 = (void *)a1->f0x7348_64;
            v25 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v28 = (uint8_t)v27 & 0x7f;
            v29 = v27 >> 7;
            for (;;) {
                v30 = v29 & (v23 - 1);
                v31 = v24 + (uint64_t)v30 * 272;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = (uint16_t)v33;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v31 + 16 + (v35 << 4)) == a3) {
                            if ((v35 | (v30 << 4)) != -1) goto L_b73;
                            goto break_b33;
                        }
                        v36 = (v34 - 1) & v34;
                        v34 = v36;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                v29 = v30 + 1;
            }
        }
    break_b33:
        v37 = *(ptr_u *)local_460;
        if (v37 == NULL) {
            local_468 = 0x1ffff;
        } else {
            v38 = v37->f0x30_8;
            v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3));
            v40 = (uint32_t)(((uint64_t)v37 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
            local_468 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
        }
        local_470 = *(uint32_u *)&g_14abbef40;
        v41 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
        v43 = (v42 >> 16) ^ v42;
        v44 = (uint8_t)v43 & 0x7f;
        local_46c = v43 >> 7;
        local_474 = ((uint64_t)v43 & 0xffffffffffffff00) | v44;
        v45 = v23;
        for (;;) {
            v46 = (void *)a1->f0x7348_64;
            v47 = (uint32_t)v45 == 0;
            if (v47) {
                v48 = 0;
            } else {
                v49 = local_46c;
                for (;;) {
                    v50 = v49 & (uint32_t)(v45 - 1);
                    v51 = v46 + (uint64_t)v50 * 272;
                    v52 = *(uint128_t *)v51;
                    v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v53 != 0) {
                        v54 = (uint16_t)v53;
                        do {
                            v55 = ctz32(v54);
                            if (*(uint32_u *)(v51 + 16 + (v55 << 4)) != a3) goto continue_14243ee42;
                            v56 = (uint32_t)v45 << 4;
                            v57 = v55 | (v50 << 4);
                            if (v57 == v56) goto L_b73;
                            v58 = v57;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)((uint32_t)v58 >> 4) * 272 + ((uint32_t)v58 & 0xf)))) goto L_b73;
                                if (v56 - 1 == (uint32_t)v58) goto L_b73;
                                v58 = (uint32_t)(v58 + 1);
                            }
                        continue_14243ee42:
                            v59 = (v54 - 1) & v54;
                            v54 = v59;
                        } while (v54 != 0);
                    }
                    v60 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                    if (v60 != 0) break;
                    v49 = v50 + 1;
                }
                v61 = a1->f0x7344_32;
                if (v61 != (uint32_t)v45 * 1392 / 100) break;
                v48 = v61;
            }
            v62 = v48 << 1;
            v63 = mulhi_u64((uint64_t)(v62 < 17 ? 16 : v62) * 100 + 86, 0x2f149902f149903) - 1;
            v64 = (v63 >> 1) | v63;
            v65 = (v64 >> 2) | v64;
            v66 = (v65 >> 4) | v65;
            v67 = (v66 >> 8) | v66;
            v68 = ((v67 >> 16) | v67) + 1;
            v69 = (v68 >> 4) * 272;
            v70 = sub_144d9c140(16, v69);
            a1->f0x7348_64 = v70;
            a1->f0x7340_32 = (uint32_t)(v68 >> 4);
            v71 = 0;
            do {
                *(uint64_u *)(v70 + v71) = 0x8080808080808080;
                *(uint64_u *)((void *)(v70 + v71) + 8) = 0x8080808080808080;
                v71 = v71 + 272;
            } while (v69 != v71);
            if (!v47) {
                v72 = v46;
                do {
                    v73 = 0;
                    do {
                        v74 = v72 + v73;
                        if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b56;
                        v75 = (uint64_t)v72 + 16 + (v73 << 4);
                        v76 = *(uint32_u *)v75;
                        v77 = a1->f0x7340_32 - 1;
                        v78 = ((v76 >> 16) ^ v76) * 0x85ebca6b;
                        v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
                        v80 = (v79 >> 16) ^ v79;
                        v81 = (void *)a1->f0x7348_64;
                        v82 = (v80 >> 7) & v77;
                        for (;;) {
                            v83 = v81 + v82 * 272;
                            v84 = *(uint128_t *)v83;
                            v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                            if (v85 != 0) break;
                            v82 = ((uint32_t)v82 + 1) & v77;
                        }
                        v86 = ctz32(v85);
                        *(uint8_t *)(v83 + v86) = (uint8_t)v80 & 0x7f;
                        *(uint128_u *)(v83 + (v86 << 4) + 16) = *(uint128_u *)v75;
                        *(uint8_t *)v74 = 128;
                    continue_b56:
                        v73 = v73 + 1;
                    } while (v73 != 16);
                    v72 = v72 + 272;
                } while ((uint64_t)v72 != (uint64_t)(uint32_t)v45 * 272 + (uint64_t)v46);
            }
            if (v46 != NULL) {
                sub_144d9c130(v46);
            }
            v45 = a1->f0x7340_32;
        }
        v87 = ctz32(v60);
        v88 = (v50 << 4) | v87;
        *(uint8_t *)(v51 + v87) = local_474;
        a1->f0x7344_32 = a1->f0x7344_32 + 1;
        v89 = (void *)a1->f0x7348_64;
        v90 = a1->f0x7340_32 << 4;
        if (v88 != v90) {
            v91 = local_478;
            v92 = v88;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v89 + (uint64_t)(v92 >> 4) * 272 + (v92 & 0xf)))) break;
                v93 = v92 + 1;
                if (v90 == v93) {
                    v92 = v90;
                    break;
                }
                v92 = v93;
            }
        } else {
            v92 = v88;
            v91 = local_478;
        }
        v94 = local_470;
        v95 = local_468;
        v96 = ((v92 & 0xf) << 4) + ((uint64_t)v89 + (uint64_t)(v92 >> 4) * 272);
        *(uint32_u *)(v96 + 16) = a3;
        *(uint32_u *)(v96 + 20) = v95;
        *(uint32_u *)(v96 + 24) = v94;
        *(uint32_u *)(v96 + 28) = v91;
    L_b73:
        sub_140465670(&g_147596418);
        v7 = *(ptr_u *)local_460;
        v4 = local_478;
    }
    if (v7 != NULL) {
    L_b75:
        *(v256_u *)local_458 = v256(0, 0, 0, 0);
        *(v256_u *)&local_458[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_458 = 0x3f800000;
        *(uint32_u *)&local_458[20] = 0x3f800000;
        *(uint32_u *)&local_458[40] = 0x3f800000;
        sub_1404fecb0(a1, v7, local_458);
        v97 = *(uint128_t *)local_458;
        v98 = *(uint128_t *)&local_458[16];
        v99 = *(uint128_t *)&local_458[32];
        *(uint128_t *)local_418 = *(uint128_t *)&local_458[48];
        v100 = v_shuffle32x4(v99, v_shuffle32x4(v97, v98, 0, 5, 2, 3), 4, 5, 2, 3);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 6), v_shuffle32x4(v100, v100, 1, 2, 4, 5));
        v102 = v_fadd32x4(v101, v_shuffle32x4(v100, v100, 0, 1, 6, 4));
        v103 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v100, v101), v102, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v104 = rsqrtps(v103);
        v105 = v_shuffle32x4(v_shuffle32x4(v98, v99, 4, 5, 2, 3), v97, 2, 0, 5, 4);
        v106 = v_shuffle32x4(v_shuffle32x4(v97, v98, 4, 5, 2, 3), v99, 0, 5, 2, 3);
        v107 = v_shuffle32x4(v106, v106, 1, 2, 4, 4);
        v108 = v_fadd32x4(v105, v107);
        v109 = v_fsub32x4(v105, v107);
        v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v111 = *(uint32_u *)&local_458[40];
        v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
        v113 = v_shuffle32x4(v108, v109, 4, 1, 2, 3);
        v114 = v_shuffle32x4(v108, v109, 0, 5, 2, 3);
        v115 = (uint32_t)v110;
        v116 = *(uint32_u *)local_458;
        v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
        v118 = *(uint32_u *)&local_458[20];
        v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
        v120 = (uint32_t)v_fcmp_olt32x4(0, v102);
        *(uint128_t *)&local_418[16] = v_select32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v110, v110, 3, 3, 7, 7), v_shuffle32x4(v109, v103, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v117, v112) & v_fcmp_olt32x4(v119, v112), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v108, v109, 1, 0, 6, 6), v103, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v117, v119), v_fmul32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v114, v114, 1, 2), v103, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v113, v113, 0, 2, 5, 4), v103, 4, 1, 2, 3)))));
    }
L_b76:
    sub_140bb6790((void *)a1 + 32, v4, 0, local_418);
    sub_144de1380(local_9e);
    return;
}
