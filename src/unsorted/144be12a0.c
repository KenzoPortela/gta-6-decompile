#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be12a0.h"
#include "unsorted/140001000.h"
#include "unsorted/142965d10.h"

__regs_t sub_144be12a0(struct s_142965d10_0 *a1, uint128_t a2)
{
    uint64_t rax;
    uint128_t xmm0;

    if (a1 != NULL) {
        if (as_f32((uint32_t)a2) >= -1.0f) {
            if (50.0f >= as_f32((uint32_t)a2)) {
                return __tailcall(sub_142965d10(a1, a2));
            }
            xmm0 = 0x42480000;
        }
    }
    return __regs(  rax,   xmm0);
}
