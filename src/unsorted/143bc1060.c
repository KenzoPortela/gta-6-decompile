#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bc1060.h"
#include "unsorted/140072420.h"
#include "unsorted/14031c8d0.h"
#include "unsorted/140345430.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1403d2d10.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1406af110.h"
#include "unsorted/1406afb00.h"
#include "unsorted/1406afb50.h"
#include "unsorted/14102c860.h"
#include "unsorted/1411a5670.h"
#include "unsorted/1413d3a10.h"
#include "unsorted/143bb9ce0.h"
#include "unsorted/144d9a260.h"

void sub_143bc1060(uint64_t a1, struct s_143bc1060_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc1b50(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc1a90(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc10e0(uint64_t a1, struct s_143bc10e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc17c0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc1700(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc1160(uint64_t a1, struct s_143bc1160_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc12a0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc11e0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc11e0(uint64_t a1, uint8_t a2, struct s_143bc11e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc11e0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc11e0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc1690(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc12a0(uint64_t a1, uint8_t a2, struct s_143bc12a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc12a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc12a0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc1360(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc1360(struct s_143bc1360_0 *a1, uint8_t a2, struct s_143bc1360_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc13d0(a1, a3);
        }
        sub_143bba660(a1, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a3->f0x30_64);
}

void sub_143bc13d0(void *a1, struct s_143bc13d0_1 *a2)
{
    struct s_143bc13d0_33 *v1;
    struct s_143bc13d0_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(a2->f0x30_64, *(uint64_u *)a1, a2->f0x38_64);
        v1 = (struct s_143bc13d0_33 *)a2->f0x30_64;
        v2 = (struct s_143bc13d0_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(v1->f0xa918_64, v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(local_58, a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, v1, v2);
        sub_143bc1480(a1, local_58, a2);
        sub_1413d3ac0(*(uint64_u *)(*(uint64_u *)a1 + 1744), local_58);
        sub_1406af1c0(a2->f0x30_64);
    }
    return;
}

void sub_143bc1480(void *a1, struct s_1413d3ff0_0 *a2, struct s_143bc1480_2 *a3)
{
    struct s_143bc1480_32 *v1, *v13;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bc1480_33 *v5;
    uint64_t v8, v12, v14, v15, v16;
    struct s_1413d3ff0_0 *v9;
    struct s_143bc1480_2 *v10;
    void *v11;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143bc1480_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = *(ptr_u *)a1;
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = 0;
        v9 = a2;
        v10 = a3;
        do {
            v11 = (void *)(v5->f0x8_64 + v8);
            if ((uint8_t)sub_1403d3a40(v11) == 0) goto continue_b8;
            if ((uint8_t)sub_1413d3ff0(a2, ((uint64_t)v9 & 0xffffffffffff0000) | 0xffff, ((uint64_t)v10 & 0xffffffffffffff00) | 1, v11) != 0) {
                v9 = (struct s_1413d3ff0_0 *)__clobbered_rdx;
                v10 = (struct s_143bc1480_2 *)__clobbered_r8;
            } else {
                v12 = *(uint64_u *)a1;
                v13 = (struct s_143bc1480_32 *)a3->f0x30_64;
                v14 = a3->f0x38_64;
                *(ptr_u *)local_68 = v11;
                *(uint64_u *)&local_68[8] = v12;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v14;
                sub_1406afb50(v13, local_68);
                v9 = (struct s_1413d3ff0_0 *)__clobbered_rdx;
                v10 = (struct s_143bc1480_2 *)__clobbered_r8;
            }
        continue_b8:
            v8 = v8 + 160;
        } while (((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) != v8);
        if (*(uint16_u *)&local_88[26] != 0) {
            v15 = *(uint64_u *)&local_88[16];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v16 = *(uint64_u *)local_88;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return;
}

void sub_143bc15b0(struct s_143bc15b0_0 *a1, struct s_143bc15b0_1 *a2)
{
    float v1;
    struct s_143bc15b0_32 *v2, *v9, *v12;
    uint64_t v3, v5, v6, v7, v8, v10, v11;
    uint16_t v4;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143bc15b0_32 *)a1->f0x10_64;
    v3 = sub_1413d3fc0(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 <= v4) {
        return;
    }
    v5 = v4;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 5;
    for (;;) {
        v7 = *(uint64_u *)a1->f0x18_64 + v6;
        if ((uint8_t)sub_1406afb00(a1, (uint16_t)v5, 0, v7) == 0) {
            v8 = a1->f0x8_64;
            v9 = (struct s_143bc15b0_32 *)a1->f0x10_64;
            v10 = a1->f0x30_64;
            v11 = a1->f0x20_64;
            *(uint64_u *)local_58 = v7;
            *(uint64_u *)&local_58[8] = v8;
            *(uint64_u *)&local_58[16] = v11;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v10;
            sub_1406afb50(v9, local_58);
        }
        v12 = (struct s_143bc15b0_32 *)a1->f0x10_64;
        v5 = v5 + 1;
        if (v5 < (uint16_t)sub_1413d3fc0(v12->f0xa928_32, v12->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_143bc1690(struct s_143bc1690_0 *a1, uint8_t a2, struct s_143bc1690_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc13d0(a1, a3);
        }
        sub_143bbb450(a1, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a3->f0x30_64);
}

void sub_143bc1700(uint64_t a1, uint8_t a2, struct s_143bc1700_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc1700_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc1700_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc18f0(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc17c0(uint64_t a1, uint8_t a2, struct s_143bc17c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc17c0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc17c0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc1880(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc1880(struct s_143bc1880_0 *a1, uint8_t a2, struct s_143bc1880_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc13d0(a1, a3);
        }
        sub_143bbb8f0(a1, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a3->f0x30_64);
}

uint64_t sub_143bc18f0(struct s_143bc18f0_0 *a1, uint8_t a2, struct s_143bc18f0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc13d0(a1, a3);
        }
        sub_143bbc0d0(a1, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a3->f0x30_64);
}

void sub_143bc1960(uint64_t a1, uint8_t a2, struct s_143bc1960_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc1960_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc1960_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc1a20(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc1a20(struct s_143bc1a20_0 *a1, uint8_t a2, struct s_143bc1a20_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc13d0(a1, a3);
        }
        sub_143bbcba0(a1, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a3->f0x30_64);
}

void sub_143bc1a90(uint64_t a1, uint8_t a2, struct s_143bc1a90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc1a90_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc1a90_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc1c80(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc1b50(uint64_t a1, uint8_t a2, struct s_143bc1b50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc1b50_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc1b50_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc1c10(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc1c10(struct s_143bc1c10_0 *a1, uint8_t a2, struct s_143bc1c10_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc13d0(a1, a3);
        }
        sub_143bbd050(a1, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a3->f0x30_64);
}

uint64_t sub_143bc1c80(struct s_143bc1c80_0 *a1, uint8_t a2, struct s_143bc1c80_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc13d0(a1, a3);
        }
        sub_143bbd800(a1, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a3->f0x30_64);
}
