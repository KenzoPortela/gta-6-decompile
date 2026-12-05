#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142355a90.h"
#include "unsorted/14031f740.h"
#include "unsorted/14583d8f0.h"

void sub_142355a90(uint64_t a1, struct class_1461bc4d0 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->vt = ((struct class_1461bc4d0_vtbl *)((void *)&g_1461bc4d0));
        ((struct class_1461b2890 *)((struct class_1461b2890 *)((uint64_t)a2 + 24)))->ctor(); return;
    }
    return;
}
