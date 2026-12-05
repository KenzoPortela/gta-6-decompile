#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce8660.h"
#include "unsorted/140001000.h"
#include "unsorted/142ce83c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458fc0e0.h"

void sub_142ce8660(void)
{
    struct class_146359920 *v1;

    v1 = (struct class_146359920 *)sub_144d9c160(32);
    if (v1 == NULL) {
        return;
    }
    ((struct class_14634d990 *)((struct class_14634d990 *)v1))->ctor();
    v1->vt = ((struct class_146359920_vtbl *)((void *)&g_146359920));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x18_32 = 0;
    }
    return;
}
