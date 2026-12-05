#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d0210.h"
#include "unsorted/144d9a260.h"

void sub_1448d0210(void)
{
    struct class_14668e2f0 *v1;

    v1 = (struct class_14668e2f0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14668e2f0 *)(v1))->ctor();
    }
    return;
}

void sub_1448d0240(uint64_t a1, struct class_14668e2f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e2f0 *)(a2))->ctor(); return;
}

struct class_14668e2f0 *class_14668e2f0::ctor()
{
    this->vt = ((struct class_14668e2f0_vtbl *)((void *)&g_14668e2f0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 1;
    return this;
}

struct class_14668e2f0 *class_14668e2f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14668e2f0_vtbl *)((void *)&g_14668e2f0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
