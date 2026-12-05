#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8b620.h"
#include "unsorted/1404719e0.h"
#include "unsorted/1408e9f90.h"
#include "unsorted/141897770.h"
#include "unsorted/141a44f30.h"
#include "unsorted/141d0d8b0.h"
#include "unsorted/1457a21c0.h"

void sub_145a8b620(uint64_t a1, struct class_146647910 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647910 *)(a2))->ctor(); return;
}

struct class_146647910 *class_146647910::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647910_vtbl *)((void *)&g_146647910));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 16)))->ctor();
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 160)))->ctor();
    this->f0x130_32 = 0;
    return this;
}
