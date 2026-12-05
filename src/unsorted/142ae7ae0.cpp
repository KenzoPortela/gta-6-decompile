#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae7ae0.h"
#include "unsorted/144d9a260.h"

void sub_142ae7ae0(void)
{
    struct class_146323680 *v1;

    v1 = (struct class_146323680 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146323680 *)(v1))->ctor();
    }
    return;
}

void sub_142ae7b10(uint64_t a1, struct class_146323680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323680 *)(a2))->ctor(); return;
}

struct class_146323680 *class_146323680::ctor()
{
    this->vt = ((struct class_146323680_vtbl *)((void *)&g_146323680));
    this->f0x8_32 = 0x3f59999a;
    return this;
}
