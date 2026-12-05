#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1e2d0.h"
#include "unsorted/141788d50.h"
#include "unsorted/144d9a260.h"

void sub_142c1e2d0(void)
{
    struct class_14634cfe0 *v1;

    v1 = (struct class_14634cfe0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)v1))->ctor();
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_14634cfe0_vtbl *)((void *)&g_14634cfe0));
    }
    return;
}
