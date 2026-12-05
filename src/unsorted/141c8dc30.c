#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8dc30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140e441d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145981f10.h"

void sub_141c8dc30(struct s_141c8dc30_0 *a1, uint8_t a2)
{
    uint32_t v1, v7;
    uint64_t v2, v4;
    void *v3;
    uint8_t v5;
    struct s_141c8dc30_32 *v6;

    sub_140004b40(&g_147bc4c00);
    v1 = *(uint32_u *)&g_147bc4bf4;
    if (v1 == *(uint32_u *)&g_147bc4bf0) {
        sub_145981f10((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_147bc4bf4;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_147bc4bf8;
    *(uint32_u *)&g_147bc4bf4 = v2 + 1;
    v4 = (uint64_t)(uint32_t)v2 * 80 + (uint64_t)v3;
    if (v3 != NULL) {
        *(uint64_u *)(v4 + 64) = 0x3fffff0001ffff;
    }
    v5 = a1->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v4 + 64) = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)(v4 + 68) = 0x3fffff;
    *(uint8_t *)(v4 + 72) = a2;
    sub_144d9dab0(&g_147bc4c00); return;
}
