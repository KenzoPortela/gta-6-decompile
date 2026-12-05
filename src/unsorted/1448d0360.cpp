#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d0360.h"
#include "unsorted/144d9a260.h"

void sub_1448d0360(void)
{
    struct class_14668e2b0 *v1;

    v1 = (struct class_14668e2b0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14668e2b0 *)(v1))->ctor();
    }
    return;
}

void sub_1448d0390(uint64_t a1, struct class_14668e2b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e2b0 *)(a2))->ctor(); return;
}

struct class_14668e2b0 *class_14668e2b0::ctor()
{
    this->vt = ((struct class_14668e2b0_vtbl *)((void *)&g_14668e2b0));
    this->f0x8_8 = 0;
    this->f0xc_32 = 0xffffffff;
    return this;
}
