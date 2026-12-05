#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452c64c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140037f30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140077680.h"
#include "unsorted/140090e10.h"
#include "unsorted/140093d90.h"
#include "unsorted/1400c6ae0.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/1400f7ec0.h"
#include "unsorted/1400f8220.h"
#include "unsorted/140164480.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/140388080.h"
#include "unsorted/1404bd6c0.h"
#include "unsorted/1404bd730.h"
#include "unsorted/1404bd890.h"
#include "unsorted/1404bd8c0.h"
#include "unsorted/1404bdf60.h"
#include "unsorted/1404be0e0.h"
#include "unsorted/1404be110.h"
#include "unsorted/1404be430.h"
#include "unsorted/1404be590.h"
#include "unsorted/140577f90.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/14111b630.h"
#include "unsorted/142d15ba0.h"
#include "unsorted/142d15c70.h"
#include "unsorted/1433d5740.h"
#include "unsorted/1433e07d0.h"
#include "unsorted/1433e2b60.h"
#include "unsorted/1437cf3a0.h"
#include "unsorted/1437eb750.h"
#include "unsorted/1437eb7b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e66b30.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f618c0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/145098050.h"
#include "unsorted/14513c630.h"
#include "unsorted/14513c970.h"
#include "unsorted/145416710.h"
#include "unsorted/145464e40.h"
#include "unsorted/1454dcdb0.h"

void sub_1452c64c0(struct s_1452c64c0_0 *a1, struct s_1452c64c0_1 *a2)
{
    uint64_t v1, v19;
    uint8_t v2;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v13, v14, v16, v17, v18;
    void *v4, *v7, *v15;
    uint128_t v8;

    v1 = a2->f0x10_64;
    v2 = (uint8_t)v1 & 0x7f;
    v3 = a1->f0x0_32;
    if (v3 == 0) {
        __trap("bp");
    }
    v4 = (void *)a1->f0x8_64;
    v5 = v3 - 1;
    v6 = v5 & ((uint32_t)v1 >> 7);
    for (;;) {
        v7 = v4 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                if (*(uint64_u *)(v7 + 16 + (ctz32(v10) << 4)) == v1) {
                    return;
                }
                v11 = (v10 - 1) & v10;
                if (v11 == 0) break;
                v10 = v11;
            }
        }
        v12 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v12 == 0) goto continue_1452c65f8;
        if (a1->f0x4_32 == v3 * 1392 / 100) break;
        v13 = ctz32(v12);
        *(uint8_t *)(v7 + v13) = v2;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v14 = (v6 << 4) | v13;
        v15 = (void *)a1->f0x8_64;
        v16 = a1->f0x0_32 << 4;
        if (v14 == v16) {
            v17 = v14;
        } else {
            v17 = v14;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) break;
                v18 = v17 + 1;
                if (v16 == v18) {
                    v17 = v16;
                    break;
                }
                v17 = v18;
            }
        }
        v19 = ((v17 & 0xf) << 4) + ((uint64_t)v15 + (uint64_t)(v17 >> 4) * 272);
        *(uint64_u *)(v19 + 16) = v1;
        *(ptr_u *)(v19 + 24) = a2;
        sub_1452c6650(a2); return;
    continue_1452c65f8:
        v6 = (v6 + 1) & v5;
    }
    __trap("bp");
}

