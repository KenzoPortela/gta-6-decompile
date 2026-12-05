#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145993750.h"
#include "unsorted/1442f8d10.h"

void sub_145993750(uint64_t a1, struct class_1465ca000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca000 *)(a2))->ctor(); return;
}

struct class_1465ca000 *class_1465ca000::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca000_vtbl *)((void *)&g_1465ca000));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    return this;
}
