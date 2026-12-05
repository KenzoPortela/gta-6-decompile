#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e0d90.h"
#include "unsorted/14059d960.h"

void class_14655d0b0::vf3(void *a2)
{
    this->sub_1456e0da0(a2); return;
}

struct class_14655d0b0 *class_14655d0b0::sub_1456e0da0(void *a2)
{
    uint64_t v1;
    v256_t v2;

    v1 = VCALL(a2, 2)(a2);
    if ((uint32_t)v1 == (uint32_t)this->vt->vf2(this)) {
        v2 = *(v256_u *)(((char *)(a2)) + 8);
        *(v256_u *)(((char *)((void *)this)) + 25) = *(v256_u *)(((char *)(a2)) + 25);
        *(v256_u *)(((char *)((void *)this)) + 8) = v2;
    }
    return this;
}
