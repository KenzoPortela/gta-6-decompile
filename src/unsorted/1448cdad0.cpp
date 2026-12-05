#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448cdad0.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448cd920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a7f40.h"
#include "unsorted/145a06f90.h"

void sub_1448cdad0(void)
{
    struct class_1466939f8 *v1;

    v1 = (struct class_1466939f8 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14668eec8 *)((struct class_14668eec8 *)v1))->ctor();
        v1->vt = ((struct class_1466939f8_vtbl *)((void *)&g_1466939f8));
        v1->f0x30_64 = (uint64_t)&g_146720420;
        v1->f0x38_32 = 0;
    }
    return;
}

void sub_1448cdb20(uint64_t a1, struct class_1466939f8 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668eec8 *)((struct class_14668eec8 *)a2))->ctor();
        a2->vt = ((struct class_1466939f8_vtbl *)((void *)&g_1466939f8));
        a2->f0x30_64 = (uint64_t)&g_146720420;
        a2->f0x38_32 = 0;
    }
    return;
}

struct class_1466939f8 *class_1466939f8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466939f8_vtbl *)((void *)&g_1466939f8));
    ((struct class_14668eec8 *)((struct class_14668eec8 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
