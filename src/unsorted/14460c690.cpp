#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14460c690.h"
#include "unsorted/144d9a260.h"

void sub_14460c690(void)
{
    struct class_146643b50 *v1;

    v1 = (struct class_146643b50 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146643b50 *)(v1))->ctor();
    }
    return;
}

void sub_14460c6c0(uint64_t a1, struct class_146643b50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643b50 *)(a2))->ctor(); return;
}

struct class_146643b50 *class_146643b50::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643b50_vtbl *)((void *)&g_146643b50));
    this->f0x10_32 = 0;
    return this;
}
