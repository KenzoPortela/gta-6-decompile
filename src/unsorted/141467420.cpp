#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141467420.h"
#include "unsorted/144d9a260.h"

void sub_141467420(void)
{
    struct class_14633ef80 *v1;

    v1 = (struct class_14633ef80 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633ef80 *)(v1))->ctor();
    }
    return;
}

struct class_14633ef80 *class_14633ef80::ctor()
{
    this->vt = ((struct class_14633ef80_vtbl *)((void *)&g_14633ef80));
    this->f0x8_8 = 0;
    return this;
}
