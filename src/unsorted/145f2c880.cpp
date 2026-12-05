#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2c880.h"
#include "unsorted/1409c3150.h"

int8_t class_14668b010::vf6()
{
    uint8_t v1;

    if ((this->f0x14_8 & 0x40) == 0 || (this->f0x138_8 & 1) != 0) {
        v1 = 0;
    } else {
        v1 = this->f0xbc_f32 > 0.007f;
    }
    return v1;
}
