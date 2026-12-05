#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c7000.h"
#include "unsorted/144d9a260.h"

void sub_1425c7000(void)
{
    struct class_1462023d0 *v1;

    v1 = (struct class_1462023d0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1462023d0 *)(v1))->ctor();
    }
    return;
}

void sub_1425c7030(uint64_t a1, struct class_1462023d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462023d0 *)(a2))->ctor(); return;
}

struct class_1462023d0 *class_1462023d0::ctor()
{
    this->vt = ((struct class_1462023d0_vtbl *)((void *)&g_1462023d0));
    this->f0x8_64 = 0;
    return this;
}
