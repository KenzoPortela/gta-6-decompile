#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b11e90.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"

int32_t class_1466d6180::vf21()
{
    uint64_t rbx;
    uint32_t v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x80000) {
        *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 98) = 1;
    }
    sub_144ecf9b0();
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x80000);
}
