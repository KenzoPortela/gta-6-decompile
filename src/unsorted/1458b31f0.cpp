#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b31f0.h"
#include "unsorted/1442cb5b0.h"
#include "unsorted/144d9a260.h"

void sub_1458b31f0(void)
{
    struct class_1465cd420 *v1;

    v1 = (struct class_1465cd420 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465cd420 *)(v1))->ctor();
    }
    return;
}

struct class_1465cd420 *class_1465cd420::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cd420_vtbl *)((void *)&g_1465cd420));
    this->f0x10_64 = 0x4048f5c300000000;
    return this;
}
