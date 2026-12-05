#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143178ba0.h"
#include "unsorted/140057650.h"
#include "unsorted/1412d13f0.h"
#include "unsorted/1412fce20.h"
#include "unsorted/141a335e0.h"
#include "unsorted/14316bec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_143178ba0(void)
{
    struct class_1463d1870 *v1;

    v1 = (struct class_1463d1870 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_1463d1870_vtbl *)((void *)&g_1463d1870));
    }
    return;
}

void sub_143178be0(uint64_t a1, struct class_1463d1870 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)a2))->ctor();
        a2->vt = ((struct class_1463d1870_vtbl *)((void *)&g_1463d1870));
    }
    return;
}

void class_1463d1870__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf520 *v1;

    v1 = (struct class_1463cf520 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463cf520 *)(v1))->ctor(a2, a3);
    }
    return;
}

struct class_1463d1870 *class_1463d1870::vf2()
{
    struct class_1463d1870 *v1, *v2;

    v1 = (struct class_1463d1870 *)sub_144f97130(8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v1->vt = ((struct class_1463d1870_vtbl *)((void *)&g_1463d1870));
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_14659e650 *class_1463d1870__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abac20));
}

struct class_1463cf520 *class_1463cf520::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf520_vtbl *)((void *)&g_1463cf520));
    return this;
}
