#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba7fe0.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/141db16c0.h"
#include "unsorted/1439df7a0.h"
#include "unsorted/1439df7e0.h"
#include "unsorted/1439df830.h"
#include "unsorted/1439df950.h"
#include "unsorted/145647140.h"

void sub_145ba7fe0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v5, v6, v8, v10, v11, v13, v14, v16, v18;
    uint32_t v2, v7, v12;
    void *v4, *v9, *v15, *v17;
    float v19, v20;
    uint8_t local_68[8];
    uint8_t local_60[37];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (*(uint64_u *)&g_14ab1a5a0 != 0) {
        v1 = (uint64_t)local_68;
    } else {
        v2 = *(uint32_u *)&g_14aaf41c4;
        if (v2 == 0) {
            v1 = (uint64_t)local_68;
        } else {
            v3 = (uint64_t)v2 * 284;
            __chkstk();
            v1 = (uint64_t)local_68 - ((v3 + 15) & 0xfffffffffffffff0);
            v4 = *(ptr_u *)&g_14aaf41c8;
            v5 = 0;
            v6 = v1;
            do {
                sub_145ba8330(v6, *(uint64_u *)(v4 + (v5 << 3)));
                v5 = v5 + 1;
                v6 = v6 + 284;
            } while (v2 != v5);
            *(uint64_u *)local_60 = v1;
            *(uint64_u *)&local_60[8] = v3;
            *(uint128_u *)&local_60[16] = 0;
            *(uint64_u *)&local_60[29] = 0;
            *(uint64_u *)(v1 - 16) = 0;
            *(uint8_t *)(v1 - 24) = 0;
            *(uint8_t *)(v1 - 40) = 0;
            *(uint8_t *)(v1 - 32) = 45;
            *(uint32_u *)(v1 - 48) = 8;
            *(uint64_u *)&g_14ab1a5a0 = sub_140ad0ad0(v2, 284, 0, local_60, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        }
    }
    if (*(uint64_u *)&g_14ab1a5a8 == 0) {
        v7 = *(uint32_u *)&g_14aaf41d4;
        if (v7 != 0) {
            v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
            __chkstk();
            v1 = v1 - ((v8 + 15) & 0xfffffffffffffff0);
            v9 = *(ptr_u *)&g_14aaf41d8;
            v10 = 0;
            v11 = v1;
            do {
                sub_145ba8270(v11, *(uint64_u *)(v9 + (v10 << 3)));
                v10 = v10 + 1;
                v11 = v11 + 40;
            } while (v7 != v10);
            *(uint64_u *)local_60 = v1;
            *(uint64_u *)&local_60[8] = v8;
            *(uint128_u *)&local_60[16] = 0;
            *(uint64_u *)&local_60[29] = 0;
            *(uint64_u *)(v1 - 16) = 0;
            *(uint8_t *)(v1 - 24) = 0;
            *(uint8_t *)(v1 - 40) = 0;
            *(uint8_t *)(v1 - 32) = 45;
            *(uint32_u *)(v1 - 48) = 8;
            *(uint64_u *)&g_14ab1a5a8 = sub_140ad0ad0(v7, 40, 0, local_60, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        }
    }
    if (*(uint64_u *)&g_14ab1a5b0 != 0) {
        return;
    }
    v12 = *(uint32_u *)&g_14aaf41e4;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 4;
        __chkstk();
        v14 = v1 - v13;
        v15 = *(ptr_u *)&g_14aaf41e8;
        v16 = 0;
        do {
            v17 = v15 + (v16 << 1);
            v18 = v14 + v16;
            *(uint32_u *)v18 = *(uint32_u *)(v17 + 16);
            v19 = 1.0f - *(float_u *)(v17 + 20);
            *(uint32_u *)(v18 + 4) = (uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19));
            *(uint32_u *)(v18 + 8) = *(uint32_u *)(v17 + 24);
            v20 = 1.0f - *(float_u *)(v17 + 28);
            *(uint32_u *)(v18 + 12) = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32);
            v16 = v16 + 16;
        } while (v13 != v16);
        *(uint64_u *)local_60 = v14;
        *(uint64_u *)&local_60[8] = v13;
        *(uint128_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[29] = 0;
        *(uint64_u *)(v14 - 16) = 0;
        *(uint8_t *)(v14 - 24) = 0;
        *(uint8_t *)(v14 - 40) = 0;
        *(uint8_t *)(v14 - 32) = 45;
        *(uint32_u *)(v14 - 48) = 8;
        *(uint64_u *)&g_14ab1a5b0 = sub_140ad0ad0(v12, 16, 0, local_60, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    }
    return;
}

