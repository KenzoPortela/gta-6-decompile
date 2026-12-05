#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141620020.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141620050.h"

uint128_t sub_141620020(struct s_141620020_0 *a1)
{
    *(v256_u *)((void *)a1 + 12) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x2c_64 = 0xa00fc1e4;
    return sub_141620050((void *)a1 + 52);
}
