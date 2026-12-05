#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6f610.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cc8700.h"
#include "unsorted/14364f9e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6280.h"

void class_14647bf50::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145d6f610_32 *v1;
    struct s_145d6f610_33 *v2;
    uint32_t v3;

    v1 = (struct s_145d6f610_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145d6f610_33 *)sub_144ef6280(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        if (this->f0xa0_8 == 0) {
            v2->f0x10_32 = v2->f0x10_32 & ~v3;
            v2->f0x14_32 = v2->f0x14_32 & ~this->f0x18_32;
            v2->f0x18_32 = v2->f0x18_32 & ~this->f0x1c_32;
            v2->f0x1c_32 = v2->f0x1c_32 & ~this->f0x20_32;
            v2->f0x20_32 = v2->f0x20_32 & ~this->f0x24_32;
            v2->f0x24_32 = v2->f0x24_32 & ~this->f0x28_32;
            v2->f0x28_32 = v2->f0x28_32 & ~this->f0x2c_32;
            v2->f0x2c_32 = v2->f0x2c_32 & ~this->f0x30_32;
            v2->f0x30_32 = v2->f0x30_32 & ~this->f0x34_32;
            v2->f0x34_32 = v2->f0x34_32 & ~this->f0x38_32;
            v2->f0x38_32 = v2->f0x38_32 & ~this->f0x3c_32;
            v2->f0x3c_32 = v2->f0x3c_32 & ~this->f0x40_32;
            v2->f0x40_32 = v2->f0x40_32 & ~this->f0x44_32;
            v2->f0x44_32 = v2->f0x44_32 & ~this->f0x48_32;
            v2->f0x48_32 = v2->f0x48_32 & ~this->f0x4c_32;
            v2->f0x4c_32 = v2->f0x4c_32 & ~this->f0x50_32;
            v2->f0x50_32 = v2->f0x50_32 & ~this->f0x54_32;
            v2->f0x54_32 = v2->f0x54_32 & ~this->f0x58_32;
            v2->f0x58_32 = v2->f0x58_32 & ~this->f0x5c_32;
            v2->f0x5c_32 = v2->f0x5c_32 & ~this->f0x60_32;
            v2->f0x60_32 = v2->f0x60_32 & ~this->f0x64_32;
            v2->f0x64_32 = v2->f0x64_32 & ~this->f0x68_32;
            v2->f0x68_32 = v2->f0x68_32 & ~this->f0x6c_32;
            v2->f0x6c_32 = v2->f0x6c_32 & ~this->f0x70_32;
            v2->f0x70_32 = v2->f0x70_32 & ~this->f0x74_32;
            v2->f0x74_32 = v2->f0x74_32 & ~this->f0x78_32;
            v2->f0x78_32 = v2->f0x78_32 & ~this->f0x7c_32;
            v2->f0x7c_32 = v2->f0x7c_32 & ~this->f0x80_32;
            v2->f0x80_32 = v2->f0x80_32 & ~this->f0x84_32;
            v2->f0x84_32 = v2->f0x84_32 & ~this->f0x88_32;
            v2->f0x88_32 = v2->f0x88_32 & ~this->f0x8c_32;
            v2->f0x8c_32 = v2->f0x8c_32 & ~this->f0x90_32;
            v2->f0x90_32 = v2->f0x90_32 & ~this->f0x94_32;
            v2->f0x94_32 = v2->f0x94_32 & ~this->f0x98_32;
            v2->f0x98_32 = v2->f0x98_32 & ~this->f0x9c_32;
        } else {
            v2->f0x10_32 = v2->f0x10_32 | v3;
            v2->f0x14_32 = v2->f0x14_32 | this->f0x18_32;
            v2->f0x18_32 = v2->f0x18_32 | this->f0x1c_32;
            v2->f0x1c_32 = v2->f0x1c_32 | this->f0x20_32;
            v2->f0x20_32 = v2->f0x20_32 | this->f0x24_32;
            v2->f0x24_32 = v2->f0x24_32 | this->f0x28_32;
            v2->f0x28_32 = v2->f0x28_32 | this->f0x2c_32;
            v2->f0x2c_32 = v2->f0x2c_32 | this->f0x30_32;
            v2->f0x30_32 = v2->f0x30_32 | this->f0x34_32;
            v2->f0x34_32 = v2->f0x34_32 | this->f0x38_32;
            v2->f0x38_32 = v2->f0x38_32 | this->f0x3c_32;
            v2->f0x3c_32 = v2->f0x3c_32 | this->f0x40_32;
            v2->f0x40_32 = v2->f0x40_32 | this->f0x44_32;
            v2->f0x44_32 = v2->f0x44_32 | this->f0x48_32;
            v2->f0x48_32 = v2->f0x48_32 | this->f0x4c_32;
            v2->f0x4c_32 = v2->f0x4c_32 | this->f0x50_32;
            v2->f0x50_32 = v2->f0x50_32 | this->f0x54_32;
            v2->f0x54_32 = v2->f0x54_32 | this->f0x58_32;
            v2->f0x58_32 = v2->f0x58_32 | this->f0x5c_32;
            v2->f0x5c_32 = v2->f0x5c_32 | this->f0x60_32;
            v2->f0x60_32 = v2->f0x60_32 | this->f0x64_32;
            v2->f0x64_32 = v2->f0x64_32 | this->f0x68_32;
            v2->f0x68_32 = v2->f0x68_32 | this->f0x6c_32;
            v2->f0x6c_32 = v2->f0x6c_32 | this->f0x70_32;
            v2->f0x70_32 = v2->f0x70_32 | this->f0x74_32;
            v2->f0x74_32 = v2->f0x74_32 | this->f0x78_32;
            v2->f0x78_32 = v2->f0x78_32 | this->f0x7c_32;
            v2->f0x7c_32 = v2->f0x7c_32 | this->f0x80_32;
            v2->f0x80_32 = v2->f0x80_32 | this->f0x84_32;
            v2->f0x84_32 = v2->f0x84_32 | this->f0x88_32;
            v2->f0x88_32 = v2->f0x88_32 | this->f0x8c_32;
            v2->f0x8c_32 = v2->f0x8c_32 | this->f0x90_32;
            v2->f0x90_32 = v2->f0x90_32 | this->f0x94_32;
            v2->f0x94_32 = v2->f0x94_32 | this->f0x98_32;
            v2->f0x98_32 = v2->f0x98_32 | this->f0x9c_32;
        }
    }
    return;
}
