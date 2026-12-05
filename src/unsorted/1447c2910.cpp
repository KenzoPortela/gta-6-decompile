#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447c2910.h"
#include "unsorted/140008d70.h"
#include "unsorted/140066ad0.h"
#include "unsorted/14017d8b0.h"
#include "unsorted/140c52380.h"
#include "unsorted/144da6330.h"
#include "unsorted/144ee3000.h"

struct class_14667bba0 *class_14667bba0::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667bba0_vtbl *)((void *)&g_14667af70));
    this->f0x10_32 = 511;
    this->f0x14_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3d23d70a00000000;
    this->f0x3c_32 = 1;
    this->vt = ((struct class_14667bba0_vtbl *)((void *)&g_14667bba0));
    this->f0x88_64 = 0;
    this->f0x10_8 = 2;
    sub_144ee4910(this, 1.0f, 1.0f, 1.0f);
    return this;
}
