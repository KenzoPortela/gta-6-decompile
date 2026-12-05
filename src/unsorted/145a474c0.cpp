#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a474c0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141b76c50.h"
#include "unsorted/14579e0f0.h"

void sub_145a474c0(uint64_t a1, struct class_146646910 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646910 *)(a2))->ctor(); return;
}

struct class_146646910 *class_146646910::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646910_vtbl *)((void *)&g_146646910));
    this->f0x10_32 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
