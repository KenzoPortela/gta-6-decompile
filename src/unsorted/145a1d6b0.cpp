#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a1d6b0.h"
#include "unsorted/1416aa4e0.h"

void sub_145a1d6b0(uint64_t a1, struct class_146324000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324000 *)(a2))->ctor(); return;
}

struct class_146324000 *class_146324000::ctor()
{
    this->vt = ((struct class_146324000_vtbl *)((void *)&g_146324000));
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_16 = 256;
    *(uint128_u *)(((char *)((void *)this)) + 36) = 0;
    this->f0x34_32 = 0;
    return this;
}
