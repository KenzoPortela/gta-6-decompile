#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a124b0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141d4aab0.h"

void sub_145a124b0(uint64_t a1, struct class_1466469e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466469e0 *)(a2))->ctor(); return;
}

struct class_1466469e0 *class_1466469e0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466469e0_vtbl *)((void *)&g_1466469e0));
    this->f0x10_64 = 0;
    return this;
}
