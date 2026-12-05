#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413acdc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/141081000.h"
#include "unsorted/1413acce0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145756f50.h"

void sub_1413acdc0(struct s_1413acdc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v7;
    uint64_t v2;
    void *v3, *v4;
    uint8_t v5;
    struct s_1413acdc0_32 *v6;

    sub_140004b40(&g_1476d55a8);
    v1 = *(uint32_u *)&g_1476d559c;
    if (v1 == *(uint32_u *)&g_1476d5598) {
        sub_145756f50((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_1476d559c;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_1476d55a0;
    *(uint32_u *)&g_1476d559c = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 12;
    if (v3 != NULL) {
        *(uint64_u *)v4 = 0xfffcffff0001ffff;
    }
    v5 = a1->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)(v4 + 8) = 0;
    *(uint32_u *)(v4 + 4) = a2;
    sub_144d9dab0(&g_1476d55a8); return;
}
