#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203f4d0.h"
#include "unsorted/141091890.h"
#include "unsorted/1410918c0.h"
#include "unsorted/144d9a260.h"

void sub_14203f4d0(void)
{
    struct class_146488270 *v1;

    v1 = (struct class_146488270 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146484790 *)((struct class_146484790 *)v1))->ctor();
        v1->vt = ((struct class_146488270_vtbl *)((void *)&g_146488270));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return;
}
