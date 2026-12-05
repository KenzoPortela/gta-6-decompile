#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141857a20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007340.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006cfb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14025cfe0.h"
#include "unsorted/1406983f0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140ae3280.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/14105dcc0.h"
#include "unsorted/1412669b0.h"
#include "unsorted/1412669d0.h"
#include "unsorted/14144ee00.h"
#include "unsorted/14167f190.h"
#include "unsorted/14286f870.h"
#include "unsorted/142b1d770.h"
#include "unsorted/142b1ecf0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145071840.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453219e0.h"

void class_14637c770::vf40(struct s_1400016d0_33 *a2)
{
    struct s_141857a20_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    struct s_1412669d0_0 *v9;

    sub_14144ee00(((struct class_14637e0e0 *)(this)));
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c34ad8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(ptr_u *)v8 = ((char *)((void *)this)) + 224;
            this->f0x110_64 = (uint64_t)v8;
            sub_141857e70(this);
            v9 = (struct s_1412669d0_0 *)this->f0x10_64;
            if (v9 != NULL) {
                if ((uint8_t)sub_1412669b0(v9) != 0) {
                    sub_141857d80(((struct class_14637e0e0 *)(this)), a2, 1); return;
                }
            }
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_141857b00(struct s_141857b00_0 *a1)
{
    if (a1->f0x68_32 == 2) {
        sub_141857b70(a1);
    } else {
        sub_141680320(a1);
    }
    if ((uint8_t)VCALL(a1, 47)(a1)   == 0 && a1->f0x68_32 == 2) {
        sub_14286f870(a1->f0x5c_32);
        a1->f0x68_32 = 0;
    }
    return;
}

void sub_141857b50(void *a1)
{
    VCALL(a1, 46)(a1); return;
}

int8_t class_14637c770::vf46()
{
    return this->f0x190_32 != 3;
}

void sub_141857b70(struct s_141857b70_0 *a1)
{
    uint32_t v1;
    struct s_141857b70_32 *v2;
    uint64_t v3;
    uint32_t local_5c;
    uint8_t local_58[64];

    sub_141680320(a1);
    if ((uint8_t)VCALL(a1, 46)(a1)   == 0) {
        return;
    }
    sub_141857cb0(a1, &local_5c);
    v1 = local_5c;
    if (v1 == 0) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    VCALL(a1, 19)(a1, local_58);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) == 0) {
        return;
    }
    if (a1->f0x20_64 == 0) {
        v2 = (struct s_141857b70_32 *)sub_144f97130(24);
        if (v2 == NULL) {
            a1->f0x20_64 = 0;
            return;
        }
        v2->f0x0_64 = 0x1ffff00000000;
        *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
        a1->f0x20_64 = (uint64_t)v2;
    }
    v3 = sub_142b1df80(((struct s_1401013c0_1 *)(local_58)), v1, 0);
    sub_142b1d7b0(((struct s_14025cfe0_0 *)(a1->f0x20_64)), (uint32_t)v3);
    if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(a1->f0x20_64))) != 0) {
        sub_142b1ecf0((uint32_t)v3, VCALL(a1, 48)(a1));
    }
    return;
}

int8_t class_14637e0e0::vf46()
{
    bool v1;

    v1 = (uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) != 0;
    return v1;
}

int32_t sub_141857c80(struct s_141857c80_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v3 = v3 + (*(uint32_u *)(((char *)((void *)a1)) + v2 + 20) < 3);
            v2 = v2 + 40;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) == v2) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_141857cb0(struct s_141857cb0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;
    struct s_141857cb0_32 *v5;
    uint32_t local_1c;

    VCALL(a1, 49)(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        v2 = VCALL(a1, 34)(a1);
        v3 = (void *)a1->f0x18_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_141857cb0_32 *)VCALL(v3, 3)(v3, (uint32_t)v2);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = v5->f0x40_32;
            }
        }
    } else {
        v4 = v1;
    }
    *(uint32_u *)a2 = v4;
    return;
}

