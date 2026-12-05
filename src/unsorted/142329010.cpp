#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142329010.h"
#include "unsorted/144d9a260.h"

void sub_142329010(void)
{
    struct class_1461ba700 *v1;

    v1 = (struct class_1461ba700 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1461ba700 *)(v1))->ctor();
    }
    return;
}

void sub_142329040(uint64_t a1, struct class_1461ba700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ba700 *)(a2))->ctor(); return;
}

struct class_1461ba700 *class_1461ba700::ctor()
{
    this->vt = ((struct class_1461ba700_vtbl *)((void *)&g_1461ba700));
    this->f0x8_32 = 0;
    return this;
}
