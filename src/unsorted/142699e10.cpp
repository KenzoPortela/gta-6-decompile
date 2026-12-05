#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142699e10.h"
#include "unsorted/140165f30.h"

struct class_1462093f0 *class_1462093f0::sub_142699e10(struct class_1462093f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462093f0_vtbl *)((void *)&g_1462093f0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return a2;
}
