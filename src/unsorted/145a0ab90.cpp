#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0ab90.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141bfe860.h"

void sub_145a0ab90(uint64_t a1, struct class_146647560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647560 *)(a2))->ctor(); return;
}

struct class_146647560 *class_146647560::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647560_vtbl *)((void *)&g_146647560));
    this->f0x10_32 = 0;
    return this;
}
