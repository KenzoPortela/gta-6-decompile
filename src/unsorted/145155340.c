#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145155340.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400598b0.h"
#include "unsorted/1400f6fe0.h"
#include "unsorted/1400f7ec0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140280040.h"
#include "unsorted/140450d10.h"
#include "unsorted/14080e0b0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/145155b80.h"
#include "unsorted/1455db8cc.h"

void sub_145155340(struct s_140280040_1 *a1, struct s_145155340_1 *a2)
{
    struct s_145155340_32 *v1;
    uint64_t v2, v3, v4, v6, v35, v59;
    bool v5;
    void *v7, *v8, *v11, *v19, *v22, *v31, *v42, *v45, *v55;
    struct s_145155340_33 *v9;
    uint32_t v10, v12, v13, v14, v15, v17, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v32, v33,
        v34, v36, v37, v38, v39, v41, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58;
    uint8_t v16, v40;
    uint128_t v23, v46;

    v1 = *(ptr_u *)&g_1498f1478;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_145155720(v8);
            sub_140280040(v8, a1);
            v9 = *(ptr_u *)&g_1498f1478;
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = v8 + 1604;
            v12 = *(uint32_u *)v11;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (uint8_t)v15 & 0x7f;
            for (;;) {
                v17 = *(uint32_u *)&g_14a4a14a8;
                if (v17 == 0) {
                    v18 = 0;
                    goto continue_b38;
                }
                v19 = *(ptr_u *)&g_14a4a14b0;
                v20 = v17 - 1;
                v21 = v20 & (v15 >> 7);
                for (;;) {
                    v22 = v19 + (uint64_t)v21 * 144;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        for (;;) {
                            if (*(uint32_u *)(v22 + ((uint64_t)ctz32(v25) << 3) + 16) == v12) goto break_b16;
                            v26 = (v25 - 1) & v25;
                            if (v26 == 0) break;
                            v25 = v26;
                        }
                    }
                    v27 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v27 != 0) break;
                    v21 = (v21 + 1) & v20;
                }
                v28 = *(uint32_u *)&g_14a4a14ac;
                if (v28 == v17 * 1392 / 100) {
                    v18 = v28;
                    goto continue_b38;
                }
                v29 = ctz32(v27);
                *(uint8_t *)(v22 + v29) = v16;
                *(uint32_u *)&g_14a4a14ac = *(uint32_u *)&g_14a4a14ac + 1;
                v30 = (v21 << 4) | v29;
                v31 = *(ptr_u *)&g_14a4a14b0;
                v32 = *(uint32_u *)&g_14a4a14a8 << 4;
                if (v30 == v32) {
                    v33 = v30;
                } else {
                    v33 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                v35 = (uint64_t)v31 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3);
                *(uint32_u *)(v35 + 16) = v12;
                *(uint32_u *)(v35 + 20) = v10;
                break;
            continue_b38:
                sub_1400598b0(&g_14a4a14a8, v18 << 1);
            }
        break_b16:
            v36 = *(uint32_u *)(v8 + 1608);
            v37 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
            v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
            v39 = (v38 >> 16) ^ v38;
            v40 = (uint8_t)v39 & 0x7f;
            for (;;) {
                v41 = *(uint32_u *)&g_14a4a14b8;
                if (v41 != 0) {
                    v42 = *(ptr_u *)&g_14a4a14c0;
                    v43 = v41 - 1;
                    v44 = v43 & (v39 >> 7);
                    for (;;) {
                        v45 = v42 + (uint64_t)v44 * 144;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v47 != 0) {
                            v48 = (uint16_t)v47;
                            for (;;) {
                                if (*(uint32_u *)(v45 + ((uint64_t)ctz32(v48) << 3) + 16) == v36) goto break_b26;
                                v49 = (v48 - 1) & v48;
                                if (v49 == 0) break;
                                v48 = v49;
                            }
                        }
                        v50 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v50 != 0) break;
                        v44 = (v44 + 1) & v43;
                    }
                    v51 = *(uint32_u *)&g_14a4a14bc;
                    if (v51 == v41 * 1392 / 100) {
                        v52 = v51;
                        goto continue_b40;
                    }
                    v53 = ctz32(v50);
                    *(uint8_t *)(v45 + v53) = v40;
                    *(uint32_u *)&g_14a4a14bc = *(uint32_u *)&g_14a4a14bc + 1;
                    v54 = (v44 << 4) | v53;
                    v55 = *(ptr_u *)&g_14a4a14c0;
                    v56 = *(uint32_u *)&g_14a4a14b8 << 4;
                    if (v54 == v56) {
                        v57 = v54;
                    } else {
                        v57 = v54;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v57 >> 4) * 144 + (v57 & 0xf)))) break;
                            v58 = v57 + 1;
                            if (v56 == v58) {
                                v57 = v56;
                                break;
                            }
                            v57 = v58;
                        }
                    }
                    v59 = (uint64_t)v55 + (uint64_t)(v57 >> 4) * 144 + ((uint64_t)(v57 & 0xf) << 3);
                    *(uint32_u *)(v59 + 16) = v36;
                    *(uint32_u *)(v59 + 20) = v10;
                    break;
                }
                v52 = 0;
            continue_b40:
                sub_1400598b0(&g_14a4a14b8, v52 << 1);
            }
        break_b26:
            a2->f0x0_64 = *(uint64_u *)v11;
            a2->f0x8_32 = v10;
            a2->f0xc_8 = 1;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_145155720_0 *sub_145155720(struct s_145155720_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v4;
    v256_t v5;

    a1->f0x0_64 = 0x1ffff0001ffff;
    a1->f0x8_32 = 0x1ffff;
    a1->f0x10_64 = 0;
    a1->f0x24_64 = 0;
    a1->f0x30_32 = 0x3fffff;
    a1->f0x38_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)((void *)a1 + 68) = 0;
        a1->f0x54_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)((void *)a1 + 88) = 0;
        a1->f0x68_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 172) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 140) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 108) = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)((void *)a1 + 292) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 280) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 248) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    }
    sub_145155b30((void *)a1 + 32);
    v3 = (void *)a1 + 328;
    sub_145155ab0(v3);
    a1->f0x1c8_32 = 0xffff4000;
    a1->f0x1d0_32 = 0;
    sub_145155ab0((void *)a1 + 472);
    *(v256_u *)((void *)a1 + 604) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 632) = v256(0, 0, 0, 0);
    a1->f0x29c_32 = 0x3fffff;
    a1->f0x2a8_64 = 0;
    a1->f0x2b0_64 = 0x3fffff003fffff;
    *(v256_u *)((void *)a1 + 696) = v256(0, 0, 0, 0);
    a1->f0x2d8_32 = 0;
    sub_145155b80(v3);
    v4 = (void *)a1 + 736;
    sub_145155ab0(v4);
    a1->f0x360_32 = 0xffff4000;
    a1->f0x368_32 = 0;
    sub_145155ab0((void *)a1 + 880);
    *(v256_u *)((void *)a1 + 1012) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1040) = v256(0, 0, 0, 0);
    a1->f0x434_32 = 0x3fffff;
    a1->f0x440_64 = 0;
    a1->f0x448_64 = 0x3fffff003fffff;
    *(v256_u *)((void *)a1 + 1104) = v256(0, 0, 0, 0);
    a1->f0x470_32 = 0;
    sub_145155b80(v4);
    *(v256_u *)((void *)a1 + 1144) = *(v256_t *)&g_1461612a0;
    *(v256_u *)((void *)a1 + 1176) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)((void *)a1 + 1208) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    v5 = *(v256_t *)&g_14616b8e0;
    a1->f0x4d8_32 = 0;
    a1->f0x4dc_8 = 0;
    *(v256_u *)((void *)a1 + 1248) = v5;
    *(v256_u *)((void *)a1 + 1280) = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)((void *)a1 + 1312) = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    a1->f0x540_64 = 0xffffffff;
    a1->f0x548_8 = 0;
    a1->f0x54c_32 = 0xffffffff;
    a1->f0x578_64 = 0;
    *(v256_u *)((void *)a1 + 1368) = v256(0, 0, 0, 0);
    a1->f0x578_32 = 2;
    *(uint64_u *)((void *)a1 + 1488) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1496) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1504) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1512) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1520) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1528) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 1472) = 0;
    a1->f0x640_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 1744) = 0;
    *(uint64_u *)((void *)a1 + 1752) = 0x101010100000000;
    a1->f0x6e0_64 = 0;
    a1->f0x6f0_32 = 0;
    a1->f0x6ec_32 = 3;
    a1->f0x700_8 = a1->f0x700_8 & 0xfe;
    *(uint128_t *)((void *)a1 + 1824) = 0;
    return a1;
}

struct s_145155ab0_0 *sub_145155ab0(struct s_145155ab0_0 *a1)
{
    *(v256_u *)a1 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)((void *)a1 + 32) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint64_u *)((void *)a1 + 64) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    a1->f0x50_16 = 511;
    a1->f0x52_32 = 0;
    sub_145155b10((void *)a1 + 88);
    *(uint128_u *)((void *)a1 + 104) = 0;
    return a1;
}

struct s_145155b10_0 *sub_145155b10(struct s_145155b10_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    return a1;
}

void sub_145155b30(struct s_145155b30_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x10_32 = 0x3fffff;
    *(uint64_u *)a1 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 8) = 0xffffffff00000000;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x20_32 = (uint32_t)v2 & 0x7fff;
    a1->f0x14_8 = 0;
    a1->f0x124_8 = a1->f0x124_8 & 0xe0;
    a1->f0x18_64 = 0;
    return;
}
