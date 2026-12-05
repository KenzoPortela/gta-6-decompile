#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145973970.h"
#include "unsorted/14193e690.h"

void sub_145973970(uint64_t a1, struct class_1465ca340 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca340 *)(a2))->ctor(); return;
}

struct class_1465ca340 *class_1465ca340::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca340_vtbl *)((void *)&g_1465ca340));
    this->f0x10_8 = 1;
    return this;
}
