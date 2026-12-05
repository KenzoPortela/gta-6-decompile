#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac33a0.h"
#include "unsorted/144d9a260.h"

void sub_142ac33a0(void)
{
    struct class_146327c90 *v1;

    v1 = (struct class_146327c90 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146327c90 *)(v1))->ctor();
    }
    return;
}

void sub_142ac33d0(uint64_t a1, struct class_146327c90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146327c90 *)(a2))->ctor(); return;
}

struct class_146327c90 *class_146327c90::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146327c90_vtbl *)((void *)&g_146327c90));
    this->f0x10_32 = 0;
    return this;
}
