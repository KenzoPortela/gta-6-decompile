#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abe880.h"
#include "unsorted/144350fd0.h"
#include "unsorted/144d9a260.h"

void sub_145abe880(void)
{
    struct class_1465e5e10 *v1;

    v1 = (struct class_1465e5e10 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1465e5e10 *)(v1))->ctor();
    }
    return;
}

struct class_1465e5e10 *class_1465e5e10::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1465e5e10_vtbl *)((void *)&g_1465e5e10));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_8 = 1;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x30_8 = 1;
    return this;
}
