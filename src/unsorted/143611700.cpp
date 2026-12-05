#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143611700.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_143611700(void)
{
    struct class_146476fb0 *v1;

    v1 = (struct class_146476fb0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146476fb0 *)(v1))->ctor();
    }
    return;
}

void sub_143611730(uint64_t a1, struct class_146476fb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476fb0 *)(a2))->ctor(); return;
}

struct class_146476fb0 *class_146476fb0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476fb0_vtbl *)((void *)&g_146476fb0));
    this->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    }
    return this;
}
