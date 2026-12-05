#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420d4cc0.h"
#include "unsorted/140202a70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e52bc0.h"

void class_1465f86b0::vf17(uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1;

    v1 = this->f0x118_16;
    if (v1 == 0xffff) {
        sub_144de2770(((struct class_1465f7e20 *)(this)), a2, __noarg, a4); return;
    }
    if (this->f0x120_8 != 1) {
        sub_144de2770(((struct class_1465f7e20 *)(this)), a2, __noarg, a4); return;
    }
    if ((this->f0xfe_8 & 0xc) != 8) {
        sub_144de2770(((struct class_1465f7e20 *)(this)), a2, __noarg, a4); return;
    }
    this->f0xf7_8 = this->f0xf7_8 | 0x80;
    sub_144e52ef0(v1, 0x491f6b3d, 1.0f); return;
}
