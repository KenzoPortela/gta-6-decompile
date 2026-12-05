#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141962470.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140054df0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140060340.h"
#include "unsorted/140064f50.h"
#include "unsorted/140095400.h"
#include "unsorted/1400fd960.h"
#include "unsorted/1400fda80.h"
#include "unsorted/1400fdc20.h"
#include "unsorted/1400fdca0.h"
#include "unsorted/1400fddc0.h"
#include "unsorted/1400fdea0.h"
#include "unsorted/1400fded0.h"
#include "unsorted/1400fe2b0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/141474e00.h"
#include "unsorted/14186c9c0.h"
#include "unsorted/141936dd0.h"
#include "unsorted/141964780.h"
#include "unsorted/141964790.h"
#include "unsorted/141a1a1e0.h"
#include "unsorted/141a253b0.h"
#include "unsorted/141a25420.h"
#include "unsorted/14497a720.h"
#include "unsorted/14497a770.h"
#include "unsorted/14497a790.h"
#include "unsorted/14497c2f0.h"
#include "unsorted/14497ca10.h"
#include "unsorted/14497d2b0.h"
#include "unsorted/14497d6d0.h"
#include "unsorted/14497d840.h"
#include "unsorted/14497d8d0.h"
#include "unsorted/14497db40.h"
#include "unsorted/14497dce0.h"
#include "unsorted/14497dd30.h"
#include "unsorted/14497ddc0.h"
#include "unsorted/14497de30.h"
#include "unsorted/14497df60.h"
#include "unsorted/14497ebd0.h"
#include "unsorted/144d89bc0.h"
#include "unsorted/144d8a290.h"
#include "unsorted/144d8a2b0.h"
#include "unsorted/144d8a400.h"
#include "unsorted/144d8a450.h"
#include "unsorted/144d8a4a0.h"
#include "unsorted/144d8a550.h"
#include "unsorted/144d8ac10.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9c280.h"
#include "unsorted/144f9c370.h"
#include "unsorted/144f9c430.h"
#include "unsorted/145014330.h"
#include "unsorted/1450498a0.h"
#include "unsorted/145cb11f0.h"

void sub_141962470(struct s_141962470_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x24_32;
    if (v1 != 100) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 20;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 0)(a1);
    }
    sub_141963060(a1);
    VCALL(a1, 4)(a1);
    VCALL(&a1->f0x28_64, 2)(a1);
    sub_141962530(a1);
    VCALL(&a1->f0x1a0_64, 0)(a1);
    a1->f0x120_32 = 0;
    a1->f0x24_32 = 102 - (uint32_t)(a1->f0x100_8 == 0);
    return;
}

void sub_1419624f0(void *a1)
{
    struct s_1419624f0_32 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0x80_32 = 0;
    v1->f0x28_32 = 0;
    return;
}

void sub_141962500(struct s_141962500_0 *a1)
{
    struct s_141962500_32 *v1;
    uint64_t v2;

    v1 = (struct s_141962500_32 *)a1->f0x28_64;
    v2 = VCALL(&a1->f0x8_64, 0)(a1, 1, 4096);
    v1->f0x30_64 = v2;
    v1->f0x0_64 = v2;
    v1->f0x8_64 = 4096;
    return;
}

void sub_141962530(struct s_141962530_0 *a1)
{
    void *v1;
    uint64_t v2;

    sub_1419627a0(a1);
    if (a1->f0x100_8 == 0) {
        sub_141963e90(a1);
        sub_141963cc0(a1);
        sub_141962910(a1);
    }
    sub_141962850(a1);
    if (a1->f0x101_8 != 0) {
        v1 = (void *)a1->f0x0_64;
        *(uint32_u *)(v1 + 40) = 1;
        VTCALL(v1, 0)(a1);
    } else if (a1->f0x124_8 != 0) {
        sub_14497a720(a1);
    } else {
        sub_1419625f0(a1);
    }
    if ((int32_t)a1->f0xf0_32 > 1) {
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a1->f0x102_8 != 0);
    }
    sub_141963140(a1, v2);
    sub_141962710(a1);
    sub_141962690(a1);
    VCALL(&a1->f0x8_64, 6)(a1);
    VCALL(&a1->f0x1c0_64, 0)(a1); return;
}

void sub_1419625f0(struct s_1419625f0_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(&a1->f0x8_64, 0)(a1, 1, 184);
    a1->f0x1e0_64 = v1;
    *(ptr_u *)v1 = (void *)sub_1419636d0;
    *(v256_u *)(v1 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 56) = v256(0, 0, 0, 0);
    return;
}

void sub_141962640(struct s_141962640_0 *a1)
{
    struct s_141962640_32 *v1;

    v1 = (struct s_141962640_32 *)a1->f0x1c0_64;
    sub_1400fe170(a1, 216);
    v1->f0x38_32 = 0;
    if (a1->f0x114_8 != 0) {
        sub_141962f90(a1);
    }
    if (a1->f0x11c_8 != 0) {
        sub_144d8a4a0(a1); return;
    }
    return;
}

void sub_141962690(struct s_141962690_0 *a1)
{
    struct s_141962690_32 *v1;

    v1 = (struct s_141962690_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 64);
    a1->f0x1c0_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_141962640;
    v1->f0x8_64 = (uint64_t)sub_1400fe2b0;
    v1->f0x10_64 = (uint64_t)sub_1400fded0;
    v1->f0x18_64 = (uint64_t)sub_141a1a1e0;
    v1->f0x20_64 = (uint64_t)sub_144d8a2b0;
    v1->f0x28_64 = (uint64_t)sub_144d8a400;
    v1->f0x30_64 = (uint64_t)sub_144d8a450;
    v1->f0x38_32 = 0;
    return;
}

void sub_141962710(struct s_141962710_0 *a1)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = VCALL(&a1->f0x8_64, 0)(a1, 1, 112);
    a1->f0x1a8_64 = v1;
    *(ptr_u *)v1 = (void *)sub_141963590;
    if (a1->f0x100_8 == 0) {
        if ((int32_t)a1->f0x4c_32 >= 1) {
            v2 = (void *)(a1->f0x58_64 + 28);
            v3 = 0;
            do {
                *(uint64_u *)(v1 + (v3 << 3) + 32) = VCALL(&a1->f0x8_64, 2)(a1, 1, *(uint32_u *)v2 << 3, *(uint32_u *)(v2 - 16) << 3);
                v3 = v3 + 1;
                v2 = v2 + 96;
            } while (v3 < (int32_t)a1->f0x4c_32);
        }
    }
    return;
}

void sub_1419627a0(struct s_1419627a0_0 *a1)
{
    struct s_1419627a0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = (struct s_1419627a0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 48);
    a1->f0x1a0_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_1419633d0;
    v1->f0x8_64 = (uint64_t)sub_1400fdea0;
    v1->f0x10_64 = (uint64_t)sub_141a253b0;
    v1->f0x19_8 = 0;
    sub_141964510(a1);
    if (a1->f0xf8_64 != 0) {
        sub_14497df60(a1);
        if (a1->f0x124_8 != 0) {
            a1->f0x102_8 = 1;
        }
    } else {
        a1->f0x124_8 = 0;
        a1->f0xf0_32 = 1;
    }
    v1->f0x20_32 = 0;
    v2 = a1->f0x102_8;
    v1->f0x2c_32 = 0;
    v1->f0x24_32 = 0;
    v3 = a1->f0xf0_32;
    if (v2 != 0) {
        v4 = v3 << 1;
    } else {
        v4 = v3;
    }
    v1->f0x28_32 = v4;
    return;
}

void sub_141962850(struct s_141962850_0 *a1)
{
    struct s_141962850_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_141962850_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 96);
    a1->f0x1d8_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_141964790;
    v2 = a1->f0x108_32;
    if (v2 != 0) {
        if (v2 != 1) {
            if (v2 != 2) {
                v3 = (void *)a1->f0x0_64;
                *(uint32_u *)(v3 + 40) = 48;
                VTCALL(v3, 0)(a1);
            } else {
                v1->f0x8_64 = (uint64_t)sub_14497c2f0;
                v1->f0x38_64 = (uint64_t)sub_14497ca10;
            }
        } else {
            v1->f0x8_64 = (uint64_t)sub_144f9ccb0;
            v1->f0x10_64 = (uint64_t)sub_144d8a550;
        }
    } else {
        v1->f0x8_64 = (uint64_t)sub_144f9ccb0;
        v1->f0x10_64 = (uint64_t)sub_144f9d4d0;
    }
    *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
    return;
}

