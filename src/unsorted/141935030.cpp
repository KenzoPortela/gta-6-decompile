#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141935030.h"
#include "unsorted/144d9a260.h"

void sub_141935030(void)
{
    struct class_146343040 *v1;

    v1 = (struct class_146343040 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146343040 *)(v1))->ctor();
    }
    return;
}

struct class_146343040 *class_146343040::ctor()
{
    this->vt = ((struct class_146343040_vtbl *)((void *)&g_146343040));
    this->f0x8_64 = 0;
    return this;
}
