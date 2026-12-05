#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427de540.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/144d9a260.h"

void sub_1427de540(void)
{
    struct class_1462f0850 *v1;

    v1 = (struct class_1462f0850 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1462f0850 *)(v1))->ctor();
    }
    return;
}

void sub_1427de570(uint64_t a1, struct class_1462f0850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f0850 *)(a2))->ctor(); return;
}

struct class_1462f0850 *class_1462f0850::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462f0850_vtbl *)((void *)&g_1462f0850));
    this->f0x20_32 = 1;
    return this;
}