void sub_141962910(struct s_141962910_0 *a1)
{
    struct s_141962910_32 *v1;
    void *v2;
    int64_t v3;

    v1 = (struct s_141962910_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 112);
    a1->f0x1b0_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_1419635d0;
    if (*(uint8_t *)(a1->f0x1d0_64 + 16) != 0) {
        v1->f0x8_64 = (uint64_t)sub_14497d2b0;
        sub_14497d4b0(a1); return;
    }
    v1->f0x8_64 = (uint64_t)sub_1400fda80;
    if ((int32_t)a1->f0x4c_32 >= 1) {
        v2 = (void *)(a1->f0x58_64 + 28);
        v3 = 0;
        do {
            *(uint64_u *)((void *)v1 + (v3 << 3) + 16) = VCALL(&a1->f0x8_64, 2)(a1, 1, (uint32_t)((int32_t)((*(uint32_u *)v2 * a1->f0x128_32) << 3) / *(int32_u *)(v2 - 20)), a1->f0x12c_32);
            v3 = v3 + 1;
            v2 = v2 + 96;
        } while (v3 < (int32_t)a1->f0x4c_32);
    }
    return;
}

void *sub_1419629d0(struct s_1419629d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1419629d0_32 *v1;
    uint128_t v2, v3;
    uint64_t v4, v6, v9;
    void *v5, *v8, *v14;
    uint32_t v7, v10, v11, v12, v13, v15, v16;

    v1 = (struct s_1419629d0_32 *)a1->f0x8_64;
    v2 = (uint64_t)(int32_t)a3;
    v3 = 0x3b9ac9e8 / v2;
    if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
    v4 = 0x3b9ac9e8 % v2;
    if (a3 > 0x3b9ac9e8) {
        v5 = (void *)a1->f0x0_64;
        *(uint32_u *)(v5 + 40) = 70;
        VTCALL(v5, 0)(a1, v4);
    }
    v6 = a2;
    v7 = (int32_t)v3 >= (int32_t)a4 ? a4 : (uint32_t)v3;
    v1->f0x94_32 = v7;
    v8 = (void *)sub_141962aa0(a1, v6, (uint64_t)a4 << 3);
    if (a4 == 0) {
        return v8;
    }
    v9 = a3;
    v10 = v7;
    v11 = 0;
    do {
        v12 = a4 - v11;
        v13 = v10 < v12 ? v10 : v12;
        v14 = (void *)sub_141962c30(a1, v6, v13 * v9);
        if (v13 == 0) goto continue_b6;
        v15 = v13;
        for (;;) {
            v16 = v11 + 1;
            *(ptr_u *)(v8 + ((uint64_t)v11 << 3)) = v14;
            if (v15 != 1) {
                v11 = v16;
                v14 = v14 + v9;
                v15 = v15 - 1;
            } else {
                v11 = v16;
                break;
            }
        }
    continue_b6:
        v10 = v13;
    } while (v11 < a4);
    return v8;
}

void *sub_141962aa0(struct s_141962aa0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141962aa0_32 *v1;
    uint64_t v2, v4, v5, v8, v10, v11, v12, v13, v15, v16;
    void *v3;
    struct s_141962aa0_33 *v6, *v7, *v9, *v14;

    v1 = (struct s_141962aa0_32 *)a1->f0x8_64;
    if (a3 > 0x3b9ac9e8) {
        sub_144d8a290(a1, 1);
        a2 = (uint32_t)a2;
    }
    v2 = a3 + 7;
    if ((uint32_t)a2 > 1) {
        v3 = (void *)a1->f0x0_64;
        *(uint32_u *)(v3 + 40) = 14;
        *(uint32_u *)(v3 + 44) = a2;
        VCALL(a1, 0)(a1, a2, v2);
        a2 = (uint32_t)a2;
    }
    v4 = v2 & 0xfffffffffffffff8;
    v5 = (int64_t)(int32_t)a2 << 3;
    v6 = (void *)v1 + v5 + 96;
    v7 = (struct s_141962aa0_33 *)v6->f0x0_64;
    if (v7 != NULL) {
        for (;;) {
            v8 = v7->f0x10_64;
            if (v8 >= v4) goto L_b8;
            v9 = (struct s_141962aa0_33 *)v7->f0x0_64;
            if (v9 != NULL) {
                v7 = v9;
            } else {
                break;
            }
        }
    }
    v10 = 0x3b9ac9e8 - v4;
    v11 = *(uint64_u *)((v7 == NULL ? (uint64_t)&g_14674ae60 : (uint64_t)&g_14674ae70) + v5);
    v12 = v11 < v10 ? v11 : v10;
    for (;;) {
        v13 = v4 + 24 + v12;
        v14 = (struct s_141962aa0_33 *)sub_141962c10(v13);
        if (v14 != NULL) break;
        v15 = v12 >> 1;
        if (v12 > 99) {
            v12 = v15;
        } else {
            sub_144d8a290(a1, 2);
            v12 = v15;
        }
    }
    v1->f0x90_32 = v1->f0x90_32 + (uint32_t)v13;
    *(uint128_u *)v14 = 0;
    v14->f0x10_64 = v12 + v4;
    *(ptr_u *)(v7 != NULL ? (uint64_t)v7 : (uint64_t)v6) = v14;
    v7 = v14;
    v8 = v14->f0x10_64;
L_b8:
    v16 = v7->f0x8_64;
    v7->f0x8_64 = v16 + v4;
    v7->f0x10_64 = v8 - v4;
    return (void *)v7 + v16 + 24;
}

uint64_t sub_141962c10(uint64_t a1)
{
    return sub_141962c20(a1);
}

uint64_t sub_141962c20(uint64_t a1)
{
    return sub_144f97130(a1);
}

void *sub_141962c30(struct s_141962c30_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_141962c30_32 *v1;
    uint64_t v2, v4, v6;
    void *v3;
    struct s_141962c30_33 *v5;

    v1 = (struct s_141962c30_32 *)a1->f0x8_64;
    if (a3 > 0x3b9ac9e8) {
        sub_144d8a290(a1, 3);
    }
    v2 = (a3 + 7) & 0xfffffffffffffff8;
    if (a2 > 1) {
        v3 = (void *)a1->f0x0_64;
        *(uint32_u *)(v3 + 40) = 14;
        *(uint32_u *)(v3 + 44) = a2;
        VCALL(a1, 0)(a1);
    }
    v4 = v2 + 24;
    v5 = (struct s_141962c30_33 *)sub_141962ce0(v4);
    if (v5 == NULL) {
        sub_144d8a290(a1, 4);
    }
    v1->f0x90_32 = v1->f0x90_32 + (uint32_t)v4;
    v6 = (uint64_t)v1 + ((int64_t)(int32_t)a2 << 3) + 112;
    v5->f0x0_64 = *(uint64_u *)v6;
    v5->f0x8_64 = v2;
    v5->f0x10_64 = 0;
    *(ptr_u *)v6 = v5;
    return (void *)v5 + 24;
}

uint64_t sub_141962ce0(uint64_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fee6f0;
    if (v1 == 0) {
        return sub_141962c20(a1);
    }
    return ((fn_t)v1)(a1);
}

void sub_141962d00(uint64_t a1)
{
    sub_141962d10(a1, 3); return;
}

