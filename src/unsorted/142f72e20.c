#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f72e20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005570.h"
#include "unsorted/140187a40.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/1417874e0.h"
#include "unsorted/142ef4d90.h"
#include "unsorted/144d9a260.h"

void sub_142f72e20(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v20, v22, v23, v25, v26, v29, v30, v31,
        v32, v33, v34, v35, v38, v39, v40, v41, v48, v49, v50, v53, v58, v59, v62, v63, v64, v65, v67,
        v68, v73, v74, v75, v78, v83, v85, v86;
    void *v2, *v8, *v18, *v19, *v21, *v27, *v37, *v43, *v44, *v46, *v51, *v56, *v61, *v66, *v71, *v76,
        *v81, *v82, *v88, *v89, *v92, *v93;
    uint128_t v5, v9, v24, v28, v47, v57, v72, v84;
    uint64_t v16, v17, v36, v42, v45, v52, v54, v55, v60, v69, v70, v77, v79, v80, v87, v90, v91, v94;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if ((uint8_t)sub_1417874e0() != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147efe980;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147efe988;
        v3 = v1 << 4;
        local_58 = v3;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_147efe988;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != a1) goto continue_142f72ea6;
                    v3 = v12 | (v7 << 4);
                    if (v3 == -1) {
                        v3 = v1 << 4;
                        local_58 = v3;
                        v4 = v3;
                        goto L_b11;
                    }
                    v13 = v1 << 4;
                    if (v3 == v13) {
                        local_58 = v3;
                        v4 = v3;
                        goto L_b11;
                    }
                    local_58 = v13;
                    v4 = v3;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v3 = v13;
                            goto L_b11;
                        }
                        v14 = v4 + 1;
                        if (v13 == v14) {
                            v4 = v13;
                            v3 = v13;
                            goto L_b11;
                        }
                        v4 = v14;
                    }
                continue_142f72ea6:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        local_58 = v3;
        v4 = v3;
    }
L_b11:
    v16 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v16 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v17 = v16 + 16;
    v18 = v2 + v17;
    v19 = v18 + 8;
    v20 = *(uint32_u *)v19;
    if (v20 == 0) {
        v21 = *(ptr_u *)(v18 + 16);
        v22 = v20 << 4;
        v23 = v22;
    } else {
        v21 = *(ptr_u *)(v18 + 16);
        v24 = (uint8_t)a2 & 0x7f;
        v25 = a2 >> 7;
        for (;;) {
            v26 = v25 & (v20 - 1);
            v27 = v21 + (uint64_t)v26 * 272;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = (uint16_t)v29;
                do {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(v27 + 16 + (v31 << 4)) != a2) goto continue_142f72f71;
                    v32 = v31 | (v26 << 4);
                    if (v32 == -1) {
                        v22 = v20 << 4;
                        v23 = v22;
                        goto L_b26;
                    }
                    v33 = v20 << 4;
                    if (v32 == v33) {
                        v23 = v32;
                        v22 = v32;
                        goto L_b26;
                    }
                    v23 = v32;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                            v22 = v33;
                            goto L_b26;
                        }
                        v34 = v23 + 1;
                        if (v33 == v34) {
                            v22 = v33;
                            v23 = v22;
                            goto L_b26;
                        }
                        v23 = v34;
                    }
                continue_142f72f71:
                    v35 = (v30 - 1) & v30;
                    v30 = v35;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
        v22 = v20 << 4;
        v23 = v22;
    }
L_b26:
    v36 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4);
    if (v36 == (uint64_t)(v20 & 0xfffffff) * 272) {
        return;
    }
    v37 = *(ptr_u *)(v21 + (v36 + 16) + 8);
    if (v37 != NULL) {
        VCALL(v37, 0)(v37, 1, v36);
    }
    while (v22 != v23) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
            v22 = v23;
            goto L_b38;
        }
        v38 = v23 + 1;
        v23 = v38;
    }
L_b38:
    local_48 = (uint64_t)v2;
    local_50 = v17;
    v39 = v22 >> 4;
    v40 = v39;
    v41 = v22 & 0xf;
    for (;;) {
        v42 = v39;
        v43 = v18 + 16;
        v44 = *(ptr_u *)v43;
        v45 = v42 * 272;
        v46 = v44 + v45;
        v47 = *(uint128_t *)v46;
        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
        v49 = v48 == 0 ? 16 : ctz32(v48);
        if (v39 != v40) {
            if (v49 == 0) break;
            v50 = *(uint32_u *)v19;
            local_54 = v41;
            v51 = v46 + 16;
            v52 = 0;
            while ((v53 = (*(uint32_u *)v51 >> 7) & (v50 + 0x1ffffff), (v40 < v53 ? v50 : 0) + (v40 - v53) > (v39 < v53 ? v50 : 0) + (v39 - v53))) {
                v52 = v52 + 1;
                if (v49 == v52) {
                    v54 = v49;
                    v41 = v41;
                    goto L_b50;
                }
                v51 = v51 + 16;
            }
            v55 = v41;
            v56 = v44 + (uint64_t)v40 * 272;
            *(uint8_t *)(v56 + v55) = *(uint8_t *)(v46 + v52);
            *(uint128_u *)(v56 + (v55 << 4) + 16) = *(uint128_u *)v51;
            v46 = (void *)(*(uint64_u *)v43 + v45);
            v57 = *(uint128_t *)v46;
            v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
            v54 = v58 == 0 ? 16 : ctz32(v58);
        } else {
            v54 = v49;
            v52 = v41;
        }
        v59 = v54 - 1;
        if (v59 != (uint32_t)v52) {
            v60 = (uint32_t)v52;
            *(uint8_t *)(v46 + v60) = *(uint8_t *)(v46 + v59);
            *(uint128_u *)(v46 + (v60 << 4) + 16) = *(uint128_u *)(v46 + ((uint64_t)v59 << 4) + 16);
            v40 = v42;
            v41 = v59;
        } else {
            v40 = v42;
            v41 = v52;
        }
    L_b50:
        if ((uint32_t)v54 != 16) {
            v44 = *(ptr_u *)v43;
            break;
        }
        v39 = (v39 + 1) & (*(uint32_u *)v19 - 1);
    }
    *(uint8_t *)(v44 + (uint64_t)v40 * 272 + v41) = 128;
    v61 = v18 + 12;
    v62 = *(uint32_u *)v61;
    *(uint32_u *)v61 = v62 - 1;
    if (v62 != 1) {
        return;
    }
    if (v4 == v3) {
        v63 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                v63 = v4;
                goto L_b68;
            }
            v64 = v4 + 1;
            v4 = v64;
        } while (v3 != v4);
        v63 = v3;
    }
