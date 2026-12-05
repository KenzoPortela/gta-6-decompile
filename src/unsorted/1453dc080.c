#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453dc080.h"
#include "unsorted/140001000.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1407dddc0.h"
#include "unsorted/1407ddfd0.h"
#include "unsorted/1407de060.h"
#include "unsorted/1407de0d0.h"
#include "unsorted/1407de250.h"
#include "unsorted/140f64a00.h"
#include "unsorted/144a5b3d0.h"
#include "unsorted/144a68fc0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e3bfd0.h"
#include "unsorted/144e99360.h"
#include "unsorted/144edf270.h"
#include "unsorted/144fd4750.h"
#include "unsorted/145503b80.h"
#include "unsorted/145647140.h"

uint64_t sub_1453dc080(void)
{
    uint32_t v1, v5, v9, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v26, v27, v30, v31, v32,
        v33, v34, v35;
    uint64_t v2, v6, v8, v28;
    void *v3, *v17;
    uint16_t v4;
    struct s_1453dc340_0 *v7;
    struct s_1453dc080_32 *v10;
    int32_t v11;
    struct s_1453dc080_33 *v12;
    uint128_t v25, v29;
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_14a95835c;
    v2 = *(uint64_u *)&g_14a94d9f0;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_144e3bfa0(v2);
    }
    if (*(uint16_u *)&g_14a14c91c == 0) {
        sub_1453dc600();
        v4 = *(uint16_u *)&g_14a14d574;
        *(uint16_u *)&g_14a14c91c = v4;
        *(uint32_u *)&g_14a14c918 = 0xffffffff;
        v5 = *(uint32_u *)&g_14a14c6d4;
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = (struct s_1453dc340_0 *)g_14a14c6d8;
            v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            do {
                sub_1453dc340(v7, v3);
                v7 = (void *)v7 + 24;
                v8 = v8 - 24;
            } while (v8 != 0);
            v6 = *(uint16_u *)&g_14a14c91c;
        }
        if ((uint16_t)v6 == 0) {
            return v6;
        }
    }
    v9 = *(uint32_u *)&g_14a14c6d4;
    if (v9 == 0) {
        return v9;
    }
    v10 = (struct s_1453dc080_32 *)g_14a14c6d8;
    v6 = (uint64_t)v9 * 3;
    do {
        v11 = v10->f0x0_32;
        if (v11 < 0) goto continue_b11;
        v12 = (struct s_1453dc080_33 *)v10->f0x10_64;
        v13 = (uint32_t)sub_144edf270(v12);
        if ((int32_t)v13 >= 0) {
            if (v13 != 0) {
                if (v13 >= 10) goto L_1453dc144;
            } else if (v12->f0x4d_8 == 0) {
                v14 = v10->f0x4_32;
                v15 = v1 - v14;
                if (v1 < v14) {
                    v10->f0x4_32 = v1;
                    goto L_1453dc228;
                }
                if (v15 > 4) goto L_1453dc228;
                v6 = v15;
                goto continue_b11;
            }
            v16 = v10->f0x8_32;
            if (v16 == 0) {
                v10->f0x8_32 = v1;
                v6 = v1;
            } else {
                v6 = v16;
            }
            if (v1 - (uint32_t)v6 < 4) goto continue_b11;
        L_1453dc228:
            v17 = (void *)g_14a14c970 + ((uint64_t)(uint16_t)v11 << 2);
            sub_1407dddc0(local_58, v17);
            if (*(uint8_t *)&local_58[16] != 1) goto L_1453dc245;
            v18 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v18 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v18 & 0xf) << 2) + 16) = *(uint32_u *)v17;
            goto L_1453dc245;
        }
        v19 = v1 - v10->f0x4_32;
        if (v19 < 5) {
            v6 = v19;
            goto continue_b11;
        }
    L_1453dc144:
        if ((*(uint32_u *)(g_14a151990 + ((uint64_t)((uint32_t)(uint16_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1) {
            v20 = *(uint32_u *)&g_14a150580;
            if (v20 != 0) {
                v21 = *(uint32_u *)(g_14a14c970 + ((uint64_t)(uint16_t)v11 << 2));
                v22 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = (uint8_t)v24 & 0x7f;
                v26 = v24 >> 7;
                for (;;) {
                    v27 = v26 & (v20 - 1);
                    v28 = (uint64_t)v27 * 80 + (uint64_t)g_14a150590;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = (uint16_t)v30;
                        for (;;) {
                            v32 = ctz32(v31);
                            v33 = *(uint32_u *)(v28 + ((uint64_t)v32 << 2) + 16);
                            if (v33 != -1 && v33 == v21) {
                                v34 = v32 | (v27 << 4);
                                if (v34 == -1) goto L_1453dc245;
                                sub_1407de0d0(&g_14a150580, v34);
                                goto L_1453dc245;
                            }
                            v35 = (v31 - 1) & v31;
                            if (v35 == 0) break;
                            v31 = v35;
                        }
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                    v26 = v27 + 1;
                }
            }
        }
    L_1453dc245:
        *(uint16_u *)&g_14a14c91c = *(uint16_u *)&g_14a14c91c - 1;
        v6 = sub_1453dc340(v10, v3);
    continue_b11:
        v10 = (void *)v10 + 24;
    } while ((uint64_t)v10 != (uint64_t)v9 * 24 + (uint64_t)g_14a14c6d8);
    return v6;
}

uint64_t sub_1453dc340(struct s_1453dc340_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24, v25, v26;
    uint128_t v4, v6, v16, v20, v30;
    uint64_t v5, v19, v27, v28;
    int32_t v9;
    struct s_1453dc340_32 *v29;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14a14c918;
    v2 = *(uint32_u *)&g_14a14d574;
    v3 = v1 + 1;
    if (v3 < v2) {
        v4 = *(uint32_u *)&g_14a15e2e0;
        local_cc = v1 + 6;
        local_d0 = v1 + 5;
        v5 = v3;
        v6 = v_shuffle32x4(*(uint128_t *)(g_14a14d580 + ((uint64_t)v3 << 4)), v4, 0, 1, 2, 4);
        v7 = v2;
        v8 = 0;
        v9 = v1;
        for (;;) {
            v10 = v5;
            if (a2 != NULL) {
                local_c8 = v6;
                if ((uint32_t)sub_144e3bfd0(a2, &local_c8) != 0) break;
            }
            if ((*(uint32_u *)(g_14a151990 + (v5 >> 5 << 2)) >> ((uint32_t)v5 & 0x1f)) & 1) {
                v11 = *(uint32_u *)&g_14a150580;
                if (v11 != 0) {
                    v12 = *(uint32_u *)(g_14a14c970 + (v5 << 2));
                    v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                    v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                    v15 = (v14 >> 16) ^ v14;
                    v16 = (uint8_t)v15 & 0x7f;
                    v17 = v15 >> 7;
                    for (;;) {
                        v18 = v17 & (v11 - 1);
                        v19 = (uint64_t)v18 * 80 + (uint64_t)g_14a150590;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = (uint16_t)v21;
                            for (;;) {
                                v23 = ctz32(v22);
                                v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 2) + 16);
                                if (v24 != -1 && v24 == v12) {
                                    v25 = v23 | (v18 << 4);
                                    if (v25 == -1) goto break_b5;
                                    sub_1407de0d0(&g_14a150580, v25);
                                    v7 = *(uint32_u *)&g_14a14d574;
                                    goto break_b5;
                                }
                                v26 = (v22 - 1) & v22;
                                if (v26 == 0) break;
                                v22 = v26;
                            }
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                        v17 = v18 + 1;
                    }
                }
            }
        break_b5:
            *(uint16_u *)&g_14a14c91c = *(uint16_u *)&g_14a14c91c - 1;
            v27 = v5 + 1;
            *(uint32_u *)&g_14a14c918 = v5;
            if (v27 >= v7) goto L_b6;
            if (v8 == 4) {
                v9 = local_d0;
                v10 = local_cc;
                break;
            }
            v5 = v27;
            v6 = v_shuffle32x4(*(uint128_t *)(g_14a14d580 + (v27 << 4)), v4, 0, 1, 2, 4);
            v8 = v8 + 1;
            v9 = v10;
        }
        if (v9 >= -1) {
            a1->f0x0_32 = v10;
            a1->f0x4_32 = *(uint32_u *)&g_14a95835c;
            a1->f0x8_32 = 0;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_b8 = 0x3f800000;
            *(uint32_u *)&local_b8[20] = 0x3f800000;
            *(uint32_u *)&local_b8[40] = 0x3f800000;
            v28 = (uint64_t)v10 << 4;
            *(uint128_t *)&local_b8[48] = *(uint128_t *)(g_14a14d580 + v28);
            v29 = (struct s_1453dc340_32 *)a1->f0x10_64;
            if (v29->f0x4c_8 == 0) {
                v29->f0x40_32 = 0xffffffff;
            }
            v29->f0x4d_8 = 0;
            v30 = *(uint128_t *)&g_14a15e2d0;
            local_78 = v30;
            local_68 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_144fd4940(v29, &local_68, &local_78, local_b8);
            *(uint32_u *)&g_14a14c918 = v10;
            return v28;
        }
    }
L_b6:
    a1->f0x0_64 = 0xffffffff;
    a1->f0x8_32 = 0;
    return 0xffffffff;
}

void sub_1453dc600(void)
{
    uint32_t v1, v2, v3, v6, v7, v9, v11, v12, v13, v14, v15, v16, v19, v21, v42, v48, v50, v51, v53,
        v54, v58, v62, v63, v65, v66, v67, v69, v70, v71, v72, v73, v74, v77, v78, v81, v82, v83, v84,
        v85, v86, v87, v90, v91, v92, v93, v94, v95, v96, v98, v99;
    uint64_t v4, v5, v10, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v43, v44, v45, v46, v49, v55, v56, v60, v61, v79, v88, v97, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117;
    void *v8, *v59;
    uint128_t v18, v41, v52, v64, v68, v75, v76, v80, v89;
    float v39, v40;
    struct s_1453dc600_33 *v47;
    struct s_1453dc600_32 *v57;
    uint8_t local_1bb8[44];
    uint32_t local_1b8c;
    uint128_t local_1b88;
    uint8_t local_1b70[17];
    uint8_t local_1b58[8];
    uint8_t local_1b48[5056];
    uint8_t local_744[8];
    uint8_t local_73c[1764];

    __chkstk();
    *(uint64_u *)local_1b58 = 64;
    *(v256_u *)&g_14a1519d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1519b0 = v256(0, 0, 0, 0);
    *(v256_u *)g_14a151990 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a14c96c = 0;
    *(uint32_u *)&g_14a14d574 = 0;
    v1 = *(uint32_u *)&g_14a150584;
    *(uint64_u *)local_1b48 = 0x8080808080808080;
    *(uint64_u *)&local_1b48[8] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[80] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[88] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[160] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[168] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[240] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[248] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[320] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[328] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[400] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[408] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[480] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[488] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[560] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[568] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[640] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[648] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[720] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[728] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[800] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[808] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[880] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[888] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[960] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[968] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1040] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1048] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1120] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1128] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1200] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1208] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1280] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1288] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1360] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1368] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1440] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1448] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1520] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1528] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1600] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1608] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1680] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1688] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1760] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1768] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1840] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1848] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1920] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[1928] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2000] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2008] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2080] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2088] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2160] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2168] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2240] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2248] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2320] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2328] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2400] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2408] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2480] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2488] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2560] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2568] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2640] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2648] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2720] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2728] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2800] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2808] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2880] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2888] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2960] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[2968] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3040] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3048] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3120] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3128] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3200] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3208] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3280] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3288] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3360] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3368] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3440] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3448] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3520] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3528] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3600] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3608] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3680] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3688] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3760] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3768] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3840] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3848] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3920] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[3928] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4000] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4008] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4080] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4088] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4160] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4168] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4240] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4248] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4320] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4328] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4400] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4408] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4480] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4488] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4560] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4568] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4640] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4648] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4720] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4728] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4800] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4808] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4880] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4888] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4960] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[4968] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[5040] = 0x8080808080808080;
    *(uint64_u *)&local_1b48[5048] = 0x8080808080808080;
    v2 = *(uint32_u *)local_1b58;
    if (v1 > v2 * 1392 / 100) {
        v3 = (uint32_t)sub_145503b80(v1, 87);
        if (v2 >= v3) {
            if (v2 == 0) goto L_1453dc8c6;
            v4 = v2;
        } else {
            *(uint32_u *)local_1b58 = v3;
            v4 = v3;
        }
        v5 = 0;
        do {
            *(uint64_u *)(local_1b48 + v5) = 0x8080808080808080;
            *(uint64_u *)(local_1b48 + v5 + 8) = 0x8080808080808080;
            v5 = v5 + 80;
        } while ((v4 << 4) + (v4 << 6) != v5);
    }
    if (v1 == 0) {
        v6 = 0;
    } else {
    L_1453dc8c6:
        v7 = *(uint32_u *)local_1b58 - 1;
        v8 = (void *)g_14a150590;
        v9 = v1;
        do {
            v10 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v8 + v10))) goto continue_b5;
                v11 = *(uint32_u *)(v8 + (v10 << 2) + 16);
                v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v15 = v14 >> 7;
                do {
                    v16 = v15 & v7;
                    v17 = (uint64_t)local_1b48 + (uint64_t)v16 * 80;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    v15 = v16 + 1;
                } while (v19 == 0);
                v20 = ctz32(v19);
                *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
                *(uint32_u *)(v17 + (v20 << 2) + 16) = v11;
                v9 = v9 - 1;
            continue_b5:
                v10 = v10 + 1;
            } while (v10 != 16);
            v8 = v8 + 80;
        } while (v9 != 0);
        v6 = v1;
    }
    v21 = *(uint32_u *)&g_14a150580;
    *(uint32_u *)&local_1b58[4] = v6;
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = v22 + (uint64_t)g_14a150590;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v22 + (uint64_t)g_14a150591;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v22 + (uint64_t)g_14a150592;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v22 + (uint64_t)g_14a150593;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v22 + (uint64_t)g_14a150594;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v22 + (uint64_t)g_14a150595;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v22 + (uint64_t)g_14a150596;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v22 + (uint64_t)g_14a150597;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v22 + (uint64_t)g_14a150598;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v22 + (uint64_t)g_14a150599;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v22 + (uint64_t)g_14a15059a;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v22 + (uint64_t)g_14a15059b;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v22 + (uint64_t)g_14a15059c;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v22 + (uint64_t)g_14a15059d;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v22 + (uint64_t)g_14a15059e;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v22 + (uint64_t)g_14a15059f;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 80;
        } while (((uint64_t)v21 << 4) + ((uint64_t)v21 << 6) != v22);
    }
    *(uint32_u *)&g_14a150584 = 0;
    v39 = *(float_u *)&g_14a14c960 * 0.016666668f;
    v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v39), -0.5f, 1.0f)), 0, 32))) * as_f32((uint32_t)as_u128(atanf(*(uint32_u *)&g_14a14c964)));
    v41 = tanf(v40);
    *(uint64_u *)local_744 = 441;
    sub_1453dd100(v41, local_744);
    v42 = *(uint32_u *)&local_744[4];
    if (v42 != 0) {
        v43 = (uint64_t)local_1bb8 + ((uint64_t)v42 << 2) + 5244;
        if (v6 == 0) {
            v44 = (uint64_t)local_73c;
            v45 = *(uint32_u *)&g_14a14c96c;
            do {
                v46 = sub_1407ddfd0(*(uint32_u *)v44);
                if (v46 != 0) {
                    v47 = *(ptr_u *)v46;
                    v48 = v47->f0x864_32;
                    if (v48 != 0) {
                        v49 = 0;
                        do {
                            v50 = *(uint32_u *)((void *)v47 + v49 + 2152);
                            v51 = v45 + 1;
                            *(uint32_u *)&g_14a14c96c = v51;
                            *(uint32_u *)(g_14a14c970 + ((uint64_t)(uint32_t)v45 << 2)) = v50;
                            sub_1407de060(&local_1b88, v50);
                            v52 = local_1b88;
                            v53 = *(uint32_u *)&g_14a14d574;
                            v49 = v49 + 4;
                            *(uint32_u *)&g_14a14d574 = v53 + 1;
                            *(uint128_t *)(g_14a14d580 + ((uint64_t)v53 << 4)) = v52;
                            v45 = v51;
                        } while ((uint64_t)v48 << 2 != v49);
                        v54 = v51;
                        goto continue_b86;
                    }
                }
                v54 = v45;
            continue_b86:
                v44 = v44 + 4;
                v45 = v54;
            } while (v44 != v43);
        } else {
            v55 = (uint64_t)local_73c;
            do {
                v56 = sub_1407ddfd0(*(uint32_u *)v55);
                if (v56 == 0) goto L_b51;
                v57 = *(ptr_u *)v56;
                v58 = v57->f0x864_32;
                if (v58 == 0) goto L_b51;
                v59 = (void *)v57 + 2152;
                if (*(uint32_u *)local_1b58 == 0) {
                    v60 = 0;
                    v61 = *(uint32_u *)&g_14a14c96c;
                    do {
                        v62 = *(uint32_u *)(v59 + v60);
                        v63 = v61 + 1;
                        *(uint32_u *)&g_14a14c96c = v63;
                        *(uint32_u *)(g_14a14c970 + ((uint64_t)(uint32_t)v61 << 2)) = v62;
                        sub_1407de060(&local_1b88, v62);
                        v64 = local_1b88;
                        v65 = *(uint32_u *)&g_14a14d574;
                        v60 = v60 + 4;
                        *(uint32_u *)&g_14a14d574 = v65 + 1;
                        *(uint128_t *)(g_14a14d580 + ((uint64_t)v65 << 4)) = v64;
                        v61 = v63;
                    } while ((uint64_t)v58 << 2 != v60);
                } else {
                    for (;;) {
                        v66 = *(uint32_u *)&g_14a14c96c;
                        v67 = *(uint32_u *)v59;
                        local_1b8c = v67;
                        *(uint32_u *)&g_14a14c96c = v66 + 1;
                        *(uint32_u *)(g_14a14c970 + ((uint64_t)v66 << 2)) = v67;
                        sub_1407de060(&local_1b88, v67);
                        v68 = local_1b88;
                        v69 = *(uint32_u *)&g_14a14d574;
                        *(uint32_u *)&g_14a14d574 = v69 + 1;
                        *(uint128_t *)(g_14a14d580 + ((uint64_t)v69 << 4)) = v68;
                        v70 = *(uint32_u *)local_1b58;
                        if (v70 == 0) goto L_b77;
                        v71 = ((v67 >> 16) ^ v67) * 0x85ebca6b;
                        v72 = ((v71 >> 13) ^ v71) * 0xc2b2ae35;
                        v73 = (v72 >> 16) ^ v72;
                        v74 = v73 >> 7;
                        v75 = (uint8_t)v73 & 0x7f;
                        v76 = v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v77 = v74;
                        for (;;) {
                            v78 = v77 & (v70 - 1);
                            v79 = (uint64_t)local_1b48 + (uint64_t)v78 * 80;
                            v80 = *(uint128_t *)v79;
                            v81 = movemask8x16(v_eq8x16(v80, v76));
                            if (v81 != 0) {
                                v82 = (uint16_t)v81;
                                for (;;) {
                                    v83 = ctz32(v82);
                                    v84 = *(uint32_u *)(v79 + ((uint64_t)v83 << 2) + 16);
                                    if (v84 != -1 && v84 == v67) {
                                        if ((v83 | (v78 << 4)) == -1) goto L_b77;
                                        sub_1407dddc0(local_1b70, &local_1b8c);
                                        if (*(uint8_t *)&local_1b70[16] == 1) {
                                            v85 = *(uint32_u *)&local_1b70[12];
                                            *(uint32_u *)((uint64_t)(v85 >> 4) * 80 + *(uint64_u *)local_1b70 + ((uint64_t)(v85 & 0xf) << 2) + 16) = v67;
                                        }
                                        v86 = *(uint32_u *)local_1b58;
                                        if (v86 != 0) {
                                            for (;;) {
                                                v87 = v74 & (v86 - 1);
                                                v88 = (uint64_t)local_1b48 + (uint64_t)v87 * 80;
                                                v89 = *(uint128_t *)v88;
                                                v90 = movemask8x16(v_eq8x16(v89, v76));
                                                if (v90 != 0) {
                                                    v91 = (uint16_t)v90;
                                                    for (;;) {
                                                        v92 = ctz32(v91);
                                                        v93 = *(uint32_u *)(v88 + ((uint64_t)v92 << 2) + 16);
                                                        if (v93 != -1 && v93 == v67) {
                                                            v94 = v92 | (v87 << 4);
                                                            if (v94 == -1) goto break_b76;
                                                            sub_1407de0d0(local_1b58, v94);
                                                            goto break_b76;
                                                        }
                                                        v95 = (v91 - 1) & v91;
                                                        if (v95 == 0) break;
                                                        v91 = v95;
                                                    }
                                                }
                                                if (movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0)) != 0) break;
                                                v74 = v87 + 1;
                                            }
                                        }
                                    break_b76:
                                        v96 = *(uint32_u *)&g_14a14d574 - 1;
                                        v97 = ((uint64_t)(v96 >> 5) << 2) + (uint64_t)g_14a151990;
                                        *(uint32_u *)v97 = *(uint32_u *)v97 | ((uint32_t)1 << ((uint8_t)v96 & 0x1f));
                                        if (*(uint32_u *)&local_1b58[4] == 0) goto L_b51;
                                        goto L_b77;
                                    }
                                    v98 = (v82 - 1) & v82;
                                    if (v98 == 0) break;
                                    v82 = v98;
                                }
                            }
                            if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
                            v77 = v78 + 1;
                        }
                    L_b77:
                        v59 = v59 + 4;
                        if ((uint64_t)v59 == (uint64_t)v57 + ((uint64_t)v58 << 2) + 2152) break;
                    }
                }
            L_b51:
                v55 = v55 + 4;
            } while (v55 != v43);
        }
    }
    v99 = *(uint32_u *)local_1b58;
    if (v99 == 0) {
        return;
    }
    v100 = 0;
    do {
        v101 = (uint64_t)local_1bb8 + v100;
        v102 = v101 + 112;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v101 + 113;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v101 + 114;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v101 + 115;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v101 + 116;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v101 + 117;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v101 + 118;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v101 + 119;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v101 + 120;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v101 + 121;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v101 + 122;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v101 + 123;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = v101 + 124;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v115 = v101 + 125;
        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
            *(uint8_t *)v115 = 128;
        }
        v116 = v101 + 126;
        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
            *(uint8_t *)v116 = 128;
        }
        v117 = v101 + 127;
        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
            *(uint8_t *)v117 = 128;
        }
        v100 = v100 + 80;
    } while (((uint64_t)v99 << 4) + ((uint64_t)v99 << 6) != v100);
    return;
}

