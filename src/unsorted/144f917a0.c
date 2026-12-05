#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f917a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140077680.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400bd3c0.h"
#include "unsorted/1400f8210.h"
#include "unsorted/1400f8220.h"
#include "unsorted/1400f8500.h"
#include "unsorted/1400f8610.h"
#include "unsorted/1400f87c0.h"
#include "unsorted/1400f8850.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/1404bd6c0.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140989c90.h"
#include "unsorted/1414b37c0.h"
#include "unsorted/14178ee90.h"
#include "unsorted/14220ca30.h"
#include "unsorted/142d14170.h"
#include "unsorted/142d15db0.h"
#include "unsorted/1433d8880.h"
#include "unsorted/1433dcf80.h"
#include "unsorted/1433e07d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14513c630.h"
#include "unsorted/14513c970.h"
#include "unsorted/145416710.h"
#include "unsorted/1454dcdb0.h"
#include "unsorted/145edbef0.h"

void sub_144f917a0(void *a1, struct s_144f918a0_0 *a2, uint64_t a3, uint64_t a4)
{
    sub_144f91a10(a1, a2, a3, a4);
    sub_144f917c0(a2); return;
}

void sub_144f917c0(struct s_144f918a0_0 *a1)
{
    struct s_144f917c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    if (a1 == NULL) {
        return;
    }
    sub_144f918a0(a1);
    v1 = *(ptr_u *)&g_14ab7f648;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

uint64_t sub_144f918a0(struct s_144f918a0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11, v14, v15, v17;
    uint64_t v3, v4, v6, v8, v12, v16, v18, v19;
    struct s_144f918a0_32 *v10;
    struct s_144f918a0_33 *v13;
    bool v20;

    v1 = a1->f0x48_32;
    v2 = a1->f0x48_32;
    a1->f0x48_32 = 0;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)a1 + (v3 << 2) + 40;
        v5 = *(uint32_u *)v4;
        if (v5 == -1) {
            v6 = v5;
        } else {
            v7 = *(uint32_u *)v4;
            *(uint32_u *)v4 = 0xffffffff;
            v8 = (v7 >> 12) & 0x3f8;
            v9 = v7 & 0x7fff;
            v10 = *(ptr_u *)(g_14ab7f690 + v8);
            v6 = *(uint64_u *)(g_14ab7f810 + v8);
            v11 = ~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2)) & v10->f0x30_32;
            v12 = v11 != 0 ? 0 : v9 * v10->f0x8_32 + v10->f0x0_64;
            if (v6 == (uint64_t)sub_145edbef0) {
                if (v12 != 0) {
                    v13 = *(ptr_u *)&g_1498f1488;
                    v14 = (v12 - v13->f0x0_64) / v13->f0x8_32;
                    v15 = ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0x1ff8000) | v14) + 0x8000;
                    v16 = v13->f0x20_64;
                    v17 = (v15 & 0x1ff8000) != 0 ? v15 : (uint32_t)(uint16_t)(v14 | 0x8000);
                    v13->f0x10_32 = v13->f0x10_32 - 1;
                    v18 = v17 & 0x7fff;
                    for (;;) {
                        *(uint32_u *)(v13->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x7fff) | (v17 & 0x1ff8000);
                        v19 = v13->f0x20_64;
                        v20 = v16 == v19;
                        v13->f0x20_64 = v20 ? ((v16 & 0xffffffff00000000) | v18) + 0x100000000 : v19;
                        v6 = v20 ? v16 : v19;
                        if (v16 != v19) {
                            v16 = v6;
                        } else {
                            break;
                        }
                    }
                    if (v13->f0x18_64 != 0) {
                        v6 = sub_140189080(v13, v12);
                    }
                }
            } else {
                v6 = ((fn_t)v6)(v12, v10, v11);
            }
        }
        v3 = v3 + 1;
        if (v3 == v1) break;
    }
    return v6;
}

