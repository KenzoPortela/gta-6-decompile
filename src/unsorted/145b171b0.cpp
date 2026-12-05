#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b171b0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141a60120.h"

void sub_145b171b0(uint64_t a1, struct class_1466471c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466471c0 *)(a2))->ctor(); return;
}

struct class_1466471c0 *class_1466471c0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466471c0_vtbl *)((void *)&g_1466471c0));
    this->f0x10_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3fc90fd0bfc90fd0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xbfc90fd0bfc90fd0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0x300000000;
    this->f0x40_32 = 3;
    this->f0x44_64 = 0;
    this->f0x49_64 = 0;
    this->f0x51_32 = 0x10101;
    return this;
}
