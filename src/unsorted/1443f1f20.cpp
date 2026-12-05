#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f1f20.h"
#include "unsorted/144d9a260.h"

void sub_1443f1f20(void)
{
    struct class_1465fdf20 *v1;

    v1 = (struct class_1465fdf20 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465fdf20 *)(v1))->ctor();
    }
    return;
}

void sub_1443f1f50(uint64_t a1, struct class_1465fdf20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fdf20 *)(a2))->ctor(); return;
}

struct class_1465fdf20 *class_1465fdf20::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fdf20_vtbl *)((void *)&g_1465fdf20));
    this->f0x10_64 = 0x138800000000;
    return this;
}
