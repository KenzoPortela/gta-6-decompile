#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e76f0.h"
#include "unsorted/141edf030.h"
#include "unsorted/142efcc60.h"

void sub_1458e76f0(uint64_t a1, struct class_1463a1db8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a1db8 *)(a2))->ctor(); return;
}

struct class_1463a1db8 *class_1463a1db8::ctor()
{
    this->vt = ((struct class_1463a1db8_vtbl *)((void *)&g_1463a1db8));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    return this;
}
