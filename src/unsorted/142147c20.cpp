#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142147c20.h"
#include "unsorted/1406b0760.h"
#include "unsorted/14544ed30.h"

void class_146706a60::vf44()
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    v4 = (uint32_t)v3 | this->f0x80_32;
    this->f0x80_32 = v4;
    if (*(float_u *)(this->f0x8_64 + 64) > 0.0f) {
        this->f0x80_32 = v4 | 0x20;
    }
    return;
}
