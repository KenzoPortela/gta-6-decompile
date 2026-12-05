#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419130b0.h"
#include "unsorted/1405d1520.h"

struct class_1465fd150 *class_1465fd150::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fd150_vtbl *)((void *)&g_1465fd150));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x1d_64 = 0;
    return this;
}
