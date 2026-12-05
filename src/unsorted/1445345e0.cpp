#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445345e0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140985c90.h"
#include "unsorted/144f86dc0.h"

struct class_1466295a0 *class_1466295a0::ctor()
{
    ((struct class_146629a40 *)((struct class_146629a40 *)this))->ctor();
    this->vt = ((struct class_1466295a0_vtbl *)((void *)&g_1466295a0));
    *(v256_u *)(((char *)((void *)this)) + 1680) = v256(0, 0, 0, 0);
    this->f0x6b0_64 = 0x1ffffffff;
    this->f0x6b8_32 = 0;
    this->f0x6bc_8 = 0;
    this->f0x6c8_64 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1776)));
    this->f0x33c_32 = 0;
    return this;
}
