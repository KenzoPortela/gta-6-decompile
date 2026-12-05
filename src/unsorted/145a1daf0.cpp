#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a1daf0.h"
#include "unsorted/1420c26b0.h"

void sub_145a1daf0(uint64_t a1, struct class_1465c9da0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9da0 *)(a2))->ctor(); return;
}

struct class_1465c9da0 *class_1465c9da0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9da0_vtbl *)((void *)&g_1465c9da0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_8 = 1;
    return this;
}
