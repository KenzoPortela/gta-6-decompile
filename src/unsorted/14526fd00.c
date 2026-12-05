#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14526fd00.h"

uint128_t sub_14526fd00(struct s_14526fd00_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)&a1->f0x10_32;
    *(uint128_t *)a2 = v1;
    if (a1->f0x39_8 == 1) {
        v1 = *(uint128_t *)(a3 + 528);
        v2 = a1->f0x10_32;
        v3 = a1->f0x14_32;
        v4 = a1->f0x18_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a3 + 560), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a3 + 544), v_fmuladd32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a3 + 576))));
    }
    return v1;
}
