#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946f30.h"
#include "unsorted/140fed760.h"

void sub_145946f30(uint64_t a1, struct class_1465ceb40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ceb40 *)(a2))->ctor(); return;
}

struct class_1465ceb40 *class_1465ceb40::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ceb40_vtbl *)((void *)&g_1465ceb40));
    this->f0x10_32 = 0;
    return this;
}
