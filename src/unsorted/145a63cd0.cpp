#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a63cd0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141be71f0.h"
#include "unsorted/14579dc30.h"

void sub_145a63cd0(uint64_t a1, struct class_146647080 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647080 *)(a2))->ctor(); return;
}

struct class_146647080 *class_146647080::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647080_vtbl *)((void *)&g_146647080));
    this->f0x10_64 = 0;
    this->f0x18_64 = 0x340a00000;
    return this;
}
