#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141666fe0.h"
#include "unsorted/144d9a260.h"

void sub_141666fe0(void)
{
    struct class_1465ff630 *v1;

    v1 = (struct class_1465ff630 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465ff630 *)(v1))->ctor();
    }
    return;
}

struct class_1465ff630 *class_1465ff630::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff630_vtbl *)((void *)&g_1465ff630));
    this->f0x10_64 = 0;
    this->f0x18_16 = 1;
    return this;
}
