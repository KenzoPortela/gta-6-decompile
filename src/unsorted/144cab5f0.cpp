#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cab5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/14314fb10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_144cab5f0(void)
{
    struct class_14671dc20 *v1;

    v1 = (struct class_14671dc20 *)sub_144d9c160(24);
    if (v1 == NULL) {
        return;
    }
    ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
    v1->vt = ((struct class_14671dc20_vtbl *)((void *)&g_14671dc20));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_144cab670(uint64_t a1, struct class_14671dc20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
    a2->vt = ((struct class_14671dc20_vtbl *)((void *)&g_14671dc20));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_32 = 0;
    }
    return;
}
