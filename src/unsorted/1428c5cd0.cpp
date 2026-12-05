#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c5cd0.h"
#include "unsorted/144d9a260.h"

void sub_1428c5cd0(void)
{
    struct class_1462fd3e8 *v1;

    v1 = (struct class_1462fd3e8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1462fd3e8 *)(v1))->ctor();
    }
    return;
}

void sub_1428c5d00(uint64_t a1, struct class_1462fd3e8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd3e8 *)(a2))->ctor(); return;
}

struct class_1462fd3e8 *class_1462fd3e8::ctor()
{
    this->vt = ((struct class_1462fd3e8_vtbl *)((void *)&g_1462fd3e8));
    this->f0x8_32 = 0;
    return this;
}
