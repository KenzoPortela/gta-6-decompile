#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8bab0.h"
#include "unsorted/140019da0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/141364630.h"
#include "unsorted/14537e3a0.h"

__regs_t sub_143c8bab0(struct s_14537e3a0_0 *a1, void *a2, uint64_t a3)
{
    struct s_143c8bab0_32 *v1;
    uint128_t v2;

    v1 = (struct s_143c8bab0_32 *)((void * (*)(FD_ANYARGS))sub_1406d37f0)(a1, a3,   &v2);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_140019da0(v1->f0x238_32, a2));
}
