#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0a700.h"
#include "unsorted/14133dca0.h"
#include "unsorted/141912220.h"

void sub_145a0a700(uint64_t a1, struct class_146542ad0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542ad0 *)(a2))->ctor(); return;
}

struct class_146542ad0 *class_146542ad0::ctor()
{
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->ctor();
    this->vt = ((struct class_146542ad0_vtbl *)((void *)&g_146542ad0));
    this->f0x28_32 = 0x12110fe4;
    return this;
}
