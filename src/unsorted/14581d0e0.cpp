#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581d0e0.h"
#include "unsorted/1420dbf80.h"
#include "unsorted/144d9a260.h"

void sub_14581d0e0(void)
{
    struct class_1465ff870 *v1;

    v1 = (struct class_1465ff870 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465ff870 *)(v1))->ctor();
    }
    return;
}

struct class_1465ff870 *class_1465ff870::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff870_vtbl *)((void *)&g_1465ff870));
    this->f0x1c_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}
