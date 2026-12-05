#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409a460.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144089bd0.h"

int8_t sub_14409a460(struct class_1465a28e0 *a1, struct s_14408c2b0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((struct class_1465a28e0 *)(a1))->vf4(a2);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (v_fcmp_une32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 32)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}