void sub_1452c6650(struct s_1452c6650_0 *a1)
{
    uint32_t v1, v2, v4, v6, v12;
    uint64_t v3, v9, v10;
    struct s_1452c6650_32 *v5;
    void *v7, *v8;
    struct s_1452c6650_33 *v11;

    if (*(uint8_t *)&g_1498e6ba0 != 1) {
        return;
    }
    v1 = a1->f0x70_32;
    if (((uint8_t)v1 & 0x20) != 0) {
        return;
    }
    a1->f0x70_32 = v1 | 0x400;
    if ((uint8_t)sub_144f618c0(a1, 0) != 0) {
        sub_1452c6b90(a1);
    }
    if (sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64) == 0) {
        v2 = a1->f0x48_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 40);
                if ((v4 & 0x3f8000) != 0x98000) goto continue_1452c66bf;
                v5 = *(ptr_u *)&g_14ab7f728;
                v6 = v4 & 0x7fff;
                v7 = (void *)v5->f0x0_64;
                if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) break;
                v8 = v7 + v6 * v5->f0x8_32;
                if (*(uint32_u *)v8 != -1) break;
                v9 = *(uint64_u *)(v8 + 16);
                if (v9 == 0) break;
                v10 = sub_145464e40(v9);
                if (v10 == 0) break;
                v11 = *(ptr_u *)&g_149e576c8;
                v12 = (v10 - v11->f0x0_64) / v11->f0x8_32;
                sub_1433e3460(a1, v12);
                break;
            continue_1452c66bf:
                v3 = v3 + 1;
            } while (v2 != v3);
        }
    }
    sub_1452c6790(a1);
    sub_1452c68b0(*(uint64_u *)&g_149ab14a8, a1);
    a1->f0x70_32 = (a1->f0x70_32 & 0xfbffffdf) | 0x20;
    a1->f0x78_32 = *(uint32_u *)&g_14abbef40;
    sub_1452c6780();
    sub_1452c67b0(a1); return;
}

void sub_1452c6780(void)
{
    *(uint32_u *)&g_14763acd0 = *(uint32_u *)&g_14a943788;
    return;
}

void sub_1452c6790(struct s_1452c6790_0 *a1)
{
    sub_1452c6960(a1);
    a1->f0x72_8 = a1->f0x72_8 | 2;
    return;
}

void sub_1452c67b0(struct s_1452c67b0_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1452c67b0_32 *v4;
    struct s_142d15cc0_0 *v6;
    uint32_t local_14;

    sub_1452c6850(a1);
    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x50000) goto continue_1452c67de;
            v4 = *(ptr_u *)&g_14ab7f6e0;
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x7fff) << 2)) & v4->f0x30_32) != 0 || v4->f0x0_64 == 0) break;
            return;
        continue_1452c67de:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    sub_1404bd6c0(a1, &local_14);
    v5 = local_14;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_142d15cc0_0 *)sub_142d15ba0(*(uint64_u *)&g_149977310, v5);
    if (v6 == NULL) {
        return;
    }
    sub_142d15cc0(v6, a1);
    return;
}

void sub_1452c6850(struct s_1452c6850_0 *a1)
{
    uint64_t local_30;
    uint128_t local_28;

    if (a1->f0x1d_8 != 2) {
        sub_144f92060(a1, &local_28);
        local_30 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(local_28)), 5);
        if (sub_1452c6a60(&local_30) != 0) {
            if ((uint8_t)sub_14513c630(a1) != 0) {
                sub_1404bdf60(a1);
            }
        }
    }
    return;
}

void sub_1452c68b0(struct s_1452c68b0_0 *a1, struct s_1452c68b0_1 *a2)
{
    uint64_t v1, v2, v6, v7, v8;
    struct s_1452c68b0_32 *v3;
    void *v4;
    uint32_t v5;

    if (a2->f0x1d_8 != 12) {
        return;
    }
    v1 = a2->f0x10_64;
    v2 = sub_145416710(a2);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1452c68b0_32 *)sub_14513c970(a1->f0x0_32, a1->f0x8_64, *(uint64_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x10_64;
    v5 = v3->f0xc_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            if (*(uint64_u *)(v4 + v6) == v1) {
                return;
            }
            v6 = v6 + 8;
        } while ((uint64_t)v5 << 3 != v6);
    }
    v7 = a2->f0x10_64;
    if (v5 != v3->f0x8_32) {
        v8 = v5;
    } else {
        sub_140fdaec0((void *)v3 + 8, (v5 > 1 ? v5 >> 1 : 1) + v5);
        v8 = v3->f0xc_32;
        v4 = (void *)v3->f0x10_64;
    }
    v3->f0xc_32 = (uint32_t)v8 + 1;
    *(uint64_u *)(v4 + (v8 << 3)) = v7;
    return;
}

