#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3b590.h"
#include "unsorted/141b7fee0.h"
#include "unsorted/142ad78b0.h"

void sub_145a3b590(uint64_t a1, struct class_146325620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325620 *)(a2))->ctor(); return;
}

struct class_146325620 *class_146325620::ctor()
{
    ((struct class_146325600 *)((struct class_146325600 *)this))->ctor();
    this->vt = ((struct class_146325620_vtbl *)((void *)&g_146325620));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
