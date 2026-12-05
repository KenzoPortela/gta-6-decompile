#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc9bb0.h"
#include "unsorted/14000eac0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140075fa0.h"
#include "unsorted/14011b580.h"
#include "unsorted/140539a60.h"
#include "unsorted/140676150.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f50910.h"
#include "unsorted/144fc9da0.h"
#include "unsorted/144fc9dd0.h"
#include "unsorted/145647140.h"

uint64_t sub_144fc9bb0(struct s_144fc9c10_0 *a1, struct s_144fc9c10_3 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;
    struct s_144fc9bb0_32 *v2;
    struct s_144fc9c10_2 *v3;
    uint8_t local_10[12];

    v1 = *(uint8_t *)((void *)a1 + *(uint8_t *)&g_14a95df30 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            v3 = *(ptr_u *)(v2->f0xe0_64 + 144);
            if (v3 != NULL) {
                *(uint64_u *)local_10 = a3;
                *(uint32_u *)&local_10[8] = a4;
                a2 = (struct s_144fc9c10_3 *)sub_144fc9c10(a1, v2, v3, a2, local_10);
            }
        }
    }
    return (uint64_t)a2;
}

int8_t sub_144fc9c10(struct s_144fc9c10_0 *a1, struct s_144f50b70_1 *a2, struct s_144fc9c10_2 *a3, struct s_144fc9c10_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v10;
    uint128_t v3;
    struct s_144fc9e50_3 *v9;
    uint8_t local_d8[33];
    uint8_t local_b0[12];
    uint8_t local_a0[12];
    uint8_t local_90[16];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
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
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a4->f0x10_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint128_u *)a5;
    *(uint8_t *)&local_d8[32] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint128_u *)&local_d8[12] = 0;
    local_68 = v3;
    sub_144f50b70(local_d8, a2);
    sub_144fc9da0(local_90, a1->f0x80_64, a4, 0);
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    __chkstk();
    v5 = (uint64_t)local_d8 - ((v4 + 15) & 0xfffffffffffffff0);
    v6 = 0;
    do {
        v7 = v5 + v6;
        *(uint128_u *)v7 = 0;
        *(uint64_u *)(v7 + 16) = 0;
        v6 = v6 + 24;
    } while (v4 != v6);
    *(uint64_u *)local_b0 = v5;
    *(uint32_u *)&local_b0[8] = v1;
    v8 = a4->f0x8_64;
    v9 = *(ptr_u *)&local_90[8];
    v10 = v5 - 16;
    *(ptr_u *)v10 = local_b0;
    sub_144fc9dd0(a3, v2, v9, v8, __unset(stack_28));
    *(uint64_u *)local_a0 = v5;
    *(uint32_u *)&local_a0[8] = v1;
    *(uint32_u *)v10 = 0x4a262ddd;
    *(ptr_u *)(v5 - 8) = &local_68;
    sub_14011b580(a3, local_90, local_d8, local_a0, __unset(stack_28), __unset(stack_30));
    do {
        sub_144e2aa90(v5 + 16);
        sub_144e2aa90(v5 + 8);
        sub_144e2aa90(v5);
        v5 = v5 + 24;
        v4 = v4 - 24;
    } while (v4 != 0);
    sub_144e2aa90(local_90);
    return 1;
}
