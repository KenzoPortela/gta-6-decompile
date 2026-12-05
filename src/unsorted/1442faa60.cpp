#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442faa60.h"
#include "unsorted/144d9a260.h"

void sub_1442faa60(void)
{
    struct class_1465c9f20 *v1;

    v1 = (struct class_1465c9f20 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465c9f20 *)(v1))->ctor();
    }
    return;
}

void sub_1442faa90(uint64_t a1, struct class_1465c9f20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9f20 *)(a2))->ctor(); return;
}

struct class_1465c9f20 *class_1465c9f20::ctor()
{
    this->vt = ((struct class_1465c9f20_vtbl *)((void *)&g_1465c9f20));
    this->f0x8_32 = 0;
    return this;
}
