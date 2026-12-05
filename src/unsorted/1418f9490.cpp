#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f9490.h"
#include "unsorted/144d9a260.h"

void sub_1418f9490(void)
{
    struct class_1463a3c80 *v1;

    v1 = (struct class_1463a3c80 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463a3c80 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3c80 *class_1463a3c80::ctor()
{
    this->vt = ((struct class_1463a3c80_vtbl *)((void *)&g_1463a3c80));
    this->f0x8_32 = 0;
    return this;
}
