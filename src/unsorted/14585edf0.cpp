#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14585edf0.h"
#include "unsorted/142ef5e70.h"
#include "unsorted/142ef5e80.h"
#include "unsorted/144d9a260.h"

void sub_14585edf0(void)
{
    struct class_1463a3730 *v1;

    v1 = (struct class_1463a3730 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463a3730 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3730 *class_1463a3730::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a3730_vtbl *)((void *)&g_1463a3730));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}
