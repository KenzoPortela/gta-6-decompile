#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591b840.h"
#include "unsorted/144326820.h"

void sub_14591b840(uint64_t a1, struct class_1465c5330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5330 *)(a2))->ctor(); return;
}

struct class_1465c5330 *class_1465c5330::ctor()
{
    this->vt = ((struct class_1465c5330_vtbl *)((void *)&g_1465c5330));
    this->f0x8_8 = 0;
    return this;
}
