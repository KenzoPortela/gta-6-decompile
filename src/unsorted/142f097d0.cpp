#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f097d0.h"
#include "unsorted/144d9a260.h"

void sub_142f097d0(void)
{
    struct class_1463a1a60 *v1;

    v1 = (struct class_1463a1a60 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a1a60 *)(v1))->ctor();
    }
    return;
}

void sub_142f09800(uint64_t a1, struct class_1463a1a60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a1a60 *)(a2))->ctor(); return;
}

struct class_1463a1a60 *class_1463a1a60::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1a60_vtbl *)((void *)&g_1463a1a60));
    this->f0x10_32 = 0;
    return this;
}
