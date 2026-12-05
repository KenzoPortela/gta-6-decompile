#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc2650.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"

void sub_141fc2650(void)
{
    struct class_14632e9a0 *v1;

    v1 = (struct class_14632e9a0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632e9a0_vtbl *)((void *)&g_14632e9a0));
        v1->f0x10_32 = 0;
    }
    return;
}
