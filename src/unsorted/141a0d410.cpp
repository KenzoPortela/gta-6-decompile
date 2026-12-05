#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0d410.h"
#include "unsorted/140001000.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141a0d410(void)
{
    struct class_14632eda0 *v1;

    v1 = (struct class_14632eda0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14632eda0 *)(v1))->ctor();
    }
    return;
}

struct class_14632eda0 *class_14632eda0::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_14632eda0_vtbl *)((void *)&g_14632eda0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_32 = 0;
    return this;
}
