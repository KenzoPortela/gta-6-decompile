#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c4fd0.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452be290.h"

void sub_1431c4fd0(void)
{
    struct class_1463d54d0 *v1;

    v1 = (struct class_1463d54d0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463d54d0 *)(v1))->ctor();
    }
    return;
}

void sub_1431c5000(uint64_t a1, struct class_1463d54d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d54d0 *)(a2))->ctor(); return;
}

struct class_1463d54d0 *class_1463d54d0::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->vt = ((struct class_1463d54d0_vtbl *)((void *)&g_1463d54d0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 2;
    return this;
}

struct class_1463d54d0 *class_1463d54d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463d54d0_vtbl *)((void *)&g_1463d54d0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
