#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448ce670.h"
#include "unsorted/140001000.h"
#include "unsorted/1448b7d00.h"
#include "unsorted/1448ce750.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1448ce670(void)
{
    struct class_146693930 *v1;

    v1 = (struct class_146693930 *)sub_144d9c160(72);
    if (v1 == NULL) {
        return;
    }
    ((struct class_14668e980 *)((struct class_14668e980 *)v1))->ctor();
    v1->vt = ((struct class_146693930_vtbl *)((void *)&g_146693930));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x40_32 = 0;
    }
    return;
}

void sub_1448ce6f0(uint64_t a1, struct class_146693930 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e980 *)((struct class_14668e980 *)a2))->ctor();
    a2->vt = ((struct class_146693930_vtbl *)((void *)&g_146693930));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x40_32 = 0;
    }
    return;
}
