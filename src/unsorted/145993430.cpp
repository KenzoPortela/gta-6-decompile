#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145993430.h"
#include "unsorted/143728f60.h"

void sub_145993430(uint64_t a1, struct class_1464eceb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464eceb0 *)(a2))->ctor(); return;
}

struct class_1464eceb0 *class_1464eceb0::ctor()
{
    this->vt = ((struct class_1464eceb0_vtbl *)((void *)&g_1464eceb0));
    this->f0x8_64 = 0x100000000;
    return this;
}
