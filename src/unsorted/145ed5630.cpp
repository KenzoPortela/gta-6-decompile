#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed5630.h"
#include "unsorted/1406f7060.h"
#include "unsorted/1431ba2c0.h"

void class_1463d7160::vf1(struct s_1406f7060_0 *a2)
{
    uint32_t v1;

    v1 = this->f0x8_32 - 2;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        a2->f0xb3c_32 = this->f0xc_32;
        return;
    case 1:
        a2->f0xb40_32 = this->f0xc_32;
        return;
    case 2:
        a2->f0xb44_32 = this->f0xc_32;
        return;
    case 3:
        a2->f0xb48_32 = this->f0xc_32;
        break;
    default:
        __unreachable();
    }
    return;
}
