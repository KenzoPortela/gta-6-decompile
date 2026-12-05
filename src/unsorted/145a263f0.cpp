#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a263f0.h"
#include "unsorted/1446195a0.h"
#include "unsorted/144619650.h"
#include "unsorted/1457e48c0.h"

void sub_145a263f0(uint64_t a1, struct class_1466405b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466405b0 *)(a2))->ctor(); return;
}

struct class_1466405b0 *class_1466405b0::ctor()
{
    ((struct class_146640590 *)((struct class_146640590 *)this))->ctor();
    this->vt = ((struct class_1466405b0_vtbl *)((void *)&g_1466405b0));
    this->f0xa0_64 = 0x41200000;
    return this;
}
