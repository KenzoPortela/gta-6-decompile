#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e97120.h"
#include "unsorted/140a21470.h"
#include "unsorted/140c92be0.h"
#include "unsorted/144c89d60.h"
#include "unsorted/14544ed30.h"

void class_1466ffd70::vf44()
{
    uint64_t v1, v2, v3;

    v1 = sub_14544ed30(2, 4);
    v2 = sub_14544ed30((uint32_t)v1, 16);
    v3 = sub_14544ed30((uint32_t)v2, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    sub_140a21bd0(((char *)((void *)this)) + 152);
    this->f0xe8_8 = this->f0xe8_8 & 0xfc;
    sub_140c92be0(((struct class_146707380 *)(this)), 1); return;
}
