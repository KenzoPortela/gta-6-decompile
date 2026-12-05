#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364e2c0.h"
#include "unsorted/140066af0.h"

struct s_14364e2c0_0 *sub_14364e2c0(struct s_14364e2c0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_32 = 4;
    return a1;
}
