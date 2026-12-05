#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f366d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/142147210.h"
#include "unsorted/142149440.h"
#include "unsorted/1455db8cc.h"

struct class_14670e010 *class_14670e010::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14670e010_vtbl *)((void *)&g_14670e010));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x98_32 = 0;
    }
    this->f0x9c_64 = 0xbf80000000000000;
    return this;
}
