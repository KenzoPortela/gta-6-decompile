#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d70820.h"
#include "unsorted/141ca0160.h"
#include "unsorted/14367a8c0.h"
#include "unsorted/144d9a260.h"

void sub_145d70820(void)
{
    struct class_146488bd0 *v1;

    v1 = (struct class_146488bd0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146484b60 *)((struct class_146484b60 *)v1))->ctor();
        v1->vt = ((struct class_146488bd0_vtbl *)((void *)&g_146488bd0));
        v1->f0x30_32 = 0;
    }
    return;
}
