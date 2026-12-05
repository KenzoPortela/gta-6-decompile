#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b70e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140315ab0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140ec1490.h"
#include "unsorted/14202a2d0.h"
#include "unsorted/144198240.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144fe8890.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b7a490.h"

uint64_t sub_1431b70e0(struct s_1431b70e0_0 *a1, uint32_t a2, void *a3, float a4)
{
    uint64_t rax;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v7;
    uint8_t v6;
    uint128_t v8, v9, v10;

    if (a2 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 4;
    v4 = a3;
    v5 = (v3 & 0xffffffffffffff00) | 1;
    do {
        v6 = 0;
        v7 = 0;
        do {
            if ((v6 & 1) != 0) {
                v6 = 1;
            } else {
                v8 = v_fsub32x4(*(uint128_t *)(v2 + v7), *(uint128_u *)v4);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v6 = a4 * a4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            }
            v7 = v7 + 80;
        } while (v3 + ((uint64_t)v1 << 6) != v7);
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v6);
        v4 = v4 + 80;
    } while ((uint64_t)v4 != (uint64_t)a2 * 80 + (uint64_t)a3);
    return v5;
}

int32_t sub_1431b7160(uint8_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_1431b7160_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v18, v19, v21, v24;
    uint64_t v3, v17, v22;
    uint128_t v8, v12;
    void *v11, *v23;
    bool v20;

    v1 = (struct s_1431b7160_32 *)a5;
    v2 = a6;
    if ((uint32_t)a2 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
    }
    v4 = a1;
    v5 = v4 * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (uint32_t)(a2 - 1);
        v11 = a3 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint8_t *)(v11 + (uint64_t)v15 * 24 + 16) == a1) {
                    v16 = (v10 << 4) | v15;
                    v17 = v16 != -1 ? (uint64_t)(v16 >> 4) * 400 + (uint64_t)a3 + (uint64_t)(v15 & 0xf) * 24 + 16 : 0;
                    if (v16 == -1) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
                    }
                    v18 = *(uint32_u *)a4;
                    if (v18 == 0) {
                        *(uint32_u *)a4 = v4;
                        v3 = 1;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v19 = (uint32_t)sub_1431b7330((uint32_t)a2, a3, (uint8_t)v18);
                    v20 = v19 == -1;
                    if ((uint8_t)sub_1431b70e0(v20 ? 0 : (v20 ? 0 : (uint64_t)(v19 >> 4) * 400 + (uint64_t)a3 + (uint64_t)(v19 & 0xf) * 24 + 16) + 8, *(uint32_u *)(v17 + 12), *(uint64_u *)(v17 + 16), v2) == 0) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
                    }
                    v21 = v1->f0x4_32;
                    if (v21 != v1->f0x0_32) {
                        v22 = v21;
                    } else {
                        sub_140ec1490(v1, (v21 > 1 ? v21 >> 1 : 1) + v21);
                        v22 = v1->f0x4_32;
                    }
                    v23 = (void *)v1->f0x8_64;
                    v1->f0x4_32 = v22 + 1;
                    *(uint8_t *)(v23 + (uint32_t)v22) = a1;
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v24 = (v14 - 1) & v14;
                if (v24 == 0) break;
                v14 = v24;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 0);
}

int32_t sub_1431b7330(uint32_t a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)a3 * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint8_t *)(v7 + (uint64_t)v11 * 24 + 16) == a3) {
                    return v11 | (v6 << 4);
                }
                v12 = (v10 - 1) & v10;
                if (v12 == 0) break;
                v10 = v12;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v13;
}

int8_t sub_1431b73e0(void)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t v4;

    v1 = (void *)sub_144e76200();
    v2 = VCALL(v1, 18)(v1, 0, 0);
    v3 = (void *)sub_144e76200();
    v4 = (uint8_t)VCALL(v3, 18)(v3, 0, 1)   & ((uint8_t)v2 ^ 1);
    return v4;
}