void sub_1452c6960(struct s_1452c6960_0 *a1)
{
    uint16_t v1;
    struct s_1452c6960_32 *v2;
    struct s_1452c6960_33 *v3;
    uint32_t v4, v6, v8, v13, v14;
    uint64_t v5, v10;
    struct s_1452c6960_34 *v7;
    void *v9, *v12;
    struct s_14074bad0_0 *v11;

    if ((a1->f0x51_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_144f618c0(a1, 1) == 0) {
        return;
    }
    v1 = a1->f0x4c_16;
    if ((uint8_t)sub_144e66b80(v1, 0) == 0) {
        return;
    }
    v2 = (struct s_1452c6960_32 *)sub_144f1b9b0(v1);
    if (v2 == NULL || (v2->f0x29_8 & 8) == 0) {
        return;
    }
    v3 = (struct s_1452c6960_33 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x48_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)((void *)a1 + (v5 << 2) + 40);
        if ((v6 & 0x3f8000) == 0x30000) break;
        v5 = v5 + 1;
        if (v4 == v5) {
            return;
        }
    }
    v7 = *(ptr_u *)&g_14ab7f6c0;
    v8 = v6 & 0x7fff;
    v9 = (void *)v7->f0x0_64;
    if (((v9 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0)) == 0 && v3->f0x30_8 != 1) {
        v10 = v8 * v7->f0x8_32;
        v11 = (struct s_14074bad0_0 *)sub_140c1bba0(v3);
        if (v11 != NULL) {
            v12 = v9 + v10;
            v13 = *(uint32_u *)v12;
            sub_140a45400(v11, v13);
            v14 = *(uint32_u *)(v12 + 4);
            if (v14 != 0) {
                sub_1437eb7b0(v11, v13, v14); return;
            }
        }
    }
    return;
}

uint64_t sub_1452c6a60(struct s_1452c6a60_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18;
    void *v4, *v8, *v12;
    uint128_t v9, v13;

    sub_140004b40(&g_149276e60);
    v1 = a1->f0x0_32;
    v2 = v1 == 0x7fffffff ? v1 : a1->f0x4_16 | (v1 << 16);
    v3 = *(uint32_u *)&g_149276e80;
    if (v3 == 0) {
        v4 = NULL;
        sub_144d9dab0(&g_149276e60);
        return (uint64_t)v4;
    }
    v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = *(ptr_u *)&g_149276e88;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + 16 + (v16 << 4)) != v2) goto continue_1452c6b67;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    v4 = NULL;
                    sub_144d9dab0(&g_149276e60);
                    return (uint64_t)v4;
                }
                v4 = *(ptr_u *)(v8 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                if (v4 == NULL) {
                    sub_144d9dab0(&g_149276e60);
                    return (uint64_t)v4;
                }
                if (*(uint8_t *)(v4 + 8) != 0) {
                    sub_144d9dab0(&g_149276e60);
                    return (uint64_t)v4;
                }
                if (*(uint8_t *)(v4 + 9) == 0) {
                    v4 = NULL;
                    sub_144d9dab0(&g_149276e60);
                    return (uint64_t)v4;
                }
                sub_144d9dab0(&g_149276e60);
                return (uint64_t)v4;
            continue_1452c6b67:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v4 = NULL;
            sub_144d9dab0(&g_149276e60);
            return (uint64_t)v4;
        }
        v10 = v11 + 1;
    }
}

