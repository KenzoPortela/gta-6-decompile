#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a16220.h"
#include "unsorted/140001000.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141a16220(void)
{
    struct class_14632eaa0 *v1;

    v1 = (struct class_14632eaa0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14632eaa0 *)(v1))->ctor();
    }
    return;
}

struct class_14632eaa0 *class_14632eaa0::ctor()
{
    uint64_t v1, v2;

    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_14632eaa0_vtbl *)((void *)&g_14632eaa0));
    this->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x18_32 = 0;
    }
    return this;
}
