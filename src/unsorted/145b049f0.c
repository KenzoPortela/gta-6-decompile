#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b049f0.h"
#include "unsorted/140095400.h"
#include "unsorted/140158900.h"
#include "unsorted/141d344e0.h"
#include "unsorted/141d487a0.h"
#include "unsorted/143f35360.h"

void sub_145b049f0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499f7228 == 0) {
        sub_141d487a0();
    }
    if (*(uint64_u *)&g_14993dcc8 == 0) {
        sub_145b04a30(&local_18);
        *(uint128_u *)&g_14993dcc0 = local_18;
    }
    return;
}

void sub_145b04a30(struct s_145b04a30_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14993d988;
    a1->f0x8_64 = (uint64_t)sub_143f35360;
    return;
}
