#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f94090.h"
#include "unsorted/144fd51c0.h"

struct s_141f94090_0 *sub_141f94090(struct s_141f94090_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x14_32 = (uint32_t)sub_144fd53c0();
    a1->f0x18_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x8_64 = 0x3f80000000000000;
    a1->f0x28_8 = a1->f0x28_8 & 0xfe;
    a1->f0x24_32 = 0;
    a1->f0x1c_64 = 0;
    return a1;
}
