#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b04810.h"
#include "unsorted/140095400.h"
#include "unsorted/140510f60.h"
#include "unsorted/141d48520.h"
#include "unsorted/143f143f0.h"
#include "unsorted/143f32c00.h"

void sub_145b04810(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab000 == 0) {
        sub_141d48520();
    }
    if (*(uint64_u *)&g_149951e58 == 0) {
        sub_145b04850(&local_18);
        *(uint128_u *)&g_149951e50 = local_18;
    }
    return;
}

void sub_145b04850(struct s_145b04850_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149951b18;
    a1->f0x8_64 = (uint64_t)sub_143f32c00;
    return;
}
