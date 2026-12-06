#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445b3ac0.h"
#include "unsorted/14001cc30.h"

int32_t class_146636050::vf81(uint8_t a2)
{
    uint32_t v1;

    v1 = this->f0xb8_32 & 0xfff0ffff;
    this->f0xb8_32 = (((uint32_t)a2 & 0xf) << 16) | v1;
    return v1;
}
