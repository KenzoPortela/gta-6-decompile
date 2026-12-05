#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459471b0.h"
#include "unsorted/1411069c0.h"

void sub_1459471b0(uint64_t a1, struct class_1465c47b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c47b0 *)(a2))->ctor(); return;
}

struct class_1465c47b0 *class_1465c47b0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c47b0_vtbl *)((void *)&g_1465c47b0));
    this->f0x10_32 = 0;
    return this;
}
