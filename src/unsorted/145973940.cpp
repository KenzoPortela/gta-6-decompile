#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145973940.h"
#include "unsorted/1442f6b40.h"

void sub_145973940(uint64_t a1, struct class_1465ca730 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca730 *)(a2))->ctor(); return;
}

struct class_1465ca730 *class_1465ca730::ctor()
{
    this->vt = ((struct class_1465ca730_vtbl *)((void *)&g_1465ca730));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
