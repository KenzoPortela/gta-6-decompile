#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584c590.h"
#include "unsorted/1442e6a30.h"
#include "unsorted/144d9a260.h"

void sub_14584c590(void)
{
    struct class_1465cbfc0 *v1;

    v1 = (struct class_1465cbfc0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465cbfc0 *)(v1))->ctor();
    }
    return;
}

struct class_1465cbfc0 *class_1465cbfc0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cbfc0_vtbl *)((void *)&g_1465cbfc0));
    this->f0x10_64 = 0x4000000000000000;
    this->f0x18_8 = 1;
    return this;
}
