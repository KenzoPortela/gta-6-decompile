#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c5750.h"
#include "unsorted/144d9a260.h"

void sub_1428c5750(void)
{
    struct class_1462fe690 *v1;

    v1 = (struct class_1462fe690 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462fe690_vtbl *)((void *)&g_1462fe690));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_1428c5780(uint64_t a1, struct class_1462fe690 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462fe690_vtbl *)((void *)&g_1462fe690));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_1462fe690 *class_1462fe690::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1462fe690_vtbl *)((void *)&g_1462fe690));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
