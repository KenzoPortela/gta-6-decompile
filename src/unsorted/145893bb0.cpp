#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145893bb0.h"
#include "unsorted/142cba7a0.h"
#include "unsorted/142cba7d0.h"
#include "unsorted/144d9a260.h"

void sub_145893bb0(void)
{
    struct class_1463697f0 *v1;

    v1 = (struct class_1463697f0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146352030 *)((struct class_146352030 *)v1))->ctor();
        v1->vt = ((struct class_1463697f0_vtbl *)((void *)&g_1463697f0));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return;
}

struct class_146352030 *class_146352030::ctor()
{
    this->vt = ((struct class_146352030_vtbl *)((void *)&g_146352030));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0x3f80000000000000;
    return this;
}
