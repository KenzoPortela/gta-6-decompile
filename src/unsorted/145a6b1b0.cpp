#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a6b1b0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141cc4cb0.h"
#include "unsorted/14579d510.h"

void sub_145a6b1b0(uint64_t a1, struct class_146647da0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647da0 *)(a2))->ctor(); return;
}

struct class_146647da0 *class_146647da0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647da0_vtbl *)((void *)&g_146647da0));
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    return this;
}
