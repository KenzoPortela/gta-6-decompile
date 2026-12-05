#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a90c80.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141a90c80(void)
{
    struct class_14641ab90 *v1;

    v1 = (struct class_14641ab90 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14641ab90 *)(v1))->ctor();
    }
    return;
}

struct class_14641ab90 *class_14641ab90::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0xffffffff00000000;
    this->vt = ((struct class_14641ab90_vtbl *)((void *)&g_14641ab90));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x18_64 = 0;
    }
    return this;
}
