#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ecb30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140073030.h"
#include "unsorted/140095b40.h"
#include "unsorted/140095c10.h"
#include "unsorted/140095ca0.h"
#include "unsorted/140300240.h"
#include "unsorted/1403d6a30.h"
#include "unsorted/1403d8910.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140be4de0.h"
#include "unsorted/1412d5360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e9d800.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/1456b8520.h"

void sub_1413ecb30(struct class_146500cd0 *a1, uint64_t a2, struct s_1413ed270_1 *a3)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint128_t v3;

    v1 = (uint32_t)a1->f0x8b0_8 & 6;
    if (v1 == 4) {
        sub_1413ed0a0(a2);
    } else {
        if (v1 != 2) {
            return;
        }
        sub_1413ed570(a2);
    }
    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xf9;
    a1->f0x670_64 = sub_1413ed270(a2, a3);
    v2 = (void *)a1 + 1144;
    v3 = *(uint128_u *)v2;
    if ((~v3 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) != 0) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x648_32 != -1) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x64c_32 != -1) {
        sub_1450b6bd0(a1);
    }
    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xfe;
    a1->f0x648_64 = 0xffffffffffffffff;
    *(uint128_u *)v2 = v_eq32x4(v3, v3);
    v4 = a1->f0x690_32;
    if (v4 != -1) {
        sub_140be4de0(v4);
        a1->f0x690_32 = 0xffffffff;
    }
    v5 = a1->f0x68c_32;
    if (v5 == -1) {
        return;
    }
    sub_140be4de0(v5);
    a1->f0x68c_32 = 0xffffffff;
    return;
}

void sub_1413ecc30(struct class_146500cd0 *a1, uint64_t a2, struct s_1413ece80_1 *a3)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint128_t v3;

    v1 = (uint32_t)a1->f0x8b0_8 & 6;
    if (v1 != 0) {
        if (v1 != 2) {
            return;
        }
        sub_1413ed570(a2);
    } else {
        sub_1413ecd20(a2);
    }
    a1->f0x8b0_8 = (a1->f0x8b0_8 & 0xf9) | 4;
    a1->f0x670_64 = sub_1413ece80(a2, a3);
    v2 = (void *)a1 + 1144;
    v3 = *(uint128_u *)v2;
    if ((~v3 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) != 0) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x648_32 != -1) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x64c_32 != -1) {
        sub_1450b6bd0(a1);
    }
    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xfe;
    a1->f0x648_64 = 0xffffffffffffffff;
    *(uint128_u *)v2 = v_eq32x4(v3, v3);
    v4 = a1->f0x690_32;
    if (v4 != -1) {
        sub_140be4de0(v4);
        a1->f0x690_32 = 0xffffffff;
    }
    v5 = a1->f0x68c_32;
    if (v5 != -1) {
        sub_140be4de0(v5);
        a1->f0x68c_32 = 0xffffffff;
    }
    return;
}

void sub_1413ecd20(uint64_t a1)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v16, v18;
    uint64_t v2, v4, v17;
    void *v3, *v9;
    uint128_t v6, v10;
    struct s_1413ecd20_32 *v15;

    sub_140004b40(&g_148fc71e0);
    v1 = *(uint32_u *)&g_148fc71b0;
    if (v1 == 0) {
        sub_144d9dab0(&g_148fc71e0); return;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = *(ptr_u *)&g_148fc71b8;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v3 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (v13 << 4)) == a1) {
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        sub_144d9dab0(&g_148fc71e0); return;
                    }
                    v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    v16 = v15->f0x1d0_32;
                    v15->f0x1d0_32 = v16 - 1;
                    if (v16 != 1) {
                        sub_144d9dab0(&g_148fc71e0); return;
                    }
                    sub_1403d6cf0(v15);
                    sub_144d9c130(v15);
                    v17 = sub_1456b8530(*(uint32_u *)&g_148fc71b0, *(uint64_u *)&g_148fc71b8, a1);
                    if ((uint32_t)v17 == -1) {
                        sub_144d9dab0(&g_148fc71e0); return;
                    }
                    sub_1403d8910(&g_148fc71b0, (uint32_t)v17);
                    sub_144d9dab0(&g_148fc71e0); return;
                }
                v18 = (v12 - 1) & v12;
                if (v18 == 0) break;
                v12 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_148fc71e0); return;
}

