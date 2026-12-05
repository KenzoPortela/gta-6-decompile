#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3f5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140fcd9c0.h"
#include "unsorted/14124afd0.h"
#include "unsorted/1431c3dd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ac8400.h"

void sub_145d3f5a0(uint64_t a1, struct class_1463d7d00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7d90 *)((struct class_1463d7d90 *)a2))->ctor();
    a2->vt = ((struct class_1463d7d00_vtbl *)((void *)&g_1463d7d00));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x1d8_8 = 0;
    }
    return;
}
