#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593bff0.h"
#include "unsorted/1442f5e90.h"

void sub_14593bff0(uint64_t a1, struct class_1465ca790 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca790 *)(a2))->ctor(); return;
}

struct class_1465ca790 *class_1465ca790::ctor()
{
    this->vt = ((struct class_1465ca790_vtbl *)((void *)&g_1465ca790));
    this->f0x8_32 = 0x3e99999a;
    return this;
}
