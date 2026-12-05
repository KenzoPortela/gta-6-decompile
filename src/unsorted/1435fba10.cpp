#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435fba10.h"
#include "unsorted/144d9a260.h"

void sub_1435fba10(void)
{
    struct class_146472960 *v1;

    v1 = (struct class_146472960 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146472960 *)(v1))->ctor();
    }
    return;
}

void sub_1435fba40(uint64_t a1, struct class_146472960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472960 *)(a2))->ctor(); return;
}

struct class_146472960 *class_146472960::ctor()
{
    this->vt = ((struct class_146472960_vtbl *)((void *)&g_146472960));
    this->f0x8_32 = 0;
    return this;
}
