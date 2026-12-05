#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145973df0.h"
#include "unsorted/1420df910.h"
#include "unsorted/144d9a260.h"

void sub_145973df0(void)
{
    struct class_1465fedb0 *v1;

    v1 = (struct class_1465fedb0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465fedb0 *)(v1))->ctor();
    }
    return;
}

struct class_1465fedb0 *class_1465fedb0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fedb0_vtbl *)((void *)&g_1465fedb0));
    this->f0x10_64 = 0;
    return this;
}
