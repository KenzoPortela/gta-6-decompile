#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a05760.h"
#include "unsorted/140001000.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/141a5a3e0.h"

void sub_143a05760(struct s_143a05760_0 *a1, struct s_143a05760_1 *a2)
{
    uint8_t v1;
    struct s_143a05760_32 *v2;
    uint32_t v3;

    sub_1406f6140(a1);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x270_32 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    sub_141a5aca0(a1); return;
}
