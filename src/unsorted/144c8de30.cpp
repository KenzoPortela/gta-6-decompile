#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c8de30.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/144f97130.h"

struct class_14670db20 *sub_144c8de30(uint64_t a1)
{
    struct class_14670db20 *v1;

    v1 = (struct class_14670db20 *)sub_144f97130(168);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670db20_vtbl *)((void *)&g_14670db20));
    v1->f0x98_64 = 0;
    v1->f0xa0_32 = 0;
    return v1;
}
