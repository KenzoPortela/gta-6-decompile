#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412a8bb0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401c2540.h"
#include "unsorted/14031c8d0.h"
#include "unsorted/140345430.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1412a9150.h"
#include "unsorted/145207da0.h"
#include "unsorted/145207de0.h"

void sub_1412a8bb0(void *a1, struct s_1412a8bb0_1 *a2, struct s_1412a8bb0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v10;
    struct s_1412a8bb0_32 *v3;
    void *v7;
    float v8, v9;
    uint16_t local_5c;
    uint16_t local_5a;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_1412a8bb0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_1412a9090(a2, v7);
        v8 = *(float_u *)(v7 + 44);
        if (v8 != -1.0f) {
            local_5a = f32_to_i32_trunc(v8);
            sub_1412a8ca0(a3, &local_5a);
        }
        v9 = *(float_u *)(v7 + 60);
        if (v9 != -1.0f) {
            local_5c = f32_to_i32_trunc(v9);
            sub_1412a8ca0(a3, &local_5c);
        }
        v10 = a3->f0x4_32;
        v2 = v10;
    } while (v2 != 0);
    return;
}

void sub_1412a8ca0(struct s_1412a8ca0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 == v1) {
        __trap("bp");
    }
    v3 = a1->f0xc_32;
    v4 = v3 + 1;
    *(uint16_u *)((void *)a1 + ((uint64_t)v3 << 1) + 16) = *(uint16_u *)a2;
    a1->f0xc_32 = v4 - (v4 >= v1 ? v1 : 0);
    a1->f0x4_32 = v2 + 1;
    return;
}

void sub_1412a8d20(void *a1, struct s_1412a8d20_1 *a2, struct s_1412a8d20_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_1412a8d20_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_1412a8d20_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = *(uint128_t *)v8;
        local_78 = *(uint128_t *)(v8 + 32);
        local_68 = v10;
        local_88 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if ((uint8_t)sub_145207de0(&local_68, &local_78, &local_88) != 0) {
            sub_1412a9090(a2, v7);
        } else {
            sub_1412a8ec0(a2, v7);
        }
        v11 = *(float_u *)(v7 + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)v12;
            local_a8 = *(uint128_t *)(v12 + 32);
            local_98 = v14;
            sub_14034f550(v13, &local_98, &local_a8, (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v15 = *(float_u *)(v7 + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)v16;
            local_c8 = *(uint128_t *)(v16 + 32);
            local_b8 = v18;
            sub_14034f550(v17, &local_b8, &local_c8, (uint16_t)f32_to_i32_trunc(v15), a3, a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_1412a8ec0(struct s_1412a8ec0_0 *a1, struct s_1412a8ec0_1 *a2)
{
    float v1;
    uint32_t v2, v4, v9;
    struct s_1412a8ec0_32 *v3;
    uint64_t v5, v8, v12, v16, v17;
    uint16_t v6;
    void *v7, *v15;
    uint128_t v10, v11, v13, v14;
    struct s_1412a8ec0_33 *v18;
    uint64_t local_d8;
    uint8_t local_d0[40];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_1412a8ec0_32 *)a1->f0x10_64;
    local_d8 = (uint64_t)a2;
    v4 = v3->f0x0_32;
    v5 = sub_1412a9020(v4, v3->f0x4_32, v1, v2);
    v6 = f32_to_i32_trunc(v1);
    if ((uint16_t)v5 <= v6) {
        return;
    }
    v7 = (void *)a1->f0x0_64;
    v8 = (uint64_t)((uint32_t)v6 << 5) * 5;
    v9 = v4;
    v10 = (uint128_t)as_u32(v1);
    v11 = v2;
    v12 = v6;
    for (;;) {
        v13 = *(uint128_u *)&a1->f0x18_64;
        v14 = *(uint128_t *)v7;
        v15 = (void *)(*(uint64_u *)a1->f0x18_64 + v8);
        local_98 = *(uint128_t *)(v7 + 32);
        local_88 = v14;
        local_a8 = v13;
        if ((uint8_t)sub_1412a9050(&local_88, &local_98, &local_a8, v15) == 0) {
            v16 = a1->f0x8_64;
            v17 = a1->f0x30_64;
            *(ptr_u *)local_d0 = v15;
            *(uint64_u *)&local_d0[8] = v16;
            *(uint64_u *)&local_d0[16] = (uint64_t)(v13 >> 64);
            *(uint8_t *)&local_d0[24] = 0;
            *(uint64_u *)&local_d0[32] = v17;
            sub_1412a9150(v3, local_d0);
            v18 = (struct s_1412a8ec0_33 *)local_d8;
            v3 = (struct s_1412a8ec0_32 *)a1->f0x10_64;
            v9 = v3->f0x0_32;
            v10 = v18->f0xc_32;
            v11 = v18->f0x1c_32;
            v7 = (void *)a1->f0x0_64;
        }
        v12 = v12 + 1;
        if (v12 < (uint16_t)sub_1412a9020(v9, v3->f0x4_32, v10, v11)) {
            v8 = v8 + 160;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1412a9020(uint32_t a1, uint32_t a2, float a3, float a4)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = f32_to_i32_trunc(a3);
    v2 = a1 - a2;
    v3 = (f32_to_i32_trunc(a4) & 0xffff) - ((uint32_t)v1 & 0xffff);
    return (v3 >= v2 ? v2 : v3) + v1;
}

int8_t sub_1412a9050(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint128_t v1, v2;
    uint8_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_u *)(a4 + 56);
    local_28 = *(uint128_t *)a2;
    local_18 = v1;
    local_38 = v2;
    v3 = (uint8_t)sub_145207da0(&local_18, &local_28, &local_38) ^ 1;
    return v3;
}

void sub_1412a9090(struct s_1412a9090_0 *a1, struct s_1412a9090_1 *a2)
{
    float v1;
    struct s_1412a9090_32 *v2;
    uint64_t v3, v5, v6, v7, v8, v9;
    uint16_t v4;
    uint8_t local_60[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_1412a9090_32 *)a1->f0x10_64;
    v3 = sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 > v4) {
        v5 = (uint64_t)((uint32_t)v4 << 5) * 5;
        v6 = v4;
        for (;;) {
            v7 = a1->f0x30_64;
            v8 = a1->f0x8_64;
            v9 = a1->f0x20_64;
            *(uint64_u *)local_60 = *(uint64_u *)a1->f0x18_64 + v5;
            *(uint64_u *)&local_60[8] = v8;
            *(uint64_u *)&local_60[16] = v9;
            *(uint8_t *)&local_60[24] = 0;
            *(uint64_u *)&local_60[32] = v7;
            sub_1412a9150(v2, local_60);
            v2 = (struct s_1412a9090_32 *)a1->f0x10_64;
            v6 = v6 + 1;
            if (v6 < (uint16_t)sub_1412a9020(v2->f0x0_32, v2->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
                v5 = v5 + 160;
            } else {
                break;
            }
        }
    }
    return;
}
