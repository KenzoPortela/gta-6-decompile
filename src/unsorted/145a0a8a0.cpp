#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0a8a0.h"
#include "unsorted/1414eda20.h"
#include "unsorted/1442ac870.h"
#include "unsorted/1458207d0.h"

void sub_145a0a8a0(uint64_t a1, struct class_1465d1100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d1100 *)(a2))->ctor(); return;
}

struct class_1465d1100 *class_1465d1100::ctor()
{
    ((struct class_1465d10c0 *)((struct class_1465d10c0 *)this))->ctor();
    this->vt = ((struct class_1465d1100_vtbl *)((void *)&g_1465d1100));
    this->f0x18_32 = 0;
    return this;
}
