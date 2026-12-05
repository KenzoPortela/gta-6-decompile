#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141958810.h"
#include "unsorted/1413e2280.h"
#include "unsorted/1413e22d0.h"
#include "unsorted/144d9a260.h"

void sub_141958810(void)
{
    struct class_1461c9fd0 *v1;

    v1 = (struct class_1461c9fd0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461c9fd0 *)(v1))->ctor();
    }
    return;
}

struct class_1461c9fd0 *class_1461c9fd0::ctor()
{
    ((struct class_1461aef30 *)((struct class_1461aef30 *)this))->ctor();
    this->vt = ((struct class_1461c9fd0_vtbl *)((void *)&g_1461c9fd0));
    this->f0x28_8 = 0;
    return this;
}
