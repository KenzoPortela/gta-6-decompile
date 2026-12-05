#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1e100.h"
#include "unsorted/141788d50.h"
#include "unsorted/144d9a260.h"

void sub_142c1e100(void)
{
    struct class_14634a6b8 *v1;

    v1 = (struct class_14634a6b8 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)v1))->ctor();
        v1->vt = ((struct class_14634a6b8_vtbl *)((void *)&g_14634a6b8));
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
    }
    return;
}
