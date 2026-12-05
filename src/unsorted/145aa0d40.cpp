#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa0d40.h"
#include "unsorted/1416f6d10.h"
#include "unsorted/1423540e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145aa0d90.h"

void sub_145aa0d40(void)
{
    struct class_1461bc510 *v1;

    v1 = (struct class_1461bc510 *)sub_144d9c160(1224);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc510_vtbl *)((void *)&g_1461bc510));
        ((struct class_1461b2d20 *)((struct class_1461b2d20 *)((uint64_t)v1 + 24)))->ctor();
    }
    return;
}
