#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d62d0.h"
#include "unsorted/144d9a260.h"

void sub_1448d62d0(void)
{
    struct class_14668c5e8 *v1;

    v1 = (struct class_14668c5e8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14668c5e8 *)(v1))->ctor();
    }
    return;
}

void sub_1448d6300(uint64_t a1, struct class_14668c5e8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668c5e8 *)(a2))->ctor(); return;
}

struct class_14668c5e8 *class_14668c5e8::ctor()
{
    this->vt = ((struct class_14668c5e8_vtbl *)((void *)&g_14668c5e8));
    this->f0x8_64 = 0;
    return this;
}
