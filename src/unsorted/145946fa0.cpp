#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946fa0.h"
#include "unsorted/1442f6fd0.h"
#include "unsorted/14579cb90.h"

void sub_145946fa0(uint64_t a1, struct class_1465ca4e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca4e0 *)(a2))->ctor(); return;
}

struct class_1465ca4e0 *class_1465ca4e0::ctor()
{
    this->vt = ((struct class_1465ca4e0_vtbl *)((void *)&g_1465ca4e0));
    this->f0x8_64 = 0;
    return this;
}
