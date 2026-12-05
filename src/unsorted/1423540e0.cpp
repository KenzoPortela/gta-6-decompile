#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423540e0.h"
#include "unsorted/1416f6d10.h"
#include "unsorted/145aa0d90.h"

void sub_1423540e0(uint64_t a1, struct class_1461bc510 *a2)
{
    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    a2->vt = ((struct class_1461bc510_vtbl *)((void *)&g_1461bc510));
    ((struct class_1461b2d20 *)((struct class_1461b2d20 *)((uint64_t)a2 + 24)))->ctor(); return;
}
