#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a125b0.h"
#include "unsorted/1416ad3b0.h"
#include "unsorted/141b7bdb0.h"
#include "unsorted/144603ce0.h"

void sub_145a125b0(uint64_t a1, struct class_146645e20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645e20 *)(a2))->ctor(); return;
}

struct class_146645e20 *class_146645e20::ctor()
{
    ((struct class_146645dc0 *)((struct class_146645dc0 *)this))->ctor();
    this->vt = ((struct class_146645e20_vtbl *)((void *)&g_146645e20));
    this->f0x18_64 = 0;
    return this;
}
