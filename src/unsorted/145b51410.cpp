#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b51410.h"
#include "unsorted/140001000.h"
#include "unsorted/140c8eae0.h"
#include "unsorted/1419181c0.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14579e940.h"

void sub_145b51410(uint64_t a1, struct class_14671a780 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a780 *)(a2))->ctor(); return;
}

struct class_14671a780 *class_14671a780::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->vt = ((struct class_14671a780_vtbl *)((void *)&g_14671a780));
    this->f0x10_32 = 0;
    this->f0x18_64 = (uint64_t)&g_146720420;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0x41c80000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x30_32 = 0;
    }
    return this;
}
