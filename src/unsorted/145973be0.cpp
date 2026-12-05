#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145973be0.h"
#include "unsorted/144313980.h"

void sub_145973be0(uint64_t a1, struct class_1465c5f50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5f50 *)(a2))->ctor(); return;
}

struct class_1465c5f50 *class_1465c5f50::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c5f50_vtbl *)((void *)&g_1465c5f50));
    this->f0x10_8 = 1;
    return this;
}
