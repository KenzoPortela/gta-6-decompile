#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edda90.h"

uint128_t sub_145edda90(void *a1)
{
    uint128_t v1;

    v1 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)a1);
    *(uint128_t *)a1 = v1;
    return v1;
}
