#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141746df0.h"
#include "unsorted/144d9a260.h"

void sub_141746df0(void)
{
    struct class_1465fdf80 *v1;

    v1 = (struct class_1465fdf80 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465fdf80 *)(v1))->ctor();
    }
    return;
}

struct class_1465fdf80 *class_1465fdf80::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fdf80_vtbl *)((void *)&g_1465fdf80));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xfffe796000000000;
    this->f0x20_32 = 0x186a0;
    return this;
}