void *sub_141962d10(uint64_t a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v21, v33, v34;
    uint32_t v4, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32;
    uint8_t v5;
    void *v8, *v11;
    uint128_t v12;
    uint8_t local_60[8];

    sub_141474e00();
    sub_140054df0(local_60, 256, 0, 1, 1);
    v1 = sub_145014330(a1, (uint32_t)((rbp & 0xffffffffffffff00) | (uint8_t)(a2 == 3)));
    sub_1450498a0(local_60);
    if (v1 == 0) {
        return NULL;
    }
    sub_140004b40(&g_14764b210);
    v2 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v6 = *(uint32_u *)&g_14764b230;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)&g_14764b238;
            v9 = v6 - 1;
            v10 = (v4 >> 7) & v9;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v11 + 16 + (v15 << 5)) == v1) {
                            v16 = v6 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 528 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b30;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b30:
                            v21 = v18 >> 4;
                            v22 = v18 & 0xf;
                            goto break_b22;
                        }
                        v23 = (v14 - 1) & v14;
                        if (v23 == 0) break;
                        v14 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v24 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v25 = *(uint32_u *)&g_14764b234;
            if (v25 != v6 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = v6 << 4;
                v28 = (v10 << 4) | v26;
                *(uint8_t *)(v11 + v26) = v5;
                *(uint32_u *)&g_14764b234 = v25 + 1;
                if (v28 == v27) {
                    v29 = v27;
                } else {
                    v30 = v28;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf)))) {
                            v29 = v30;
                            goto L_b21;
                        }
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v27 != v30);
                    v29 = v27;
                }
            L_b21:
                v32 = v29 & 0xf;
                v21 = v29 >> 4;
                v33 = (v32 << 5) + (v21 * 528 + (uint64_t)v8);
                *(uint64_u *)(v33 + 16) = v1;
                *(uint128_u *)(v33 + 24) = 0;
                *(uint8_t *)(v33 + 40) = 9;
                v22 = v32;
                break;
            }
            v7 = v25;
        }
        sub_145cb11f0(v7 << 1);
    }
break_b22:
    v34 = (v22 << 5) + ((uint64_t)v8 + v21 * 528);
    *(uint64_u *)(v34 + 24) = v1;
    *(uint64_u *)(v34 + 32) = a1;
    *(uint8_t *)(v34 + 40) = a2;
    sub_144d9dab0(&g_14764b210);
    return (void *)v1;
}

void sub_141962f90(struct s_141962f90_0 *a1)
{
    sub_1400fe170(a1, 224);
    sub_1400fe1a0(a1, 16);
    sub_1400fe120(a1, 74);
    sub_1400fe120(a1, 70);
    sub_1400fe120(a1, 73);
    sub_1400fe120(a1, 70);
    sub_1400fe120(a1, 0);
    sub_1400fe120(a1, a1->f0x115_8);
    sub_1400fe120(a1, a1->f0x116_8);
    sub_1400fe120(a1, a1->f0x117_8);
    sub_1400fe1a0(a1, a1->f0x118_16);
    sub_1400fe1a0(a1, a1->f0x11a_16);
    sub_1400fe120(a1, 0);
    sub_1400fe120(a1, 0); return;
}

void sub_141963060(struct s_141963060_0 *a1)
{
    struct s_141963060_32 *v1;
    struct s_141963060_33 *v2;
    struct s_141963060_34 *v3;
    struct s_141963060_35 *v4;
    struct s_141963060_36 *v5;
    struct s_141963060_37 *v6;
    struct s_141963060_38 *v7;
    struct s_141963060_39 *v8;
    struct s_141963060_40 *v9;
    struct s_141963060_41 *v10;
    struct s_141963060_42 *v11;
    struct s_141963060_43 *v12;

    v1 = (struct s_141963060_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v1->f0x80_8 = 0;
    }
    v2 = (struct s_141963060_33 *)a1->f0x68_64;
    if (v2 != NULL) {
        v2->f0x80_8 = 0;
    }
    v3 = (struct s_141963060_34 *)a1->f0x70_64;
    if (v3 != NULL) {
        v3->f0x80_8 = 0;
    }
    v4 = (struct s_141963060_35 *)a1->f0x78_64;
    if (v4 != NULL) {
        v4->f0x80_8 = 0;
    }
    v5 = (struct s_141963060_36 *)a1->f0x80_64;
    if (v5 != NULL) {
        v5->f0x111_8 = 0;
    }
    v6 = (struct s_141963060_37 *)a1->f0xa0_64;
    if (v6 != NULL) {
        v6->f0x111_8 = 0;
    }
    v7 = (struct s_141963060_38 *)a1->f0x88_64;
    if (v7 != NULL) {
        v7->f0x111_8 = 0;
    }
    v8 = (struct s_141963060_39 *)a1->f0xa8_64;
    if (v8 != NULL) {
        v8->f0x111_8 = 0;
    }
    v9 = (struct s_141963060_40 *)a1->f0x90_64;
    if (v9 != NULL) {
        v9->f0x111_8 = 0;
    }
    v10 = (struct s_141963060_41 *)a1->f0xb0_64;
    if (v10 != NULL) {
        v10->f0x111_8 = 0;
    }
    v11 = (struct s_141963060_42 *)a1->f0x98_64;
    if (v11 != NULL) {
        v11->f0x111_8 = 0;
    }
    v12 = (struct s_141963060_43 *)a1->f0xb8_64;
    if (v12 != NULL) {
        v12->f0x111_8 = 0;
    }
    return;
}

void sub_141963140(struct s_141963140_0 *a1, uint8_t a2)
{
    struct s_141963140_32 *v1;
    void *v2;
    int64_t v3;
    uint32_t v4;
    uint64_t v5, v6, v7;
    v256_t v8, v9;

    v1 = (struct s_141963140_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 192);
    a1->f0x1b8_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_141963620;
    if (a2 != 0) {
        if ((int32_t)a1->f0x4c_32 >= 1) {
            v2 = (void *)(a1->f0x58_64 + 32);
            v3 = 0;
            do {
                v4 = *(uint32_u *)(v2 - 20);
                v5 = *(uint64_u *)(a1->f0x8_64 + 40);
                v6 = sub_14497a770(*(uint32_u *)v2, v4);
                *(uint64_u *)((void *)v1 + (v3 << 3) + 112) = ((fn_t)v5)(a1, 1, 0, (uint32_t)sub_14497a770(*(uint32_u *)(v2 - 4), *(uint32_u *)(v2 - 24)), (uint32_t)v6, v4);
                v3 = v3 + 1;
                v2 = v2 + 96;
            } while (v3 < (int32_t)a1->f0x4c_32);
        }
    } else {
        v7 = VCALL(&a1->f0x8_64, 1)(a1, 1, 1280);
        v1->f0x20_64 = v7;
        v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
        v9 = v_add64x4(v8, *(v256_u *)&g_146182360);
        *(v256_u *)((void *)v1 + 40) = v_add64x4(v8, *(v256_u *)&g_146181d60);
        *(v256_u *)((void *)v1 + 72) = v9;
        v1->f0x68_64 = v7 + 1152;
        v1->f0x70_64 = 0;
    }
    return;
}

int32_t sub_141963250(struct s_141963250_0 *a1)
{
    struct s_141963250_32 *v1;
    struct s_141963250_33 *v2, *v3;
    uint32_t v4, v7, v8, v10, v11, v12, v14;
    struct s_141963250_34 *v5, *v6;
    uint64_t v9, v13;

    v1 = (struct s_141963250_32 *)a1->f0x8_64;
    v2 = (struct s_141963250_33 *)v1->f0x80_64;
    if (v2 != NULL) {
        v3 = v2;
        v4 = 0;
        for (;;) {
            if (v3->f0x0_64 == 0) {
                v4 = v4 + v3->f0xc_32 * v3->f0x10_32;
            }
            v3 = (struct s_141963250_33 *)v3->f0x28_64;
            if (v3 == NULL) break;
        }
    } else {
        v4 = 0;
    }
    v5 = (struct s_141963250_34 *)v1->f0x88_64;
    if (v5 != NULL) {
        v6 = v5;
        for (;;) {
            if (v6->f0x0_64 == 0) {
                v4 = v4 + ((v6->f0x10_32 * v6->f0xc_32) << 7);
            }
            v6 = (struct s_141963250_34 *)v6->f0x28_64;
            if (v6 == NULL) break;
        }
    }
    if ((int32_t)v4 <= 0) {
        return v4;
    }
    if (v2 != NULL) {
        do {
            if (v2->f0x0_64 != 0) goto continue_b16;
            v7 = v2->f0x8_32;
            v8 = v2->f0x10_32;
            if ((int32_t)((v7 - 1) / v8 + 1) < 1000000001) {
                v2->f0x14_32 = v7;
                v9 = v7;
            } else {
                v2->f0x14_32 = v8 * 0x3b9aca00;
                sub_1449820c0(a1);
                v2->f0x26_8 = 1;
                v9 = v2->f0x14_32;
            }
            v2->f0x0_64 = sub_1419629d0(a1, 1, v2->f0xc_32, v9);
            v10 = v1->f0x94_32;
            v2->f0x18_32 = v10;
            v2->f0x1c_64 = 0;
            v2->f0x25_8 = 0;
            v4 = v10;
        continue_b16:
            v2 = (struct s_141963250_33 *)v2->f0x28_64;
        } while (v2 != NULL);
        v5 = (struct s_141963250_34 *)v1->f0x88_64;
    }
    for (; v5 != NULL; v5 = v5->f0x28_64) {
        if (v5->f0x0_64 != 0) continue;
        v11 = v5->f0x8_32;
        v12 = v5->f0x10_32;
        if ((int32_t)((v11 - 1) / v12 + 1) < 1000000001) {
            v5->f0x14_32 = v11;
            v13 = v11;
        } else {
            v5->f0x14_32 = v12 * 0x3b9aca00;
            sub_1449820c0(a1);
            v5->f0x26_8 = 1;
            v13 = v5->f0x14_32;
        }
        v5->f0x0_64 = sub_144d89bc0(a1, 1, v5->f0xc_32, v13);
        v14 = v1->f0x94_32;
        v5->f0x18_32 = v14;
        v5->f0x1c_64 = 0;
        v5->f0x25_8 = 0;
        v4 = v14;
    }
    return v4;
}

