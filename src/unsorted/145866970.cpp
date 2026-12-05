#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145866970.h"
#include "unsorted/142f09390.h"
#include "unsorted/144d9a260.h"

void sub_145866970(void)
{
    struct class_1463a1b20 *v1;

    v1 = (struct class_1463a1b20 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a1b20 *)(v1))->ctor();
    }
    return;
}

struct class_1463a1b20 *class_1463a1b20::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1b20_vtbl *)((void *)&g_1463a1b20));
    this->f0x10_32 = 0;
    return this;
}
