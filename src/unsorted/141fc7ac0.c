#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc7ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/1407bba20.h"
#include "unsorted/14088add0.h"

float sub_141fc7ac0(struct s_1407bc510_0 *a1)
{
    uint128_t v1, v2;

    ((uint64_t (*)(FD_ANYARGS))sub_14088b860)(a1,   &v1);
    ((void (*)(FD_ANYARGS))sub_1407bc500)(a1,   &v2);
    return as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
}