void sub_1419633d0(struct s_1419633d0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1419633d0_32 *v1;
    uint32_t v2, v4, v5;
    void *v3;
    struct s_1419633d0_33 *v6;

    v1 = (struct s_1419633d0_32 *)a1->f0x1a0_64;
    v2 = v1->f0x20_32;
    if (v2 != 0) {
        if (v2 != 1) {
            if (v2 != 2) {
                v3 = (void *)a1->f0x0_64;
                *(uint32_u *)(v3 + 40) = 48;
                VTCALL(v3, 0)(a1);
                goto L_b5;
            }
        } else {
            sub_1419642e0(a1, __noarg, a3, a4);
            sub_141963b00(a1);
            if (a1->f0x18c_32 != 0 || a1->f0x194_32 == 0 || a1->f0x101_8 != 0) {
                VCALL(&a1->f0x1e0_64, 0)(a1, 1);
                VCALL(&a1->f0x1b8_64, 0)(a1, 2);
                v1->f0x18_8 = 0;
                goto L_b5;
            }
            v1->f0x20_32 = 2;
            v1->f0x24_32 = v1->f0x24_32 + 1;
            a3 = __clobbered_r8;
            a4 = __clobbered_xmm3;
        }
        if (a1->f0x102_8 == 0) {
            sub_1419642e0(a1, __noarg, a3, a4);
            sub_141963b00(a1);
        }
        VCALL(&a1->f0x1e0_64, 0)(a1, 0);
        VCALL(&a1->f0x1b8_64, 0)(a1, 2);
        if (v1->f0x2c_32 != 0) {
            VCALL(&a1->f0x1c0_64, 2)(a1);
        } else {
            VCALL(&a1->f0x1c0_64, 1)(a1);
            VCALL(&a1->f0x1c0_64, 2)(a1);
        }
        v1->f0x18_8 = 0;
    } else {
        sub_1419642e0(a1, __noarg, a3, a4);
        sub_141963b00(a1);
        if (a1->f0x100_8 == 0) {
            VCALL(&a1->f0x1c8_64, 0)(a1);
            VCALL(&a1->f0x1d0_64, 0)(a1);
            VCALL(&a1->f0x1b0_64, 0)(a1, 0);
        }
        VCALL(&a1->f0x1d8_64, 0)(a1);
        VCALL(&a1->f0x1e0_64, 0)(a1, a1->f0x102_8);
        VCALL(&a1->f0x1b8_64, 0)(a1, (uint64_t)((int32_t)v1->f0x28_32 > 1) * 3);
        VCALL(&a1->f0x1a8_64, 0)(a1, 0);
        if (a1->f0x102_8 != 0) {
            v1->f0x18_8 = 0;
        } else {
            v1->f0x18_8 = 1;
        }
    }
L_b5:
    v4 = v1->f0x28_32;
    v5 = v1->f0x24_32;
    v1->f0x19_8 = v5 == v4 - 1;
    v6 = (struct s_1419633d0_33 *)a1->f0x10_64;
    if (v6 != NULL) {
        v6->f0x10_32 = v5;
        v6->f0x14_32 = v4;
    }
    return;
}

void sub_141963590(struct s_141963590_0 *a1, uint64_t a2)
{
    struct s_141963590_32 *v1;
    void *v2;

    if (a1->f0x100_8 == 0) {
        v1 = (struct s_141963590_32 *)a1->f0x1a8_64;
        v1->f0x18_8 = 0;
        v1->f0x10_64 = 0;
        v1->f0x1c_32 = a2;
        if ((uint32_t)a2 != 0) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 4;
            VTCALL(v2, 0)(a1, a2); return;
        }
        v1->f0x8_64 = (uint64_t)sub_1400fd960;
    }
    return;
}

void sub_1419635d0(struct s_1419635d0_0 *a1, uint32_t a2)
{
    struct s_1419635d0_32 *v1;
    void *v2;

    v1 = (struct s_1419635d0_32 *)a1->f0x1b0_64;
    if (a2 != 0) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 4;
        VTCALL(v2, 0)(a1);
    }
    v1->f0x60_32 = a1->f0x34_32;
    v1->f0x64_64 = 0;
    v1->f0x6c_32 = a1->f0x12c_32 << 1;
    return;
}

uint64_t sub_141963620(struct s_141963620_0 *a1, uint32_t a2)
{
    struct s_141963620_32 *v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4;

    v1 = (struct s_141963620_32 *)a1->f0x1b8_64;
    v1->f0x10_32 = 0;
    sub_1400fddc0(a1);
    if (a2 != 0) {
        if (a2 != 2) {
            if (a2 != 3) {
                v2 = (void *)a1->f0x0_64;
                *(uint32_u *)(v2 + 40) = 4;
                return VTCALL(v2, 0)(a1);
            }
            if (v1->f0x70_64 == 0) {
                v3 = (void *)a1->f0x0_64;
                *(uint32_u *)(v3 + 40) = 4;
                VTCALL(v3, 0)(a1);
            }
            v4 = (uint64_t)sub_14497a790;
        } else {
            if (v1->f0x70_64 == 0) {
                v5 = (void *)a1->f0x0_64;
                *(uint32_u *)(v5 + 40) = 4;
                VTCALL(v5, 0)(a1);
            }
            v4 = (uint64_t)sub_14497b300;
        }
    } else {
        if (v1->f0x70_64 != 0) {
            v6 = (void *)a1->f0x0_64;
            *(uint32_u *)(v6 + 40) = 4;
            VTCALL(v6, 0)(a1);
        }
        v4 = (uint64_t)sub_144f9c430;
    }
    v1->f0x8_64 = v4;
    return v4;
}

