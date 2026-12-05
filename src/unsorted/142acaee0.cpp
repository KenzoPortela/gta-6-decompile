#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acaee0.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"

void sub_142acaee0(void)
{
    struct class_14632f0a0 *v1;

    v1 = (struct class_14632f0a0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_14632f0a0_vtbl *)((void *)&g_14632f0a0));
    }
    return;
}

void sub_142acaf30(uint64_t a1, struct class_14632f0a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
        a2->vt = ((struct class_14632f0a0_vtbl *)((void *)&g_14632f0a0));
    }
    return;
}
