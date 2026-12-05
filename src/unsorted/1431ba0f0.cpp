#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431ba0f0.h"
#include "unsorted/144d9a260.h"

void sub_1431ba0f0(void)
{
    struct class_1463d7220 *v1;

    v1 = (struct class_1463d7220 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463d7220 *)(v1))->ctor();
    }
    return;
}

void sub_1431ba120(uint64_t a1, struct class_1463d7220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7220 *)(a2))->ctor(); return;
}

struct class_1463d7220 *class_1463d7220::ctor()
{
    this->vt = ((struct class_1463d7220_vtbl *)((void *)&g_1463d7220));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
