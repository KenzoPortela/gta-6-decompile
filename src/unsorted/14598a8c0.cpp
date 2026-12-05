#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14598a8c0.h"
#include "unsorted/1442e84b0.h"
#include "unsorted/144d9a260.h"

void sub_14598a8c0(void)
{
    struct class_1465cb960 *v1;

    v1 = (struct class_1465cb960 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465cb960 *)(v1))->ctor();
    }
    return;
}

struct class_1465cb960 *class_1465cb960::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb960_vtbl *)((void *)&g_1465cb960));
    this->f0x10_64 = 0x4000000000000000;
    return this;
}
