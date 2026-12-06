#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed5630.h"
#include "unsorted/1406f7060.h"
#include "unsorted/1431ba2c0.h"

int32_t class_1463d7160::vf1(struct s_1406f7060_0 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = this->f0x8_32 - 2;
    if (v1 > 3) {
        return v1;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = this->f0xc_32;
        a2->f0xb3c_32 = v2;
        return v2;
    case 1:
        v3 = this->f0xc_32;
        a2->f0xb40_32 = v3;
        return v3;
    case 2:
        v4 = this->f0xc_32;
        a2->f0xb44_32 = v4;
        return v4;
    case 3:
        v5 = this->f0xc_32;
        a2->f0xb48_32 = v5;
        v6 = v5;
        break;
    default:
        __unreachable();
    }
    return v6;
}
