#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a01880.h"
#include "unsorted/1432e0d60.h"
#include "unsorted/1457e6ea0.h"

void sub_145a01880(uint64_t a1, struct class_1463e0e60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0e60 *)(a2))->ctor(); return;
}

struct class_1463e0e60 *class_1463e0e60::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0e60_vtbl *)((void *)&g_1463e0e60));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}
