#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172f4b0.h"
#include "unsorted/144d9a260.h"

void sub_14172f4b0(void)
{
    struct class_1463bfff0 *v1;

    v1 = (struct class_1463bfff0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463bfff0 *)(v1))->ctor();
    }
    return;
}

struct class_1463bfff0 *class_1463bfff0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463bfff0_vtbl *)((void *)&g_1463bfff0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
