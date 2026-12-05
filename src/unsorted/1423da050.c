#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423da050.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400598b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/140810bb0.h"
#include "unsorted/14100db40.h"
#include "unsorted/14174afa0.h"
#include "unsorted/141f6f450.h"
#include "unsorted/14258df30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/145829fa0.h"
#include "unsorted/145eafe50.h"

void sub_1423da050(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v6, v11, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v51, v54, v55, v56, v57,
        v59, v60, v61, v62, v64, v67, v68, v70, v71, v72, v75, v76, v78, v79, v80, v82, v83, v85, v86,
        v88, v103, v104, v105, v106, v107, v108, v112, v114, v115;
    uint64_t v4, v7, v8, v10, v14, v37, v38, v48, v49, v69, v73, v74, v87, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v99, v101, v109, v116;
    uint8_t v5, v18, v63;
    void *v9, *v22, *v26, *v50, *v52, *v53, *v65, *v77, *v81, *v84, *v98, *v100, *v102, *v110;
    bool v12, v58;
    uint128_t v27, v66, v111, v113;
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[17];

    v1 = a5;
    local_94 = a3;
    sub_14258e410(a1, a2, &g_14aad3da0);
    v2 = *(uint32_u *)a1 & 0x3fffff;
    v3 = v2 != 0x3fffff ? v2 : 0xffffffff;
    v4 = *(uint64_u *)&g_14aad4030 + ((uint64_t)(v3 >> 5) << 2);
    *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    sub_14100db40(&g_14aad4020, local_70, a1);
    v5 = *(uint8_t *)&local_70[16];
    v6 = *(uint32_u *)&local_70[12];
    local_80 = (uint64_t)a1;
    if (v5 == 0) {
        v7 = v6 >> 4;
        v8 = v6 & 0xf;
        v9 = *(ptr_u *)local_70;
    } else {
        v9 = *(ptr_u *)local_70;
        v8 = v6 & 0xf;
        v7 = v6 >> 4;
        v10 = v7 * 208 + (uint64_t)v9 + v8 * 12;
        *(uint32_u *)(v10 + 16) = *(uint32_u *)a1;
        *(uint64_u *)(v10 + 20) = 0x3fffff003fffff;
    }
    v11 = a4 & 0x3fffff;
    v12 = v11 != 0x3fffff;
    v13 = v12 ? v11 : 0xffffffff;
    v14 = v7 * 208 + (uint64_t)v9 + v8 * 12;
    *(uint32_u *)(v14 + 20) = a4;
    *(uint32_u *)(v14 + 24) = v1;
    v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
    v17 = (v16 >> 16) ^ v16;
    v18 = (uint8_t)v17 & 0x7f;
    v19 = ((uint64_t)v17 & 0xffffffffffffff00) | v18;
    v20 = a4;
    for (;;) {
        v21 = *(uint32_u *)&g_14aad4010;
        if (v21 != 0) {
            v22 = *(ptr_u *)&g_14aad4018;
            v23 = v21 - 1;
            v24 = (v17 >> 7) & v23;
            v25 = v23;
            for (;;) {
                v26 = v22 + (uint64_t)v24 * 400;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    *(uint32_u *)local_90 = v19;
                    local_74 = v25;
                    *(ptr_u *)local_88 = v26 + 16;
                    v29 = (uint16_t)v28;
                    do {
                        v30 = ctz32(v29);
                        v31 = *(uint32_u *)(*(uint64_u *)local_88 + (uint64_t)v30 * 24) & 0x3fffff;
                        if ((uint8_t)(v31 != 0x3fffff ? (uint32_t)((v11 == v31) & v12) : (uint32_t)(v11 == 0x3fffff)) != 1) goto continue_1423da231;
                        v32 = v21 << 4;
                        v33 = v30 | (v24 << 4);
                        if (v33 == v32) {
                            v34 = v32;
                        } else {
                            v35 = v33;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf)))) {
                                    v34 = v35;
                                    goto L_b21;
                                }
                                v36 = v35 + 1;
                                v35 = v36;
                            } while (v32 != v35);
                            v34 = v32;
                        }
                    L_b21:
                        v37 = v34 >> 4;
                        v38 = v34 & 0xf;
                        goto break_b28;
                    continue_1423da231:
                        v39 = (v29 - 1) & v29;
                        v20 = v20;
                        v29 = v39;
                    } while (v29 != 0);
                    v25 = local_74;
                    v19 = *(uint32_u *)local_90;
                }
                v40 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v40 != 0) break;
                v24 = (v24 + 1) & v25;
            }
            v41 = *(uint32_u *)&g_14aad4014;
            if (v41 == v21 * 1392 / 100) {
                v42 = v41;
                goto continue_b13;
            }
            v43 = ctz32(v40);
            *(uint8_t *)(v26 + v43) = v19;
            *(uint32_u *)&g_14aad4014 = *(uint32_u *)&g_14aad4014 + 1;
            v44 = (v24 << 4) | v43;
            v22 = *(ptr_u *)&g_14aad4018;
            v45 = *(uint32_u *)&g_14aad4010 << 4;
            if (v44 == v45) {
                v46 = v44;
            } else {
                v46 = v44;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) break;
                    v47 = v46 + 1;
                    if (v45 == v47) {
                        v46 = v45;
                        break;
                    }
                    v46 = v47;
                }
            }
            v38 = v46 & 0xf;
            v37 = v46 >> 4;
            v48 = v37 * 400 + (uint64_t)v22 + v38 * 24;
            *(uint32_u *)(v48 + 16) = v20;
            *(uint128_u *)(v48 + 24) = 0;
            break;
        }
        v42 = 0;
    continue_b13:
        sub_141f6f450(v42 << 1);
    }