void sub_1453dd100(float a1, struct s_1453dd100_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v32,
        v33, v34, v35, v36, v37, v38, v39;
    uint32_t v10, v11, v12, v13, v14, v15, v18, v28, v30, v31, v40;
    uint64_t v27, v29;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (uint128_t)as_u32(a1);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&g_14a14c920);
    v3 = *(uint128_t *)&g_14a14c930;
    v4 = *(uint128_t *)&g_14a14c950;
    v5 = *(uint128_t *)&g_14a14c940;
    v6 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x4409800044098000, 0x4409800044098000));
    v7 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x4409800044098000, 0x4409800044098000));
    v8 = v_fadd32x4(v6, v4);
    v9 = v_fadd32x4(v7, v4);
    local_e8 = v_fmin_x86_32x4(v_fmin_x86_32x4(v4, v8), v9);
    sub_144e99360(&local_14c, &local_e8);
    local_f8 = v_fmax_x86_32x4(v_fmax_x86_32x4(v4, v8), v9);
    sub_144e99360(&local_150, &local_f8);
    v10 = local_14c;
    v11 = local_150;
    v12 = (v10 >> 1) & 0xffff;
    v13 = (v11 >> 1) & 0xffff;
    local_154 = v13;
    if (v12 > v13) {
        return;
    }
    v14 = v11 >> 17;
    v15 = v10 >> 17;
    if (v15 > v14) {
        return;
    }
    v16 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v18 = a2->f0x4_32;
    local_158 = v10 & 0xfffe0000;
    v19 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    local_15c = v14 - v15 + 1;
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fmul32x4(v6, rsqrtps(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
    v22 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v16));
    v23 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmul32x4(v7, rsqrtps(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
    v26 = v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v16)));
    v27 = v12;
    for (;;) {
        v28 = local_158;
        v29 = v18;
        v30 = local_15c;
        do {
            v31 = (uint32_t)(v27 << 1) | v28 | 1;
            sub_1453dd430(&local_108, v31);
            v32 = local_108;
            v33 = (uint64_t)v32;
            v34 = v_fsub32x4(v32, v4);
            v35 = v_fmul32x4(v_shuffle32x4(v26, v22, 0, 5, 2, 3), v34);
            v36 = v_fcmp_ugt32x4(0, v_fmuladd32x4(v_shuffle32x4(v22, v26, 0, 5, 2, 3), v34, v_shuffle32x4(v35, v35, 1, 0, 6, 7)));
            if ((v_shuffle32x4(v36, v36, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                if (((uint8_t)(v36 >> 32) & 1) != 0) {
                    v37 = v9;
                } else {
                    v37 = v8;
                }
                local_118 = v4;
                local_138 = v33;
                local_148 = u128(0x428000004528c000, 0x4280000042800000);
                local_128 = v37;
                if ((uint8_t)sub_1407de250(&local_118, &local_128, &local_138, &local_148) == 0) goto continue_b7;
            } else {
                v38 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v4, v_fadd32x4(u128(0xc2800000c528c000, 0xc2800000c2800000), v33)), v_fadd32x4(u128(0x428000004528c000, 0x4280000042800000), v33)), v4);
                v39 = v_fmul32x4(v38, v38);
                if (!(302500.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))) goto continue_b7;
            }
            v40 = v29 + 1;
            a2->f0x4_32 = v40;
            *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v29 << 2) + 8) = v31;
            v29 = v40;
            v18 = v40;
        continue_b7:
            v28 = v28 + 0x20000;
            v30 = v30 - 1;
        } while (v30 != 0);
        if ((uint32_t)v27 != local_154) {
            v27 = (uint32_t)(v27 + 1);
        } else {
            break;
        }
    }
    return;
}

uint128_t sub_1453dd430(void *a1, uint32_t a2)
{
    uint128_t v1, v2;

    v1 = a2;
    v2 = v_sitof32x4(v_shuffle16x8(0, v_lshrv32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0x100000011), 8, 1, 10, 3, 4, 5, 6, 7));
    *(uint64_u *)a1 = v_fmuladd32x4(v2, u128(0x4300000043000000, 0x4300000043000000), u128(0xc704c000c704c000, 0xc704c000c704c000));
    return v2;
}
