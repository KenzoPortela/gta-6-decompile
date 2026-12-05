#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145993520.h"
#include "unsorted/140fd5140.h"

void sub_145993520(uint64_t a1, struct class_146542b90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542b90 *)(a2))->ctor(); return;
}

struct class_146542b90 *class_146542b90::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146542b90_vtbl *)((void *)&g_146542b90));
    this->f0x10_32 = 0x12110fe4;
    return this;
}
