#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0a600.h"
#include "unsorted/1432de7c0.h"
#include "unsorted/1457e6ea0.h"

void sub_145a0a600(uint64_t a1, struct class_1463e1980 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1980 *)(a2))->ctor(); return;
}

struct class_1463e1980 *class_1463e1980::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1980_vtbl *)((void *)&g_1463e1980));
    this->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    return this;
}
