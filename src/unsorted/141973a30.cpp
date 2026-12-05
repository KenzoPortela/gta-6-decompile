#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141973a30.h"
#include "unsorted/141442010.h"
#include "unsorted/141442050.h"
#include "unsorted/144d9a260.h"

void sub_141973a30(void)
{
    struct class_1461965c0 *v1;

    v1 = (struct class_1461965c0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1461965c0 *)(v1))->ctor();
    }
    return;
}

struct class_1461965c0 *class_1461965c0::ctor()
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->ctor();
    this->vt = ((struct class_1461965c0_vtbl *)((void *)&g_1461965c0));
    return this;
}
