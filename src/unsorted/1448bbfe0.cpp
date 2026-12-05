#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448bbfe0.h"
#include "unsorted/144d9a260.h"

void sub_1448bbfe0(void)
{
    struct class_1466928d0 *v1;

    v1 = (struct class_1466928d0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1466928d0 *)(v1))->ctor();
    }
    return;
}

void sub_1448bc010(uint64_t a1, struct class_1466928d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466928d0 *)(a2))->ctor(); return;
}

struct class_1466928d0 *class_1466928d0::ctor()
{
    this->vt = ((struct class_1466928d0_vtbl *)((void *)&g_1466928d0));
    this->f0x8_32 = 0;
    return this;
}
