#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b05a20.h"
#include "unsorted/140001000.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144caf540.h"
#include "unsorted/144caf610.h"
#include "unsorted/1455db8cc.h"

struct class_14671f610 *class_14671f610::ctor()
{
    this->vt = ((struct class_14671f610_vtbl *)((void *)&g_14671f610));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0xffffffff00000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
