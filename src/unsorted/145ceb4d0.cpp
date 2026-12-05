#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ceb4d0.h"
#include "unsorted/140878980.h"
#include "unsorted/141fc2050.h"
#include "unsorted/142acafc0.h"
#include "unsorted/144d9a260.h"

void sub_145ceb4d0(void)
{
    struct class_14632f060 *v1;

    v1 = (struct class_14632f060 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632f060_vtbl *)((void *)&g_14632f060));
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    }
    return;
}
