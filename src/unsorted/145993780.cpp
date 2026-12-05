#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145993780.h"
#include "unsorted/1442fd4e0.h"

void sub_145993780(uint64_t a1, struct class_1465c9c60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9c60 *)(a2))->ctor(); return;
}

struct class_1465c9c60 *class_1465c9c60::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9c60_vtbl *)((void *)&g_1465c9c60));
    this->f0x10_32 = 1;
    return this;
}
