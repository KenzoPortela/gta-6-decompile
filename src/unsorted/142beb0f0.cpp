#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142beb0f0.h"
#include "unsorted/140057650.h"
#include "unsorted/141208420.h"
#include "unsorted/141208450.h"
#include "unsorted/144d9a260.h"

void sub_142beb0f0(void)
{
    struct class_14633ed30 *v1;

    v1 = (struct class_14633ed30 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14633ed30 *)(v1))->ctor();
    }
    return;
}

void sub_142beb120(uint64_t a1, struct class_14633ed30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14633ed30 *)(a2))->ctor(); return;
}

struct class_14633ed30 *class_14633ed30::ctor()
{
    ((struct class_146535fb0 *)((struct class_146535fb0 *)this))->ctor();
    this->vt = ((struct class_14633ed30_vtbl *)((void *)&g_14633ed30));
    this->f0x18_32 = 0x3f800000;
    this->f0x20_64 = 0;
    return this;
}

struct class_14633ed30 *class_14633ed30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14633ed30__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x6600f935) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa2f59bd1) | (a2 == 0x93280908);
    }
    return v1;
}

uint64_t class_14633ed30__vf2(void)
{
    return 0x6600f935;
}

struct class_14659e650 *class_14633ed30__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8dc8));
}

void class_14633ed30::dtor()
{
    void *v1;

    this->vt = ((struct class_14633ed30_vtbl *)((void *)&g_14633ed30));
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
