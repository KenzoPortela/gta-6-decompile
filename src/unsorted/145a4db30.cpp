#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a4db30.h"
#include "unsorted/140a790c0.h"
#include "unsorted/1457e6ea0.h"

void sub_145a4db30(uint64_t a1, struct class_1463e2240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2240 *)(a2))->ctor(); return;
}

struct class_1463e2240 *class_1463e2240::ctor()
{
    this->vt = ((struct class_1463e2240_vtbl *)((void *)&g_1463e2240));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x3e_64 = 0;
    return this;
}
