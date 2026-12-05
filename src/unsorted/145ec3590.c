#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec3590.h"
#include "unsorted/140a28cc0.h"

struct s_145ec3590_0 *sub_145ec3590(struct s_145ec3590_0 *a1)
{
    *(v256_u *)((void *)a1 + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 56) = 0;
    *(uint128_u *)((void *)a1 + 68) = 0;
    a1->f0x54_8 = 1;
    *(uint128_u *)((void *)a1 + 88) = 0;
    return a1;
}
