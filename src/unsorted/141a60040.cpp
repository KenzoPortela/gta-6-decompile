#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a60040.h"
#include "unsorted/14066ecb0.h"

struct class_146641580 *class_146641580::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146641580_vtbl *)((void *)&g_146641580));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0x3f800000;
    return this;
}