void sub_144f91a10(struct s_144f91a10_0 *a1, struct s_144f91a10_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v10, v11, v12, v13, v14, v15, v16, v22, v23, v26, v31, v32, v34, v35;
    uint64_t v3, v17, v18, v19, v25, v27, v28, v33;
    void *v4, *v8, *v20, *v24, *v29;
    uint128_t v5, v9, v21, v30;

    sub_144f91ca0(a2, a3);
    v1 = a2->f0x1c_8;
    if (v1 == 3) {
        sub_144f92280(a1, a2);
    } else if (v1 == 1) {
        sub_1400f8500(a1, a2, a4);
    } else if (v1 == 2) {
        sub_1400f87c0(a2, (uint8_t)a4);
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0x10_64;
    v4 = (void *)a1->f0x8_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = (uint32_t)v3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v8 + 16 + (v12 << 4)) != v3) goto continue_144f91b75;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = v13 >> 4;
                v15 = v14;
                v16 = v12 & 0xf;
                v17 = v2;
                for (;;) {
                    v18 = v14;
                    v19 = v18 * 272;
                    v20 = v4 + v19;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    v23 = v22 == 0 ? 16 : ctz32(v22);
                    if (v14 != v15) {
                        if (v23 == 0) break;
                        v24 = v20 + 16;
                        v25 = 0;
                        while ((v26 = (*(uint32_u *)v24 >> 7) & (uint32_t)(v17 - 1), (v15 < v26 ? (uint32_t)v17 : 0) + (v15 - v26) > v14 - v26 + (v14 < v26 ? (uint32_t)v17 : 0))) {
                            v25 = v25 + 1;
                            if (v23 == v25) {
                                v27 = v23;
                                goto L_b14;
                            }
                            v24 = v24 + 16;
                        }
                        v28 = v16;
                        v29 = v4 + (uint64_t)v15 * 272;
                        *(uint8_t *)(v29 + v28) = *(uint8_t *)(v20 + v25);
                        *(uint128_u *)(v29 + (v28 << 4) + 16) = *(uint128_u *)v24;
                        v4 = (void *)a1->f0x8_64;
                        v20 = v4 + v19;
                        v30 = *(uint128_t *)v20;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        v27 = v31 != 0 ? ctz32(v31) : 16;
                    } else {
                        v27 = v23;
                        v25 = v16;
                    }
                    v32 = v27 - 1;
                    if (v32 != (uint32_t)v25) {
                        v33 = (uint32_t)v25;
                        *(uint8_t *)(v20 + v33) = *(uint8_t *)(v20 + v32);
                        *(uint128_u *)(v20 + (v33 << 4) + 16) = *(uint128_u *)(v20 + ((uint64_t)v32 << 4) + 16);
                        v4 = (void *)a1->f0x8_64;
                        v15 = v18;
                        v16 = v32;
                    } else {
                        v15 = v18;
                        v16 = v25;
                    }
                L_b14:
                    if ((uint32_t)v27 != 16) break;
                    v34 = a1->f0x0_32;
                    v14 = (v14 + 1) & (v34 - 1);
                    v17 = v34;
                }
                *(uint8_t *)(v4 + (uint64_t)v15 * 272 + v16) = 128;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                return;
            continue_144f91b75:
                v35 = (v11 - 1) & v11;
                v11 = v35;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_144f91ca0(struct s_144f91ca0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x70_32;
    if ((~v1 & 0x20020) != 0) {
        if (((uint8_t)v1 & 0x20) == 0) {
            return;
        }
        a1->f0x70_32 = v1 & 0xffffffdf;
        if ((v1 >> 17) & 1) {
            sub_144f91d20(a1);
        }
    } else {
        a1->f0x70_32 = v1 & 0xffffffdf;
        sub_144f91d20(a1);
    }
    sub_144f91d40(*(uint64_u *)&g_149ab14a8, a1);
    sub_144f91d10(a1);
    sub_1400f8220(a1, a2); return;
}

void sub_144f91d10(struct s_144f91e60_0 *a1)
{
    sub_144f91e60(a1); return;
}

void sub_144f91d20(struct s_144f91d20_0 *a1)
{
    sub_144f91dc0(a1);
    a1->f0x72_8 = a1->f0x72_8 & 0xfd;
    return;
}

