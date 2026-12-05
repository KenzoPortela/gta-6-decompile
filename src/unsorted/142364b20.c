#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142364b20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/142362640.h"
#include "unsorted/142362770.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145037e50.h"
#include "unsorted/1451e87f0.h"

int32_t sub_142364b20(void *a1, uint32_t a2, struct s_142362640_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1, v6, v9, v10, v12, v14, v15, v16, v18, v20, v26, v35, v36, v41, v44, v46, v47, v48, v49,
        v53, v54, v56, v57, v58, v62, v63, v64, v65, v66, v67, v69, v70, v71, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v91, v92, v93, v97, v98, v99, v100, v101, v102,
        v103, v104, v107, v108, v109, v110, v111, v112, v113, v114, v115, v120;
    struct s_142364b20_32 *v2;
    uint64_t v3, v7, v8, v13, v17, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34,
        v37, v38, v39, v40, v42, v43, v50, v51, v59, v60, v68, v72, v85, v94, v95, v105, v106, v116, v118,
        v119;
    uint8_t v4, v5, v45, v90, v117;
    int32_t v11;
    uint128_t v52, v96;
    void *v55, *v61;
    uint16_t v73;
    uint8_t local_ce;
    uint8_t local_cd;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint32_t local_b4;
    uint8_t local_b0[24];
    uint8_t local_98[48];

    v1 = *(uint32_u *)a1;
    if ((~v1 & 0x3fffff) == 0) {
        return 0;
    }
    v2 = (struct s_142364b20_32 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)a2 == 0) {
        v3 = *(uint64_u *)&g_14aaeb6ec;
        *(uint32_u *)&local_b0[8] = *(uint32_u *)&g_14aaeb6f4;
        *(uint64_u *)local_b0 = v3;
    } else {
        sub_142362640(local_b0, v1, a3, a4, 1);
    }
    v4 = a6;
    v5 = a5;
    sub_1400fd6e0(&g_1474fc280);
    v6 = *(uint32_u *)a1;
    if ((v2->f0x99_8 & 7) != 6) {
        v7 = sub_1409abba0(v6, v5, v4);
    } else {
        v7 = sub_1409ac090(v6, v5, local_b0, v4, a7);
    }
    v8 = *(uint64_u *)local_b0;
    *(uint32_u *)&local_98[8] = *(uint32_u *)&local_b0[8];
    *(uint64_u *)local_98 = v8;
    v9 = *(uint32_u *)a1;
    *(uint32_u *)&local_98[12] = v9;
    *(uint8_t *)&local_98[16] = v5;
    *(uint8_t *)&local_98[17] = v4;
    *(uint8_t *)&local_98[18] = a2;
    *(uint8_t *)&local_98[19] = v7;
    v10 = (uint32_t)sub_1409abdc0(local_98);
    if (v10 == -1) {
        v11 = *(uint32_u *)&g_14751a4cc;
        if (v11 < 1) {
            v12 = (uint32_t)*(uint16_u *)&g_14751aa58 + 1;
            *(uint16_u *)&g_14751aa58 = v12;
            v13 = v12;
        } else {
            v14 = v11 - 1;
            v13 = *(uint16_u *)(g_1475196e0 + ((uint64_t)v14 << 1));
            *(uint32_u *)&g_14751a4cc = v14;
        }
        v15 = v9 & 0x3fffff;
        local_b4 = v13;
        v16 = *(uint8_t *)&local_98[8];
        v17 = *(uint8_t *)&local_98[9];
        v18 = *(uint32_u *)&local_98[12];
        v19 = *(uint64_u *)local_98 + 0x651e95c4d06fbfb1;
        local_cc = v18;
        v20 = v18 & 0x3fffff;
        v21 = ((uint64_t)(v16 & 0xf) << 32) | (v16 >> 4);
        v22 = (v19 ^ v21) * 0x9ddfea08eb382d69;
        v23 = ((v22 >> 47) ^ (v21 ^ v22)) * 0x9ddfea08eb382d69;
        v24 = ((((v23 >> 47) ^ v23) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v17) * 0x9ddfea08eb382d69;
        v25 = (uint16_t)v13;
        v26 = (v13 & 0xffffffffffffff00) | *(uint8_t *)&local_98[17];
        v27 = ((v24 >> 47) ^ (v17 ^ v24)) * 0x9ddfea08eb382d69;
        *(uint64_u *)&local_98[40] = v25;
        v28 = ((v27 >> 47) ^ v27) * 0x9ddfea08eb382d69;
        v29 = (((uint64_t)v5 + 0x651e95c4d06fbfb1) ^ v28) * 0x9ddfea08eb382d69;
        v30 = ((v29 >> 47) ^ (v28 ^ v29)) * 0x9ddfea08eb382d69;
        v31 = ((v30 >> 47) ^ v30) * 0x9ddfea08eb382d69;
        v32 = (((uint64_t)(v15 != 0x3fffff ? v15 : 0xffffffff) + 0x651e95c4d06fbfb1) ^ v31) * 0x9ddfea08eb382d69;
        v33 = ((v32 >> 47) ^ (v31 ^ v32)) * 0x9ddfea08eb382d69;
        v34 = (uint8_t)a2;
        v35 = v25 + 0x10000;
        v36 = (v25 & 0xffffffffffffff00) | *(uint8_t *)&local_98[18];
        v37 = ((((v33 >> 47) ^ v33) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v34) * 0x9ddfea08eb382d69;
        v38 = ((v37 >> 47) ^ (v34 ^ v37)) * 0x9ddfea08eb382d69;
        v39 = ((((v38 >> 47) ^ v38) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v34) * 0x9ddfea08eb382d69;
        v40 = ((v39 >> 47) ^ (v34 ^ v39)) * 0x9ddfea08eb382d69;
        v41 = (v40 & 0xffffffffffffff00) | *(uint8_t *)&local_98[19];
        v42 = ((((v40 >> 47) ^ v40) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v43 = ((v42 >> 47) ^ (v4 ^ v42)) * 0x9ddfea08eb382d69;
        v44 = ((v43 >> 47) ^ v43) * 0x9ddfea08eb382d69;
        local_ce = *(uint8_t *)&local_98[16];
        v45 = (uint8_t)v44 & 0x7f;
        local_cd = v20 != 0x3fffff;
        v46 = *(uint32_u *)g_1475006c0;
        if (v46 == 0) {
            __trap("bp");
        }
        v47 = v44 >> 7;
        v48 = v46 - 1;
        for (;;) {
            v49 = v47 & v48;
            v50 = (uint64_t)v49 * 400;
            v51 = v50 + (uint64_t)g_1475006d0;
            v52 = *(uint128_t *)v51;
            v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v53 != 0) {
                *(uint32_u *)&local_b0[20] = v48;
                *(ptr_u *)&local_98[32] = (void *)&g_1475006e0 + v50;
                v54 = (uint16_t)v53;
                for (;;) {
                    v55 = *(ptr_u *)&local_98[32];
                    *(uint32_u *)&local_b0[16] = v54;
                    v56 = ctz32(v54);
                    v57 = *(uint32_u *)(v55 + (uint64_t)v56 * 24 + 12);
                    *(uint64_u *)local_c0 = (uint64_t)v56 * 3;
                    v58 = v57 & 0x3fffff;
                    if ((uint8_t)(v58 != 0x3fffff ? (uint32_t)((v20 == v58) & local_cd) : (uint32_t)(v20 == 0x3fffff)) == 1) {
                        v59 = *(uint64_u *)&local_98[32] + (*(uint64_u *)local_c0 << 3);
                        if (*(uint8_t *)(v59 + 18) == (uint8_t)v36) {
                            *(uint64_u *)&local_98[24] = v59;
                            *(uint32_u *)local_c0 = v41;
                            local_c4 = v36;
                            local_c8 = v26;
                            v60 = sub_145037e50(*(uint64_u *)&local_98[24], local_98);
                            v61 = *(ptr_u *)&local_98[24];
                            v62 = local_c8;
                            v36 = local_c4;
                            v63 = *(uint32_u *)local_c0;
                            if ((uint8_t)v60 != 0 && *(uint8_t *)(v61 + 16) == local_ce && *(uint8_t *)(v61 + 17) == (uint8_t)v62 && *(uint8_t *)(v61 + 19) == (uint8_t)v63) {
                                v64 = v46 << 4;
                                v65 = v56 | (v49 << 4);
                                if (v65 == v64) {
                                    v66 = v65;
                                } else {
                                    v66 = v65;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1475006c0 + (uint64_t)(v66 >> 4) * 400 + (v66 & 0xf) + 16))) break;
                                        v67 = v66 + 1;
                                        if (v64 == v67) {
                                            v66 = v64;
                                            break;
                                        }
                                        v66 = v67;
                                    }
                                }
                                v68 = v66 >> 4;
                                v69 = local_c4;
                                v70 = local_c8;
                                v71 = *(uint32_u *)local_c0;
                                v72 = v66 & 0xf;
                                v73 = local_b4;
                                v74 = local_cc;
                                goto break_b37;
                            }
                            v41 = v63;
                            v26 = v62;
                        }
                    }
                    v75 = *(uint32_u *)&local_b0[16];
                    v76 = (v75 - 1) & v75;
                    if (v76 == 0) {
                        v48 = *(uint32_u *)&local_b0[20];
                        break;
                    }
                    v54 = v76;
                }
            }
            v77 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
            if (v77 == 0) goto continue_142364e98;
            v78 = *(uint32_u *)&g_1475006c4;
            if (v78 == v46 * 1392 / 100) {
                __trap("bp");
            }
            v79 = ctz32(v77);
            v80 = v46 << 4;
            v81 = (v49 << 4) | v79;
            *(uint8_t *)(v51 + v79) = v45;
            *(uint32_u *)&g_1475006c4 = v78 + 1;
            if (v81 == v80) {
                v82 = v80;
                v74 = local_cc;
            } else {
                v74 = local_cc;
                v83 = v81;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_1475006c0 + (uint64_t)(v83 >> 4) * 400 + (v83 & 0xf) + 16))) {
                        v82 = v83;
                        goto L_b36;
                    }
                    v84 = v83 + 1;
                    v83 = v84;
                } while (v80 != v83);
                v82 = v80;
            }
        L_b36:
            v72 = v82 & 0xf;
            v73 = local_b4;
            v68 = v82 >> 4;
            v85 = v68 * 400 + (uint64_t)g_1475006c0 + v72 * 24;
            *(uint32_u *)(v85 + 40) = *(uint32_u *)&local_98[8];
            *(uint64_u *)(v85 + 32) = *(uint64_u *)local_98;
            v86 = *(uint32_u *)&local_98[16];
            *(uint32_u *)(v85 + 44) = v74;
            *(uint32_u *)(v85 + 48) = v86;
            v69 = v86 >> 16;
            v70 = v86 >> 8;
            v71 = v86 >> 24;
            break;
        continue_142364e98:
            v47 = v49 + 1;
        }
    break_b37:
        local_c4 = v69;
        local_c8 = v70;
        *(uint32_u *)local_c0 = v71;
        *(uint32_u *)(g_1475006c0 + v68 * 400 + v72 * 24 + 52) = v35;
        v87 = *(uint32_u *)&local_98[40] * 0x85ebca6b;
        v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
        v89 = (v88 >> 16) ^ v88;
        v90 = (uint8_t)v89 & 0x7f;
        v91 = *(uint32_u *)g_14750ced0;
        if (v91 == 0) {
            __trap("bp");
        }
        v92 = v89 >> 7;
        for (;;) {
            v93 = v92 & (v91 - 1);
            v94 = (uint64_t)v93 * 400;
            v95 = v94 + (uint64_t)g_14750cee0;
            v96 = *(uint128_t *)v95;
            v97 = movemask8x16(v_eq8x16(v96, v_shuffle8x16((uint128_t)v90, (uint128_t)v90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v97 != 0) {
                v98 = (uint16_t)v97;
                for (;;) {
                    v99 = ctz32(v98);
                    if (*(uint16_u *)((void *)&g_14750cef0 + v94 + (uint64_t)v99 * 24) == v73) {
                        v100 = v91 << 4;
                        v101 = v99 | (v93 << 4);
                        if (v101 == v100) {
                            v102 = v100;
                        } else {
                            v103 = v101;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_14750ced0 + (uint64_t)(v103 >> 4) * 400 + (v103 & 0xf) + 16))) {
                                    v102 = v103;
                                    goto L_b71;
                                }
                                v104 = v103 + 1;
                                v103 = v104;
                            } while (v100 != v103);
                            v102 = v100;
                        }
                    L_b71:
                        v105 = v102 >> 4;
                        v106 = v102 & 0xf;
                        v74 = local_cc;
                        goto break_b55;
                    }
                    v107 = (v98 - 1) & v98;
                    if (v107 == 0) break;
                    v98 = v107;
                }
            }
            v108 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
            if (v108 == 0) goto continue_14236511b;
            v109 = *(uint32_u *)&g_14750ced4;
            if (v109 == v91 * 1392 / 100) {
                __trap("bp");
            }
            v110 = ctz32(v108);
            v111 = v91 << 4;
            v112 = (v93 << 4) | v110;
            *(uint8_t *)(v95 + v110) = v90;
            *(uint32_u *)&g_14750ced4 = v109 + 1;
            if (v112 == v111) {
                v113 = v111;
            } else {
                v114 = v112;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_14750ced0 + (uint64_t)(v114 >> 4) * 400 + (v114 & 0xf) + 16))) {
                        v113 = v114;
                        goto L_b54;
                    }
                    v115 = v114 + 1;
                    v114 = v115;
                } while (v111 != v114);
                v113 = v111;
            }
        L_b54:
            v106 = v113 & 0xf;
            v105 = v113 >> 4;
            v116 = v105 * 400 + (uint64_t)g_14750ced0 + v106 * 24;
            *(uint16_u *)(v116 + 32) = v73;
            sub_1451e87f0(v116 + 36);
            *(uint64_u *)(v116 + 48) = 0x3fffff;
            break;
        continue_14236511b:
            v92 = v93 + 1;
        }
    break_b55:
        v117 = local_c4;
        v118 = v105 * 400 + (uint64_t)g_14750ced0 + v106 * 24;
        *(uint32_u *)(v118 + 48) = v74;
        *(uint8_t *)(v118 + 54) = v117;
        *(uint8_t *)(v118 + 53) = local_c8;
        *(uint64_u *)(v118 + 36) = *(uint64_u *)local_98;
        *(uint32_u *)(v118 + 44) = *(uint32_u *)&local_98[8];
        *(uint8_t *)(v118 + 52) = *(uint8_t *)&local_98[16];
        *(uint8_t *)(v118 + 55) = *(uint32_u *)local_c0;
        sub_142362c00();
        return v35;
    }
    v119 = (uint64_t)(v10 >> 4) * 400 + (uint64_t)g_1475006c0 + (uint64_t)(v10 & 0xf) * 24 + 52;
    v120 = *(uint32_u *)v119 + 0x10000;
    *(uint32_u *)v119 = v120;
    v35 = v120;
    sub_142362c00();
    return v35;
}