void sub_1419636d0(struct s_1419636d0_0 *a1, uint8_t a2)
{
    struct s_1419636d0_32 *v1;
    int64_t v2, v12;
    struct s_1419636d0_34 *v3;
    uint32_t v4, v5;
    void *v6, *v7, *v9, *v11;
    uint64_t v8, v10, v14;
    struct s_1419636d0_33 *v13;
    int32_t v15;

    v1 = (struct s_1419636d0_32 *)a1->f0x1e0_64;
    if (a2 != 0) {
        v1->f0x8_64 = (uint64_t)sub_144d8ae40;
        v1->f0x10_64 = (uint64_t)sub_144d8af10;
        if ((int32_t)a1->f0x134_32 >= 1) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 312);
                v4 = v3->f0x14_32;
                v5 = v3->f0x18_32;
                if (v4 >= 4) {
                    v6 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v6 + 40) = 50;
                    *(uint32_u *)(v6 + 44) = v4;
                    VCALL(a1, 0)(a1);
                }
                if (v5 >= 4) {
                    v7 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v7 + 40) = 50;
                    *(uint32_u *)(v7 + 44) = v5;
                    VCALL(a1, 0)(a1);
                }
                v8 = (uint64_t)v1 + ((int64_t)(int32_t)v4 << 3) + 120;
                v9 = *(ptr_u *)v8;
                if (v9 == NULL) {
                    v9 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, 1028);
                    *(ptr_u *)v8 = v9;
                }
                memset(v9, 0, 1028);
                v10 = (uint64_t)v1 + ((int64_t)(int32_t)v5 << 3) + 152;
                v11 = *(ptr_u *)v10;
                if (v11 == NULL) {
                    v11 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, 1028);
                    *(ptr_u *)v10 = v11;
                }
                memset(v11, 0, 1028);
                *(uint32_u *)((void *)v1 + (v2 << 2) + 32) = 0;
                v2 = v2 + 1;
            } while (v2 < (int32_t)a1->f0x134_32);
        }
    } else {
        v1->f0x8_64 = (uint64_t)sub_144f9c890;
        v1->f0x10_64 = (uint64_t)sub_141a25420;
        if ((int32_t)a1->f0x134_32 >= 1) {
            v12 = 0;
            do {
                v13 = *(ptr_u *)((void *)a1 + (v12 << 3) + 312);
                v14 = (int32_t)v13->f0x14_32;
                v15 = v13->f0x18_32;
                sub_141963880(a1, 1, v14, (void *)v1 + 56 + (v14 << 3));
                sub_141963880(a1, 0, (uint32_t)v15, (void *)v1 + 88 + ((int64_t)v15 << 3));
                *(uint32_u *)((void *)v1 + (v12 << 2) + 32) = 0;
                v12 = v12 + 1;
            } while (v12 < (int32_t)a1->f0x134_32);
        }
    }
    v1->f0x18_64 = 0;
    v1->f0x30_32 = a1->f0x10c_32;
    v1->f0x34_32 = 0;
    return;
}

int32_t sub_141963880(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1, *v4, *v5, *v11, *v19, *v20, *v23, *v28, *v29, *v33, *v34;
    uint64_t v2, v6, v7, v8, v12, v16, v21, v24, v25, v26, v32;
    bool v3;
    uint8_t v9, v22, v27, v31, v36;
    int32_t v10, v17;
    int8_t v13;
    uint32_t v14, v15, v18, v30, v35;
    uint8_t local_588[49];

    if ((uint32_t)a3 > 3) {
        v1 = *(ptr_u *)a1;
        *(uint32_u *)(v1 + 40) = 50;
        *(uint32_u *)(v1 + 44) = a3;
        VCALL(a1, 0)(a1);
        a3 = (uint32_t)a3;
        v2 = __clobbered_rdx;
    } else {
        v2 = a2;
    }
    v3 = (uint8_t)a2 == 0;
    v4 = *(ptr_u *)(a1 + ((uint32_t)v3 << 5) + ((int64_t)(int32_t)a3 << 3) + 128);
    if (v4 == NULL) {
        v5 = *(ptr_u *)a1;
        *(uint32_u *)(v5 + 40) = 50;
        *(uint32_u *)(v5 + 44) = a3;
        VCALL(a1, 0)(a1);
        v2 = __clobbered_rdx;
    }
    v6 = *(uint64_u *)a4;
    if (v6 == 0) {
        v6 = VCALL((uint64_t)a1 + 8, 0)(a1, 1, 1280);
        *(uint64_u *)a4 = v6;
        v2 = __clobbered_rdx;
    }
    v7 = 1;
    v8 = 0;
    do {
        v9 = *(uint8_t *)(v4 + v7);
        v10 = v8 + v9;
        if (v10 > 256) {
            v11 = *(ptr_u *)a1;
            *(uint32_u *)(v11 + 40) = 8;
            VTCALL(v11, 0)(a1, v2, v9);
            v2 = __clobbered_rdx;
        }
        if (v9 != 0) {
            memset(local_588 + (int32_t)v8 + 48, (uint32_t)v7, v9);
            v8 = (uint32_t)v10;
            v2 = __clobbered_rdx;
        }
        v7 = v7 + 1;
    } while (v7 != 17);
    v12 = (int32_t)v8;
    *(ptr_u *)&local_588[40] = a1;
    *(uint8_t *)(local_588 + v12 + 48) = 0;
    v13 = *(uint8_t *)&local_588[48];
    v14 = v13;
    if (v13 != 0) {
        v15 = v14;
        v16 = 0;
        v17 = 0;
        do {
            if (v15 == (uint32_t)(int8_t)v14) {
                v16 = (int32_t)v16;
                do {
                    v18 = *(int8_t *)(local_588 + v16 + 49);
                    *(uint32_u *)(local_588 + (v16 << 2) + 320) = v17;
                    v16 = v16 + 1;
                    v17 = v17 + 1;
                } while (v15 == v18);
            }
            if (v17 >= (int32_t)((uint32_t)1 << ((uint8_t)v15 & 0x1f))) {
                v19 = *(ptr_u *)&local_588[40];
                v20 = *(ptr_u *)v19;
                *(uint32_u *)(v20 + 40) = 8;
                VTCALL(v20, 0)(v19);
            }
            v21 = (int32_t)v16;
            v22 = *(uint8_t *)(local_588 + v21 + 48);
            v14 = (v21 & 0xffffffffffffff00) | v22;
            v15 = v15 + 1;
            v17 = v17 << 1;
        } while (v22 != 0);
        v12 = v14;
    }
    *(v256_u *)(v6 + 1248) = v256(0, 0, 0, 0);
    *(v256_u *)(v6 + 1216) = v256(0, 0, 0, 0);
    *(v256_u *)(v6 + 1184) = v256(0, 0, 0, 0);
    *(v256_u *)(v6 + 1152) = v256(0, 0, 0, 0);
    *(v256_u *)(v6 + 1120) = v256(0, 0, 0, 0);
    *(v256_u *)(v6 + 1088) = v256(0, 0, 0, 0);
    *(v256_u *)(v6 + 1056) = v256(0, 0, 0, 0);
    v23 = (void *)(v6 + 1024);
    *(v256_u *)v23 = v256(0, 0, 0, 0);
    if ((int32_t)v8 < 1) {
        return v12;
    }
    v24 = (uint32_t)v8;
    if (v3) {
        v25 = 0;
    } else {
        v26 = 0;
        for (;;) {
            v27 = *(uint8_t *)(v4 + v26 + 17);
            if (v27 > 15 || *(uint8_t *)(v23 + v27) != 0) {
                v28 = *(ptr_u *)&local_588[40];
                v29 = *(ptr_u *)v28;
                *(uint32_u *)(v29 + 40) = 8;
                VTCALL(v29, 0)(v28);
            }
            v30 = *(uint32_u *)(local_588 + (v26 << 2) + 320);
            *(uint32_u *)(v6 + ((uint64_t)v27 << 2)) = v30;
            v31 = *(uint8_t *)(local_588 + v26 + 48);
            v26 = v26 + 1;
            *(uint8_t *)(v6 + v27 + 1024) = v31;
            if (v24 == v26) {
                return ((uint64_t)v30 & 0xffffffffffffff00) | v31;
            }
        }
    }
    do {
        v32 = *(uint8_t *)(v4 + v25 + 17);
        if (*(uint8_t *)(v23 + v32) != 0) {
            v33 = *(ptr_u *)&local_588[40];
            v34 = *(ptr_u *)v33;
            *(uint32_u *)(v34 + 40) = 8;
            VTCALL(v34, 0)(v33);
        }
        v35 = *(uint32_u *)(local_588 + (v25 << 2) + 320);
        *(uint32_u *)(v6 + (v32 << 2)) = v35;
        v36 = *(uint8_t *)(local_588 + v25 + 48);
        v25 = v25 + 1;
        *(uint8_t *)(v6 + v32 + 1024) = v36;
    } while (v24 != v25);
    return ((uint64_t)v35 & 0xffffffffffffff00) | v36;
}

