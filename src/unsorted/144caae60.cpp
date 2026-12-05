#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caae60.h"
#include "unsorted/140057650.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/143152d50.h"
#include "unsorted/144d9a260.h"

void sub_144caae60(void)
{
    struct class_14671a8b0 *v1;

    v1 = (struct class_14671a8b0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671a8b0 *)(v1))->ctor();
    }
    return;
}

void sub_144caae90(uint64_t a1, struct class_14671a8b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a8b0 *)(a2))->ctor(); return;
}

struct class_14671a8b0 *class_14671a8b0::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->vt = ((struct class_14671a8b0_vtbl *)((void *)&g_14671a8b0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

struct class_14671a8b0 *class_14671a8b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14671a8b0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de1c10));
}

void class_14671a8b0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14671a8b0_vtbl *)((void *)&g_14671a8b0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