break_b28:
    v49 = v37 * 400 + (uint64_t)v22 + v38 * 24;
    v50 = (void *)(v49 + 24);
    for (;;) {
        v51 = *(uint32_u *)v50;
        v52 = (void *)(v49 + 32);
        v53 = *(ptr_u *)v52;
        if (v51 == 0) {
            v54 = 0;
            v55 = 0;
        } else {
            v56 = v51 - 1;
            v57 = *(uint32_u *)local_80 & 0x3fffff;
            v58 = v57 == 0x3fffff;
            v59 = v58 ? 0xffffffff : v57;
            v60 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
            v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
            v62 = (v61 >> 16) ^ v61;
            v63 = (uint8_t)v62 & 0x7f;
            v64 = (v62 >> 7) & v56;
            for (;;) {
                v65 = v53 + (uint64_t)v64 * 144;
                v66 = *(uint128_t *)v65;
                v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v67 != 0) {
                    v68 = (uint16_t)v67;
                    for (;;) {
                        *(uint32_u *)local_88 = v58;
                        v69 = ctz32(v68);
                        *(uint64_u *)local_90 = v69;
                        v70 = *(uint32_u *)(v65 + (v69 << 3) + 16) & 0x3fffff;
                        if ((uint8_t)(v70 != 0x3fffff ? (uint32_t)((v57 == v70) & (v57 != 0x3fffff)) : *(uint32_u *)local_88) == 1) {
                            v71 = v51 << 4;
                            v72 = (uint32_t)*(uint64_u *)local_90 | (v64 << 4);
                            if (v72 == v71) {
                                v73 = *(uint64_u *)&g_14aad4040 + ((uint64_t)(v13 >> 5) << 2);
                                *(uint32_u *)v73 = *(uint32_u *)v73 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                                return;
                            }
                            v74 = v72;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)((uint32_t)v74 >> 4) * 144 + ((uint32_t)v74 & 0xf)))) {
                                    v73 = *(uint64_u *)&g_14aad4040 + ((uint64_t)(v13 >> 5) << 2);
                                    *(uint32_u *)v73 = *(uint32_u *)v73 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                                    return;
                                }
                                if (v71 - 1 == (uint32_t)v74) {
                                    v73 = *(uint64_u *)&g_14aad4040 + ((uint64_t)(v13 >> 5) << 2);
                                    *(uint32_u *)v73 = *(uint32_u *)v73 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                                    return;
                                }
                                v74 = (uint32_t)(v74 + 1);
                            }
                        }
                        v75 = (v68 - 1) & v68;
                        if (v75 == 0) break;
                        v68 = v75;
                    }
                }
                v76 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                if (v76 != 0) break;
                v64 = (v64 + 1) & v56;
            }
            v77 = (void *)(v49 + 28);
            v78 = *(uint32_u *)v77;
            if (v78 != v51 * 1392 / 100) {
                v79 = ctz32(v76);
                *(uint8_t *)(v65 + v79) = v63;
                *(uint32_u *)v77 = *(uint32_u *)v77 + 1;
                v80 = (v64 << 4) | v79;
                v81 = *(ptr_u *)v52;
                v82 = *(uint32_u *)v50 << 4;
                if (v80 == v82) {
                    v83 = v80;
                    v84 = (void *)local_80;
                    v85 = local_94;
                } else {
                    v84 = (void *)local_80;
                    v83 = v80;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v81 + (uint64_t)(v83 >> 4) * 144 + (v83 & 0xf)))) break;
                        v86 = v83 + 1;
                        if (v82 == v86) {
                            v83 = v82;
                            break;
                        }
                        v83 = v86;
                    }
                    v85 = local_94;
                }
                v87 = (uint64_t)v81 + (uint64_t)(v83 >> 4) * 144 + ((uint64_t)(v83 & 0xf) << 3);
                *(uint32_u *)(v87 + 16) = *(uint32_u *)v84;
                *(uint32_u *)(v87 + 20) = v85;
                break;
            }
            v54 = v78;
            v55 = v51;
        }
        v88 = v54 << 1;
        v89 = mulhi_u64((uint64_t)(v88 < 17 ? 16 : v88) * 100 + 86, 0x2f149902f149903) - 1;
        v90 = (v89 >> 1) | v89;
        v91 = (v90 >> 2) | v90;
        v92 = (v91 >> 4) | v91;
        v93 = (v92 >> 8) | v92;
        v94 = ((v93 >> 16) | v93) + 1;
        v95 = (v94 & 0xfffffffffffffff0) * 9;
        v96 = sub_144d9c140(16, v95);
        *(uint64_u *)v52 = v96;
        *(uint32_u *)v50 = (uint32_t)(v94 >> 4);
        v97 = 0;
        do {
            *(uint64_u *)(v96 + v97) = 0x8080808080808080;
            *(uint64_u *)((void *)(v96 + v97) + 8) = 0x8080808080808080;
            v97 = v97 + 144;
        } while (v95 != v97);
        if (v55 != 0) {
            v98 = v53;
            for (;;) {
                v99 = 0;
                do {
                    v100 = v98 + v99;
                    if (sub_overflow_s8(0, *(uint8_t *)v100)) goto continue_b50;
                    v101 = (uint64_t)v98 + (v99 << 3) + 16;
                    v102 = *(ptr_u *)v52;
                    v103 = *(uint32_u *)v101 & 0x3fffff;
                    v104 = v103 == 0x3fffff ? 0xffffffff : v103;
                    v105 = *(uint32_u *)v50 - 1;
                    v106 = ((v104 >> 16) ^ v104) * 0x85ebca6b;
                    v107 = ((v106 >> 13) ^ v106) * 0xc2b2ae35;
                    v108 = (v107 >> 16) ^ v107;
                    v109 = (v108 >> 7) & v105;
                    v110 = v102 + v109 * 144;
                    v111 = *(uint128_t *)v110;
                    v112 = movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0));
                    if (v112 == 0) {
                        for (;;) {
                            v109 = ((uint32_t)v109 + 1) & v105;
                            v110 = v102 + v109 * 144;
                            v113 = *(uint128_t *)v110;
                            v114 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                            if (v114 != 0) {
                                v115 = v114;
                                break;
                            }
                        }
                    } else {
                        v115 = v112;
                    }
                    v116 = ctz32(v115);
                    *(uint8_t *)(v110 + v116) = (uint8_t)v108 & 0x7f;
                    *(uint64_u *)(v110 + (v116 << 3) + 16) = *(uint64_u *)v101;
                    *(uint8_t *)v100 = 128;
                continue_b50:
                    v99 = v99 + 1;
                } while (v99 != 16);
                v98 = v98 + 144;
                if ((uint64_t)v98 == (uint64_t)v55 * 144 + (uint64_t)v53) break;
            }
        }
        if (v53 != NULL) {
            sub_144d9c130(v53);
        }
    }
    v73 = *(uint64_u *)&g_14aad4040 + ((uint64_t)(v13 >> 5) << 2);
    *(uint32_u *)v73 = *(uint32_u *)v73 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
    return;
}

