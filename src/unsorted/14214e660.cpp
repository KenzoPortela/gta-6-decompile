#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214e660.h"
#include "unsorted/1411a0100.h"
#include "unsorted/1412d6c70.h"
#include "unsorted/1453d8fb0.h"

int8_t class_146722680::vf7()
{
    struct s_14214e660_32 *v1;
    uint8_t v2;

    v1 = (struct s_14214e660_32 *)sub_1453d8fb0(this->f0x8_64, 0);
    this->f0x60_32 = v1->f0x18_32;
    v2 = (v1->f0x12_8 >> 5) | 0xfe;
    this->f0x65_8 = this->f0x65_8 & v2;
    return v2;
}
