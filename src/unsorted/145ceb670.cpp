#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ceb670.h"
#include "unsorted/140001000.h"
#include "unsorted/140878980.h"
#include "unsorted/142acbaa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_145ceb670(void)
{
    struct class_14632ed60 *v1;

    v1 = (struct class_14632ed60 *)sub_144d9c160(24);
    if (v1 == NULL) {
        return;
    }
    ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
    v1->vt = ((struct class_14632ed60_vtbl *)((void *)&g_14632ed60));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x10_32 = 0;
    }
    return;
}
