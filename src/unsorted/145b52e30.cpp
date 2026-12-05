#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b52e30.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448b88e0.h"

struct class_146692f90 *class_146692f90::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692f90_vtbl *)((void *)&g_146692f90));
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 65) = v256(0, 0, 0, 0);
    this->f0x64_64 = 0x643f800000;
    this->f0x73_32 = 0;
    this->f0x6c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = 0x3e80000000000000;
    this->f0x90_16 = 0;
    this->f0x92_8 = 0;
    this->f0x94_32 = 0;
    return this;
}
