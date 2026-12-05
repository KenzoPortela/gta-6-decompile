#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1d310.h"
#include "unsorted/140001000.h"
#include "unsorted/142049b40.h"
#include "unsorted/1455db8cc.h"

void sub_145b1d310(uint64_t a1, struct class_1464ece30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ece30 *)(a2))->ctor(); return;
}

struct class_1464ece30 *class_1464ece30::ctor()
{
    this->vt = ((struct class_1464ece30_vtbl *)((void *)&g_1464ece30));
    this->f0x8_64 = 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_8 = 0;
    }
    return this;
}
