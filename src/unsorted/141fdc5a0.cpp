#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdc5a0.h"
#include "unsorted/1413f9ef0.h"
#include "unsorted/144d9a260.h"

void sub_141fdc5a0(void)
{
    struct class_146383270 *v1;

    v1 = (struct class_146383270 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)v1))->ctor();
        v1->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
        v1->vt = ((struct class_146383270_vtbl *)((void *)&g_146383270));
    }
    return;
}
