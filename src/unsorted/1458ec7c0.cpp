#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ec7c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14224a330.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1458ec7c0(void)
{
    struct class_14619b1c0 *v1;

    v1 = (struct class_14619b1c0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14619b1c0 *)(v1))->ctor();
    }
    return;
}

struct class_14619b1c0 *class_14619b1c0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14619b1c0_vtbl *)((void *)&g_14619b1c0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    }
    return this;
}
