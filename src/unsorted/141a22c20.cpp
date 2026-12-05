#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a22c20.h"
#include "unsorted/1417b9140.h"
#include "unsorted/144d9a260.h"

void sub_141a22c20(void)
{
    struct class_1463a3610 *v1;

    v1 = (struct class_1463a3610 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463a3610 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3610 *class_1463a3610::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a3610_vtbl *)((void *)&g_1463a3610));
    this->f0x10_64 = 0;
    this->f0x17_32 = 0;
    return this;
}
