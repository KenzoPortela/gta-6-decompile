#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb3e30.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1424e5520.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bcfbb0.h"

void *sub_145eb3e30(struct s_145eb3e30_0 *a1)
{
    uint64_t v1;

    if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v1 = a1->f0x8_64;
    return (void *)(v1 != 0 ? v1 : (uint64_t)&g_1492e3330);
}
