#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c50e0.h"
#include "unsorted/144d9a260.h"

void sub_1428c50e0(void)
{
    struct class_1462fd9a8 *v1;

    v1 = (struct class_1462fd9a8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1462fd9a8 *)(v1))->ctor();
    }
    return;
}

void sub_1428c5110(uint64_t a1, struct class_1462fd9a8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd9a8 *)(a2))->ctor(); return;
}

struct class_1462fd9a8 *class_1462fd9a8::ctor()
{
    this->vt = ((struct class_1462fd9a8_vtbl *)((void *)&g_1462fd9a8));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
