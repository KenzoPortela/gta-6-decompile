#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142147160.h"
#include "unsorted/140c92be0.h"
#include "unsorted/14118f5b0.h"
#include "unsorted/14544ed30.h"

void class_146716c30::vf44()
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_14544ed30(2, 8);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = (uint32_t)v2 | this->f0x80_32;
    this->f0x80_32 = v3;
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        this->f0x80_32 = v3 | 0x10;
    }
    sub_140c92be0(((struct class_146707380 *)(this)), 1); return;
}
