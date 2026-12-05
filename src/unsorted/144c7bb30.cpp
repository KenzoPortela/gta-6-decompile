#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7bb30.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/144f97130.h"

struct class_1467100f0 *sub_144c7bb30(uint64_t a1)
{
    struct class_1467100f0 *v1;

    v1 = (struct class_1467100f0 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467100f0_vtbl *)((void *)&g_1467100f0));
    v1->f0x98_32 = 0;
    return v1;
}

struct class_1467100f0 *sub_144c7bb70(uint64_t a1, void *a2)
{
    struct class_1467100f0 *v1;

    v1 = ((struct class_1467100f0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467100f0_vtbl *)((void *)&g_1467100f0));
    v1->f0x98_32 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
