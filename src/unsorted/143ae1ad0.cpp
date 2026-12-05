#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ae1ad0.h"
#include "unsorted/144d9a260.h"

void sub_143ae1ad0(void)
{
    struct class_146528ff0 *v1;

    v1 = (struct class_146528ff0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146528ff0 *)(v1))->ctor();
    }
    return;
}

void sub_143ae1b00(uint64_t a1, struct class_146528ff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146528ff0 *)(a2))->ctor(); return;
}

struct class_146528ff0 *class_146528ff0::ctor()
{
    this->vt = ((struct class_146528ff0_vtbl *)((void *)&g_146528ff0));
    this->f0x8_64 = 0;
    return this;
}
