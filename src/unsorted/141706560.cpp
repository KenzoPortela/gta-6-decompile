#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141706560.h"
#include "unsorted/14013e540.h"
#include "unsorted/1417065c0.h"
#include "unsorted/144d9a260.h"

void sub_141706560(void)
{
    struct class_14633c080 *v1;

    v1 = (struct class_14633c080 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14633c080 *)(v1))->ctor();
    }
    return;
}

struct class_14633c080 *class_14633c080::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633c080_vtbl *)((void *)&g_14633c080));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
