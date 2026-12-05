#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc2610.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"

void sub_141fc2610(void)
{
    struct class_14632eae0 *v1;

    v1 = (struct class_14632eae0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632eae0_vtbl *)((void *)&g_14632eae0));
        v1->f0x10_32 = 0;
    }
    return;
}
