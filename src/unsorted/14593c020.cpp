#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593c020.h"
#include "unsorted/1442f7410.h"

void sub_14593c020(uint64_t a1, struct class_1465ca380 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca380 *)(a2))->ctor(); return;
}

struct class_1465ca380 *class_1465ca380::ctor()
{
    this->vt = ((struct class_1465ca380_vtbl *)((void *)&g_1465ca380));
    this->f0x8_32 = 0;
    return this;
}
