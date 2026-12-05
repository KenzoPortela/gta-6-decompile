#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432cf6b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_1432cf6b0(void)
{
    struct class_1463e34f0 *v1;

    v1 = (struct class_1463e34f0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463e34f0 *)(v1))->ctor();
    }
    return;
}

void sub_1432cf6e0(uint64_t a1, struct class_1463e34f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e34f0 *)(a2))->ctor(); return;
}

struct class_1463e34f0 *class_1463e34f0::ctor()
{
    this->vt = ((struct class_1463e34f0_vtbl *)((void *)&g_1463e34f0));
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 29) = 0;
    return this;
}

struct class_1463e34f0 *class_1463e34f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e34f0_vtbl *)((void *)&g_1463e34f0));
    sub_144fb0750(((void *)(this->f0x20_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
