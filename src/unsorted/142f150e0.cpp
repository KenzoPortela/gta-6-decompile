#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f150e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1402a85c0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/14159d9e0.h"
#include "unsorted/14159da00.h"
#include "unsorted/142f13e70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_142f150e0(void)
{
    struct class_14639da70 *v1;

    v1 = (struct class_14639da70 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14639da70 *)(v1))->ctor();
    }
    return;
}

void sub_142f15110(uint64_t a1, struct class_14639da70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639da70 *)(a2))->ctor(); return;
}

struct class_14639da70 *class_14639da70::ctor()
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor();
    this->vt = ((struct class_14639da70_vtbl *)((void *)&g_14639da70));
    return this;
}

void class_14639da70::vf1()
{
    struct class_14639daa0 *v1;

    v1 = (struct class_14639daa0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639daa0 *)(v1))->ctor(this);
    }
    return;
}

void class_14639da70::vf4()
{
    struct class_14639da70 *v1;

    v1 = (struct class_14639da70 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639da70 *)(v1))->ctor_2(((void *)(this->f0x8_64)));
    }
    return;
}

struct class_14659e650 *class_14639da70__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a619f8));
}

struct class_14639da70 *class_14639da70::ctor_2(void *a2)
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor_2(a2);
    this->vt = ((struct class_14639da70_vtbl *)((void *)&g_14639da70));
    return this;
}

struct class_14639daa0 *class_14639daa0::ctor(struct class_14639da70 *a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639daa0_vtbl *)((void *)&g_14639daa0));
    this->f0x10_8 = a2->f0x10_8;
    this->f0x11_8 = 0;
    return this;
}