void sub_141963b00(struct s_141963b00_0 *a1)
{
    uint32_t v1, v4, v5, v10, v11, v13, v14, v15, v17, v19;
    struct s_141963b00_33 *v2;
    uint64_t v3;
    void *v6, *v16;
    int32_t v7, v12, v18, v20, v21;
    int64_t v8;
    struct s_141963b00_32 *v9;

    v1 = a1->f0x134_32;
    if (v1 == 1) {
        v2 = (struct s_141963b00_33 *)a1->f0x138_64;
        v3 = v2->f0x1c_64;
        a1->f0x158_64 = v3;
        *(uint64_u *)((void *)v2 + 52) = 0x100000001;
        *(uint64_u *)((void *)v2 + 60) = 0x800000001;
        v2->f0x44_32 = 1;
        v4 = v2->f0xc_32;
        v5 = (uint32_t)(v3 >> 32) % v4;
        v2->f0x48_32 = v5 == 0 ? v4 : v5;
        a1->f0x160_64 = 1;
    } else {
        if (v1 - 5 < 0xfffffffc) {
            v6 = (void *)a1->f0x0_64;
            *(uint32_u *)(v6 + 40) = 26;
            *(uint32_u *)(v6 + 44) = v1;
            *(uint32_u *)(a1->f0x0_64 + 48) = 4;
            VCALL(a1, 0)(a1);
            v7 = a1->f0x134_32;
        } else {
            v7 = v1;
        }
        a1->f0x158_32 = (uint32_t)sub_141964780(a1->f0x30_32, a1->f0x128_32 << 3);
        a1->f0x15c_32 = (uint32_t)sub_141964780(a1->f0x34_32, a1->f0x12c_32 << 3);
        a1->f0x160_32 = 0;
        if (v7 >= 1) {
            v8 = 0;
            do {
                v9 = *(ptr_u *)((void *)a1 + (v8 << 3) + 312);
                v10 = v9->f0xc_32;
                v11 = v9->f0x8_32;
                v9->f0x34_32 = v11;
                v9->f0x38_32 = v10;
                v12 = v10 * v11;
                v9->f0x3c_32 = v12;
                v9->f0x40_32 = v11 << 3;
                v13 = v9->f0x1c_32 % v11;
                v9->f0x44_32 = v13 == 0 ? v11 : v13;
                v14 = v9->f0x20_32 % v10;
                v15 = v14 == 0 ? v10 : v14;
                v9->f0x48_32 = v15;
                if ((int32_t)(a1->f0x160_32 + v12) > 10) {
                    v16 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v16 + 40) = 13;
                    VTCALL(v16, 0)(a1, v15, v11, v10);
                }
                if (v12 < 1) goto continue_141963be7;
                v17 = v12 + 1;
                do {
                    v18 = a1->f0x160_32;
                    v19 = v17 - 1;
                    a1->f0x160_32 = v18 + 1;
                    *(uint32_u *)((void *)a1 + ((int64_t)v18 << 2) + 356) = v8;
                    v17 = v19;
                } while (v17 > 1);
            continue_141963be7:
                v8 = v8 + 1;
            } while (v8 < (int32_t)a1->f0x134_32);
        }
    }
    v20 = a1->f0x110_32;
    if (v20 > 0) {
        v21 = v20 * a1->f0x158_32;
        a1->f0x10c_32 = v21 < 65535 ? v21 : 65535;
    }
    return;
}

uint64_t sub_141963cc0(struct s_141963cc0_0 *a1)
{
    struct s_141963cc0_32 *v1;
    void *v2, *v4, *v16, *v18;
    int32_t v3, v8, v9, v13, v14;
    int64_t v5;
    uint8_t v6, v17;
    uint64_t v7, v12, v15;
    uint32_t v10, v11;

    v1 = (struct s_141963cc0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 104);
    a1->f0x1d0_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_140004380;
    v1->f0x8_64 = (uint64_t)sub_1400fdc20;
    v1->f0x10_8 = 0;
    if (a1->f0x103_8 != 0) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 25;
        VTCALL(v2, 0)(a1);
    }
    v3 = a1->f0x4c_32;
    if (v3 < 1) {
        return (uint64_t)v1;
    }
    v4 = (void *)(a1->f0x58_64 + 12);
    v5 = 0;
    v6 = 1;
    v7 = (uint32_t)v3;
    do {
        v8 = *(uint32_u *)(v4 - 4);
        v9 = a1->f0x128_32;
        if (v8 != v9 || *(uint32_u *)v4 != a1->f0x12c_32) {
            if (v8 << 1 == v9) {
                v10 = *(uint32_u *)v4;
                v11 = a1->f0x12c_32;
                if (v10 == v11) {
                    *(ptr_u *)((void *)v1 + (v5 << 3) + 24) = (void *)sub_14497d840;
                    v6 = 0;
                    goto continue_b9;
                }
                if (v10 << 1 == v11) {
                    if (a1->f0x104_32 != 0) {
                        v12 = (uint64_t)sub_14497d8d0;
                        goto L_b19;
                    }
                    *(ptr_u *)((void *)v1 + (v5 << 3) + 24) = (void *)sub_144f9c370;
                    goto continue_b9;
                }
            }
            v13 = v9 % v8;
            if (v13 == 0) {
                v14 = (int32_t)a1->f0x12c_32 % *(int32_u *)v4;
                if (v14 == 0) {
                    *(ptr_u *)((void *)v1 + (v5 << 3) + 24) = (void *)sub_14497db40;
                    v6 = 0;
                    goto continue_b9;
                }
                v15 = (uint32_t)v14;
            } else {
                v15 = (uint32_t)v13;
            }
            v16 = (void *)a1->f0x0_64;
            *(uint32_u *)(v16 + 40) = 38;
            VTCALL(v16, 0)(a1, v15, v7, (uint32_t)v8);
            v7 = a1->f0x4c_32;
            goto continue_b9;
        }
        if (a1->f0x104_32 == 0) {
            *(ptr_u *)((void *)v1 + (v5 << 3) + 24) = (void *)sub_1400fdca0;
            goto continue_b9;
        }
        v12 = (uint64_t)sub_14497d6d0;
    L_b19:
        *(uint64_u *)((void *)v1 + (v5 << 3) + 24) = v12;
        v1->f0x10_8 = 1;
    continue_b9:
        v5 = v5 + 1;
        v4 = v4 + 96;
    } while (v5 < (int32_t)v7);
    v17 = v6 != 0;
    if (((a1->f0x104_32 == 0) | v17) == 0) {
        v18 = (void *)a1->f0x0_64;
        *(uint32_u *)(v18 + 40) = 99;
        return VTCALL(v18, 1)(a1, 0, v7);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | v17;
}

