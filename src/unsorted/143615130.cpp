#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143615130.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_143615130(void)
{
    struct class_146478e60 *v1;

    v1 = (struct class_146478e60 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146478e60 *)(v1))->ctor();
    }
    return;
}

void sub_143615160(uint64_t a1, struct class_146478e60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146478e60 *)(a2))->ctor(); return;
}

struct class_146478e60 *class_146478e60::ctor()
{
    uint64_t v1, v2;

    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146478e60_vtbl *)((void *)&g_146478e60));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    return this;
}
