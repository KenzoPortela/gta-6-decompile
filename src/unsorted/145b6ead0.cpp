#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b6ead0.h"
#include "unsorted/14031f880.h"
#include "unsorted/142356270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b6eb20.h"

void sub_145b6ead0(void)
{
    struct class_1461bc450 *v1;

    v1 = (struct class_1461bc450 *)sub_144d9c160(232);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc450_vtbl *)((void *)&g_1461bc450));
        ((struct class_1461b2670 *)((struct class_1461b2670 *)((uint64_t)v1 + 24)))->ctor();
    }
    return;
}
