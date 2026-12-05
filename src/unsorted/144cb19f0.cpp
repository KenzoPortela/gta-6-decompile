#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb19f0.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/144d9a260.h"

void sub_144cb19f0(void)
{
    struct class_1467205f0 *v1;

    v1 = (struct class_1467205f0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_1467205f0_vtbl *)((void *)&g_1467205f0));
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return;
}
