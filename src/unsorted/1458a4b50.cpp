#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a4b50.h"
#include "unsorted/1420c1510.h"
#include "unsorted/144d9a260.h"

void sub_1458a4b50(void)
{
    struct class_1465cc020 *v1;

    v1 = (struct class_1465cc020 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465cc020 *)(v1))->ctor();
    }
    return;
}

struct class_1465cc020 *class_1465cc020::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cc020_vtbl *)((void *)&g_1465cc020));
    this->f0x10_32 = 0;
    return this;
}
