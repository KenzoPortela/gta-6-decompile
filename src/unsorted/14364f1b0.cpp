#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364f1b0.h"
#include "unsorted/144d9a260.h"

void sub_14364f1b0(void)
{
    struct class_14647c0d0 *v1;

    v1 = (struct class_14647c0d0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14647c0d0 *)(v1))->ctor();
    }
    return;
}

void sub_14364f1e0(uint64_t a1, struct class_14647c0d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c0d0 *)(a2))->ctor(); return;
}

struct class_14647c0d0 *class_14647c0d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c0d0_vtbl *)((void *)&g_14647c0d0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
