#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141935080.h"
#include "unsorted/144d9a260.h"

void sub_141935080(void)
{
    struct class_1463a2150 *v1;

    v1 = (struct class_1463a2150 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463a2150 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2150 *class_1463a2150::ctor()
{
    this->vt = ((struct class_1463a2150_vtbl *)((void *)&g_1463a2150));
    this->f0x8_64 = 0;
    return this;
}
