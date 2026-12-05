#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ceb490.h"
#include "unsorted/140878980.h"
#include "unsorted/142acac00.h"
#include "unsorted/144d9a260.h"

void sub_145ceb490(void)
{
    struct class_14632f160 *v1;

    v1 = (struct class_14632f160 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632f160_vtbl *)((void *)&g_14632f160));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}