int8_t sub_1431b7420(struct s_1431b7420_0 *a1, void *a2, uint64_t a3, float a4)
{
    uint32_t v1, v3, v4, v7, v8, v9, v14;
    void *v2, *v5;
    uint128_t v6;
    uint64_t v10;
    struct s_1431b7420_0 *v11;
    struct s_1431b7420_32 *v12;
    struct s_1431b7420_33 *v13;
    uint8_t local_3c[4];

    *(uint32_u *)local_3c = 0;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0x10be168;
        for (;;) {
            v4 = v3 & (v1 - 1);
            v5 = v2 + (uint64_t)v4 * 400;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, u128(0x2727272727272727, 0x2727272727272727)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                for (;;) {
                    v9 = ctz32(v8);
                    if (*(uint8_t *)(v5 + 16 + (uint64_t)v9 * 24) == 3) {
                        if ((v9 | (v4 << 4)) == -1) goto break_b1;
                        v10 = sub_1431b73e0();
                        v11 = *(ptr_u *)&g_14ab56e38;
                        if (((v11 == NULL) | (uint8_t)v10) == 0) {
                            v12 = (struct s_1431b7420_32 *)sub_144da6540(v11->f0x9c_32);
                            if (v12 == NULL) goto break_b1;
                            v13 = (struct s_1431b7420_33 *)v12->f0x10c8_64;
                            if (v13 == NULL || v13->f0x17a0_32 == 0) goto break_b1;
                        } else if ((uint8_t)v10 == 0) goto break_b1;
                        *(uint8_t *)a2 = 1;
                        *(uint32_u *)local_3c = 3;
                        goto break_b1;
                    }
                    v14 = (v8 - 1) & v8;
                    if (v14 == 0) break;
                    v8 = v14;
                }
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
    }
break_b1:
    sub_1431b7160(1, a1->f0x0_32, a1->f0x8_64, local_3c, a3, a4);
    sub_1431b7160(2, a1->f0x0_32, a1->f0x8_64, local_3c, a3, a4);
    if ((uint8_t)sub_1431b7160(3, a1->f0x0_32, a1->f0x8_64, local_3c, a3, a4) != 0) {
        *(uint8_t *)a2 = 1;
    }
    sub_1431b7160(4, a1->f0x0_32, a1->f0x8_64, local_3c, a3, a4);
    return *(uint8_t *)local_3c;
}

int8_t sub_1431b75c0(void *a1, void *a2, struct s_1431b75c0_2 *a3)
{
    struct s_1431b75c0_33 *v1;
    struct s_1431b75c0_34 *v2;
    void *v3;
    uint128_t v4, v5, v12;
    uint32_t v6;
    struct s_1431b75c0_35 *v7;
    struct s_1431b75c0_36 *v8;
    struct s_1431b75c0_37 *v9;
    struct s_1431b75c0_38 *v10;
    uint64_t v11, v13;
    uint8_t local_69[1];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (struct s_1431b75c0_33 *)sub_144e761d0();
    if (v1 != NULL) {
        if ((uint8_t)sub_1431b73e0() != 0) {
            v2 = (struct s_1431b75c0_34 *)v1->f0x2b8_64;
            if (v2 != NULL) {
                v3 = (void *)((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208);
                v4 = *(uint128_t *)(v3 + 48);
                v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
                sub_145b7a490(a2, v3);
                v6 = *(uint32_u *)(v3 + 80);
                a3->f0x0_32 = 1;
                a3->f0x4_32 = v6;
                return 3;
            }
        }
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1431b75c0_36 *)sub_144da6540(v7->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1431b75c0_37 *)v8->f0x10c8_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1431b75c0_38 *)sub_144fe8890(v9->f0x8_64, v9->f0xfc0_32);
    if (v10 != NULL && v10->f0x30_8 == 3) {
        v11 = sub_144198840(v10, v7, 0);
        if ((uint8_t)v11 != 0) {
            v12 = *(uint128_t *)((void *)v10 + 112);
            v13 = (uint64_t)local_48;
            goto L_b17;
        }
        v11 = sub_14202a2d0(v9, v10, local_69);
        if ((uint8_t)v11 != 0) {
            v12 = *(uint128_t *)((void *)v10 + 112);
            v13 = (uint64_t)local_38;
            goto L_b17;
        }
    }
    if (*(int32_u *)&g_148009fd4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148009fd4);
        if (*(uint32_u *)&g_148009fd4 == -1) {
            *(uint8_t *)&g_148009fd0 = (uint8_t)sub_1409d3e70(0x567bb8f5, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_148009fd4);
        }
    }
    if (*(uint8_t *)&g_148009fd0 != 1) {
        return 0;
    }
    sub_144da3570(local_68);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]) != 0) {
        return 0;
    }
    v11 = v9->f0x1788_64;
    if (v11 == 0) {
        return 0;
    }
    v12 = *(uint128_t *)(v11 + 112);
    v13 = (uint64_t)local_58;
L_b17:
    *(uint128_t *)v13 = v12;
    sub_144dc3790(v13, local_68);
    *(uint128_t *)a1 = *(uint128_t *)local_68;
    return 3;
}
