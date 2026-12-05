#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580e710.h"
#include "unsorted/1400049b0.h"
#include "unsorted/14580e740.h"

struct s_14580e710_0 *sub_14580e710(struct s_14580e710_0 *a1)
{
    uint128_t v1;

    ((struct s_14580e740_0 * (*)(FD_ANYARGS))sub_14580e740)(a1,   &v1);
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = v_eq32x4(v1, v1);
    return a1;
}
