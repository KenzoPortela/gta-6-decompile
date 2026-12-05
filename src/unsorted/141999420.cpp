#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141999420.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14139fc80.h"
#include "unsorted/1419992b0.h"

struct class_146385340 *class_146385340::ctor()
{
    ((struct class_1465304f0 *)((struct class_1465304f0 *)this))->ctor();
    this->vt = ((struct class_146385340_vtbl *)((void *)&g_146385340));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x8_64 = (uint64_t)&g_1466cc4f8;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_64 = 0x200000002;
    this->f0x68_64 = 0;
    this->f0x6d_64 = 0;
    return this;
}
