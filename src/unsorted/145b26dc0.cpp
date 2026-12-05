#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b26dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1416acab0.h"
#include "unsorted/144ca4ce0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145873920.h"

void sub_145b26dc0(uint64_t a1, struct class_14671e170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671e170 *)(a2))->ctor(); return;
}

struct class_14671e170 *class_14671e170::ctor()
{
    ((struct class_14671d270 *)((struct class_14671d270 *)this))->ctor();
    this->vt = ((struct class_14671e170_vtbl *)((void *)&g_14671e170));
    this->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x48_32 = 0;
    }
    return this;
}
