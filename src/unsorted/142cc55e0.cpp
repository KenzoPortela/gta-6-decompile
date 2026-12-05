#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc55e0.h"
#include "unsorted/140001000.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_142cc55e0(void)
{
    struct class_146365e20 *v1;

    v1 = (struct class_146365e20 *)sub_144d9c160(56);
    if (v1 == NULL) {
        return;
    }
    ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
    v1->vt = ((struct class_146365e20_vtbl *)((void *)&g_146365e20));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x24_32 = 0;
    }
    return;
}
