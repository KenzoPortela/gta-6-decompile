#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434e060.h"
#include "unsorted/14434de70.h"
#include "unsorted/14434dee0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_14434e060(void)
{
    struct class_1465e9440 *v1;

    v1 = (struct class_1465e9440 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465e7cc0 *)((struct class_1465e7cc0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9440_vtbl *)((void *)&g_1465e9440));
    }
    return;
}

void sub_14434e0a0(uint64_t a1, struct class_1465e9440 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7cc0 *)((struct class_1465e7cc0 *)a2))->ctor();
        a2->vt = ((struct class_1465e9440_vtbl *)((void *)&g_1465e9440));
    }
    return;
}

struct class_1465e9440 *class_1465e9440::vf1()
{
    struct class_1465e9440 *v1;

    v1 = (struct class_1465e9440 *)sub_144f97130(24);
    ((struct class_1465e7cc0 *)((struct class_1465e7cc0 *)v1))->ctor();
    v1->vt = ((struct class_1465e9440_vtbl *)((void *)&g_1465e9440));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = this->f0x10_64;
    return v1;
}
