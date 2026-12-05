#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d95e40.h"
#include "unsorted/14178a4d0.h"
#include "unsorted/1419fdcd0.h"
#include "unsorted/1437cfbc0.h"
#include "unsorted/144d9a260.h"

void sub_145d95e40(void)
{
    struct class_146510420 *v1;

    v1 = (struct class_146510420 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)v1))->ctor();
        v1->vt = ((struct class_146510420_vtbl *)((void *)&g_146510420));
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    }
    return;
}
