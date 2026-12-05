#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ef740.h"
#include "unsorted/140008d70.h"
#include "unsorted/140591410.h"
#include "unsorted/144da6330.h"

void sub_1422ef740(uint64_t a1, struct class_1461af050 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)a2))->ctor_14();
        a2->f0x18_32 = 0;
        a2->vt = ((struct class_1461af050_vtbl *)((void *)&g_1461af050));
        a2->f0x10_64 = (uint64_t)&g_1461af0a8;
    }
    return;
}
