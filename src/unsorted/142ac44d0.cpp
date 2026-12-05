#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac44d0.h"
#include "unsorted/144d9a260.h"

void sub_142ac44d0(void)
{
    struct class_146327960 *v1;

    v1 = (struct class_146327960 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146327960 *)(v1))->ctor();
    }
    return;
}

void sub_142ac4500(uint64_t a1, struct class_146327960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146327960 *)(a2))->ctor(); return;
}

struct class_146327960 *class_146327960::ctor()
{
    this->vt = ((struct class_146327960_vtbl *)((void *)&g_146327960));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}

struct class_146327960 *class_146327960::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146327960_vtbl *)((void *)&g_146327960));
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
