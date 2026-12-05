#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145836680.h"
#include "unsorted/141af2a80.h"
#include "unsorted/141e3d620.h"
#include "unsorted/1458366d0.h"
#include "unsorted/1458366e0.h"

__regs_t class_1462fa930::vf1(uint32_t a2)
{
    uint128_t xmm0;
    uint64_t rax;

    if (a2 != 8) {
        if (a2 == 2) {
            return __tailcall(sub_141af2a80(((struct s_141af2a80_0 *)(((char *)((void *)this)) + 48)), this->f0x8_32, this->f0x20_32));
        }
    } else {
        sub_1458366d0(this);
        ((uint64_t (*)(FD_ANYARGS))sub_1458366e0)(this,   &xmm0,   &rax);
        this->f0x18_32 = 0;
    }
    return __regs(  rax,   xmm0);
}
