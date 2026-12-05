#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f0fe0.h"
#include "unsorted/144d9a260.h"

void sub_1418f0fe0(void)
{
    struct class_14633ecf0 *v1;

    v1 = (struct class_14633ecf0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633ecf0 *)(v1))->ctor();
    }
    return;
}

struct class_14633ecf0 *class_14633ecf0::ctor()
{
    this->vt = ((struct class_14633ecf0_vtbl *)((void *)&g_14633ecf0));
    this->f0x8_64 = 0x3f80000000000000;
    return this;
}
