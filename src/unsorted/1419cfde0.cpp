#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cfde0.h"
#include "unsorted/140e4ee90.h"
#include "unsorted/144d9a260.h"

void sub_1419cfde0(void)
{
    struct class_1465fec90 *v1;

    v1 = (struct class_1465fec90 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465fec90 *)(v1))->ctor();
    }
    return;
}

struct class_1465fec90 *class_1465fec90::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fec90_vtbl *)((void *)&g_1465fec90));
    this->f0x10_64 = 0x100000000;
    this->f0x18_64 = 0;
    return this;
}
