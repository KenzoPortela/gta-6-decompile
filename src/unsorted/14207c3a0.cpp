#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207c3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/14117a410.h"
#include "unsorted/141551c20.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145072400.h"
#include "unsorted/1455db8cc.h"

struct class_14652d5d0 *class_14652d5d0::ctor(struct s_1404e9720_34 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14652d5d0_vtbl *)((void *)&g_14652e540));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 32)), a2);
    this->vt = ((struct class_14652d5d0_vtbl *)((void *)&g_14652d5d0));
    this->f0x60_64 = 0;
    this->f0x68_32 = 0xffffffff;
    this->f0x6c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x70_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return this;
}
