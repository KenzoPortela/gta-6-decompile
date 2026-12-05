#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442eb210.h"
#include "unsorted/144d9a260.h"

void sub_1442eb210(void)
{
    struct class_1465cac50 *v1;

    v1 = (struct class_1465cac50 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465cac50 *)(v1))->ctor();
    }
    return;
}

void sub_1442eb240(uint64_t a1, struct class_1465cac50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cac50 *)(a2))->ctor(); return;
}

struct class_1465cac50 *class_1465cac50::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cac50_vtbl *)((void *)&g_1465cac50));
    this->f0x10_64 = 0;
    return this;
}
