#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141794f50.h"
#include "unsorted/144d9a260.h"

void sub_141794f50(void)
{
    struct class_1465cd9c0 *v1;

    v1 = (struct class_1465cd9c0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465cd9c0 *)(v1))->ctor();
    }
    return;
}

struct class_1465cd9c0 *class_1465cd9c0::ctor()
{
    this->vt = ((struct class_1465cd9c0_vtbl *)((void *)&g_1465cd9c0));
    this->f0x8_64 = 0;
    return this;
}