void sub_1452c6b90(struct s_1452c6b90_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v13, v14;
    uint16_t v2;
    struct s_1452c6b90_32 *v3;
    struct s_1452c6b90_33 *v4;
    uint8_t v5;
    struct s_1452c6b90_34 *v6;
    struct s_1452c6b90_35 *v7;
    struct s_1452c6b90_36 *v8;
    uint64_t v9, v10, v15;
    struct s_1452c6b90_37 *v11;
    struct s_1452c6b90_38 *v12;
    void *v16, *v17;

    v1 = a1->f0x70_32;
    if (!((v1 >> 10) & 1)) {
        return;
    }
    a1->f0x70_32 = v1 & 0xfffffbff;
    v2 = a1->f0x4c_16;
    if ((uint8_t)sub_144e66b80(v2, 0) == 0) {
        sub_1404bd730(*(uint64_u *)&g_149df7ad8, a1);
        sub_1452c6f00(a1); return;
    }
    v3 = *(ptr_u *)&g_14ab83d78;
    v4 = (struct s_1452c6b90_33 *)sub_144f1ba00(v3->f0xc_32, v3->f0x10_64, v2);
    if (v4 == NULL) {
        sub_1404bd730(*(uint64_u *)&g_149df7ad8, a1);
        sub_1452c6f00(a1); return;
    }
    if ((uint8_t)VCALL(v4, 1)(v4, 0xfb9ad9d7, v2)   == 0) {
        if ((uint8_t)VCALL(v4, 1)(v4, 0xaf4cfc98)   != 0) {
            if ((uint8_t)sub_1404be0e0(a1) != 0) {
                sub_1404be590(a1);
            }
        } else if ((uint8_t)VCALL(v4, 1)(v4, 0x1e6d5291)   != 0) {
            if ((uint8_t)sub_1433e2ce0(a1) != 0) {
                sub_1433e2d30(a1);
            }
        } else if ((uint8_t)VCALL(v4, 1)(v4, 0xb89c3d03)   != 0) {
            if ((uint8_t)sub_1433e31c0(a1) != 0) {
                sub_1433e3240(a1);
            }
        } else {
            if ((uint8_t)VCALL(v4, 1)(v4, 0xc9362768)   != 0) {
                v5 = a1->f0x1d_8;
                if (v5 == 10 || v5 == 5) {
                    v6 = *(ptr_u *)&g_14ab56e38;
                    if (v6 == NULL) goto L_b6;
                    v7 = (struct s_1452c6b90_35 *)sub_144eda700(v6->f0x9c_32);
                    if (v7 == NULL) goto L_b6;
                    v8 = (struct s_1452c6b90_36 *)v7->f0x10868_64;
                    if (v8 == NULL) goto L_b6;
                    sub_1437cf3a0(v8->f0x28_64);
                    goto L_b6;
                }
            }
            if ((v4->f0x37_8 & 0x40) != 0) {
                v9 = a1->f0x20_64;
                v10 = (uint32_t)((rbx & 0xffffffffffffff00) | a1->f0x1c_8);
                v11 = (struct s_1452c6b90_37 *)sub_144f92180(v10, v9);
                if (v11 != NULL && v11->f0x30_8 == 4) {
                    v12 = (struct s_1452c6b90_38 *)sub_14111b720(sub_144f92180(v10, v9));
                    if (v12 == NULL) goto L_b6;
                    v12->f0x61_8 = 1;
                    goto L_b6;
                }
            }
            if ((uint8_t)VCALL(v4, 1)(v4, 0xa8d9022d)   == 0) {
                if ((uint8_t)VCALL(v4, 1)(v4, 0xbf99a174)   != 0 && v4->f0xd8_64 != 0) {
                    sub_1404be430(a1);
                }
            } else {
                v13 = v4->f0x158_32;
                if (v13 != 0) {
                    sub_1404be110(a1, v13);
                }
                sub_1452c6e80(a1);
            }
        }
    } else if ((uint8_t)sub_1452c6e90(a1, v4) != 0 || *(uint8_t *)&g_1498e6ba1 == 1) {
        sub_1404bd8c0(a1, v4);
    }
L_b6:
    if ((a1->f0x56_8 & 2) != 0) {
        v14 = *(uint32_u *)&g_14875c09c;
        if (v14 != *(uint32_u *)&g_14875c098) {
            v15 = v14;
        } else {
            sub_1433e37e0((v14 > 1 ? v14 >> 1 : 1) + v14);
            v15 = *(uint32_u *)&g_14875c09c;
        }
        v16 = *(ptr_u *)&g_14875c0a0;
        *(uint32_u *)&g_14875c09c = v15 + 1;
        v17 = v16 + ((uint64_t)(uint32_t)v15 << 4);
        *(ptr_u *)v17 = a1;
        *(uint32_u *)(v17 + 8) = 0xffffffff;
        sub_1433e3840(v17);
    }
    sub_1404bd730(*(uint64_u *)&g_149df7ad8, a1);
    sub_1452c6f00(a1); return;
}

