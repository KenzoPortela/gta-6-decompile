#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413f5000.h"

uint64_t sub_1413f5000(struct s_1413f5000_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v3, v5;
    uint64_t v2;
    bool v4, v8;
    uint128_t v6, v7, v9;

    a1->f0x238_32 = 0;
    a1->f0x0_8 = 3;
    v1 = a1->f0x158_8;
    if ((v1 & 0x70) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
        a1->f0x240_8 = a1->f0x240_8 | 3;
        return v2;
    }
    v3 = v1 & 6;
    v4 = v3 != 6;
    v5 = v4 ? (uint32_t)(v3 == 4) : 2;
    a1->f0x0_8 = v5;
    if (((v5 != 0) & (v3 != 4)) != 0) {
        if (v4) {
            v2 = (rax & 0xffffffffffffff00) | v3;
        } else {
            v6 = *(uint128_u *)&g_146504618;
            v7 = *(uint128_t *)&g_146504630;
            a1->f0x1d8_32 = 0x4aa38282;
            *(uint128_t *)((void *)a1 + 480) = v6;
            a1->f0x238_32 = 2;
            a1->f0x1f0_32 = 0x476ac73a;
            *(uint128_u *)((void *)a1 + 504) = v7;
            v2 = (uint64_t)&a1->f0x1d8_32;
        }
    } else {
        a1->f0x1d8_32 = 0x4aa38282;
        v8 = v5 == 0;
        v9 = *(uint128_t *)(v8 ? (uint64_t)&g_1465045d0 : (uint64_t)&g_146504600);
        *(uint128_t *)((void *)a1 + 480) = *(uint128_u *)(v8 ? (uint64_t)&g_1465045b8 : (uint64_t)&g_1465045e8);
        a1->f0x238_32 = 2;
        a1->f0x1f0_32 = 0x476ac73a;
        *(uint128_u *)((void *)a1 + 504) = v9;
        v2 = (uint64_t)&g_1465045d0;
    }
    a1->f0x240_8 = a1->f0x240_8 | 3;
    return v2;
}
