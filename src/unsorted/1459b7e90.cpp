#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b7e90.h"
#include "unsorted/1408e0280.h"

void sub_1459b7e90(uint64_t a1, struct class_1466420c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466420c0 *)(a2))->ctor(); return;
}

struct class_1466420c0 *class_1466420c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466420c0_vtbl *)((void *)&g_1466420c0));
    this->f0x10_32 = 0;
    return this;
}
