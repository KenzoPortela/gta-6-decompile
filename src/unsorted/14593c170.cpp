#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593c170.h"
#include "unsorted/143c47170.h"

void sub_14593c170(uint64_t a1, struct class_14671cf50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cf50 *)(a2))->ctor(); return;
}

struct class_14671cf50 *class_14671cf50::ctor()
{
    this->vt = ((struct class_14671cf50_vtbl *)((void *)&g_14671cf50));
    this->f0x8_32 = 0x40000000;
    return this;
}
