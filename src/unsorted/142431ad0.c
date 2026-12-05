#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142431ad0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401614a0.h"
#include "unsorted/1409d15c0.h"
#include "unsorted/1412e5b50.h"
#include "unsorted/141aeb1c0.h"
#include "unsorted/1423ff8e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dda430.h"
#include "unsorted/145807ce0.h"
#include "unsorted/14580e650.h"

void *sub_142431ad0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13;
    void *v2, *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_14ab45c50);
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_14ab45c50);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab45c78;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 40) != a1) goto continue_142431b50;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(&g_14ab45c50);
                    return v2;
                }
                v2 = (void *)sub_142431ff0(v3 + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 24, a2, a3);
                sub_144d9dab0(&g_14ab45c50);
                return v2;
            continue_142431b50:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v2 = NULL;
            sub_144d9dab0(&g_14ab45c50);
            return v2;
        }
        v5 = v6 + 1;
    }
}

void *sub_142431bc0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13;
    void *v2, *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_14ab45c50);
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_14ab45c50);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab45c78;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 40) != a1) goto continue_142431c40;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(&g_14ab45c50);
                    return v2;
                }
                v2 = (void *)sub_142431f10(v3 + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 24, a2, a3);
                sub_144d9dab0(&g_14ab45c50);
                return v2;
            continue_142431c40:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v2 = NULL;
            sub_144d9dab0(&g_14ab45c50);
            return v2;
        }
        v5 = v6 + 1;
    }
}

int8_t sub_142431cb0(void *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if ((int32_t)a3 < 0 || a2 <= a3) {
        v1 = 0;
    } else {
        v2 = a3;
        v1 = *(uint8_t *)(a1 + v2);
    }
    return v1;
}

int8_t sub_142431cd0(void *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if ((int32_t)a3 < 0 || a2 <= a3) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a3 << 5;
        v1 = *(uint8_t *)(a1 + v2 + 16);
    }
    return v1;
}

void sub_142431cf0(struct s_142431cf0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;

    v1 = (void *)a1->f0x40_64;
    sub_142431d60(v1, a1->f0x48_16, a2, a3);
    v2 = v1 + ((uint64_t)a3 << 5);
    v3 = *(uint32_u *)v2;
    v4 = *(uint32_u *)(v2 + 4);
    v5 = *(uint32_u *)(v2 + 8);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 48))));
    return;
}

uint128_t sub_142431d60(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint128_t v1;

    *(uint128_t *)a3 = 0;
    if ((int32_t)a4 < 0) {
        v1 = 0;
    } else if (a2 <= a4) {
        v1 = 0;
    } else {
        v1 = *(uint128_t *)(a1 + ((uint64_t)a4 << 5));
        *(uint128_t *)a3 = v1;
    }
    return v1;
}

void sub_142431d90(struct s_142431d90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(&g_14ab45c50);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_14ab45c50);
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 80) != a2) goto continue_142431e1a;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(&g_14ab45c50);
                    return;
                }
                sub_142431e90(v2 + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24, a3);
                sub_144d9dab0(&g_14ab45c50);
                return;
            continue_142431e1a:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(&g_14ab45c50);
    return;
}

double sub_142431e90(struct s_142431e90_0 *a1, uint32_t a2)
{
    struct s_142431e90_32 *v1;
    uint64_t v2;
    uint16_t v3;
    double v4;
    uint128_t v5;

    sub_140004b40(&g_14ab45c50);
    v1 = (struct s_142431e90_32 *)sub_141aeb1c0(a1, a2);
    if (v1 == NULL) {
        v2 = 0xbff0000000000000;
    } else {
        v3 = a1->f0x0_16;
        if ((uint8_t)sub_144ddb170(v3) == 0) {
            v2 = 0xbff0000000000000;
        } else {
            v4 = v1->f0x10_f64;
            ((void * (*)(FD_ANYARGS))sub_1409d2090)(v3,   &v5);
            v2 = as_u64(f64_max_x86(as_f64((uint64_t)v5) - v1->f0x0_f64, 0.0) + v4);
        }
    }
    sub_144d9dab0(&g_14ab45c50);
    return as_f64(v2);
}

uint64_t sub_142431f10(struct s_142431f10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13;
    uint64_t v2;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_14ab45c50);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab45c50);
        return v2;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 80) != a2) goto continue_142431f8a;
                v12 = (v6 << 4) | v11;
                if (v12 != -1) {
                    v2 = sub_14580e650(v3 + (uint64_t)(v12 >> 4) * 1296 + (v11 & 0xf) * 80 + 24, a3);
                    sub_144d9dab0(&g_14ab45c50);
                    return v2;
                }
                v2 = 0;
                sub_144d9dab0(&g_14ab45c50);
                return v2;
            continue_142431f8a:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(&g_14ab45c50);
            return v2;
        }
        v5 = v6 + 1;
    }
}

uint64_t sub_142431ff0(struct s_142431ff0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13;
    uint64_t v2;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(&g_14ab45c50);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab45c50);
        return v2;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 80) != a2) goto continue_14243206a;
                v12 = (v6 << 4) | v11;
                if (v12 != -1) {
                    v2 = sub_145807ce0(v3 + (uint64_t)(v12 >> 4) * 1296 + (v11 & 0xf) * 80 + 24, a3);
                    sub_144d9dab0(&g_14ab45c50);
                    return v2;
                }
                v2 = 0;
                sub_144d9dab0(&g_14ab45c50);
                return v2;
            continue_14243206a:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(&g_14ab45c50);
            return v2;
        }
        v5 = v6 + 1;
    }
}
