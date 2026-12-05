#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a12340.h"
#include "unsorted/1410a4160.h"

void sub_145a12340(uint64_t a1, struct class_1465c6660 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6660 *)(a2))->ctor(); return;
}

struct class_1465c6660 *class_1465c6660::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6660_vtbl *)((void *)&g_1465c6660));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
