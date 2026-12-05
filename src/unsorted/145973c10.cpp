#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145973c10.h"
#include "unsorted/144313b70.h"

void sub_145973c10(uint64_t a1, struct class_1465c5f10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5f10 *)(a2))->ctor(); return;
}

struct class_1465c5f10 *class_1465c5f10::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c5f10_vtbl *)((void *)&g_1465c5f10));
    this->f0x10_8 = 0;
    return this;
}
