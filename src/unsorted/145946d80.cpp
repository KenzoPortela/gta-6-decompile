#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946d80.h"
#include "unsorted/143e29370.h"
#include "unsorted/143e293b0.h"

void sub_145946d80(uint64_t a1, struct class_1465598a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465598a0 *)(a2))->ctor(); return;
}

struct class_1465598a0 *class_1465598a0::ctor()
{
    this->vt = ((struct class_1465598a0_vtbl *)((void *)&g_1465598a0));
    this->f0x8_64 = 0;
    return this;
}
