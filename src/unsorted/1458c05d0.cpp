#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c05d0.h"
#include "unsorted/144d9a260.h"

void sub_1458c05d0(void)
{
    struct class_1463233e0 *v1;

    v1 = (struct class_1463233e0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463233e0 *)(v1))->ctor();
    }
    return;
}

struct class_1463233e0 *class_1463233e0::ctor()
{
    this->vt = ((struct class_1463233e0_vtbl *)((void *)&g_1463233e0));
    this->f0x8_64 = 0;
    return this;
}
