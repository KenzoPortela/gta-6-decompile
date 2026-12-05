#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dc150.h"
#include "unsorted/1420dbf00.h"
#include "unsorted/144d9a260.h"

void sub_1458dc150(void)
{
    struct class_1465ff990 *v1;

    v1 = (struct class_1465ff990 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465ff990 *)(v1))->ctor();
    }
    return;
}

struct class_1465ff990 *class_1465ff990::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff990_vtbl *)((void *)&g_1465ff990));
    this->f0x10_32 = 0;
    return this;
}
