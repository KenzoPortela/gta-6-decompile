#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459eb890.h"
#include "unsorted/1416a8c90.h"
#include "unsorted/1419bb5e0.h"
#include "unsorted/141b13f70.h"

void sub_1459eb890(uint64_t a1, struct class_14638b140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b140 *)(a2))->ctor(); return;
}

struct class_14638b140 *class_14638b140::ctor()
{
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)this))->ctor();
    this->vt = ((struct class_14638b140_vtbl *)((void *)&g_14638b140));
    this->f0x28_8 = 0;
    return this;
}
