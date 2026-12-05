#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458beae0.h"
#include "unsorted/142ae8700.h"
#include "unsorted/144d9a260.h"

void sub_1458beae0(void)
{
    struct class_1463234a0 *v1;

    v1 = (struct class_1463234a0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463234a0 *)(v1))->ctor();
    }
    return;
}

struct class_1463234a0 *class_1463234a0::ctor()
{
    this->vt = ((struct class_1463234a0_vtbl *)((void *)&g_1463234a0));
    this->f0x8_32 = 0;
    return this;
}