void sub_1452c6e80(struct s_144ee5920_0 *a1)
{
    sub_1452c7060(a1); return;
}

int32_t sub_1452c6e90(struct s_1452c6e90_0 *a1, struct s_1452c6e90_1 *a2)
{
    if ((uint8_t)sub_1452c6ee0(a1) != 0) {
        return 0;
    }
    if (!(as_f32((uint32_t)sub_1452c6fa0(a1, 0)) > 0.0f)) {
        return 0;
    }
    if ((a1->f0x53_8 & 8) == 0 && (a1->f0x72_8 & 0x40) == 0) {
        return (uint32_t)((a2->f0x2c_8 & 1) == 0);
    }
    return 0;
}

int8_t sub_1452c6ee0(struct s_1452c6ee0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((a1->f0x73_8 & 0x40) != 0) {
        v1 = sub_145098050(a1);
        v2 = (uint32_t)v1 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1452c6f00(struct s_1452c6f00_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v7;
    struct s_1452c6f00_32 *v4;
    void *v6;
    struct s_1452c6f00_33 *v8;
    struct s_14074bad0_0 *v9;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x30000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6c0;
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0) {
        v7 = v5 * v4->f0x8_32;
        v8 = (struct s_1452c6f00_33 *)sub_144f92180((uint32_t)(((uint64_t)v4 & 0xffffffffffffff00) | a1->f0x1c_8), a1->f0x20_64);
        if (v8 != NULL) {
            v9 = (struct s_14074bad0_0 *)sub_1454dcdb0(v8->f0x9c_32);
            if (v9 != NULL) {
                sub_1437eb750(v9, *(uint32_u *)(v6 + v7), 0xb946aef0); return;
            }
        }
    }
    return;
}

float sub_1452c6fa0(void *a1, uint16_t a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1452c6fa0_33 *v4;
    void *v6;
    float v7, v9;
    struct s_1452c6fa0_32 *v8;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0xd0000) goto continue_1452c6fc8;
            v4 = *(ptr_u *)&g_14ab7f760;
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = (float)(int32_t)(uint32_t)*(uint8_t *)(v6 + v5 * v4->f0x8_32 + 8) * 0.01f;
            if (!(1.0f > v7)) break;
            return v7;
        continue_1452c6fc8:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v8 = (struct s_1452c6fa0_32 *)sub_144f1b9b0(a2);
    if (v8 == NULL) {
        return 1.0f;
    }
    v9 = v8->f0x18_f32;
    if (1.0f > v9) {
        return v9;
    }
    return 1.0f;
}

void sub_1452c7060(struct s_144ee5920_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17;
    void *v7, *v11;
    uint128_t v8, v12;
    uint8_t local_28[8];

    sub_144f92060(a1, local_28);
    v1 = *(uint32_u *)&g_149276e80;
    if (v1 == 0) {
        return;
    }
    v2 = f32_to_i32_trunc(f32_round_floor(*(float_u *)local_28)) << 11;
    v3 = ((f32_to_i32_trunc(f32_round_floor(*(float_u *)&local_28[4])) >> 5) & 0xffff) | (v2 & 0xffff0000);
    v4 = ((v2 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_149276e88;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v7 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != v3) goto continue_1452c7168;
                v16 = (v10 << 4) | v15;
                if (v16 != -1) {
                    sub_1404bd890(*(uint64_u *)(v7 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24), a1); return;
                }
                return;
            continue_1452c7168:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
