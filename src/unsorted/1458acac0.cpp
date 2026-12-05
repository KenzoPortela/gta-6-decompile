#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458acac0.h"
#include "unsorted/1420c1df0.h"
#include "unsorted/144d9a260.h"

void sub_1458acac0(void)
{
    struct class_1465cb360 *v1;

    v1 = (struct class_1465cb360 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465cb360 *)(v1))->ctor();
    }
    return;
}

struct class_1465cb360 *class_1465cb360::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb360_vtbl *)((void *)&g_1465cb360));
    this->f0x10_8 = 0;
    this->f0x14_64 = 0;
    return this;
}
