#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de0fe0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406891d0.h"
#include "unsorted/145841b30.h"

__regs_t sub_145de0fe0(struct s_145de0fe0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint64_t rax;

    if (a1->f0x18_32 != a2) {
        rax = ((uint64_t (*)(FD_ANYARGS))sub_140689220)(a2,   &xmm0);
        if ((uint8_t)rax != 0) goto L_145de0fff;
    }
    if (a3 == 0 || a1->f0x1c_32 == a3) {
        return __regs(  rax,   xmm0);
    }
L_145de0fff:
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = a3;
    return __tailcall(sub_1458428e0(a1, 0));
}