int32_t class_14637e340::vf46()
{
    uint64_t rsi;
    struct s_141857d10_32 *v1;
    uint64_t v2;
    struct s_141857d10_33 *v3;
    uint32_t v4;

    if (this->f0xdc_32 == 2) {
        return 0;
    }
    v1 = (struct s_141857d10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if ((v1->f0x221_8 & 0x10) == 0) {
        v2 = *(uint64_u *)&g_14ab56e38;
        if (v2 != 0) {
            v3 = (struct s_141857d10_33 *)sub_1406e5ea0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, ((void *)(v2)), 0);
            if (v3 != NULL) {
                v4 = v3->f0x18_8 & 1;
            } else {
                v4 = 0;
            }
            return v4;
        }
    }
    return 0;
}

void sub_141857d80(struct s_141857d80_0 *a1, struct s_14006cfb0_0 *a2, uint8_t a3)
{
    struct s_141857d80_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v3, *v10;
    uint128_t v7, v11;

    if (a1->f0x1a8_8 == a3) {
        return;
    }
    a1->f0x1a8_8 = a3;
    v1 = (struct s_141857d80_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x90_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = (uint32_t)a3 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint8_t *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a3) goto continue_141857e22;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                sub_14006cfb0(a2, *(uint32_u *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20), 0); return;
            continue_141857e22:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_141857e70(struct class_14637c770 *a1)
{
    struct s_141857e70_32 *v1;
    uint32_t v2, v3, v7, v8, v11, v12, v13, v14, v19;
    void *v4, *v9, *v17, *v18, *v20, *v21, *v22;
    uint64_t v5, v15;
    uint128_t v6, v10, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint16_t v16;
    uint8_t local_98[64];

    v1 = (struct s_141857e70_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 1)(v1, 1)   == 0) {
        return;
    }
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x88_64;
    } else {
        v5 = a1->f0xa8_64;
        v4 = (void *)v1->f0x88_64;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = (uint32_t)v5 >> 7;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = ((char *)(v4)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) == v5) {
                        v3 = v13 | (v8 << 4);
                        goto break_b9;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b9:
    v15 = v3 == -1 ? (uint64_t)v1 + 112 : (v3 != -1 ? (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16 : 0) + 8;
    v16 = *(uint16_u *)(v15 + 8);
    if (v16 != 0) {
        v17 = *(ptr_u *)v15;
        v18 = v17;
        do {
            v19 = a1->f0xf4_32;
            v20 = (void *)a1->f0xf8_64;
            a1->f0xf4_32 = v19 + 1;
            v21 = ((char *)(v20)) + (uint64_t)v19 * 48;
            *(uint64_u *)(((char *)(v21)) + 32) = *(uint64_u *)v18;
            v22 = ((char *)(v21)) + 16;
            *(uint128_t *)v22 = *(uint128_t *)(((char *)(v18)) + 16);
            a1->vt->vf20(a1, local_98);
            v23 = *(uint32_u *)v22;
            v24 = *(uint32_u *)(((char *)(v21)) + 20);
            v25 = *(uint32_u *)(((char *)(v21)) + 24);
            *(uint128_t *)v22 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_t *)local_98, *(uint128_u *)&local_98[48])));
            *(uint128_t *)v21 = *(uint128_t *)(((char *)(v18)) + 32);
            v26 = *(uint128_t *)v21;
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
            *(uint128_t *)v21 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v31, v26);
            a1->vt->vf20(a1, local_98, v30, v31);
            v32 = *(uint32_u *)v21;
            v33 = *(uint32_u *)(((char *)(v21)) + 4);
            v34 = *(uint32_u *)(((char *)(v21)) + 8);
            v18 = ((char *)(v18)) + 48;
            *(uint128_t *)v21 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_98)));
        } while ((uint64_t)v18 != ((uint32_t)((uint64_t)v16 * 3) << 4) + (uint64_t)v17);
    }
    return;
}
