#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142424010.h"
#include "unsorted/1400f3720.h"

uint128_t sub_142424010(struct s_142424010_0 *a1, void *a2)
{
    uint128_t xmm0;

    if (a1->f0xfc_8 == 1) {
        xmm0 = *(uint128_t *)((void *)a1 + 176);
        *(uint128_t *)a2 = xmm0;
    }
    return xmm0;
}
