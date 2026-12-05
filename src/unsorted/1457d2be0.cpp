#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d2be0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/14184e820.h"
#include "unsorted/141897770.h"

struct class_146647ba0 *class_146647ba0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647ba0_vtbl *)((void *)&g_146647ba0));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 10;
    this->f0x20_32 = 256;
    this->f0x24_8 = 0;
    this->f0x28_32 = 0;
    this->f0x2c_8 = 1;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}
