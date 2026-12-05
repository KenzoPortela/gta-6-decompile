#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc2470.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/14579e940.h"

void sub_145dc2470(uint64_t a1, struct class_14655cde0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cde0_vtbl *)((void *)&g_14655cde0));
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
        a2->f0x28_32 = 7;
    }
    return;
}
