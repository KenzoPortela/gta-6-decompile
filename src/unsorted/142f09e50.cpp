#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f09e50.h"
#include "unsorted/144d9a260.h"

void sub_142f09e50(void)
{
    struct class_1463a1700 *v1;

    v1 = (struct class_1463a1700 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a1700 *)(v1))->ctor();
    }
    return;
}

void sub_142f09e80(uint64_t a1, struct class_1463a1700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a1700 *)(a2))->ctor(); return;
}

struct class_1463a1700 *class_1463a1700::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1700_vtbl *)((void *)&g_1463a1700));
    this->f0x10_32 = 0;
    return this;
}
