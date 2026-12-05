#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144940d30.h"
#include "unsorted/144d9a260.h"

void sub_144940d30(void)
{
    struct class_146696c90 *v1;

    v1 = (struct class_146696c90 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146696c90 *)(v1))->ctor();
    }
    return;
}

void sub_144940d60(uint64_t a1, struct class_146696c90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146696c90 *)(a2))->ctor(); return;
}

struct class_146696c90 *class_146696c90::ctor()
{
    this->vt = ((struct class_146696c90_vtbl *)((void *)&g_146696c90));
    this->f0x8_8 = 0;
    return this;
}
