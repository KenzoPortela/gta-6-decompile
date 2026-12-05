#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457df570.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403797b0.h"
#include "unsorted/140379cb0.h"
#include "unsorted/14051ab40.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/140d55720.h"
#include "unsorted/1413a2580.h"
#include "unsorted/141589d40.h"
#include "unsorted/141930b60.h"
#include "unsorted/1419310f0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/14519f120.h"
#include "unsorted/145309ff0.h"
#include "unsorted/1453e5ef0.h"
#include "unsorted/14541a710.h"
#include "unsorted/145809a60.h"

void sub_1457df570(struct class_1466cd9d0 *a1)
{
    uint8_t v1, v3;
    struct s_1457df570_32 *v2;

    v1 = a1->f0x27_8;
    v2 = (struct s_1457df570_32 *)sub_141930d90(a1->f0x26_8, v1);
    if (v2->f0x2d_8 != 1) {
        v3 = v1;
    } else {
        sub_1457dfa70(a1, v2);
        v3 = a1->f0x27_8;
    }
    a1->f0x27_8 = v3 + 1;
    return;
}

int32_t sub_1457df5b0(struct class_1466cd9d0 *a1)
{
    uint32_t v1, v4, v5, v6;
    struct s_140521120_0 *v2;
    struct s_1457df5b0_32 *v3;

    if ((int16_t)a1->f0x24_16 < 0) {
        return 0;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140521120_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_1457df660(*(uint64_u *)&g_14a1e8948, 10) == 0) {
        v6 = 1;
    } else {
        sub_140521120(v2, 10);
        sub_145309ff0(a1, 1);
        a1->f0x26_8 = a1->f0x24_8;
        a1->f0x27_8 = 0;
        v6 = 0;
    }
    a1->f0x24_16 = 0xffff;
    return v6;
}

int32_t sub_1457df660(void *a1, uint32_t a2)
{
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 0;
    local_28 = 0;
    sub_1413a3730(a2, &local_24, &local_28);
    return sub_1457df6b0(a1 + (uint64_t)a2 * 24, local_24, local_28);
}

int32_t sub_1457df6b0(struct s_1457df6b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1413a3880(a1->f0x0_64, a1->f0x8_16, a2, a3);
    if ((uint8_t)v1 != 0) {
        sub_140520f50(a1);
    }
    return v1;
}

void sub_1457df6f0(struct s_1457df6f0_0 *a1, struct s_1457df6f0_1 *a2)
{
    struct s_1457df6f0_32 *v1;
    uint32_t v2;
    struct s_1457df6f0_33 *v3;
    float v4;
    uint64_t local_28;
    uint8_t local_1c[9];

    v1 = (struct s_1457df6f0_32 *)sub_144fe39f0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1450c9980(v1->f0x90_64, 572) != 0) {
            return;
        }
    }
    v2 = a2->f0x8_32;
    *(uint32_u *)local_1c = 33;
    *(uint32_u *)&local_1c[4] = v2;
    *(uint8_t *)&local_1c[8] = (a2->f0x11_8 << 5) | 7;
    v3 = (struct s_1457df6f0_33 *)sub_140379cb0(local_1c, 0);
    local_28 = (uint64_t)v3;
    v3->f0x280_64 = a2->f0x0_64;
    if (a2->f0x10_8 == 1) {
        v3->f0x288_8 = 1;
    }
    v4 = a2->f0xc_f32;
    if (v4 >= 0.0f) {
        sub_1453e5ef0(v3, v4);
    }
    sub_1419310f0(a1, &local_28);
    return;
}

