#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431737d0.h"
#include "unsorted/1431734a0.h"
#include "unsorted/143173510.h"
#include "unsorted/144d9a260.h"

void sub_1431737d0(void)
{
    struct class_1463d0ab0 *v1;

    v1 = (struct class_1463d0ab0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463d0ab0 *)(v1))->ctor();
    }
    return;
}

void sub_143173800(uint64_t a1, struct class_1463d0ab0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0ab0 *)(a2))->ctor(); return;
}

struct class_1463d0ab0 *class_1463d0ab0::ctor()
{
    ((struct class_1463d0a80 *)((struct class_1463d0a80 *)this))->ctor();
    this->vt = ((struct class_1463d0ab0_vtbl *)((void *)&g_1463d0ab0));
    this->f0x10_64 = 0;
    return this;
}
