#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145973a60.h"
#include "unsorted/1420c2460.h"

void sub_145973a60(uint64_t a1, struct class_1465ca040 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca040 *)(a2))->ctor(); return;
}

struct class_1465ca040 *class_1465ca040::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca040_vtbl *)((void *)&g_1465ca040));
    this->f0x10_8 = 0;
    return this;
}
