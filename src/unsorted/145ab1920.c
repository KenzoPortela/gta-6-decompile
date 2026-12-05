#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab1920.h"
#include "unsorted/140095400.h"
#include "unsorted/140510ca0.h"
#include "unsorted/141d25180.h"
#include "unsorted/143f0fdd0.h"
#include "unsorted/143f32030.h"

void sub_145ab1920(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_149974db0 == 0) {
        sub_141d25180();
    }
    if (*(uint64_u *)&g_149957d80 == 0) {
        sub_145ab1960(&local_18);
        *(uint128_u *)&g_149957d78 = local_18;
    }
    return;
}

void sub_145ab1960(struct s_145ab1960_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149957a40;
    a1->f0x8_64 = (uint64_t)sub_143f32030;
    return;
}
