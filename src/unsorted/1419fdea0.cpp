#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419fdea0.h"
#include "unsorted/144d9a260.h"

void sub_1419fdea0(void)
{
    struct class_1465cbd80 *v1;

    v1 = (struct class_1465cbd80 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465cbd80 *)(v1))->ctor();
    }
    return;
}

struct class_1465cbd80 *class_1465cbd80::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cbd80_vtbl *)((void *)&g_1465cbd80));
    this->f0x10_64 = 0x3f8000003f800000;
    this->f0x18_32 = 0x40c00000;
    this->f0x1c_8 = 1;
    return this;
}
