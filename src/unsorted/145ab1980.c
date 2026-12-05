#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab1980.h"
#include "unsorted/140095400.h"
#include "unsorted/140975ae0.h"
#include "unsorted/141d251e0.h"
#include "unsorted/143f0ed80.h"
#include "unsorted/143f31c40.h"

void sub_145ab1980(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab2c0 == 0) {
        sub_141d251e0();
    }
    if (*(uint64_u *)&g_149959b08 == 0) {
        sub_145ab19c0(&local_18);
        *(uint128_u *)&g_149959b00 = local_18;
    }
    return;
}

void sub_145ab19c0(struct s_145ab19c0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_1499597c8;
    a1->f0x8_64 = (uint64_t)sub_143f31c40;
    return;
}
