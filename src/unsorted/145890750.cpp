#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145890750.h"
#include "unsorted/140a76730.h"
#include "unsorted/142a44f10.h"
#include "unsorted/144f97130.h"
#include "unsorted/14584bb30.h"

void class_14630fdb0::vf8()
{
    struct class_14630fdb0 *v1;

    v1 = (struct class_14630fdb0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14630fdb0 *)(v1))->ctor_2(this);
    }
    return;
}

struct class_14630fdb0 *class_14630fdb0::ctor_2(struct class_14630fdb0 *a2)
{
    ((struct class_14630fe20 *)((struct class_14630fe20 *)this))->ctor(a2->f0x10_64);
    this->vt = ((struct class_14630fdb0_vtbl *)((void *)&g_14630fdb0));
    this->f0x8_64 = (uint64_t)&g_14630fe08;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_32 = a2->f0x2c_32;
    return this;
}
