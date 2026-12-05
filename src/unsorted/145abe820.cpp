#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abe820.h"
#include "unsorted/144350fc0.h"
#include "unsorted/144350fd0.h"
#include "unsorted/144d9a260.h"

void sub_145abe820(void)
{
    struct class_1465e5e20 *v1;

    v1 = (struct class_1465e5e20 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1465e5e20 *)(v1))->ctor();
    }
    return;
}

struct class_1465e5e20 *class_1465e5e20::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1465e5e20_vtbl *)((void *)&g_1465e5e20));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_8 = 1;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x30_8 = 1;
    return this;
}