void sub_144f91d40(struct s_144f91d40_0 *a1, struct s_144f91d40_1 *a2)
{
    uint64_t v1, v2, v6;
    struct s_144f91d40_32 *v3;
    uint32_t v4;
    void *v5, *v7, *v8;

    if (a2->f0x1d_8 != 12) {
        return;
    }
    v1 = a2->f0x10_64;
    v2 = sub_145416710(a2);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144f91d40_32 *)sub_14513c970(a1->f0x0_32, a1->f0x8_64, *(uint64_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x10_64;
    v6 = 0;
    for (;;) {
        v7 = v5 + (v6 << 3);
        if (*(uint64_u *)v7 == v1) break;
        v6 = v6 + 1;
        if (v4 == v6) {
            return;
        }
    }
    v8 = v7 + 8;
    memmove(v7, v8, v5 + ((uint64_t)v4 << 3) - (uint64_t)v8);
    v3->f0xc_32 = v3->f0xc_32 - 1;
    return;
}

void sub_144f91dc0(struct s_144f91dc0_0 *a1)
{
    struct s_144f91dc0_32 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3, v8;
    struct s_144f91dc0_33 *v5;
    void *v7;
    struct s_14178ee90_0 *v9;

    v1 = (struct s_144f91dc0_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x48_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x30000) break;
        v3 = v3 + 1;
        if (v2 == v3) {
            return;
        }
    }
    v5 = *(ptr_u *)&g_14ab7f6c0;
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) == 0) {
        v8 = v6 * v5->f0x8_32;
        v9 = (struct s_14178ee90_0 *)sub_1454dcdb0(v1->f0x9c_32);
        if (v9 != NULL) {
            sub_14178ee90(v9, *(uint32_u *)(v7 + v8), 0); return;
        }
    }
    return;
}

void sub_144f91e60(struct s_144f91e60_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_144f91e60_32 *v4;
    struct s_144f91e60_33 *v6;
    struct s_144f91e60_34 *v7;
    uint32_t local_14;

    sub_144f91f10(a1);
    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x50000) goto continue_144f91e8e;
            v4 = *(ptr_u *)&g_14ab7f6e0;
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x7fff) << 2)) & v4->f0x30_32) != 0 || v4->f0x0_64 == 0) break;
            return;
        continue_144f91e8e:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    sub_1404bd6c0(a1, &local_14);
    v5 = local_14;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_149977310;
    v7 = (struct s_144f91e60_34 *)sub_142d158d0(v6->f0x4_32, v6->f0x8_64, v5);
    if (v7 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v7, 2)(v7, __noarg, v5)   != 5) {
        return;
    }
    sub_142d15db0(v7, a1);
    return;
}

void sub_144f91f10(struct s_14513c630_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19;
    void *v7, *v11;
    uint128_t v8, v12;
    bool v17;
    struct s_144f91f10_32 *v18;
    uint8_t local_28[8];

    if (*(int16_u *)&g_14928d7e8 > 0) {
        return;
    }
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
                if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != v3) goto continue_144f9203e;
                v16 = (v10 << 4) | v15;
                v17 = v16 != -1;
                if (!v17) {
                    return;
                }
                if ((uint8_t)sub_14513c630(a1) == 0) {
                    return;
                }
                v18 = *(ptr_u *)((v17 ? ((v15 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v16 >> 4) * 272) + 16 : 0) + 8);
                if (v18 == NULL) {
                    return;
                }
                v18->f0x64_8 = 1;
                return;
            continue_144f9203e:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_144f92060(uint64_t a1, struct s_1433dd9e0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_28[16];

    v1 = sub_144f92180(*(uint8_t *)(a1 + 28), *(uint64_u *)(a1 + 32));
    if (v1 != 0) {
        if (*(int8_t *)(a1 + 93) < 0) {
            sub_1433dd9e0(a1, local_28);
            a1 = (uint64_t)local_28;
        }
        v2 = *(uint32_u *)a1;
        v3 = *(uint128_t *)(v1 + 112);
        v4 = *(uint32_u *)(a1 + 4);
        v5 = *(uint32_u *)(a1 + 8);
        v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v3)));
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_shuffle32x4(v6, v3, 0, 1, 2, 7);
        v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
        v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), 0, 1, 2, 7);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    } else {
        if (*(int8_t *)(a1 + 93) < 0) {
            sub_1433dd9e0(a1, a2); return;
        }
        *(uint128_t *)a2 = *(uint128_t *)a1;
    }
    return;
}

void *sub_144f92180(uint64_t a1, uint64_t a2)
{
    struct s_144f92180_32 *v1;
    bool v2;
    uint64_t v3;

    v1 = (struct s_144f92180_32 *)sub_144f921d0(a1, a2);
    v2 = v1 != NULL;
    if (v2) {
        v3 = sub_1400f8210(v1->f0x60_64, v1->f0x68_8);
    } else {
        v3 = a1;
    }
    if (!v2) {
        v3 = (uint8_t)a1 == 1 ? a2 : 0;
    }
    return (void *)v3;
}

