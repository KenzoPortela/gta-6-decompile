#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caf540.h"
#include "unsorted/140001000.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b05a20.h"

void sub_144caf540(void)
{
    struct class_14671f6a0 *v1;

    v1 = (struct class_14671f6a0 *)sub_144d9c160(120);
    if (v1 != NULL) {
        ((struct class_14671f6a0 *)(v1))->ctor();
    }
    return;
}

void sub_144caf570(uint64_t a1, struct class_14671f6a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f6a0 *)(a2))->ctor(); return;
}

struct class_14671f6a0 *class_14671f6a0::ctor()
{
    ((struct class_14671f610 *)((struct class_14671f610 *)this))->ctor();
    this->vt = ((struct class_14671f6a0_vtbl *)((void *)&g_14671f6a0));
    this->f0x38_64 = 0;
    this->f0x40_64 = (uint64_t)&g_146720420;
    this->f0x48_32 = 0;
    this->f0x50_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 84) = v256(0, 0, 0, 0);
    }
    return this;
}
