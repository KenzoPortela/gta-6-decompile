#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0f860.h"
#include "unsorted/1405e6330.h"
#include "unsorted/1414ead70.h"
#include "unsorted/144d9a260.h"

void sub_141a0f860(void)
{
    struct class_1463a26e0 *v1;

    v1 = (struct class_1463a26e0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1463a26e0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a26e0 *class_1463a26e0::ctor()
{
    ((struct class_1463a25f0 *)((struct class_1463a25f0 *)this))->ctor();
    this->vt = ((struct class_1463a26e0_vtbl *)((void *)&g_1463a26e0));
    this->f0x48_64 = 0;
    return this;
}
