#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194e140.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/144d9a260.h"

void sub_14194e140(void)
{
    struct class_1461ba660 *v1;

    v1 = (struct class_1461ba660 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1461ba660 *)(v1))->ctor();
    }
    return;
}

struct class_1461ba660 *class_1461ba660::ctor()
{
    this->vt = ((struct class_1461ba660_vtbl *)((void *)&g_1461ba660));
    this->f0x8_64 = 0;
    return this;
}
