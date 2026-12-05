#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f9330.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401a7a70.h"

void sub_1440f9330(struct s_1440f9330_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1440f9330_32 *v3;
    uint64_t v5;

    if (a2 > 2) {
        return;
    }
    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = (2 - a2) << 2;
    *(uint32_u *)(g_1499aab40 + v5) = v1;
    *(uint32_u *)(g_1499aab4c + v5) = 0x3e800000;
    return;
}
