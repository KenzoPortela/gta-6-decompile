#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415ed40.h"
#include "unsorted/144d9a260.h"

void sub_14415ed40(void)
{
    struct class_1465b1fa8 *v1;

    v1 = (struct class_1465b1fa8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465b1fa8 *)(v1))->ctor();
    }
    return;
}

void sub_14415ed70(uint64_t a1, struct class_1465b1fa8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465b1fa8 *)(a2))->ctor(); return;
}

struct class_1465b1fa8 *class_1465b1fa8::ctor()
{
    this->vt = ((struct class_1465b1fa8_vtbl *)((void *)&g_1465b1fa8));
    this->f0x8_64 = 0;
    return this;
}
