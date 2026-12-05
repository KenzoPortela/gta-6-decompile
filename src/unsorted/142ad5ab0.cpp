#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad5ab0.h"
#include "unsorted/1416ab2c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

void sub_142ad5ab0(void)
{
    struct class_146325868 *v1;

    v1 = (struct class_146325868 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146325868 *)(v1))->ctor();
    }
    return;
}

void sub_142ad5ae0(uint64_t a1, struct class_146325868 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325868 *)(a2))->ctor(); return;
}

struct class_146325868 *class_146325868::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146325868_vtbl *)((void *)&g_146325868));
    this->f0x18_32 = 0x42c80000;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}

struct class_146325868 *class_146325868::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146325868_vtbl *)((void *)&g_146325868));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463256d8 *)((struct class_1463256d8 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
