#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa0e20.h"
#include "unsorted/140001000.h"
#include "unsorted/14166aa10.h"
#include "unsorted/141756590.h"
#include "unsorted/142dc81d0.h"

uint128_t sub_144aa0e20(struct s_14166aa10_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm0;
    struct s_142dc81d0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142dc81d0_0 *)((void * (*)(FD_ANYARGS))sub_14166aa10)(a1,   &xmm0);
        if (v1 != NULL) {
            return sub_142dc81d0(v1, a2, a3);
        }
    }
    return xmm0;
}
