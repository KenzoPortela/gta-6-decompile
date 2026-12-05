#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144940c50.h"
#include "unsorted/144d9a260.h"

void sub_144940c50(void)
{
    struct class_146696cb0 *v1;

    v1 = (struct class_146696cb0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146696cb0 *)(v1))->ctor();
    }
    return;
}

void sub_144940c80(uint64_t a1, struct class_146696cb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146696cb0 *)(a2))->ctor(); return;
}

struct class_146696cb0 *class_146696cb0::ctor()
{
    this->vt = ((struct class_146696cb0_vtbl *)((void *)&g_146696cb0));
    this->f0x8_32 = 0;
    return this;
}
