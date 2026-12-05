#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cebf0.h"
#include "unsorted/144d9a260.h"

void sub_1422cebf0(void)
{
    struct class_14619cbe0 *v1;

    v1 = (struct class_14619cbe0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14619cbe0 *)(v1))->ctor();
    }
    return;
}

void sub_1422cec20(uint64_t a1, struct class_14619cbe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619cbe0 *)(a2))->ctor(); return;
}

struct class_14619cbe0 *class_14619cbe0::ctor()
{
    this->vt = ((struct class_14619cbe0_vtbl *)((void *)&g_14619cbe0));
    this->f0x8_32 = 0;
    return this;
}
