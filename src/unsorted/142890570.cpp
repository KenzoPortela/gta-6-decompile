#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142890570.h"
#include "unsorted/144d9a260.h"

void sub_142890570(void)
{
    struct class_1462faae0 *v1;

    v1 = (struct class_1462faae0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1462faae0 *)(v1))->ctor();
    }
    return;
}

void sub_1428905a0(uint64_t a1, struct class_1462faae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462faae0 *)(a2))->ctor(); return;
}

struct class_1462faae0 *class_1462faae0::ctor()
{
    this->vt = ((struct class_1462faae0_vtbl *)((void *)&g_1462faae0));
    this->f0x8_32 = 0;
    return this;
}
