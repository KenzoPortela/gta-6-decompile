#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c5670.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448c5670(void)
{
    struct class_146693fc0 *v1;

    v1 = (struct class_146693fc0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693fc0_vtbl *)((void *)&g_146693fc0));
        v1->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return;
}
