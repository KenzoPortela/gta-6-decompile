#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b8e40.h"
#include "unsorted/14074c0d0.h"
#include "unsorted/144ed0ab0.h"

int8_t class_1465b7930::sub_1420b8e40()
{
    uint8_t v1, v3;
    uint64_t v2;

    this->f0x268_64 = 0x1ffff0001ffff;
    v1 = this->f0x29b_8;
    this->f0x29b_8 = (v1 & 0xfb) | ((uint8_t)((((uint64_t)0x1ffff0001ffff & 0xffffffffffffff00) | v1) << 1) & 4);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    v3 = ((uint32_t)v2 - this->f0x22c_32 <= *(uint32_u *)(this->f0x8_64 + 164)) << 1;
    this->f0x29b_8 = (this->f0x29b_8 & 0xfd) | v3;
    return v3;
}
