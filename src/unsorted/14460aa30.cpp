#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14460aa30.h"
#include "unsorted/144d9a260.h"

void sub_14460aa30(void)
{
    struct class_146644120 *v1;

    v1 = (struct class_146644120 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146644120 *)(v1))->ctor();
    }
    return;
}

void sub_14460aa60(uint64_t a1, struct class_146644120 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644120 *)(a2))->ctor(); return;
}

struct class_146644120 *class_146644120::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644120_vtbl *)((void *)&g_146644120));
    this->f0x10_32 = 0;
    return this;
}
