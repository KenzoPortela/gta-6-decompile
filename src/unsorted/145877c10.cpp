#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145877c10.h"
#include "unsorted/140fbb760.h"
#include "unsorted/14430cd10.h"
#include "unsorted/145877c50.h"

void sub_145877c10(uint64_t a1, struct class_1465c6a80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6a80 *)(a2))->ctor(); return;
}

struct class_1465c6a80 *class_1465c6a80::ctor()
{
    ((struct class_1465c6a20 *)((struct class_1465c6a20 *)this))->ctor();
    this->vt = ((struct class_1465c6a80_vtbl *)((void *)&g_1465c6a80));
    this->f0x20_8 = 1;
    return this;
}
