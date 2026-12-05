#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419aadf0.h"
#include "unsorted/144d9a260.h"

void sub_1419aadf0(void)
{
    struct class_1463f1d10 *v1;

    v1 = (struct class_1463f1d10 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463f1d10 *)(v1))->ctor();
    }
    return;
}

struct class_1463f1d10 *class_1463f1d10::ctor()
{
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1463f1d10_vtbl *)((void *)&g_1463f1d10));
    this->f0x20_64 = 0;
    return this;
}
