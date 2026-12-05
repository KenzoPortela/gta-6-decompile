#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417dd550.h"
#include "unsorted/144d9a260.h"

void sub_1417dd550(void)
{
    struct class_146327bd0 *v1;

    v1 = (struct class_146327bd0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146327bd0 *)(v1))->ctor();
    }
    return;
}

struct class_146327bd0 *class_146327bd0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146327bd0_vtbl *)((void *)&g_146327bd0));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_16 = 0;
    return this;
}
