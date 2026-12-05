#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab1a40.h"
#include "unsorted/140095400.h"
#include "unsorted/140159420.h"
#include "unsorted/141d252a0.h"
#include "unsorted/143f0e2a0.h"
#include "unsorted/143f319a0.h"

void sub_145ab1a40(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab2e0 == 0) {
        sub_141d252a0();
    }
    if (*(uint64_u *)&g_14995aeb8 == 0) {
        sub_145ab1a80(&local_18);
        *(uint128_u *)&g_14995aeb0 = local_18;
    }
    return;
}

void sub_145ab1a80(struct s_145ab1a80_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14995ab78;
    a1->f0x8_64 = (uint64_t)sub_143f319a0;
    return;
}
