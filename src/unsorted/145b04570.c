#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b04570.h"
#include "unsorted/140095400.h"
#include "unsorted/140510d40.h"
#include "unsorted/141d481a0.h"
#include "unsorted/143f18d40.h"
#include "unsorted/143f33b50.h"

void sub_145b04570(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab0f8 == 0) {
        sub_141d481a0();
    }
    if (*(uint64_u *)&g_14994a838 == 0) {
        sub_145b045b0(&local_18);
        *(uint128_u *)&g_14994a830 = local_18;
    }
    return;
}

void sub_145b045b0(struct s_145b045b0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994a4f8;
    a1->f0x8_64 = (uint64_t)sub_143f33b50;
    return;
}