L_b68:
    v65 = v63 >> 4;
    v66 = *(ptr_u *)&g_147efe988;
    v67 = v65;
    v68 = v63 & 0xf;
    for (;;) {
        v69 = v65;
        v70 = v69 * 400;
        v71 = v66 + v70;
        v72 = *(uint128_t *)v71;
        v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
        v74 = v73 == 0 ? 16 : ctz32(v73);
        if (v65 != v67) {
            if (v74 == 0) break;
            v75 = *(uint32_u *)&g_147efe980;
            v76 = v71 + 16;
            v77 = 0;
            while ((v78 = (*(uint32_u *)v76 >> 7) & (v75 + 0x1ffffff), (v67 < v78 ? v75 : 0) + (v67 - v78) > (v65 < v78 ? v75 : 0) + (v65 - v78))) {
                v77 = v77 + 1;
                if (v74 == v77) {
                    v79 = v74;
                    v68 = v68;
                    goto L_b80;
                }
                v76 = v76 + 24;
            }
            v80 = v68;
            v81 = v66 + (uint64_t)v67 * 400;
            *(uint8_t *)(v81 + v80) = *(uint8_t *)(v71 + v77);
            v82 = v81 + v80 * 24;
            v83 = *(uint32_u *)v76;
            *(uint32_u *)(v82 + 16) = v83;
            sub_142f73430(v82 + 24, v76 + 8, v83);
            v66 = *(ptr_u *)&g_147efe988;
            v71 = v66 + v70;
            v84 = *(uint128_t *)v71;
            v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
            v79 = v85 == 0 ? 16 : ctz32(v85);
        } else {
            v79 = v74;
            v77 = v68;
        }
        v86 = v79 - 1;
        if (v86 != (uint32_t)v77) {
            v87 = (uint32_t)v77;
            *(uint8_t *)(v71 + v87) = *(uint8_t *)(v71 + v86);
            v88 = v71 + (uint64_t)v86 * 24;
            v89 = v71 + v87 * 24;
            *(uint32_u *)(v89 + 16) = *(uint32_u *)(v88 + 16);
            sub_142f73430(v89 + 24, v88 + 24, v71);
            v66 = *(ptr_u *)&g_147efe988;
            v67 = v69;
            v68 = v86;
        } else {
            v67 = v69;
            v68 = v77;
        }
    L_b80:
        if ((uint32_t)v79 != 16) break;
        v65 = (v65 + 1) & (*(uint32_u *)&g_147efe980 - 1);
    }
    v90 = (uint64_t)v67 * 400 + (uint64_t)v66;
    v91 = v68;
    *(uint8_t *)(v91 + v90) = 128;
    v92 = (void *)(v90 + v91 * 24);
    sub_140cb9ac0(v92 + 24);
    v93 = v92 + 32;
    v94 = *(uint64_u *)v93;
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    *(uint64_u *)v93 = 0;
    *(uint32_u *)&g_147efe984 = *(uint32_u *)&g_147efe984 - 1;
    return;
}

struct s_142f73430_0 *sub_142f73430(struct s_142f73430_0 *a1, struct s_142f73430_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v11, v17, v24, v25, v29, v30;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v20, v23, v26;
    void *v15, *v18, *v19, *v21, *v22, *v27;
    uint128_t v28;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_140cb9ac0(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, v12 * 272);
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(v15 + v16) = 0x8080808080808080;
            *(uint64_u *)(v15 + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 272;
        } while (v12 * 272 != v16);
        v17 = a2->f0x0_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0x8_64;
            v19 = v18;
            do {
                v20 = 0;
                do {
                    v21 = v19 + v20;
                    if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b19;
                    v22 = (void *)a1->f0x8_64;
                    v23 = (uint64_t)v19 + 16 + (v20 << 4);
                    v24 = *(uint32_u *)v23;
                    v25 = a1->f0x0_32 - 1;
                    v26 = (v24 >> 7) & v25;
                    for (;;) {
                        v27 = v22 + v26 * 272;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v25;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(v27 + v30) = (uint8_t)v24 & 0x7f;
                    *(uint128_u *)(v27 + (v30 << 4) + 16) = *(uint128_u *)v23;
                    *(uint8_t *)v21 = 128;
                continue_b19:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v19 = v19 + 272;
            } while ((uint64_t)v19 != (uint64_t)v17 * 272 + (uint64_t)v18);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
