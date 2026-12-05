#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c3f3a0.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142da2470.h"

int8_t class_146345ef0::vf148()
{
    uint64_t r9;
    uint32_t v1;
    uint64_t v2;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 > 4 || !(((uint32_t)19 >> (v1 & 0x1f)) & 1)) {
        if ((uint32_t)sub_142da4bd0(((struct s_1400016d0_33 *)(this->f0x10_64))) - 2 >= 4) {
            v2 = this->vf134(__noarg, __noarg, r9);
            return (uint32_t)v2 != 6;
        }
    }
    return 0;
}
