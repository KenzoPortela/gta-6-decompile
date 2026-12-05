#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14487cc40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/141ffddb0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14587bf40.h"

struct class_1466891a0 *sub_14487cc40(uint64_t a1)
{
    struct class_1466891a0 *v1;

    v1 = (struct class_1466891a0 *)sub_144f97130(336);
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1466891a0_vtbl *)((void *)&g_1466891a0));
    v1->f0x114_64 = 0;
    v1->f0x108_64 = 0;
    v1->f0x110_8 = 0;
    v1->f0x128_64 = (uint64_t)v1 + 304;
    v1->f0x120_64 = 4;
    return v1;
}
