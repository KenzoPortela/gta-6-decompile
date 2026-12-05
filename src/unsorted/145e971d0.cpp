#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e971d0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144c8de30.h"
#include "unsorted/14544ed30.h"

void class_14670db20::vf44()
{
    uint64_t v1, v2, v3;

    v1 = sub_14544ed30(8, 32);
    v2 = sub_14544ed30((uint32_t)v1, 2);
    v3 = sub_14544ed30((uint32_t)v2, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
    }
    return;
}
