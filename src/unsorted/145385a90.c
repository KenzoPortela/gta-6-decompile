#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145385a90.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140844220.h"
#include "unsorted/1408661b0.h"
#include "unsorted/140fcfca0.h"
#include "unsorted/143dddad0.h"
#include "unsorted/143e0a770.h"

void sub_145385a90(struct s_145385a90_0 *a1, struct s_145385b80_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    struct s_145385a90_32 *v2;
    bool v6;

    v1 = a3 - (uint64_t)a2;
    if (v1 < 64) {
        sub_145385b80(a1->f0x0_64, a2, a3, 0); return;
    }
    v2 = *(ptr_u *)&g_1498c41d8;
    v3 = v2->f0x10_64;
    for (;;) {
        v4 = v2->f0x8_64 + ((uint32_t)v3 & 0x1ffff) * v2->f0x18_32;
        v5 = v2->f0x10_64;
        v6 = v3 == v5;
        v2->f0x10_64 = v6 ? (*(uint32_u *)v4 & 0x1ffff) | (((v3 + 0x20000) & 0x3fffe0000) | (v3 & 0xfffffffc00000000)) : v5;
        if (v3 != v5) {
            v3 = v6 ? v3 : v5;
        } else {
            break;
        }
    }
    v7 = v2->f0x0_64 + (uint32_t)((int64_t)(v4 - v2->f0x8_64) / v2->f0x18_32);
    *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
    *(ptr_u *)(v4 + 8) = a2;
    *(ptr_u *)(v4 + 16) = a2;
    *(uint64_u *)(v4 + 24) = a3;
    v8 = a1->f0xb8_64;
    *(uint64_u *)v4 = v8;
    *(uint64_u *)(v4 + 32) = v8;
    a1->f0xb0_64 = v4;
    a1->f0xb8_64 = v4;
    *(uint64_u *)a4 = *(uint64_u *)a4 + v1;
    return;
}

uint64_t sub_145385b80(struct s_145385b80_0 *a1, struct s_145385b80_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v7;
    uint32_t v2;
    uint8_t v4;
    void *v5, *v6;

    v1 = a3 - (uint64_t)a2;
    if (v1 < 40) {
        return memset(a2, 0, v1);
    }
    v2 = (uint32_t)v1 - 40;
    a2->f0x0_64 = (uint64_t)&g_1498c1c78;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v2;
    a2->f0x10_32 = 1;
    a2->f0x14_8 = a2->f0x14_8 & 0xf8;
    a2->f0x18_64 = *(uint64_u *)&g_1498c1d08;
    a2->f0x20_64 = (uint64_t)&g_1498c1d00;
    v3 = *(uint64_u *)&g_14abce178;
    v4 = (v3 > (uint64_t)a2) | a4 | (v3 + 0x1fffff < (uint64_t)a2);
    if (v4 == 0) {
        v5 = (void *)a1->f0x60_64;
        v6 = v5 + (((((uint64_t)a2 - a1->f0x48_64) >> 12) & 0xffffffff) << 3);
        v7 = *(uint64_u *)v6;
        if (v7 == 0 || v7 > (uint64_t)a2) {
            *(ptr_u *)v6 = a2;
        }
    } else {
        v5 = (void *)((v3 & 0xffffffffffffff00) | v4);
    }
    return (uint64_t)v5;
}
