#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d3f30.h"
#include "unsorted/1418d2f60.h"
#include "unsorted/144d9a260.h"

void sub_1459d3f30(void)
{
    struct class_1465ff690 *v1;

    v1 = (struct class_1465ff690 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465ff690 *)(v1))->ctor();
    }
    return;
}

struct class_1465ff690 *class_1465ff690::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff690_vtbl *)((void *)&g_1465ff690));
    this->f0x10_64 = 0;
    this->f0x18_64 = 0xbf800000bf800000;
    this->f0x20_8 = 0;
    return this;
}
