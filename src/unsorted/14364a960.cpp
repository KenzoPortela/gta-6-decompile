#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364a960.h"
#include "unsorted/141b7a570.h"
#include "unsorted/144d9a260.h"

void sub_14364a960(void)
{
    struct class_146483790 *v1;

    v1 = (struct class_146483790 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14647d1d0 *)((struct class_14647d1d0 *)v1))->ctor();
        v1->vt = ((struct class_146483790_vtbl *)((void *)&g_146483790));
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return;
}
