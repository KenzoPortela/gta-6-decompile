#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a042c0.h"
#include "unsorted/141e6a030.h"
#include "unsorted/145a04310.h"

int32_t class_146626010::vf8()
{
    uint64_t v1, v2;

    if (this->f0x24_32 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_145a04310(((struct s_1410a2e70_0 *)(*(uint64_u *)(this->f0x28_64 + (v1 << 3))))));
            v1 = v1 + 1;
            if (v1 >= this->f0x24_32) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
