#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140084350.h"

int8_t sub_144ebbed0(struct s_144ebbed0_0 *a1)
{
    uint8_t v1;
    struct s_144ebbed0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    return (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1;
}
