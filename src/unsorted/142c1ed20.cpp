#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1ed20.h"
#include "unsorted/141788d50.h"
#include "unsorted/144d9a260.h"

void sub_142c1ed20(void)
{
    struct class_14634cf18 *v1;

    v1 = (struct class_14634cf18 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)v1))->ctor();
        v1->vt = ((struct class_14634cf18_vtbl *)((void *)&g_14634cf18));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 28) = 0;
    }
    return;
}
