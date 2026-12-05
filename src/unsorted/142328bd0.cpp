#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142328bd0.h"
#include "unsorted/144d9a260.h"

void sub_142328bd0(void)
{
    struct class_1461ba7c0 *v1;

    v1 = (struct class_1461ba7c0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1461ba7c0 *)(v1))->ctor();
    }
    return;
}

void sub_142328c00(uint64_t a1, struct class_1461ba7c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ba7c0 *)(a2))->ctor(); return;
}

struct class_1461ba7c0 *class_1461ba7c0::ctor()
{
    this->vt = ((struct class_1461ba7c0_vtbl *)((void *)&g_1461ba7c0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    return this;
}
