#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce20a0.h"
#include "unsorted/140001000.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_142ce20a0(void)
{
    struct class_14635b870 *v1;

    v1 = (struct class_14635b870 *)sub_144d9c160(40);
    if (v1 == NULL) {
        return;
    }
    ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
    v1->vt = ((struct class_14635b870_vtbl *)((void *)&g_14635b870));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x20_32 = 0;
    }
    return;
}
