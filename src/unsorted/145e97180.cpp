#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e97180.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/144c8de30.h"

struct class_14670db20 *sub_145e97180(uint64_t a1, void *a2)
{
    struct class_14670db20 *v1;

    v1 = ((struct class_14670db20 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670db20_vtbl *)((void *)&g_14670db20));
    v1->f0x98_64 = 0;
    v1->f0xa0_32 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}
