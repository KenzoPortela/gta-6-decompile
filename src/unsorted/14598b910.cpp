#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14598b910.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1419a3090.h"
#include "unsorted/141bceb30.h"
#include "unsorted/141c93ad0.h"
#include "unsorted/14587bf40.h"

struct class_1466867e0 *sub_14598b910(uint64_t a1, void *a2)
{
    struct class_1466867e0 *v1;

    v1 = ((struct class_1466867e0 *)(*(ptr_u *)a2));
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1466867e0_vtbl *)((void *)&g_1466867e0));
    *(uint128_u *)(((char *)((void *)v1)) + 264) = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 288;
    ((struct class_1466867e0 *)(v1))->sub_141c93ad0(a2);
    return v1;
}
