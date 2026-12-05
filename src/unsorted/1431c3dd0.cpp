#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c3dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140fcd9c0.h"
#include "unsorted/14124afd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ac8400.h"

void sub_1431c3dd0(void)
{
    struct class_1463d7d00 *v1;

    v1 = (struct class_1463d7d00 *)sub_144d9c160(480);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463d7d90 *)((struct class_1463d7d90 *)v1))->ctor();
    v1->vt = ((struct class_1463d7d00_vtbl *)((void *)&g_1463d7d00));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x1d8_8 = 0;
    }
    return;
}
