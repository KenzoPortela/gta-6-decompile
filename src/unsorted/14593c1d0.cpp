#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593c1d0.h"
#include "unsorted/144cb1930.h"

void sub_14593c1d0(uint64_t a1, struct class_14671eb50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671eb50 *)(a2))->ctor(); return;
}

struct class_14671eb50 *class_14671eb50::ctor()
{
    this->vt = ((struct class_14671eb50_vtbl *)((void *)&g_14671eb50));
    this->f0x8_32 = 0x3f800000;
    return this;
}
