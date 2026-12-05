#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ebf10.h"
#include "unsorted/1442ea500.h"

void sub_1459ebf10(uint64_t a1, struct class_1465cad70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cad70 *)(a2))->ctor(); return;
}

struct class_1465cad70 *class_1465cad70::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cad70_vtbl *)((void *)&g_1465cad70));
    this->f0x10_8 = 0;
    this->f0x14_32 = 0;
    return this;
}
