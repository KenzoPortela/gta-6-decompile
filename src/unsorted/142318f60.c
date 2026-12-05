#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142318f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140066af0.h"

struct s_142318f60_0 *sub_142318f60(struct s_142318f60_0 *a1, struct s_142318f90_1 *a2)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffff00000000;
    sub_142318f90(a1, a2);
    return a1;
}

void sub_142318f90(struct s_142318f90_0 *a1, struct s_142318f90_1 *a2)
{
    a1->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    return;
}
