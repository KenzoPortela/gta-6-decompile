#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7bc10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/145647140.h"

void sub_142e7bc10(struct s_142e7bc20_0 *a1)
{
    sub_142e7bc20(a1); return;
}

void sub_142e7bc20(struct s_142e7bc20_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v5, v6;
    void *v3, *v7;
    int16_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a1->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = a1->f0x4_16;
            __chkstk();
            v5 = (uint64_t)&local_28 - ((uint64_t)((int64_t)v4 * 5 + 111) & 0xfffffffffffffff0);
            v6 = (int64_t)v4 << 2;
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            *(uint64_u *)(v5 + 32) = 0xffffffff00000000;
            *(uint64_u *)((void *)(v5 + 32) + 8) = 0xffffffff00000000;
            *(uint64_u *)(v5 + 48) = 0;
            *(uint16_u *)(v5 + 56) = 256;
            *(uint32_u *)(v5 + 64) = 0;
            *(uint64_u *)(v5 + 80) = 0;
            *(uint16_u *)(v5 + 90) = 256;
            *(uint16_u *)(v5 + 92) = v4;
            memset(v5 + 96, 0, v6);
            memset(v5 + v6 + 96, 0, (int64_t)v4);
            *(uint16_u *)(v5 + 88) = a1->f0x10_16;
            VCALL(v3, 45)(v3, v5);
            v7 = (void *)a1->f0x8_64;
            *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffffbff;
        }
    }
    return;
}
