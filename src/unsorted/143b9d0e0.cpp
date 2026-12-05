#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9d0e0.h"
#include "unsorted/144d9a260.h"

void sub_143b9d0e0(void)
{
    struct class_146534250 *v1;

    v1 = (struct class_146534250 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_146534250_vtbl *)((void *)&g_146534250));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_143b9d110(uint64_t a1, struct class_146534250 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146534250_vtbl *)((void *)&g_146534250));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_146534250 *class_146534250::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146534250_vtbl *)((void *)&g_146534250));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
