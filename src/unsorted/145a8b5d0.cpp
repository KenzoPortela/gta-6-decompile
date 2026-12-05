#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8b5d0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141885ad0.h"
#include "unsorted/141897770.h"
#include "unsorted/141b982f0.h"
#include "unsorted/14579d660.h"

void sub_145a8b5d0(uint64_t a1, struct class_146647cd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647cd0 *)(a2))->ctor(); return;
}

struct class_146647cd0 *class_146647cd0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647cd0_vtbl *)((void *)&g_146647cd0));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_16 = 1;
    this->f0x24_64 = 0;
    this->f0x2c_32 = 0;
    sub_141885ad0(((char *)((void *)this)) + 48);
    return this;
}
