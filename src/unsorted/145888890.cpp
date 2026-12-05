#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145888890.h"
#include "unsorted/141fe78f0.h"
#include "unsorted/144d9a260.h"

void sub_145888890(void)
{
    struct class_1463a3670 *v1;

    v1 = (struct class_1463a3670 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463a3670 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3670 *class_1463a3670::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a3670_vtbl *)((void *)&g_1463a3670));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    return this;
}
