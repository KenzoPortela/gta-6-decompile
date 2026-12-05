#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145993310.h"
#include "unsorted/142010440.h"

void sub_145993310(uint64_t a1, struct class_1463e3130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e3130 *)(a2))->ctor(); return;
}

struct class_1463e3130 *class_1463e3130::ctor()
{
    this->vt = ((struct class_1463e3130_vtbl *)((void *)&g_1463e3130));
    this->f0x8_64 = 0xff00000000000000;
    return this;
}