void sub_1423da750(struct s_1423da750_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(16, (v2 << 4) + (v2 << 7));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_1423da7b0(struct s_1423da7b0_0 *a1, struct s_1423da7b0_1 *a2)
{
    uint32_t v1, v7, v8, v9, v10, v11, v12, v17;
    void *v2, *v3, *v5, *v13, *v15;
    uint64_t v4, v6, v14, v18;
    uint128_t v16;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b8;
                v6 = (uint64_t)v3 + (v4 << 3) + 16;
                v7 = *(uint32_u *)v6 & 0x3fffff;
                v8 = v7 == 0x3fffff ? 0xffffffff : v7;
                v9 = a1->f0x0_32 - 1;
                v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = (void *)a1->f0x8_64;
                v14 = (v12 >> 7) & v9;
                for (;;) {
                    v15 = v13 + v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 != 0) break;
                    v14 = ((uint32_t)v14 + 1) & v9;
                }
                v18 = ctz32(v17);
                *(uint8_t *)(v15 + v18) = (uint8_t)v12 & 0x7f;
                *(uint64_u *)(v15 + (v18 << 3) + 16) = *(uint64_u *)v6;
                *(uint8_t *)v5 = 128;
            continue_b8:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 144;
        } while ((uint64_t)v3 != (uint64_t)v1 * 144 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_1423da8b0(uint32_t a1)
{
    uint32_t v1, v6, v7, v8, v10, v11, v12, v14, v15, v20, v21, v22, v25, v26, v27, v28, v29, v34, v36,
        v37, v46, v47, v48, v51, v53, v54, v55, v56, v58, v59, v62, v63, v64, v65, v66, v67, v68, v75,
        v76, v79, v80, v81, v82, v83, v89, v90, v94, v95;
    uint64_t v2, v3, v5, v9, v16, v17, v24, v30, v31, v38, v41, v42, v45, v49, v69, v70, v71, v72, v78,
        v84, v85, v86, v91;
    void *v4, *v13, *v18, *v23, *v32, *v33, *v39, *v40, *v43, *v44, *v50, *v60, *v73, *v87, *v92, *v93;
    uint128_t v19, v35, v57, v61, v74, v88;
    bool v52;
    struct s_1423da8b0_32 *v77;
    uint8_t local_78[8];
    uint8_t local_6c[12];
    uint32_t local_5c;
    uint8_t local_58[17];

    *(uint32_u *)local_6c = a1;
    sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_5c, a1);
    sub_140810bb0(local_5c);
    sub_14100db40(&g_14aad4020, local_58, local_6c);
    v1 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_58;
    } else {
        v4 = *(ptr_u *)local_58;
        v3 = v1 & 0xf;
        v2 = v1 >> 4;
        v5 = v2 * 208 + (uint64_t)v4 + v3 * 12;
        *(uint32_u *)(v5 + 16) = a1;
        *(uint64_u *)(v5 + 20) = 0x3fffff003fffff;
    }
    v6 = *(uint32_u *)(v4 + v2 * 208 + v3 * 12 + 20);
    v7 = v6 & 0x3fffff;
    v8 = v7 == 0x3fffff ? 0xffffffff : v7;
    v9 = *(uint64_u *)&g_14aad4040 + ((uint64_t)(v8 >> 5) << 2);
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, (uint8_t)v8 & 0x1f);
    v10 = (uint32_t)sub_145eafe50(v6);
    if (v10 == -1) {
        v11 = a1;
    } else {
        v12 = v10 >> 4;
        v13 = *(ptr_u *)&g_14aad4018;
        v14 = v12;
        v15 = v10 & 0xf;
        for (;;) {
            v16 = v12;
            v17 = v16 * 400;
            v18 = v13 + v17;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v21 = v20 == 0 ? 16 : ctz32(v20);
            if (v12 != v14) {
                if (v21 == 0) break;
                v22 = *(uint32_u *)&g_14aad4010;
                *(uint32_u *)local_78 = v15;
                v23 = v18 + 16;
                v24 = 0;
                while ((v25 = *(uint32_u *)v23 & 0x3fffff, v26 = (v25 == 0x3fffff ? 0xffffffff : v25), v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b, v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35, v29 = ((v28 >> 7) ^ (v28 >> 23)) & (v22 - 1), (v14 < v29 ? v22 : 0) + (v14 - v29) > (v12 < v29 ? v22 : 0) + (v12 - v29))) {
                    v24 = v24 + 1;
                    if (v21 == v24) {
                        v30 = v21;
                        v15 = *(uint32_u *)local_78;
                        goto L_b16;
                    }
                    v23 = v23 + 24;
                }
                v31 = *(uint32_u *)local_78;
                v32 = v13 + (uint64_t)v14 * 400;
                *(uint8_t *)(v32 + v31) = *(uint8_t *)(v18 + v24);
                v33 = v32 + v31 * 24;
                v34 = *(uint32_u *)v23;
                *(uint32_u *)(v33 + 16) = v34;
                sub_1423dae80(v33 + 24, v23 + 8, v34);
                v13 = *(ptr_u *)&g_14aad4018;
                v18 = v13 + v17;
                v35 = *(uint128_t *)v18;
                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                v30 = v36 == 0 ? 16 : ctz32(v36);
            } else {
                v30 = v21;
                v24 = v15;
            }
            v37 = v30 - 1;
            if (v37 != (uint32_t)v24) {
                v38 = (uint32_t)v24;
                *(uint8_t *)(v18 + v38) = *(uint8_t *)(v18 + v37);
                v39 = v18 + (uint64_t)v37 * 24;
                v40 = v18 + v38 * 24;
                *(uint32_u *)(v40 + 16) = *(uint32_u *)(v39 + 16);
                sub_1423dae80(v40 + 24, v39 + 24, v18);
                v13 = *(ptr_u *)&g_14aad4018;
                v14 = v16;
                v15 = v37;
            } else {
                v14 = v16;
                v15 = v24;
            }
        L_b16:
            if ((uint32_t)v30 != 16) break;
            v12 = (v12 + 1) & (*(uint32_u *)&g_14aad4010 - 1);
        }
        v41 = (uint64_t)v14 * 400 + (uint64_t)v13;
        v42 = v15;
        *(uint8_t *)(v42 + v41) = 128;
        v43 = (void *)(v41 + v42 * 24);
        sub_145829fa0(v43 + 24);
        v44 = v43 + 32;
        v45 = *(uint64_u *)v44;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
        *(uint64_u *)v44 = 0;
        *(uint32_u *)&g_14aad4014 = *(uint32_u *)&g_14aad4014 - 1;
        v11 = *(uint32_u *)local_6c;
    }
    v46 = *(uint32_u *)&g_14aad4020;
    if (v46 == 0) {
        v47 = v11 & 0x3fffff;
        v48 = v47 != 0x3fffff ? v47 : 0xffffffff;
        v49 = *(uint64_u *)&g_14aad4030 + ((uint64_t)(v48 >> 5) << 2);
        *(uint32_u *)v49 = *(uint32_u *)v49 & rol32(0xfffffffe, (uint8_t)v48 & 0x1f);
        return;
    }
    v50 = *(ptr_u *)&g_14aad4028;
    v51 = v11 & 0x3fffff;
    v52 = v51 != 0x3fffff;
    v53 = v52 ? v51 : 0xffffffff;
    v54 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
    v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
    v56 = (v55 >> 16) ^ v55;
    v57 = (uint8_t)v56 & 0x7f;
    v58 = v56 >> 7;
    for (;;) {
        v59 = v58 & (v46 - 1);
        v60 = v50 + (uint64_t)v59 * 208;
        v61 = *(uint128_t *)v60;
        v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v62 != 0) {
            v63 = (uint16_t)v62;
            do {
                v64 = ctz32(v63);
                v65 = *(uint32_u *)(v60 + 16 + (uint64_t)v64 * 12) & 0x3fffff;
                if ((uint8_t)(v65 != 0x3fffff ? (uint32_t)((v51 == v65) & v52) : (uint32_t)(v51 == 0x3fffff)) == 0) goto continue_1423dac4e;
                v66 = (v59 << 4) | v64;
                if (v66 == -1) {
                    v47 = v11 & 0x3fffff;
                    v48 = v47 != 0x3fffff ? v47 : 0xffffffff;
                    v49 = *(uint64_u *)&g_14aad4030 + ((uint64_t)(v48 >> 5) << 2);
                    *(uint32_u *)v49 = *(uint32_u *)v49 & rol32(0xfffffffe, (uint8_t)v48 & 0x1f);
                    return;
                }
                v67 = v66 >> 4;
                v68 = v67;
                v69 = v64 & 0xf;
                v70 = v46;
                for (;;) {
                    v71 = v67;
                    v72 = v71 * 208;
                    v73 = v50 + v72;
                    v74 = *(uint128_t *)v73;
                    v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                    v76 = v75 == 0 ? 16 : ctz32(v75);
                    if (v67 != v68) {
                        if (v76 == 0) break;
                        *(ptr_u *)local_78 = v50;
                        *(uint64_u *)&local_6c[4] = v69;
                        v77 = v73 + 16;
                        v78 = 0;
                        while ((v79 = v77->f0x0_32 & 0x3fffff, v80 = (v79 == 0x3fffff ? 0xffffffff : v79), v81 = ((v80 >> 16) ^ v80) * 0x85ebca6b, v82 = ((v81 >> 13) ^ v81) * 0xc2b2ae35, v83 = ((v82 >> 7) ^ (v82 >> 23)) & (uint32_t)(v70 - 1), (v68 < v83 ? (uint32_t)v70 : 0) + (v68 - v83) > (v67 < v83 ? (uint32_t)v70 : 0) + (v67 - v83))) {
                            v78 = v78 + 1;
                            if (v76 == v78) {
                                v84 = v76;
                                v50 = *(ptr_u *)local_78;
                                v69 = *(uint64_u *)&local_6c[4];
                                goto L_b42;
                            }
                            v77 = (void *)v77 + 12;
                        }
                        v85 = *(uint32_u *)&local_6c[4];
                        v86 = *(uint64_u *)local_78 + (uint64_t)v68 * 208;
                        *(uint8_t *)(v85 + v86) = *(uint8_t *)(v73 + v78);
                        v87 = (void *)(v86 + v85 * 12);
                        *(uint32_u *)(v87 + 24) = v77->f0x8_32;
                        *(uint64_u *)(v87 + 16) = v77->f0x0_64;
                        v50 = *(ptr_u *)&g_14aad4028;
                        v73 = v50 + v72;
                        v88 = *(uint128_t *)v73;
                        v89 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                        v84 = v89 == 0 ? 16 : ctz32(v89);
                    } else {
                        v84 = v76;
                        v78 = (uint32_t)v69;
                    }
                    v90 = v84 - 1;
                    if (v90 != (uint32_t)v78) {
                        v91 = (uint32_t)v78;
                        *(uint8_t *)(v73 + v91) = *(uint8_t *)(v73 + v90);
                        v92 = v73 + (uint64_t)v90 * 12;
                        v93 = v73 + v91 * 12;
                        *(uint32_u *)(v93 + 24) = *(uint32_u *)(v92 + 24);
                        *(uint64_u *)(v93 + 16) = *(uint64_u *)(v92 + 16);
                        v50 = *(ptr_u *)&g_14aad4028;
                        v68 = v71;
                        v69 = v90;
                    } else {
                        v68 = v71;
                        v69 = (uint32_t)v78;
                    }
                L_b42:
                    if ((uint32_t)v84 != 16) break;
                    v94 = *(uint32_u *)&g_14aad4020;
                    v67 = (v67 + 1) & (v94 - 1);
                    v70 = v94;
                }
                *(uint8_t *)(v50 + (uint64_t)v68 * 208 + (uint32_t)v69) = 128;
                *(uint32_u *)&g_14aad4024 = *(uint32_u *)&g_14aad4024 - 1;
                v11 = *(uint32_u *)local_6c;
                v47 = v11 & 0x3fffff;
                v48 = v47 != 0x3fffff ? v47 : 0xffffffff;
                v49 = *(uint64_u *)&g_14aad4030 + ((uint64_t)(v48 >> 5) << 2);
                *(uint32_u *)v49 = *(uint32_u *)v49 & rol32(0xfffffffe, (uint8_t)v48 & 0x1f);
                return;
            continue_1423dac4e:
                v95 = (v63 - 1) & v63;
                v63 = v95;
            } while (v63 != 0);
        }
        if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
        v58 = v59 + 1;
    }
    v47 = v11 & 0x3fffff;
    v48 = v47 != 0x3fffff ? v47 : 0xffffffff;
    v49 = *(uint64_u *)&g_14aad4030 + ((uint64_t)(v48 >> 5) << 2);
    *(uint32_u *)v49 = *(uint32_u *)v49 & rol32(0xfffffffe, (uint8_t)v48 & 0x1f);
    return;
}

