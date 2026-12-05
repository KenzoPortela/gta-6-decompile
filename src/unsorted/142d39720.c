#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d39720.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/142d2b080.h"

void sub_142d39720(struct s_142d39720_0 *a1, uint64_t a2, struct s_142d39720_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a5;
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xbea14366,   &v2);
    VCALL(a1, 36)(a1, a2, a3, 1, (uint32_t)v2, 0xbf800000, v1);
    return;
}
