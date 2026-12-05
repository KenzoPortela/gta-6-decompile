#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141345790.h"
#include "unsorted/140196dd0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/140531240.h"
#include "unsorted/1413457c0.h"
#include "unsorted/1413457d0.h"

__regs_t sub_141345790(struct s_1413457d0_0 *a1, struct s_1413457d0_1 *a2)
{
    struct s_1413457c0_0 *v1;
    uint128_t v2;

    v1 = (struct s_1413457c0_0 *)((void * (*)(FD_ANYARGS))sub_1413457d0)(a1, a2,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_1413457c0(v1, 0));
}