uint64_t sub_141963e90(struct s_141963e90_0 *a1)
{
    struct s_141963e90_32 *v1;
    uint32_t v2, v4, v5, v7, v13, v16;
    void *v3, *v6, *v9, *v10, *v11, *v12, *v14, *v15;
    uint64_t v8;

    v1 = (struct s_141963e90_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 24);
    a1->f0x1c8_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_140004380;
    v2 = a1->f0x3c_32;
    if (v2 - 2 > 1) {
        if (v2 - 4 > 1) {
            if (v2 != 1) {
                if ((int32_t)a1->f0x38_32 > 0) goto L_b2;
            } else if (a1->f0x38_32 == 1) goto L_b2;
        } else if (a1->f0x38_32 == 4) goto L_b2;
    } else if (a1->f0x38_32 == 3) goto L_b2;
    v3 = (void *)a1->f0x0_64;
    *(uint32_u *)(v3 + 40) = 9;
    VTCALL(v3, 0)(a1);
L_b2:
    v4 = a1->f0x50_32;
    if (v4 != 3) {
        v5 = v4 - 1;
        if (v5 < 5) {
            switch ((uint64_t)v5) {
            case 0:
                if (a1->f0x4c_32 != 1) {
                    v6 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v6 + 40) = 10;
                    VTCALL(v6, 0)(a1, &g_14676f240);
                }
                v7 = a1->f0x3c_32;
                if (v7 != 3) {
                    if (v7 == 2) {
                        v1->f0x0_64 = (uint64_t)sub_1419640b0;
                        v8 = (uint64_t)sub_14497dd30;
                        v1->f0x8_64 = v8;
                        return v8;
                    }
                    if (v7 != 1) {
                        v9 = (void *)a1->f0x0_64;
                        *(uint32_u *)(v9 + 40) = 27;
                        return VTCALL(v9, 0)(a1);
                    }
                }
                v8 = (uint64_t)sub_14497dce0;
                v1->f0x8_64 = v8;
                return v8;
            case 1:
                if (a1->f0x4c_32 != 3) {
                    v10 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v10 + 40) = 10;
                    VTCALL(v10, 0)(a1, &g_14676f240);
                }
                if (a1->f0x3c_32 == 2) {
                    v8 = (uint64_t)sub_14497ddc0;
                    v1->f0x8_64 = v8;
                    return v8;
                }
                v9 = (void *)a1->f0x0_64;
                *(uint32_u *)(v9 + 40) = 27;
                return VTCALL(v9, 0)(a1);
            case 2:
                break;
            case 3:
                if (a1->f0x4c_32 != 4) {
                    v11 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v11 + 40) = 10;
                    VTCALL(v11, 0)(a1, &g_14676f240);
                }
                if (a1->f0x3c_32 == 4) {
                    v8 = (uint64_t)sub_14497ddc0;
                    v1->f0x8_64 = v8;
                    return v8;
                }
                v9 = (void *)a1->f0x0_64;
                *(uint32_u *)(v9 + 40) = 27;
                return VTCALL(v9, 0)(a1);
            case 4:
                if (a1->f0x4c_32 != 4) {
                    v12 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v12 + 40) = 10;
                    VTCALL(v12, 0)(a1, &g_14676f240);
                }
                v13 = a1->f0x3c_32;
                if (v13 == 5) {
                    v8 = (uint64_t)sub_14497ddc0;
                    v1->f0x8_64 = v8;
                    return v8;
                }
                if (v13 != 4) {
                    v9 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v9 + 40) = 27;
                    return VTCALL(v9, 0)(a1);
                }
                v1->f0x0_64 = (uint64_t)sub_1419640b0;
                v8 = (uint64_t)sub_14497de30;
                v1->f0x8_64 = v8;
                return v8;
            default:
                __unreachable();
            }
        }
        if (v4 != a1->f0x3c_32 || a1->f0x4c_32 != a1->f0x38_32) {
            v14 = (void *)a1->f0x0_64;
            *(uint32_u *)(v14 + 40) = 27;
            VTCALL(v14, 0)(a1);
        }
        v8 = (uint64_t)sub_14497ddc0;
        v1->f0x8_64 = v8;
        return v8;
    }
    if (a1->f0x4c_32 != 3) {
        v15 = (void *)a1->f0x0_64;
        *(uint32_u *)(v15 + 40) = 10;
        VTCALL(v15, 0)(a1);
    }
    v16 = a1->f0x3c_32;
    if (v16 == 2) {
        v1->f0x0_64 = (uint64_t)sub_1419640b0;
        v1->f0x8_64 = (uint64_t)sub_144f9c280;
        return (uint64_t)v1;
    }
    if (v16 == 3) {
        v1->f0x8_64 = (uint64_t)sub_14497ddc0;
        return (uint64_t)v1;
    }
    v9 = (void *)a1->f0x0_64;
    *(uint32_u *)(v9 + 40) = 27;
    return VTCALL(v9, 0)(a1);
}

void sub_1419640b0(struct s_1419640b0_0 *a1)
{
    struct s_1419640b0_32 *v1;
    uint64_t v2, v5;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    v256_t v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    void *v22;

    v1 = (struct s_1419640b0_32 *)a1->f0x1c8_64;
    v2 = VCALL(&a1->f0x8_64, 0)(a1, 1, 8192);
    v1->f0x10_64 = v2;
    v3 = u128(0x300000002, 0x100000000);
    v4 = u128(0x700000006, 0x500000004);
    v5 = 0xfffffffffffffc00;
    v6 = u128(0x300000002, 0x100000000);
    v7 = u128(0x700000006, 0x500000004);
    v8 = u128(0x300000002, 0x100000000);
    v9 = u128(0x700000006, 0x500000004);
    v10 = u128(0x300000002, 0x100000000);
    v11 = u128(0x700000006, 0x500000004);
    v12 = u128(0x300000002, 0x100000000);
    v13 = u128(0x700000006, 0x500000004);
    v14 = u128(0x300000002, 0x100000000);
    v15 = u128(0x700000006, 0x500000004);
    v16 = u128(0x300000002, 0x100000000);
    v17 = u128(0x700000006, 0x500000004);
    v18 = u128(0x300000002, 0x100000000);
    v19 = u128(0x700000006, 0x500000004);
    do {
        v20 = concat256_128(v4, v3);
        v21 = v_add32x8(v20, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v22 = (void *)(v2 + v5);
        *(v256_u *)(v22 + 1024) = v_mul32x8(v20, v256(0x4c8b00004c8b, 0x4c8b00004c8b, 0x4c8b00004c8b, 0x4c8b00004c8b));
        v23 = concat256_128(v7, v6);
        v24 = v_add32x8(v23, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_u *)(v22 + 2048) = v_mul32x8(v23, v256(0x964600009646, 0x964600009646, 0x964600009646, 0x964600009646));
        v25 = concat256_128(v9, v8);
        v26 = v_add32x8(v25, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_u *)(v22 + 3072) = v_add32x8(v_mul32x8(v25, v256(0x1d2f00001d2f, 0x1d2f00001d2f, 0x1d2f00001d2f, 0x1d2f00001d2f)), v256(0x800000008000, 0x800000008000, 0x800000008000, 0x800000008000));
        v27 = concat256_128(v11, v10);
        v28 = v_add32x8(v27, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_u *)(v22 + 4096) = v_mul32x8(v27, v256(0xffffd4cdffffd4cd, 0xffffd4cdffffd4cd, 0xffffd4cdffffd4cd, 0xffffd4cdffffd4cd));
        v29 = concat256_128(v13, v12);
        v30 = v_add32x8(v29, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_u *)(v22 + 5120) = v_mul32x8(v29, v256(0xffffab33ffffab33, 0xffffab33ffffab33, 0xffffab33ffffab33, 0xffffab33ffffab33));
        v31 = concat256_128(v15, v14);
        v32 = v_add32x8(v31, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_u *)(v22 + 6144) = v_add32x8(v_shl32x8(v31, 15), v256(0x807fff00807fff, 0x807fff00807fff, 0x807fff00807fff, 0x807fff00807fff));
        v33 = concat256_128(v17, v16);
        v34 = v_add32x8(v33, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_u *)(v22 + 7168) = v_mul32x8(v33, v256(0xffff94d1ffff94d1, 0xffff94d1ffff94d1, 0xffff94d1ffff94d1, 0xffff94d1ffff94d1));
        v35 = concat256_128(v19, v18);
        v36 = v_add32x8(v35, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_u *)(v22 + 8192) = v_mul32x8(v35, v256(0xffffeb2fffffeb2f, 0xffffeb2fffffeb2f, 0xffffeb2fffffeb2f, 0xffffeb2fffffeb2f));
        v3 = trunc128_256(v21);
        v4 = extract128_256(v21, 128);
        v5 = v5 + 32;
        v6 = trunc128_256(v24);
        v7 = extract128_256(v24, 128);
        v8 = trunc128_256(v26);
        v9 = extract128_256(v26, 128);
        v10 = trunc128_256(v28);
        v11 = extract128_256(v28, 128);
        v12 = trunc128_256(v30);
        v13 = extract128_256(v30, 128);
        v14 = trunc128_256(v32);
        v15 = extract128_256(v32, 128);
        v16 = trunc128_256(v34);
        v17 = extract128_256(v34, 128);
        v18 = trunc128_256(v36);
        v19 = extract128_256(v36, 128);
    } while (v5 != 0);
    return;
}

void sub_1419642e0(struct s_1419642e0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    void *v1, *v2, *v13;
    int32_t v3, v12;
    v256_t v4, v5, v6, v8, v10, v15, v16, v17, v21, v22, v23, v24;
    uint64_t v7, v20;
    uint128_t v9, v18, v19;
    uint32_t v11, v14;

    v1 = (void *)a1->f0xf8_64;
    if (v1 != NULL) {
        v2 = v1 + (int64_t)*(int32_u *)(a1->f0x1a0_64 + 44) * 36;
        v3 = *(uint32_u *)v2;
        a1->f0x134_32 = v3;
        if (v3 >= 1) {
            v4 = concat256_128(ymm3h, a4);
            v5 = zext256_64((uint64_t)((int64_t)v3 - 1));
            v6 = zext256_64(a1->f0x58_64);
            v7 = 0;
            do {
                v8 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovd mem=read",   v2 + 4,   v7,   ((uint128_t)v_truncsats32to16x4(extract128_256(v8, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v8)),   &v9);
                v10 = v_add64x4(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v_mul64x4(v_ashr64x4(v_shl64x4(v_zext32to64x4(v9), 32), 32), v256(0x60, 0x60, 0x60, 0x60)));
                __unknown("unlifted vpmaskmovq mem=rw",   (void *)a1 + 312,   v7,   trunc128_256(v8),   trunc128_256(v10),   extract128_256(v8, 128),   extract128_256(v10, 128));
                v7 = v7 + 4;
            } while (((uint32_t)(v3 + 3) & 0xfffffffc) != v7);
        }
        a1->f0x18c_64 = *(uint64_u *)(v2 + 20);
        a1->f0x194_32 = *(uint32_u *)(v2 + 28);
        v11 = *(uint32_u *)(v2 + 32);
    } else {
        v12 = a1->f0x4c_32;
        if (v12 > 4) {
            v13 = (void *)a1->f0x0_64;
            *(uint32_u *)(v13 + 40) = 26;
            *(uint32_u *)(v13 + 44) = v12;
            *(uint32_u *)(a1->f0x0_64 + 48) = 4;
            VCALL(a1, 0)(a1, v13);
            v14 = a1->f0x4c_32;
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
        } else {
            v14 = v12;
        }
        a1->f0x134_32 = v14;
        if ((int32_t)v14 >= 1) {
            v15 = concat256_128(ymm3h, a4);
            v16 = zext256_64((uint64_t)v14 - 1);
            v17 = zext256_64(a1->f0x58_64);
            v18 = u128(0x1, 0x0);
            v19 = u128(0x3, 0x2);
            v20 = 0;
            do {
                v21 = concat256_128(v19, v18);
                v22 = v_add64x4(v21, v256(0x4, 0x4, 0x4, 0x4));
                v23 = xor256(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v15, v15));
                v24 = v_add64x4(v_add64x4(v_mul64x4(and256(v21, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x60, 0x60, 0x60, 0x60)), v_shuffle64x4(v17, v17, 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v21, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x60, 0x60, 0x60, 0x60)), 32));
                __unknown("unlifted vpmaskmovq mem=rw",   (void *)a1 + 312,   v20,   trunc128_256(v23),   trunc128_256(v24),   extract128_256(v23, 128),   extract128_256(v24, 128));
                v20 = v20 + 32;
                v18 = trunc128_256(v22);
                v19 = extract128_256(v22, 128);
            } while ((uint64_t)((v14 + 3) >> 2) << 5 != v20);
        }
        a1->f0x18c_64 = 0x3f00000000;
        a1->f0x194_32 = 0;
        v11 = 0;
    }
    a1->f0x198_32 = v11;
    return;
}

