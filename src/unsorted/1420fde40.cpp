#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fde40.h"
#include "unsorted/140180fe0.h"

struct class_146638780 *class_14674aa20::vf11(void *a2, void *a3)
{
    struct class_146638780 *v1;

    v1 = (struct class_146638780 *)VCALL(a3, 10)(a3, 64, 0);
    if (v1 != NULL) {
        v1->f0x8_32 = 1;
        v1->vt = ((struct class_146638780_vtbl *)((void *)&g_14674aa20));
        v1->f0x10_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
        v1->vt = ((struct class_146638780_vtbl *)((void *)&g_146638780));
        this->vt->vf1(this);
        v1->f0x28_64 = (uint64_t)this;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = *(uint128_u *)a2;
    }
    return v1;
}
