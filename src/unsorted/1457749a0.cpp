#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457749a0.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/1415c30d0.h"

void class_146522510::vf1(uint64_t a2)
{
    ((struct class_1465224f0 *)((struct class_1465224f0 *)this))->vf1(a2);
    this->f0x4e0_32 = 1;
    return;
}

void class_1465224f0::vf1(uint64_t a2)
{
    this->f0x10_64 = a2;
    this->f0x4e0_32 = 0;
    sub_140bc4c50(((struct s_140bc4c50_0 *)(((char *)((void *)this)) + 32)));
    sub_140bc4c50(((struct s_140bc4c50_0 *)(((char *)((void *)this)) + 640)));
    this->f0x4e4_16 = 0;
    this->f0x4e6_8 = 0;
    this->f0x4e8_32 = 0;
    this->vt->vf3__purecall(this); return;
}
