#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f8660.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/1412d7890.h"
#include "unsorted/142031e30.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fcc320.h"
#include "unsorted/1452f8e30.h"
#include "unsorted/1456c8410.h"

void sub_1452f8660(struct class_14646f650 *a1)
{
    uint32_t v1, v2, v6, v9, v10, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v38, v40, v41, v42, v47, v50, v53, v54, v55, v56, v57, v58, v59,
        v64, v65, v67, v72, v78, v79, v83, v90, v108;
    struct s_1452f8660_32 *v3, *v5;
    struct s_1452f8660_33 *v4;
    uint64_t v7, v8, v36, v37, v43, v44, v45, v48, v60, v61, v68, v69, v70, v71, v73, v74, v80, v84, v85,
        v91;
    uint8_t v11;
    uint128_t v12, v18, v52, v63, v77;
    void *v14, *v17, *v39, *v46, *v49, *v51, *v62, *v66, *v75, *v76, *v81, *v82, *v86, *v87, *v88, *v89,
        *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106,
        *v107;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;

    v1 = (uint32_t)sub_1452f8e30(a1->f0x854_32, a1->f0xb14_16, 1);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = NULL;
    do {
        v4 = (struct s_1452f8660_33 *)sub_144fcc4b0(a1, v2, 1);
        if (v4 == NULL) goto continue_b4;
        if (v4->f0x4_32 != 0xd418625e) goto continue_b4;
        v5 = (struct s_1452f8660_32 *)v4->f0x18_64;
        if (v5 != NULL) {
            v3 = v5->f0x44_32 == 0xd418625e ? v5 : v3;
        }
    continue_b4:
        v6 = v2 + 1;
        v2 = v6;
    } while (v1 != v2);
    if (v3 == NULL) {
        return;
    }
    sub_140004b40(&g_1487a01e8);
    v7 = (((uint64_t)v3 >> 33) ^ (uint64_t)v3) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = v9 >> 7;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    for (;;) {
        v13 = *(uint32_u *)&g_1487a01d8;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1487a01e0;
            v15 = v10;
            for (;;) {
                v16 = v15 & (v13 - 1);
                v17 = v14 + (uint64_t)v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v12));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    for (;;) {
                        v21 = ctz32(v20);
                        if (*(uint64_u *)(v17 + 16 + (uint64_t)v21 * 24) == (uint64_t)v3) {
                            v22 = v13 << 4;
                            v23 = v21 | (v16 << 4);
                            if (v23 == v22) {
                                v24 = v22;
                                goto break_b19;
                            }
                            v25 = v23;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) {
                                    v24 = v25;
                                    goto break_b19;
                                }
                                v26 = v25 + 1;
                                v25 = v26;
                            } while (v22 != v25);
                            v24 = v22;
                            goto break_b19;
                        }
                        v27 = (v20 - 1) & v20;
                        if (v27 == 0) break;
                        v20 = v27;
                    }
                }
                v28 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v28 != 0) break;
                v15 = v16 + 1;
            }
            v29 = *(uint32_u *)&g_1487a01dc;
            if (v29 == v13 * 1392 / 100) {
                v30 = v29;
                goto continue_b100;
            }
            v31 = ctz32(v28);
            *(uint8_t *)(v17 + v31) = v11;
            *(uint32_u *)&g_1487a01dc = v29 + 1;
            v32 = (v16 << 4) | v31;
            v33 = v13 << 4;
            if (v32 == v33) {
                v24 = v33;
            } else {
                v34 = v32;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) {
                        v24 = v34;
                        goto L_b18;
                    }
                    v35 = v34 + 1;
                    v34 = v35;
                } while (v33 != v34);
                v24 = v33;
            }
        L_b18:
            v36 = (uint64_t)(v24 >> 4) * 400 + (uint64_t)v14 + (uint64_t)(v24 & 0xf) * 24;
            *(ptr_u *)(v36 + 16) = v3;
            *(uint128_u *)(v36 + 24) = 0;
            break;
        }
        v30 = 0;
    continue_b100:
        sub_1456c8410(v30 << 1);
    }
