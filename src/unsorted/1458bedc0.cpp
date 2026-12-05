#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bedc0.h"
#include "unsorted/1433d89a0.h"
#include "unsorted/144f97130.h"

void class_1463ff3b0::vf6()
{
    struct class_1463ff3b0 *v1;

    v1 = (struct class_1463ff3b0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463ff3b0 *)(v1))->ctor(this);
    }
    return;
}

struct class_1463ff3b0 *class_1463ff3b0::ctor(struct class_1463ff3b0 *a2)
{
    this->vt = ((struct class_1463ff3b0_vtbl *)((void *)&g_1463ff3b0));
    this->f0x8_8 = a2->f0x8_8;
    *(uint128_u *)(((char *)((void *)this)) + 12) = *(uint128_u *)(((char *)((void *)a2)) + 12);
    this->f0x1c_64 = a2->f0x1c_64;
    return this;
}
