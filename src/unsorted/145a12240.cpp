#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a12240.h"
#include "unsorted/1437315b0.h"
#include "unsorted/1457a1040.h"

void sub_145a12240(uint64_t a1, struct class_1464ecaa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecaa0 *)(a2))->ctor(); return;
}

struct class_1464ecaa0 *class_1464ecaa0::ctor()
{
    this->f0x8_64 = 0xffffffff;
    this->vt = ((struct class_1464ecaa0_vtbl *)((void *)&g_1464ecaa0));
    this->f0x10_64 = 0;
    this->f0x1c_64 = 0;
    this->f0x24_32 = 0;
    return this;
}