break_b19:
    v37 = (uint64_t)v14 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24;
    v38 = *(uint32_u *)(v37 + 24);
    v39 = *(ptr_u *)(v37 + 32);
    v40 = v38 << 4;
    if (v40 != 0) {
        v41 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v41 >> 4) * 272 + (v41 & 0xf)))) break;
            v42 = v41 + 1;
            if (v40 == v42) {
                v41 = v40;
                break;
            }
            v41 = v42;
        }
    } else {
        v41 = 0;
    }
    v43 = (uint64_t)(v38 & 0xfffffff) * 272;
    v44 = (uint64_t)(v41 >> 4) * 272 + (uint8_t)(v41 << 4);
    if (v44 != v43) {
        v45 = v44 + 16;
        do {
            v46 = *(ptr_u *)(v39 + v45 + 8);
            VCALL(v46, 0)(v46, 1, v44);
            if (v41 == v40) {
                v47 = v40;
                goto continue_b75;
            }
            v47 = v41 + 1;
            for (;;) {
                if (v47 >= v40) {
                    if (v47 == v40) {
                        v47 = v40;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) break;
                v47 = v47 + 1;
            }
        continue_b75:
            v45 = (uint64_t)(v47 >> 4) * 272 + (uint8_t)(v47 << 4) + 16;
            v44 = 0;
            v41 = v47;
        } while (v45 != v43 + 16);
        v48 = *(uint32_u *)&g_1487a01d8;
    } else {
        v48 = v13;
    }
    if ((uint32_t)v48 == 0) {
        sub_144d9dab0(&g_1487a01e8); return;
    }
    v49 = *(ptr_u *)&g_1487a01e0;
    for (;;) {
        v50 = v10 & (uint32_t)(v48 - 1);
        v51 = v49 + (uint64_t)v50 * 400;
        v52 = *(uint128_t *)v51;
        v53 = movemask8x16(v_eq8x16(v52, v12));
        if (v53 != 0) {
            v54 = (uint16_t)v53;
            do {
                v55 = ctz32(v54);
                if (*(uint64_u *)(v51 + 16 + (uint64_t)v55 * 24) != (uint64_t)v3) goto continue_1452f8c7f;
                v56 = (v50 << 4) | v55;
                if (v56 == -1) {
                    sub_144d9dab0(&g_1487a01e8); return;
                }
                v57 = v56 >> 4;
                v58 = v57;
                v59 = v55 & 0xf;
                for (;;) {
                    v60 = v57;
                    v61 = v60 * 400;
                    v62 = v49 + v61;
                    v63 = *(uint128_t *)v62;
                    v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                    v65 = v64 == 0 ? 16 : ctz32(v64);
                    if (v57 != v58) {
                        if (v65 == 0) break;
                        v66 = v62 + 16;
                        v67 = v48 - 1;
                        local_70 = (uint64_t)v66;
                        local_64 = v67;
                        local_60 = v65;
                        v68 = 0;
                        while ((v69 = *(uint64_u *)v66, v70 = ((v69 >> 33) ^ v69) * 0xff51afd7ed558ccd, v71 = ((v70 >> 33) ^ v70) * 0xc4ceb9fe1a85ec53, v72 = (((uint32_t)(v71 >> 33) ^ (uint32_t)v71) >> 7) & v67, v58 - v72 + (v58 < v72 ? (uint32_t)v48 : 0) > v57 - v72 + (v57 < v72 ? (uint32_t)v48 : 0))) {
                            v66 = v66 + 24;
                            local_70 = (uint64_t)v66;
                            v68 = v68 + 1;
                            if (v65 == v68) {
                                v73 = v65;
                                goto L_b32;
                            }
                        }
                        v74 = v59;
                        v75 = v49 + (uint64_t)v58 * 400;
                        *(uint8_t *)(v75 + v74) = *(uint8_t *)(v62 + v68);
                        v76 = v75 + v74 * 24;
                        *(uint64_u *)(v76 + 16) = *(uint64_u *)v66;
                        sub_142031e30(v76 + 24, v66 + 8);
                        v49 = *(ptr_u *)&g_1487a01e0;
                        v62 = v49 + v61;
                        v77 = *(uint128_t *)v62;
                        v78 = movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0));
                        v73 = v78 != 0 ? ctz32(v78) : 16;
                    } else {
                        v73 = v65;
                        v68 = v59;
                    }
                    v79 = v73 - 1;
                    if (v79 != (uint32_t)v68) {
                        v80 = (uint32_t)v68;
                        *(uint8_t *)(v62 + v80) = *(uint8_t *)(v62 + v79);
                        v81 = v62 + (uint64_t)v79 * 24;
                        v82 = v62 + v80 * 24;
                        *(uint64_u *)(v82 + 16) = *(uint64_u *)(v81 + 16);
                        sub_142031e30(v82 + 24, v81 + 24);
                        v49 = *(ptr_u *)&g_1487a01e0;
                        v58 = v60;
                        v59 = v79;
                    } else {
                        v58 = v60;
                        v59 = v68;
                    }
                L_b32:
                    if ((uint32_t)v73 != 16) break;
                    v83 = *(uint32_u *)&g_1487a01d8;
                    v57 = (v57 + 1) & (v83 - 1);
                    v48 = v83;
                }
                v84 = (uint64_t)v58 * 400 + (uint64_t)v49;
                v85 = v59;
                *(uint8_t *)(v85 + v84) = 128;
                v86 = (void *)(v84 + v85 * 24);
                v87 = v86 + 32;
                v88 = *(ptr_u *)v87;
                v89 = v86 + 24;
                v90 = *(uint32_u *)v89;
                if (v90 != 0) {
                    v91 = 0;
                    do {
                        v92 = v88 + v91;
                        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                            *(uint8_t *)v92 = 128;
                        }
                        v93 = v92 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                            *(uint8_t *)v93 = 128;
                        }
                        v94 = v92 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                            *(uint8_t *)v94 = 128;
                        }
                        v95 = v92 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                            *(uint8_t *)v95 = 128;
                        }
                        v96 = v92 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                            *(uint8_t *)v96 = 128;
                        }
                        v97 = v92 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                            *(uint8_t *)v97 = 128;
                        }
                        v98 = v92 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                        }
                        v99 = v92 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                        }
                        v100 = v92 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                        }
                        v101 = v92 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                        }
                        v102 = v92 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                            *(uint8_t *)v102 = 128;
                        }
                        v103 = v92 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                            *(uint8_t *)v103 = 128;
                        }
                        v104 = v92 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                            *(uint8_t *)v104 = 128;
                        }
                        v105 = v92 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                            *(uint8_t *)v105 = 128;
                        }
                        v106 = v92 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                            *(uint8_t *)v106 = 128;
                        }
                        v107 = v92 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                            *(uint8_t *)v107 = 128;
                        }
                        v91 = v91 + 272;
                    } while ((uint64_t)v90 * 272 != v91);
                    v88 = *(ptr_u *)v87;
                }
                *(uint32_u *)(v86 + 28) = 0;
                if (v88 != NULL) {
                    sub_144d9c130(v88);
                }
                *(uint32_u *)v89 = 0;
                *(uint64_u *)v87 = 0;
                *(uint32_u *)&g_1487a01dc = *(uint32_u *)&g_1487a01dc - 1;
                sub_144d9dab0(&g_1487a01e8); return;
            continue_1452f8c7f:
                v108 = (v54 - 1) & v54;
                v54 = v108;
            } while (v54 != 0);
        }
        if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
        v10 = v50 + 1;
    }
    sub_144d9dab0(&g_1487a01e8); return;
}
