#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419db510.h"
#include "unsorted/144d9a260.h"

void sub_1419db510(void)
{
    struct class_1463a3ce0 *v1;

    v1 = (struct class_1463a3ce0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a3ce0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3ce0 *class_1463a3ce0::ctor()
{
    this->vt = ((struct class_1463a3ce0_vtbl *)((void *)&g_1463a3ce0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    return this;
}
