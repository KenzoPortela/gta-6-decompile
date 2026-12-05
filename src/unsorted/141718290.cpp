#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141718290.h"
#include "unsorted/144d9a260.h"

void sub_141718290(void)
{
    struct class_1463a3e30 *v1;

    v1 = (struct class_1463a3e30 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463a3e30 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3e30 *class_1463a3e30::ctor()
{
    this->vt = ((struct class_1463a3e30_vtbl *)((void *)&g_1463a3e30));
    this->f0x8_64 = 0;
    return this;
}
