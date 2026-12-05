#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431732b0.h"
#include "unsorted/143172e90.h"
#include "unsorted/143172f00.h"
#include "unsorted/144d9a260.h"

void sub_1431732b0(void)
{
    struct class_1463d0b70 *v1;

    v1 = (struct class_1463d0b70 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463d0b70 *)(v1))->ctor();
    }
    return;
}

void sub_1431732e0(uint64_t a1, struct class_1463d0b70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0b70 *)(a2))->ctor(); return;
}

struct class_1463d0b70 *class_1463d0b70::ctor()
{
    ((struct class_1463d0b40 *)((struct class_1463d0b40 *)this))->ctor();
    this->vt = ((struct class_1463d0b70_vtbl *)((void *)&g_1463d0b70));
    this->f0x18_32 = 0;
    return this;
}
