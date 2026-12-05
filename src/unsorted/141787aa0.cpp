#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141787aa0.h"
#include "unsorted/144d9a260.h"

void sub_141787aa0(void)
{
    struct class_1465cbd20 *v1;

    v1 = (struct class_1465cbd20 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465cbd20 *)(v1))->ctor();
    }
    return;
}

struct class_1465cbd20 *class_1465cbd20::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cbd20_vtbl *)((void *)&g_1465cbd20));
    this->f0x10_32 = 0;
    return this;
}
