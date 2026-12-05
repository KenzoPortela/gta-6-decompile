#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bf770.h"
#include "unsorted/140001000.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145799a60.h"

void sub_1458bf770(void)
{
    struct class_14668fd50 *v1;

    v1 = (struct class_14668fd50 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_14668fd50 *)(v1))->ctor();
    }
    return;
}

struct class_14668fd50 *class_14668fd50::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668fd50_vtbl *)((void *)&g_14668fd50));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 2;
    this->f0x70_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x78_32 = 0;
    }
    this->f0x7c_8 = 0;
    this->f0x80_32 = 3;
    return this;
}
