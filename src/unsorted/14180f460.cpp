#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14180f460.h"
#include "unsorted/1402669c0.h"
#include "unsorted/144f97130.h"

void class_1463a0400__vf12(void)
{
    struct class_1463a01e0 *v1;

    v1 = (struct class_1463a01e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463a01e0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a01e0 *class_1463a01e0::ctor()
{
    this->vt = ((struct class_1463a01e0_vtbl *)((void *)&g_1463a01e0));
    this->f0x1f_8 = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
