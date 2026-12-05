#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413bcfb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140faa740.h"

int8_t sub_1413bcfb0(void *a1, struct s_140faa740_0 *a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm3;

    VCALL(a1, 33)(a1, a2, a3, a4, 1, 0x3f800000);
    sub_140faa740(a2, xmm3, 1);
    return 1;
}
