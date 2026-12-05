#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422640e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1416c32b0.h"
#include "unsorted/141b96590.h"

uint64_t sub_1422640e0(struct s_141b96590_0 *a1, struct s_1422640e0_1 *a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_141b96590(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v2 = a2->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a2->f0x0_64 + v3 * 24;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v4 + 24) = 0;
        v1 = v3 * 3;
    }
    return v1;
}
