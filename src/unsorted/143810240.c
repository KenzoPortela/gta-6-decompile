#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143810240.h"
#include "unsorted/14018d860.h"
#include "unsorted/1411dbcf0.h"
#include "unsorted/144553600.h"
#include "unsorted/145069f10.h"

__regs_t sub_143810240(uint32_t a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_144553600_0 *rax;

    if (a2 == 0) {
        rax = (struct s_144553600_0 *)((uint64_t (*)(FD_ANYARGS))sub_14018f470)(sub_14506c3d0(a1),   &xmm0);
        if (rax != NULL) {
            return __tailcall(sub_144553600(rax));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
