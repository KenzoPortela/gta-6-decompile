#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1cf20.h"
#include "unsorted/140001000.h"
#include "unsorted/140067880.h"
#include "unsorted/141bcd640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_142d1cf20(void)
{
    struct class_1463720d0 *v1;

    v1 = (struct class_1463720d0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463720d0 *)(v1))->ctor();
    }
    return;
}

void sub_142d1cf50(uint64_t a1, struct class_1463720d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463720d0 *)(a2))->ctor(); return;
}

struct class_1463720d0 *class_1463720d0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463720d0_vtbl *)((void *)&g_1463720d0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x8_64 = 0;
    }
    this->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x17_32 = 0;
        this->f0x14_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x2c_32 = 0;
        this->f0x29_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x33_32 = 0;
        this->f0x30_32 = 0;
    }
    return this;
}
