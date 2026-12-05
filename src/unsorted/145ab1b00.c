#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab1b00.h"
#include "unsorted/140095400.h"
#include "unsorted/14015aa60.h"
#include "unsorted/141d25360.h"
#include "unsorted/141d344e0.h"
#include "unsorted/143f363b0.h"

void sub_145ab1b00(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499aaf08 == 0) {
        sub_141d25360();
    }
    if (*(uint64_u *)&g_14993a500 == 0) {
        sub_145ab1b40(&local_18);
        *(uint128_u *)&g_14993a4f8 = local_18;
    }
    return;
}

void sub_145ab1b40(struct s_145ab1b40_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14993a1c0;
    a1->f0x8_64 = (uint64_t)sub_143f363b0;
    return;
}