struct s_1423dae80_0 *sub_1423dae80(struct s_1423dae80_0 *a1, struct s_1423dae80_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v11, v17, v23, v24, v25, v26, v27, v28, v33;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v20, v22, v30, v34;
    void *v15, *v18, *v19, *v21, *v29, *v31;
    uint128_t v32;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_145829fa0(a1);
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
            v14 = sub_144d9c140(16, (v12 << 4) + (v12 << 7));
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
            v16 = v16 + 144;
        } while ((v12 << 4) + (v12 << 7) != v16);
        v17 = a2->f0x0_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0x8_64;
            v19 = v18;
            do {
                v20 = 0;
                do {
                    v21 = v19 + v20;
                    if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b19;
                    v22 = (uint64_t)v19 + (v20 << 3) + 16;
                    v23 = *(uint32_u *)v22 & 0x3fffff;
                    v24 = v23 == 0x3fffff ? 0xffffffff : v23;
                    v25 = a1->f0x0_32 - 1;
                    v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                    v28 = (v27 >> 16) ^ v27;
                    v29 = (void *)a1->f0x8_64;
                    v30 = (v28 >> 7) & v25;
                    for (;;) {
                        v31 = v29 + v30 * 144;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v33 != 0) break;
                        v30 = ((uint32_t)v30 + 1) & v25;
                    }
                    v34 = ctz32(v33);
                    *(uint8_t *)(v31 + v34) = (uint8_t)v28 & 0x7f;
                    *(uint64_u *)(v31 + (v34 << 3) + 16) = *(uint64_u *)v22;
                    *(uint8_t *)v21 = 128;
                continue_b19:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v19 = v19 + 144;
            } while ((uint64_t)v19 != (uint64_t)v17 * 144 + (uint64_t)v18);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