uint64_t sub_1457df790(struct class_1466cd9d0 *a1)
{
    uint8_t v1, v2, v10;
    struct s_1457df790_32 *v3;
    uint32_t v4, v6, v7, v16;
    struct s_1457df790_34 *v5;
    uint64_t v8, v12, v13;
    struct s_144e40a00_0 *v9;
    float v11, v18, v19, v21;
    struct s_1457df790_33 *v14;
    uint128_t v15, v17, v20, v22, v23;
    uint8_t local_148[258];

    v1 = a1->f0x26_8;
    v2 = a1->f0x27_8;
    if ((uint32_t)sub_1457dfa50(v1) <= v2) {
        return sub_145809a90(a1);
    }
    v3 = (struct s_1457df790_32 *)sub_141930d90(v1, v2);
    if (v3->f0x8_64 != 0) {
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        v4 = a1->f0x20_32;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abbe8c8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v8 = 0;
            } else {
                v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        } else {
            v8 = 0;
        }
        sub_144ed0120(local_148, 0, v8);
        v9 = (struct s_144e40a00_0 *)sub_14519fae0(v3->f0x8_64, local_148);
        v10 = (uint8_t)(uint64_t)v9 ^ 1;
        if ((uint8_t)(uint64_t)v9 != 1) goto L_b4;
    } else {
        v10 = 0;
        v9 = (struct s_144e40a00_0 *)v3;
    }
    v11 = v3->f0x28_f32;
    if (v11 > 0.0f) {
        v12 = *(uint64_u *)&g_146df5b88;
        v9 = (struct s_144e40a00_0 *)(v12 >> 32);
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (uint64_t)v9;
        *(uint64_u *)&g_146df5b88 = v13;
        if (v11 > (float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f) {
            a1->f0x27_8 = a1->f0x27_8 + 1;
            return (uint64_t)v9;
        }
    }
L_b4:
    if (v10 == 0 && v3->f0x2c_8 == 0) {
        v14 = *(ptr_u *)&g_14abbe8c8;
        v9 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v14->f0x0_64 + (a1->f0x20_32 & 0x1ffff) * v14->f0x8_32 + 156));
        if (v9 != NULL) {
            sub_144e40a00(v9, local_148);
            v15 = *(uint128_t *)local_148;
            v16 = v10;
            v17 = v_fmul32x4(v15, v15);
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            v9 = (struct s_144e40a00_0 *)(uint64_t)v10;
            v10 = !(v18 >= 1.1754944e-38f) ? v16 : (1e-6f >= f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18 ? v16 : 1);
        }
    }
    if (v10 != 0) {
        a1->f0x27_8 = a1->f0x27_8 + 1;
        return (uint64_t)v9;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(v3->f0x18_32, v3->f0x1c_32,   &v20);
    v21 = f32_max_x86(0.0f, as_f32((uint32_t)v20));
    a1->f0x3c_f32 = v21;
    if (v3->f0x2f_8 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(v3->f0x10_32, v3->f0x14_32,   &v22);
        v21 = as_f32((uint32_t)v22);
    }
    a1->f0x38_f32 = f32_max_x86(0.0f, v21);
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(v3->f0x20_32, v3->f0x24_32,   &v23);
    a1->f0x40_f32 = f32_max_x86(0.0f, as_f32((uint32_t)v23));
    v9 = (struct s_144e40a00_0 *)sub_145309ff0(a1, 2);
    return (uint64_t)v9;
}

int16_t sub_1457dfa50(uint8_t a1)
{
    return *(uint16_u *)(*(uint64_u *)&g_14a0316e8 + (uint64_t)a1 * 24 + 16);
}

void sub_1457dfa70(struct class_1466cd9d0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_1457dfa70_33 *v2;
    struct s_1457dfa70_32 *v3;
    struct s_1457dfa70_35 *v7;
    struct s_1457dfa70_34 *v8;
    uint32_t local_1c;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1457dfa70_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    VCALL(a2, 1)(a2, &local_1c);
    v6 = local_1c;
    if (v6 != 0xdad517ba) {
        if (v6 != 0xe9db56ec) {
            if (v6 == 0x35ae37f5) {
                v7 = (struct s_1457dfa70_35 *)sub_144fe39f0(v2->f0x9c_32);
                if (v7 != NULL) {
                    if ((uint8_t)sub_1450c9980(v7->f0x90_64, 572) != 0) {
                        sub_1403797b0(v7);
                    }
                }
            }
        } else {
            v8 = (struct s_1457dfa70_34 *)sub_144eb3750(v2->f0x9c_32);
            if (v8 != NULL) {
                sub_14541a710(v8->f0x9c_32, (void *)a1 + 68, 0);
            }
        }
    } else {
        sub_14158b360(v2, 0);
    }
    return;
}
