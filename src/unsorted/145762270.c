#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145762270.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/140032520.h"
#include "unsorted/140e6db00.h"
#include "unsorted/141121170.h"
#include "unsorted/141140fe0.h"
#include "unsorted/1414857b0.h"
#include "unsorted/141488120.h"
#include "unsorted/1414881a0.h"
#include "unsorted/141488280.h"
#include "unsorted/1414883a0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fdef30.h"

void sub_145762270(struct s_1457627e0_0 *a1, struct s_145762270_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_1457627e0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (v1 & 0xf) * 80 + ((uint64_t)(v1 >> 4) * 1296 + a2->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        sub_140e72c70(v2 + 32);
        *(uint128_t *)(v2 + 80) = 0;
    }
    return;
}

void sub_1457622d0(struct s_1457622d0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1457622d0_32 *v2;

    v1 = a1->f0x16c_32;
    if (v1 != a1->f0x168_32) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
        a1->f0x16c_32 = v1 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 368) = v4 | v3;
    }
    return;
}

uint64_t sub_145762320(float a1, struct s_145762350_0 *a2, uint32_t a3)
{
    uint128_t v1;
    uint64_t v2;

    v1 = ((uint128_t (*)(FD_ANYARGS))sub_145762350)(a2, a3,   &v2);
    return (v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v1) * as_f32((uint32_t)v1) >= a1);
}

uint128_t sub_145762350(struct s_145762350_0 *a1, uint32_t a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = a1->f0x6c_f32;
    v2 = sub_141488280(a1->f0x34_32, a1->f0x38_64, a2);
    v3 = as_f32((uint32_t)v2) + v1;
    return ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9ad828, v3));
}

int8_t sub_1457623a0(struct s_1457623a0_0 *a1, float a2, struct s_1457623a0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    uint128_t v3;

    if ((uint8_t)sub_141487630(1, a3->f0x44_32) == 0) {
        return 0;
    }
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
            return 0;
        }
    }
    v2 = (void *)sub_144fdf400(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_141121c80(v2, 539) != 0) {
            return 0;
        }
    }
    v3 = sub_1457626f0(a3, a4);
    return !(a2 > as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
}

int8_t sub_145762440(struct s_145762440_0 *a1, uint32_t a2, struct s_145762440_2 *a3)
{
    uint64_t v1, v3, v9;
    uint32_t v2, v7;
    void *v4, *v8;
    uint128_t v5, v6, v10, v11, v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_141487630(4, a3->f0x44_32) == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_145762630((void *)a1 + 400, a2);
        v3 = v2 != -1 ? (v2 & 0xf) * 80 + ((uint64_t)(v2 >> 4) * 1296 + (uint64_t)a1) + 432 : 0;
        if (v2 == -1) {
            v1 = 0;
        } else {
            v4 = (void *)a1->f0x8_64;
            v5 = *(uint128_t *)(v4 + 112);
            local_68 = v5;
            sub_144dc3790(&local_68, &local_58);
            v6 = local_58;
            v7 = *(uint32_u *)(v3 + 16);
            v8 = *(ptr_u *)(v3 + 24);
            local_78 = v6;
            v9 = sub_141488120(v7, v8, &local_78);
            if ((uint8_t)v9 != 0) {
                v1 = (v9 & 0xffffffffffffff00) | 1;
            } else {
                v10 = *(uint128_t *)(v3 + 64);
                v11 = *(uint128_t *)(v4 + 80);
                local_98 = v5;
                local_88 = v11;
                local_a8 = v10;
                ((void (*)(FD_ANYARGS))sub_145762580)(&local_88, &local_98, a3, &local_a8,   &v12);
                local_b8 = v6;
                v1 = sub_1414881a0(v7, v8, &local_b8, v12);
            }
        }
    }
    return v1;
}

void sub_145762580(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_58;
    uint8_t local_48[16];

    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, local_48);
    return;
}

int32_t sub_145762630(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14;
    uint128_t v5, v9;
    uint64_t v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = (uint64_t)a1 + 16 + (uint64_t)v7 * 1296;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + v12 * 80 + 16) == a2) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                if (v13 == 0) break;
                v11 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}

uint128_t sub_1457626f0(struct s_1457626f0_0 *a1, uint32_t a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = a1->f0x58_f32;
    v2 = sub_145762740(a1->f0x34_32, a1->f0x38_64, a2);
    v3 = as_f32((uint32_t)v2) + v1;
    return ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9ad824, v3));
}

float sub_145762740(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_1499aac10;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (uint32_t)sub_1414883a0(*(uint32_u *)(a2 + v2));
            if (v4 == -1) goto continue_b4;
            v5 = (uint64_t)(v4 & 0xf) * 52 + ((uint64_t)(v4 >> 4) * 848 + (uint64_t)v1);
            if ((uint8_t)sub_1414879a0(a3, v5 + 20) != 0) {
                v3 = as_u32(as_f32(v3) + *(float_u *)(v5 + 44));
            }
        continue_b4:
            v2 = v2 + 4;
            if ((uint64_t)a1 << 2 == v2) {
                return as_f32(v3);
            }
        }
    }
    return 0.0f;
}

void sub_1457627e0(struct s_1457627e0_0 *a1, struct s_1457627e0_1 *a2, void *a3)
{
    void *v1, *v10;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    uint8_t v7;
    uint128_t v11;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v1 + (uint64_t)v9 * 1296;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + v14 * 80 + 16) == v3) {
                    v15 = v2 << 4;
                    v16 = v14 | (v9 << 4);
                    if (v16 != v15) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 1296 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b20;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b20:
                    a2->f0x8_32 = v15;
                    a2->f0xc_32 = v18;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_14576294d;
        v22 = a1->f0x4_32;
        if (v22 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v2 << 4;
        *(uint8_t *)(v10 + v23) = v7;
        a1->f0x4_32 = v22 + 1;
        v25 = (v9 << 4) | v23;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v27 >> 4) * 1296 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_14576294d:
        v8 = v9 + 1;
    }
    return;
}
