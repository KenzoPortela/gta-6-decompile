#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc1e40.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"

void sub_141fc1e40(void)
{
    struct class_14632f120 *v1;

    v1 = (struct class_14632f120 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_14632f120_vtbl *)((void *)&g_14632f120));
    }
    return;
}
