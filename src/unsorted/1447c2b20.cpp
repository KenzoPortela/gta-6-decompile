#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447c2b20.h"
#include "unsorted/140008d70.h"
#include "unsorted/140066ad0.h"
#include "unsorted/14017d8b0.h"
#include "unsorted/140c52380.h"
#include "unsorted/144da6330.h"

struct class_14667b6b0 *class_14667b6b0::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667b6b0_vtbl *)((void *)&g_14667af70));
    this->f0x10_32 = 511;
    this->f0x14_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3d23d70a00000000;
    this->f0x3c_32 = 1;
    this->vt = ((struct class_14667b6b0_vtbl *)((void *)&g_14667b6b0));
    this->f0x70_32 = 0x3f800000;
    this->f0xa0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0;
    this->f0x10_8 = 11;
    return this;
}
