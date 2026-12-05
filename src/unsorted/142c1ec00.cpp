#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1ec00.h"
#include "unsorted/141788d50.h"
#include "unsorted/144d9a260.h"

void sub_142c1ec00(void)
{
    struct class_14634ce28 *v1;

    v1 = (struct class_14634ce28 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)v1))->ctor();
        v1->vt = ((struct class_14634ce28_vtbl *)((void *)&g_14634ce28));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}
