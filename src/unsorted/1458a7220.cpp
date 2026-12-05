#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a7220.h"
#include "unsorted/142ef61a0.h"
#include "unsorted/144d9a260.h"

void sub_1458a7220(void)
{
    struct class_1463a35b0 *v1;

    v1 = (struct class_1463a35b0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a35b0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a35b0 *class_1463a35b0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a35b0_vtbl *)((void *)&g_1463a35b0));
    this->f0x10_64 = 0;
    return this;
}
