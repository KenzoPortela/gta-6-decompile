#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d1e20.h"
#include "unsorted/144d9a260.h"

void sub_1448d1e20(void)
{
    struct class_14668db88 *v1;

    v1 = (struct class_14668db88 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14668db88 *)(v1))->ctor();
    }
    return;
}

void sub_1448d1e50(uint64_t a1, struct class_14668db88 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668db88 *)(a2))->ctor(); return;
}

struct class_14668db88 *class_14668db88::ctor()
{
    this->vt = ((struct class_14668db88_vtbl *)((void *)&g_14668db88));
    this->f0x8_64 = 0x3f8000003e000000;
    this->f0x10_32 = 0;
    return this;
}