uint64_t sub_1413ece80(uint64_t a1, struct s_1413ece80_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v16, v21;
    uint64_t v2, v4, v20, v22;
    void *v3, *v9, *v19;
    uint128_t v6, v10;
    struct s_1413ece80_34 *v15;
    struct s_1413ece80_32 *v17;
    uint16_t v18;
    uint64_t local_50;
    uint8_t local_48[17];

    local_50 = a1;
    sub_140004b40(&g_148fc7200);
    v1 = *(uint32_u *)&g_148fc71c0;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_148fc71c8;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (v13 << 4)) == a1) {
                        v14 = (v8 << 4) | v13;
                        if (v14 == -1) goto break_b4;
                        v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                        if (v15 == NULL) goto break_b4;
                        v15->f0x1d0_32 = v15->f0x1d0_32 + 1;
                        goto L_b11;
                    }
                    v16 = (v12 - 1) & v12;
                    if (v16 == 0) break;
                    v12 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b4:
    v17 = (struct s_1413ece80_32 *)a2->f0x10_64;
    v18 = v17->f0x18_16;
    if (v18 == 0) {
        v15 = NULL;
        sub_144d9dab0(&g_148fc7200);
        return (uint64_t)v15;
    }
    v19 = (void *)v17->f0x10_64;
    v20 = 0;
    for (;;) {
        if ((uint32_t)sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v19 + (v20 << 3)) + 3224) + 8, 0x13dd6ef, 0) == 1) break;
        v20 = v20 + 1;
        if (v18 == v20) {
            v15 = NULL;
            sub_144d9dab0(&g_148fc7200);
            return (uint64_t)v15;
        }
    }
    v15 = (struct s_1413ece80_34 *)sub_144f97130(480);
    if (v15 != NULL) {
        sub_140095c10(v15, a2, a1, 0, 1);
    }
    sub_140095ca0(&g_148fc71c0, local_48, &local_50);
    if (*(uint8_t *)&local_48[16] == 1) {
        v21 = *(uint32_u *)&local_48[12];
        v22 = ((v21 & 0xf) << 4) + ((uint64_t)(v21 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint64_u *)(v22 + 16) = a1;
        *(ptr_u *)(v22 + 24) = v15;
    }
L_b11:
    sub_144e9d800(a2);
    a2->f0x9e_8 = a2->f0x9e_8 | 1;
    sub_144d9dab0(&g_148fc7200);
    return (uint64_t)v15;
}

void sub_1413ed0a0(uint64_t a1)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v21, v24, v25, v26, v27, v28, v29;
    uint64_t v2, v3;
    void *v4, *v11, *v20, *v22;
    uint128_t v7, v8, v12, v23;
    struct s_1413ed0a0_32 *v17;

    sub_140004b40(&g_148fc7200);
    v1 = *(uint32_u *)&g_148fc71c0;
    if (v1 == 0) {
        sub_144d9dab0(&g_148fc7200); return;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_148fc71c8;
    v5 = (v3 >> 33) ^ v3;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v4 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (v15 << 4)) == a1) {
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        sub_144d9dab0(&g_148fc7200); return;
                    }
                    v17 = *(ptr_u *)(v4 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    v18 = v17->f0x1d0_32;
                    v17->f0x1d0_32 = v18 - 1;
                    if (v18 != 1) {
                        sub_144d9dab0(&g_148fc7200); return;
                    }
                    sub_1403d6cf0(v17);
                    sub_144d9c130(v17);
                    v19 = *(uint32_u *)&g_148fc71c0;
                    if (v19 == 0) {
                        sub_144d9dab0(&g_148fc7200); return;
                    }
                    v20 = *(ptr_u *)&g_148fc71c8;
                    for (;;) {
                        v21 = v6 & (v19 - 1);
                        v22 = v20 + (uint64_t)v21 * 272;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v8));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            for (;;) {
                                v26 = ctz32(v25);
                                if (*(uint64_u *)(v22 + 16 + (v26 << 4)) == a1) {
                                    v27 = v26 | (v21 << 4);
                                    if (v27 == -1) {
                                        sub_144d9dab0(&g_148fc7200); return;
                                    }
                                    sub_1403d8910(&g_148fc71c0, v27);
                                    sub_144d9dab0(&g_148fc7200); return;
                                }
                                v28 = (v25 - 1) & v25;
                                if (v28 == 0) break;
                                v25 = v28;
                            }
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                            sub_144d9dab0(&g_148fc7200); return;
                        }
                        v6 = v21 + 1;
                    }
                }
                v29 = (v14 - 1) & v14;
                if (v29 == 0) break;
                v14 = v29;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_148fc7200); return;
}

