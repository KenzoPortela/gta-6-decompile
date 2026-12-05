#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142309dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"

struct s_142309dd0_0 *sub_142309dd0(struct s_142309dd0_0 *a1, struct s_142309dd0_1 *a2)
{
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x18_32 = 0;
    return a1;
}
