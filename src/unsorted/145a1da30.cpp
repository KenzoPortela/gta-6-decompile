#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a1da30.h"
#include "unsorted/14364f050.h"

void sub_145a1da30(uint64_t a1, struct class_14647c190 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c190 *)(a2))->ctor(); return;
}

struct class_14647c190 *class_14647c190::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c190_vtbl *)((void *)&g_14647c190));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_8 = 1;
    return this;
}
