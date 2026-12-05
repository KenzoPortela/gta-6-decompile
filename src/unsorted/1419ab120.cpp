#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ab120.h"
#include "unsorted/144d9a260.h"

void sub_1419ab120(void)
{
    struct class_146327bf0 *v1;

    v1 = (struct class_146327bf0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146327bf0 *)(v1))->ctor();
    }
    return;
}

struct class_146327bf0 *class_146327bf0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146327bf0_vtbl *)((void *)&g_146327bf0));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}
