#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412e6910.h"
#include "unsorted/144d9a260.h"

void sub_1412e6910(void)
{
    struct class_14633ef50 *v1;

    v1 = (struct class_14633ef50 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633ef50 *)(v1))->ctor();
    }
    return;
}

struct class_14633ef50 *class_14633ef50::ctor()
{
    this->vt = ((struct class_14633ef50_vtbl *)((void *)&g_14633ef50));
    this->f0x8_16 = 0;
    return this;
}
