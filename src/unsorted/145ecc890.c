#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecc890.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1410c19f0.h"

void sub_145ecc890(struct s_145ecc890_0 *a1, struct s_145ecc890_1 *a2)
{
    uint8_t v1;
    struct s_145ecc890_32 *v2;
    uint32_t v3;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x54_32 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    return;
}