uint64_t sub_1413ed270(uint64_t a1, struct s_1413ed270_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v16, v21;
    uint64_t v2, v4, v20, v22;
    void *v3, *v9, *v19;
    uint128_t v6, v10;
    struct s_1413ed270_34 *v15;
    struct s_1413ed270_32 *v17;
    uint16_t v18;
    uint64_t local_50;
    uint8_t local_48[17];

    local_50 = a1;
    sub_140004b40(&g_148fc71e0);
    v1 = *(uint32_u *)&g_148fc71b0;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_148fc71b8;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (v13 << 4)) == a1) {
                        v14 = (v8 << 4) | v13;
                        if (v14 == -1) goto break_b4;
                        v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                        if (v15 == NULL) goto break_b4;
                        v15->f0x1d0_32 = v15->f0x1d0_32 + 1;
                        goto L_b15;
                    }
                    v16 = (v12 - 1) & v12;
                    if (v16 == 0) break;
                    v12 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b4:
    v17 = (struct s_1413ed270_32 *)a2->f0x10_64;
    v18 = v17->f0x18_16;
    if (v18 == 0) {
        v15 = NULL;
        sub_144d9dab0(&g_148fc71e0);
        return (uint64_t)v15;
    }
    v19 = (void *)v17->f0x10_64;
    v20 = 0;
    for (;;) {
        if ((uint32_t)sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v19 + (v20 << 3)) + 3224) + 8, 0x13dd6ef, 0) == 1) break;
        v20 = v20 + 1;
        if (v18 == v20) {
            v15 = NULL;
            sub_144d9dab0(&g_148fc71e0);
            return (uint64_t)v15;
        }
    }
    v15 = (struct s_1413ed270_34 *)sub_144f97130(480);
    if (v15 != NULL) {
        sub_140095c10(v15, a2, a1, 0, 0);
    }
    sub_140095ca0(&g_148fc71b0, local_48, &local_50);
    if (*(uint8_t *)&local_48[16] == 1) {
        v21 = *(uint32_u *)&local_48[12];
        v22 = ((v21 & 0xf) << 4) + ((uint64_t)(v21 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint64_u *)(v22 + 16) = a1;
        *(ptr_u *)(v22 + 24) = v15;
    }
L_b15:
    sub_144e9d800(a2);
    a2->f0x9e_8 = a2->f0x9e_8 | 1;
    sub_144d9dab0(&g_148fc71e0);
    return (uint64_t)v15;
}

void sub_1413ed480(struct class_146500cd0 *a1, uint64_t a2, struct s_1413ed740_1 *a3)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint128_t v3;

    v1 = (uint32_t)a1->f0x8b0_8 & 6;
    if (v1 != 4) {
        if (v1 != 0) {
            return;
        }
        sub_1413ecd20(a2);
    } else {
        sub_1413ed0a0(a2);
    }
    a1->f0x8b0_8 = (a1->f0x8b0_8 & 0xf9) | 2;
    a1->f0x670_64 = sub_1413ed740(a2, a3);
    v2 = (void *)a1 + 1144;
    v3 = *(uint128_u *)v2;
    if ((~v3 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) != 0) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x648_32 != -1) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x64c_32 != -1) {
        sub_1450b6bd0(a1);
    }
    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xfe;
    a1->f0x648_64 = 0xffffffffffffffff;
    *(uint128_u *)v2 = v_eq32x4(v3, v3);
    v4 = a1->f0x690_32;
    if (v4 != -1) {
        sub_140be4de0(v4);
        a1->f0x690_32 = 0xffffffff;
    }
    v5 = a1->f0x68c_32;
    if (v5 != -1) {
        sub_140be4de0(v5);
        a1->f0x68c_32 = 0xffffffff;
    }
    return;
}

