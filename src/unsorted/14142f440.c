#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14142f440.h"
#include "unsorted/140007210.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14046ac80.h"

void sub_14142f440(struct s_14142f440_0 *a1)
{
    struct s_14142f440_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_14142f440_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14142f440_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = sub_14142f4d0(v3 + 8, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return;
}

int32_t sub_14142f4d0(struct s_14142f4d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    int64_t v4, v5, v6;

    if (a3 == a2) {
        v1 = a2;
    } else {
        v2 = a1->f0x8_64;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        a1->f0x8_64 = v3;
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = (int32_t)(a3 - a2);
        v6 = v4 / v5;
        if ((int32_t)v6 != v6) __trap("de");
        v1 = a2 + (uint32_t)(v4 % v5);
    }
    return v1;
}
