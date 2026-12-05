#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593b7d0.h"
#include "unsorted/142ccc5a0.h"

void sub_14593b7d0(uint64_t a1, struct class_14634fd50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634fd50 *)(a2))->ctor(); return;
}

struct class_14634fd50 *class_14634fd50::ctor()
{
    this->vt = ((struct class_14634fd50_vtbl *)((void *)&g_14634fd50));
    this->f0x8_32 = 0;
    return this;
}
