#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593b970.h"
#include "unsorted/142e57de0.h"

void sub_14593b970(uint64_t a1, struct class_14638b5c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b5c0 *)(a2))->ctor(); return;
}

struct class_14638b5c0 *class_14638b5c0::ctor()
{
    this->vt = ((struct class_14638b5c0_vtbl *)((void *)&g_14638b5c0));
    this->f0x8_32 = 0x42c60000;
    return this;
}