void sub_141964510(struct s_141964510_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint32_t v1, v4, v9, v13, v14, v17, v18, v19, v26, v27, v29, v30, v31, v32, v34, v35, v36;
    int32_t v2, v6, v15, v20, v21, v23, v24, v25;
    void *v3, *v5, *v7, *v12, *v16, *v22, *v28, *v33;
    uint64_t v8, v10;
    int64_t v11;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x34_32;
    if (v1 != 0 && a1->f0x30_32 != 0) {
        if ((int32_t)a1->f0x4c_32 >= 1 && (int32_t)a1->f0x38_32 >= 1) {
            v2 = v1;
            goto L_b4;
        }
    }
    v3 = (void *)a1->f0x0_64;
    *(uint32_u *)(v3 + 40) = 32;
    VTCALL(v3, 0)(a1);
    v2 = a1->f0x34_32;
    rdx = __clobbered_rdx;
    r8 = __clobbered_r8;
L_b4:
    if (v2 > 65500 || (int32_t)a1->f0x30_32 > 65500) {
        *(uint64_u *)(a1->f0x0_64 + 40) = 0xffdc00000029;
        VCALL(a1, 0)(a1);
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
    }
    v4 = a1->f0x48_32;
    if (v4 != 8) {
        v5 = (void *)a1->f0x0_64;
        *(uint32_u *)(v5 + 40) = 15;
        *(uint32_u *)(v5 + 44) = v4;
        VCALL(a1, 0)(a1);
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
    }
    v6 = a1->f0x4c_32;
    if (v6 > 10) {
        v7 = (void *)a1->f0x0_64;
        *(uint32_u *)(v7 + 40) = 26;
        *(uint32_u *)(v7 + 44) = v6;
        *(uint32_u *)(a1->f0x0_64 + 48) = 10;
        VCALL(a1, 0)(a1, rdx, r8, (uint32_t)v6);
        v8 = a1->f0x4c_32;
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
    } else {
        v8 = (uint32_t)v6;
    }
    a1->f0x128_64 = 0x100000001;
    if ((int32_t)v8 < 1) {
        v9 = 1;
        v10 = a1->f0x34_32;
        v11 = v9 << 3;
    } else {
        v12 = (void *)(a1->f0x58_64 + 12);
        v13 = 1;
        v14 = 1;
        v15 = 0;
        do {
            v16 = v12 - 4;
            v17 = *(uint32_u *)v16;
            if (v17 - 5 >= 0xfffffffc) {
                v18 = *(uint32_u *)v12;
                v19 = v18 - 5;
                if (v19 >= 0xfffffffc) {
                    v20 = v17;
                    v21 = v18;
                    goto continue_b12;
                }
                rdx = v19;
            }
            v22 = (void *)a1->f0x0_64;
            *(uint32_u *)(v22 + 40) = 18;
            VTCALL(v22, 0)(a1, rdx, r8, v8);
            v13 = a1->f0x128_32;
            v20 = *(uint32_u *)v16;
            v14 = a1->f0x12c_32;
            v21 = *(uint32_u *)v12;
            v8 = a1->f0x4c_32;
        continue_b12:
            v23 = (int32_t)v13 > v20 ? v13 : (uint32_t)v20;
            v24 = (int32_t)v14 > v21 ? v14 : (uint32_t)v21;
            v25 = v15 + 1;
            a1->f0x128_32 = v23;
            a1->f0x12c_32 = v24;
            v12 = v12 + 96;
            rdx = v13;
            r8 = v14;
            v13 = v23;
            v14 = v24;
            v15 = v25;
        } while (v15 < (int32_t)v8);
        v26 = a1->f0x34_32;
        if ((int32_t)v8 < 1) {
            v27 = v24;
            v10 = v26;
            v11 = v27 << 3;
        } else {
            v28 = (void *)a1->f0x58_64;
            v29 = a1->f0x30_32;
            v30 = v23 << 3;
            v31 = v24 << 3;
            local_50 = v26;
            local_44 = v30;
            local_4c = v31;
            local_48 = v29;
            v32 = 0;
            v33 = v28 + 48;
            for (;;) {
                *(uint32_u *)(v33 - 44) = v32;
                *(uint32_u *)(v33 - 12) = 8;
                v34 = *(uint32_u *)(v33 - 40) * v29;
                *(uint32_u *)(v33 - 20) = (uint32_t)sub_141964780(v34, v30);
                v35 = *(uint32_u *)(v33 - 36) * v26;
                *(uint32_u *)(v33 - 16) = (uint32_t)sub_141964780(v35, v31);
                *(uint32_u *)(v33 - 8) = (uint32_t)sub_141964780(v34, (uint32_t)v23);
                *(uint32_u *)(v33 - 4) = (uint32_t)sub_141964780(v35, (uint32_t)v24);
                *(uint8_t *)v33 = 1;
                v36 = v32 + 1;
                if ((uint32_t)v8 != v36) {
                    v32 = v36;
                    v33 = v33 + 96;
                    v8 = (uint32_t)v8;
                } else {
                    break;
                }
            }
            v10 = v26;
            v11 = v31;
        }
    }
    a1->f0x130_32 = (uint32_t)sub_141964780(v10, v11);
    return;
}
