#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad78e0.h"
#include "unsorted/141b7fee0.h"
#include "unsorted/144d9a260.h"

void sub_142ad78e0(void)
{
    struct class_14632dad0 *v1;

    v1 = (struct class_14632dad0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146325600 *)((struct class_146325600 *)v1))->ctor();
        v1->vt = ((struct class_14632dad0_vtbl *)((void *)&g_14632dad0));
        v1->f0x10_32 = 0;
    }
    return;
}
