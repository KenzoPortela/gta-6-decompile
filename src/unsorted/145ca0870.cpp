#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0870.h"
#include "unsorted/140008d70.h"
#include "unsorted/140591410.h"
#include "unsorted/1422ef740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"

void sub_145ca0870(void)
{
    struct class_1461af050 *v1;

    v1 = (struct class_1461af050 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_1461af050_vtbl *)((void *)&g_1461af050));
        v1->f0x10_64 = (uint64_t)&g_1461af0a8;
    }
    return;
}
