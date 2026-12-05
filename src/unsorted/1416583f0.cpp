#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416583f0.h"
#include "unsorted/144f97130.h"

void class_1463fedc0::vf6(uint8_t a2)
{
    struct class_1463fedc0 *v1;

    v1 = (struct class_1463fedc0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463fedc0 *)(v1))->ctor(this->f0x8_32, a2);
    }
    return;
}

struct class_1463fedc0 *class_1463fedc0::ctor(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_1463fedc0_vtbl *)((void *)&g_1463fedc0));
    if (a3 != 0) {
        this->f0x8_32 = a2;
    }
    return this;
}
