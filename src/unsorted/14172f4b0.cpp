#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172f4b0.h"
#include "unsorted/144d9a260.h"

struct class_1463bfff0 *sub_14172f4b0(void)
{
    struct class_1463bfff0 *v1;

    v1 = (struct class_1463bfff0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_1463bfff0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463bfff0 *class_1463bfff0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = (void *)&g_1463bfff0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint128_u *)((void *)this + 32) = 0;
    return this;
}
