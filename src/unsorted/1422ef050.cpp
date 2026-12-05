#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ef050.h"
#include "unsorted/140008d70.h"
#include "unsorted/140591410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"

void sub_1422ef050(void)
{
    struct class_1461b0120 *v1;

    v1 = (struct class_1461b0120 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_t *)v1 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        *(uint128_t *)(((char *)((void *)v1)) + 32) = 0;
        v1->vt = ((struct class_1461b0120_vtbl *)((void *)&g_1461b0120));
        v1->f0x10_64 = (uint64_t)&g_1461af0a8;
    }
    return;
}
