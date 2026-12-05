#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145903220.h"
#include "unsorted/140014c60.h"
#include "unsorted/141c19e90.h"

uint64_t sub_145903220(struct s_145903220_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_141c19e90(a1, a2);
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a1->f0x0_64 + v3 * 24;
        *(uint64_u *)(v4 + 16) = *(uint64_u *)a2;
        *(uint128_u *)(v4 + 24) = 0;
        v1 = v3 * 3;
    }
    return v1;
}
