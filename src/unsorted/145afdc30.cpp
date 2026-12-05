#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afdc30.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141b7e080.h"

void sub_145afdc30(uint64_t a1, struct class_146646b00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646b00 *)(a2))->ctor(); return;
}

struct class_146646b00 *class_146646b00::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646b00_vtbl *)((void *)&g_146646b00));
    this->f0x10_64 = 0x1100000000;
    this->f0x18_16 = 0;
    this->f0x1c_64 = 0;
    this->f0x24_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 256;
    return this;
}
