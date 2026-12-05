#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b5ad60.h"
#include "unsorted/140001000.h"
#include "unsorted/141483480.h"
#include "unsorted/142cdea50.h"
#include "unsorted/1455db8cc.h"

void sub_145b5ad60(uint64_t a1, struct class_14634e540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e540 *)(a2))->ctor(); return;
}

struct class_14634e540 *class_14634e540::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e540_vtbl *)((void *)&g_14634e540));
    this->f0x20_64 = 0x3f00000000000000;
    this->f0x28_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
        this->f0x40_64 = 0;
    }
    return this;
}