void sub_145ba8270(struct s_145ba8270_0 *a1, struct s_145ba8270_1 *a2)
{
    float v1, v2;

    a1->f0x0_32 = a2->f0xc_32;
    v1 = (float)(int64_t)(uint64_t)a2->f0x10_32;
    a1->f0x4_f32 = v1;
    a1->f0x8_f32 = f32_max_x86(0.0f, (float)(int64_t)(uint64_t)a2->f0x14_32 - v1);
    a1->f0xc_64 = a2->f0x18_64;
    v2 = a2->f0x20_f32;
    a1->f0x18_f32 = v2;
    a1->f0x1c_f32 = f32_max_x86(a2->f0x24_f32 - v2, 0.0f);
    a1->f0x20_64 = a2->f0x28_64;
    a1->f0x14_32 = (uint32_t)sub_145ba82f0(a2->f0x4_32);
    return;
}

int32_t sub_145ba82f0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14aaf41c4;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14aaf41c8;
    v3 = 0;
    while (*(uint32_u *)*(uint64_u *)(v2 + (v3 << 3)) != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}

void sub_145ba8330(struct s_145ba8330_0 *a1, struct s_145ba8330_1 *a2)
{
    float v1, v2, v3;
    uint64_t v4;
    int32_t v5;

    v1 = a2->f0x18_f32;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 12);
    a1->f0x18_f32 = f32_max_x86(0.0f, a2->f0x1c_f32 - v1);
    a1->f0x1c_32 = a2->f0x20_32;
    v2 = a2->f0x24_f32;
    a1->f0x24_f32 = v2;
    a1->f0x28_f32 = f32_max_x86(0.0f, a2->f0x28_f32 - v2);
    v3 = a2->f0x34_f32;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_f32 = a2->f0x3c_f32 * 0.017453292f;
    a1->f0x40_32 = a2->f0x40_32;
    v4 = a2->f0x2c_64;
    a1->f0x34_f32 = f32_max_x86(0.0f, v3 - as_f32((uint32_t)(v4 >> 32)));
    a1->f0x2c_64 = v4;
    sub_145ba8430((void *)a1 + 68, (void *)a2 + 72);
    sub_145ba8430((void *)a1 + 140, (void *)a2 + 496);
    sub_145ba8430((void *)a1 + 212, (void *)a2 + 920);
    v5 = (uint32_t)sub_141db16c0(a2->f0x4_32);
    a1->f0x4_32 = ~(v5 >> 31) & v5;
    a1->f0x20_32 = (uint32_t)a2->f0x9_8 << 8;
    a1->f0x0_32 = a2->f0x44_8;
    return;
}

void sub_145ba8430(struct s_145ba8430_0 *a1, struct s_145ba8430_1 *a2)
{
    float v1, v2;

    v1 = a2->f0x1c_f32;
    *(v256_u *)a1 = *(v256_u *)a2;
    a1->f0x20_f32 = f32_max_x86(0.0f, a2->f0x20_f32 - v1);
    v2 = a2->f0x24_f32;
    a1->f0x24_f32 = v2;
    a1->f0x28_f32 = f32_max_x86(0.0f, a2->f0x28_f32 - v2);
    a1->f0x2c_64 = a2->f0x2c_64;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_64 = a2->f0x3c_64;
    a1->f0x44_32 = a2->f0x44_32;
    return;
}
