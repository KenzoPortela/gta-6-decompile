#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a46a90.h"
#include "unsorted/1416a8c90.h"
#include "unsorted/141800b60.h"
#include "unsorted/1419bb5e0.h"

void sub_145a46a90(uint64_t a1, struct class_14638b0e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b0e0 *)(a2))->ctor(); return;
}

struct class_14638b0e0 *class_14638b0e0::ctor()
{
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)this))->ctor();
    this->vt = ((struct class_14638b0e0_vtbl *)((void *)&g_14638b0e0));
    this->f0x28_64 = 0x4020000041200000;
    this->f0x30_8 = 1;
    return this;
}
