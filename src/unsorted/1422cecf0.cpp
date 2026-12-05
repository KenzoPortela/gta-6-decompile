#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cecf0.h"
#include "unsorted/144d9a260.h"

void sub_1422cecf0(void)
{
    struct class_14619cb90 *v1;

    v1 = (struct class_14619cb90 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14619cb90 *)(v1))->ctor();
    }
    return;
}

void sub_1422ced20(uint64_t a1, struct class_14619cb90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619cb90 *)(a2))->ctor(); return;
}

struct class_14619cb90 *class_14619cb90::ctor()
{
    this->vt = ((struct class_14619cb90_vtbl *)((void *)&g_14619cb90));
    this->f0x8_32 = 1;
    this->f0xc_8 = 1;
    this->f0x10_32 = 5;
    return this;
}
