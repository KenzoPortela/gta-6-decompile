#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d5d50.h"
#include "unsorted/143680b90.h"
#include "unsorted/144d9a260.h"

void sub_1458d5d50(void)
{
    struct class_1464849d0 *v1;

    v1 = (struct class_1464849d0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1464849d0 *)(v1))->ctor();
    }
    return;
}

struct class_1464849d0 *class_1464849d0::ctor()
{
    this->vt = ((struct class_1464849d0_vtbl *)((void *)&g_1464849d0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
