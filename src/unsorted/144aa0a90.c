#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa0a90.h"
#include "unsorted/140001000.h"
#include "unsorted/141756590.h"
#include "unsorted/1451cabb0.h"

__regs_t sub_144aa0a90(struct s_144aa0a90_0 *a1)
{
    struct s_141757270_0 *rax;
    uint128_t xmm0;

    if (a1 != NULL) {
        rax = (struct s_141757270_0 *)sub_1451cada0(a1->f0x9c_32);
        if (rax != NULL) {
            return __tailcall(sub_141757270(rax));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