void sub_1413ed570(uint64_t a1)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v21, v24, v25, v26, v27, v28, v29;
    uint64_t v2, v3;
    void *v4, *v11, *v20, *v22;
    uint128_t v7, v8, v12, v23;
    struct s_1413ed570_32 *v17;

    sub_140004b40(&g_148fc7220);
    v1 = *(uint32_u *)&g_148fc71d0;
    if (v1 == 0) {
        sub_144d9dab0(&g_148fc7220); return;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_148fc71d8;
    v5 = (v3 >> 33) ^ v3;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v4 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (v15 << 4)) == a1) {
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        sub_144d9dab0(&g_148fc7220); return;
                    }
                    v17 = *(ptr_u *)(v4 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    v18 = v17->f0x1d0_32;
                    v17->f0x1d0_32 = v18 - 1;
                    if (v18 != 1) {
                        sub_144d9dab0(&g_148fc7220); return;
                    }
                    sub_1403d6cf0(v17);
                    sub_144d9c130(v17);
                    v19 = *(uint32_u *)&g_148fc71d0;
                    if (v19 == 0) {
                        sub_144d9dab0(&g_148fc7220); return;
                    }
                    v20 = *(ptr_u *)&g_148fc71d8;
                    for (;;) {
                        v21 = v6 & (v19 - 1);
                        v22 = v20 + (uint64_t)v21 * 272;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v8));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            for (;;) {
                                v26 = ctz32(v25);
                                if (*(uint64_u *)(v22 + 16 + (v26 << 4)) == a1) {
                                    v27 = v26 | (v21 << 4);
                                    if (v27 == -1) {
                                        sub_144d9dab0(&g_148fc7220); return;
                                    }
                                    sub_1403d8910(&g_148fc71d0, v27);
                                    sub_144d9dab0(&g_148fc7220); return;
                                }
                                v28 = (v25 - 1) & v25;
                                if (v28 == 0) break;
                                v25 = v28;
                            }
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                            sub_144d9dab0(&g_148fc7220); return;
                        }
                        v6 = v21 + 1;
                    }
                }
                v29 = (v14 - 1) & v14;
                if (v29 == 0) break;
                v14 = v29;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_148fc7220); return;
}

uint64_t sub_1413ed740(uint64_t a1, struct s_1413ed740_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v16, v21;
    uint64_t v2, v4, v20, v22;
    void *v3, *v9, *v19;
    uint128_t v6, v10;
    struct s_1413ed740_34 *v15;
    struct s_1413ed740_32 *v17;
    uint16_t v18;
    uint64_t local_50;
    uint8_t local_48[17];

    local_50 = a1;
    sub_140004b40(&g_148fc7220);
    v1 = *(uint32_u *)&g_148fc71d0;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_148fc71d8;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (v13 << 4)) == a1) {
                        v14 = (v8 << 4) | v13;
                        if (v14 == -1) goto break_b4;
                        v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                        if (v15 == NULL) goto break_b4;
                        v15->f0x1d0_32 = v15->f0x1d0_32 + 1;
                        goto L_b11;
                    }
                    v16 = (v12 - 1) & v12;
                    if (v16 == 0) break;
                    v12 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b4:
    v17 = (struct s_1413ed740_32 *)a2->f0x10_64;
    v18 = v17->f0x18_16;
    if (v18 == 0) {
        v15 = NULL;
        sub_144d9dab0(&g_148fc7220);
        return (uint64_t)v15;
    }
    v19 = (void *)v17->f0x10_64;
    v20 = 0;
    for (;;) {
        if ((uint32_t)sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v19 + (v20 << 3)) + 3224) + 8, 0x13dd6ef, 0) == 1) break;
        v20 = v20 + 1;
        if (v18 == v20) {
            v15 = NULL;
            sub_144d9dab0(&g_148fc7220);
            return (uint64_t)v15;
        }
    }
    v15 = (struct s_1413ed740_34 *)sub_144f97130(480);
    if (v15 != NULL) {
        sub_140095c10(v15, a2, a1, 1, 0);
    }
    sub_140095ca0(&g_148fc71d0, local_48, &local_50);
    if (*(uint8_t *)&local_48[16] == 1) {
        v21 = *(uint32_u *)&local_48[12];
        v22 = ((v21 & 0xf) << 4) + ((uint64_t)(v21 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint64_u *)(v22 + 16) = a1;
        *(ptr_u *)(v22 + 24) = v15;
    }
L_b11:
    sub_144e9d800(a2);
    a2->f0x9e_8 = a2->f0x9e_8 | 1;
    sub_144d9dab0(&g_148fc7220);
    return (uint64_t)v15;
}
