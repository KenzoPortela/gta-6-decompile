#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14277c810.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_14277c810(void)
{
    struct class_1462ea330 *v1;

    v1 = (struct class_1462ea330 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1462ea330 *)(v1))->ctor();
    }
    return;
}

void sub_14277c840(uint64_t a1, struct class_1462ea330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ea330 *)(a2))->ctor(); return;
}

struct class_1462ea330 *class_1462ea330::ctor()
{
    this->vt = ((struct class_1462ea330_vtbl *)((void *)&g_1462ea330));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_1462ea330 *class_1462ea330::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1462ea330__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14690d4f8));
}

void class_1462ea330::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1462ea330_vtbl *)((void *)&g_1462ea330));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
