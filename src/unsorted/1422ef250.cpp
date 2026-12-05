#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ef250.h"
#include "unsorted/140008d70.h"
#include "unsorted/140591410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"

void sub_1422ef250(void)
{
    struct class_1461b12e0 *v1;

    v1 = (struct class_1461b12e0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        v1->f0x18_64 = 0;
        v1->vt = ((struct class_1461b12e0_vtbl *)((void *)&g_1461b12e0));
        v1->f0x10_64 = (uint64_t)&g_1461af0a8;
    }
    return;
}

void sub_1422ef2b0(uint64_t a1, struct class_1461b12e0 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)a2))->ctor_14();
        a2->f0x18_64 = 0;
        a2->vt = ((struct class_1461b12e0_vtbl *)((void *)&g_1461b12e0));
        a2->f0x10_64 = (uint64_t)&g_1461af0a8;
    }
    return;
}
