#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364a850.h"
#include "unsorted/1402a67a0.h"
#include "unsorted/141b7a570.h"
#include "unsorted/144d9a260.h"

void sub_14364a850(void)
{
    struct class_14647d200 *v1;

    v1 = (struct class_14647d200 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14647d1d0 *)((struct class_14647d1d0 *)v1))->ctor();
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_14647d200_vtbl *)((void *)&g_14647d200));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return;
}
