#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144951430.h"
#include "unsorted/14011f500.h"
#include "unsorted/144950ef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145c4d2d0.h"

void sub_144951430(void)
{
    struct class_14669e410 *v1;

    v1 = (struct class_14669e410 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14669e6d0 *)((struct class_14669e6d0 *)v1))->ctor_2();
        v1->vt = ((struct class_14669e410_vtbl *)((void *)&g_14669e410));
    }
    return;
}

void sub_144951470(uint64_t a1, struct class_14669e410 *a2)
{
    if (a2 != NULL) {
        ((struct class_14669e6d0 *)((struct class_14669e6d0 *)a2))->ctor_2();
        a2->vt = ((struct class_14669e410_vtbl *)((void *)&g_14669e410));
    }
    return;
}

void class_14669e410::vf1()
{
    struct class_14669e410 *v1;

    v1 = (struct class_14669e410 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14669e6d0 *)((struct class_14669e6d0 *)v1))->ctor(((struct class_14669e6d0 *)(this)));
        v1->vt = ((struct class_14669e410_vtbl *)((void *)&g_14669e410));
        v1->f0x38_64 = this->f0x38_64;
    }
    return;
}
