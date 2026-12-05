#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587b2b0.h"
#include "unsorted/141b7fee0.h"
#include "unsorted/142ad71f0.h"

void sub_14587b2b0(uint64_t a1, struct class_146325680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325680 *)(a2))->ctor(); return;
}

struct class_146325680 *class_146325680::ctor()
{
    ((struct class_146325600 *)((struct class_146325600 *)this))->ctor();
    this->vt = ((struct class_146325680_vtbl *)((void *)&g_146325680));
    this->f0x10_8 = 0;
    this->f0x14_32 = 0;
    return this;
}
