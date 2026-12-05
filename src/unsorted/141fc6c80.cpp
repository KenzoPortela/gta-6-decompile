#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc6c80.h"
#include "unsorted/141029ca0.h"
#include "unsorted/141033790.h"
#include "unsorted/144d9a260.h"

void sub_141fc6c80(void)
{
    struct class_146335828 *v1;

    v1 = (struct class_146335828 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146335780 *)((struct class_146335780 *)v1))->ctor();
        v1->vt = ((struct class_146335828_vtbl *)((void *)&g_146335828));
        v1->f0x18_32 = 0;
    }
    return;
}
