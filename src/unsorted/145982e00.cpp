#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145982e00.h"
#include "unsorted/1404b0340.h"
#include "unsorted/141706560.h"
#include "unsorted/1417065c0.h"
#include "unsorted/144d9a260.h"

void sub_145982e00(void)
{
    struct class_14633c0e0 *v1;

    v1 = (struct class_14633c0e0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14633c0e0 *)(v1))->ctor();
    }
    return;
}

struct class_14633c0e0 *class_14633c0e0::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633c0e0_vtbl *)((void *)&g_14633c0e0));
    this->f0x10_8 = 0;
    return this;
}