void *sub_144f921d0(uint8_t a1, uint64_t a2)
{
    if (a1 != 2) {
        a2 = 0;
    }
    return (void *)a2;
}

void sub_144f921e0(struct s_144f921e0_0 *a1, void *a2)
{
    void *v1, *v3, *v9;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8;

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v3 = v1 + v5;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                a1->f0x62_8 = 1;
                return;
            }
        }
        if (v4 - 8 != v5) {
            v6 = v5 + 8;
            for (;;) {
                v7 = *(uint64_u *)(v1 + v6);
                if (v7 != (uint64_t)a2) {
                    *(uint64_u *)v3 = v7;
                    v3 = v3 + 8;
                }
                v6 = v6 + 8;
                if (v4 == v6) break;
            }
        }
    }
    v8 = (uint64_t)v2 << 3;
    v9 = v1 + v8;
    if (v3 == v9) {
        a1->f0x62_8 = 1;
        return;
    }
    memmove(v3, v9, v8 + a1->f0x28_64 - (uint64_t)v9);
    a1->f0x24_32 = a1->f0x24_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 3);
    a1->f0x62_8 = 1;
    return;
}

void sub_144f92280(struct s_144f92280_0 *a1, struct s_144f92280_1 *a2)
{
    struct s_144f92280_32 *v1;
    uint32_t v2, v7, v12, v15, v17, v18;
    void *v3, *v4, *v6, *v9, *v11;
    uint64_t v5, v10, v13, v16, v19, v20;
    int32_t v8;
    struct s_144f92280_33 *v14;
    bool v21;

    v1 = (struct s_144f92280_32 *)sub_1400f8610(a2->f0x1c_8, a2->f0x20_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v3;
    v5 = (uint64_t)v2 << 3;
    while (*(uint64_u *)v4 != (uint64_t)a2) {
        if (v5 == 8) {
            return;
        }
        v4 = v4 + 8;
        v5 = v5 - 8;
    }
    v6 = v3 + ((uint64_t)(v2 - 1) << 3);
    if (v6 == v4) {
        v7 = v2;
    } else {
        *(uint64_u *)v4 = *(uint64_u *)v6;
        v7 = v1->f0xc_32;
    }
    v1->f0xc_32 = v7 - 1;
    if (v7 != 1) {
        return;
    }
    sub_1400f8850(a1->f0x38_64, v1->f0x0_64);
    v8 = a1->f0x14_32;
    if (v8 >= 1) {
        v9 = (void *)a1->f0x18_64;
        v10 = 0;
        for (;;) {
            v11 = v9 + (v10 << 3);
            if (*(uint64_u *)v11 == (uint64_t)v1) break;
            v10 = v10 + 1;
            if ((uint64_t)v8 == v10) goto L_b18;
        }
        v12 = v8 - 1;
        if (v12 != (uint32_t)v10) {
            *(uint64_u *)v11 = *(uint64_u *)(v9 + ((uint64_t)v12 << 3));
            v10 = a1->f0x14_32 - 1;
        }
        a1->f0x14_32 = v10;
    }
L_b18:
    v1->f0xc_32 = 0;
    v13 = v1->f0x10_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v1->f0x8_32 = 0;
    v1->f0x10_64 = 0;
    v14 = *(ptr_u *)&g_14875e4c0;
    v15 = ((uint64_t)v1 - v14->f0x0_64) / v14->f0x8_32;
    v16 = v14->f0x20_64;
    v17 = ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0x7f000000) | v15) + 0x1000000;
    v18 = (v17 & 0x7f000000) != 0 ? v17 : (v15 & 0xffffff) | 0x1000000;
    v14->f0x10_32 = v14->f0x10_32 - 1;
    v19 = v18 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v14->f0x28_64 + (v19 << 2)) = ((uint32_t)v16 & 0xffffff) | (v18 & 0x7f000000);
        v20 = v14->f0x20_64;
        v21 = v16 == v20;
        v14->f0x20_64 = v21 ? ((v16 & 0xffffffff00000000) | v19) + 0x100000000 : v20;
        if (v16 != v20) {
            v16 = v21 ? v16 : v20;
        } else {
            break;
        }
    }
    if (v14->f0x18_64 != 0) {
        sub_140189080(v14, v1); return;
    }
    return;
}
