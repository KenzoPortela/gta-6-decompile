#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142350b70.h"
#include "unsorted/14031f740.h"
#include "unsorted/145b88860.h"

void sub_142350b70(uint64_t a1, struct class_1461bcb10 *a2)
{
    void *v1;

    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->vt = (void *)&g_1461bcb10;
        v1 = (void *)a2 + 24;
        ((struct class_1461b31e0 *)((struct class_1461b31e0 *)v1))->ctor(); return;
    }
    return;
}
