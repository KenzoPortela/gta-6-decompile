#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141479430.h"
#include "unsorted/140001000.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140439b40.h"
#include "unsorted/140f7b380.h"
#include "unsorted/1455db8cc.h"

struct class_146187b70 *class_146187b70::ctor_3()
{
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x16_16 = 0;
    }
    sub_140f7b3d0(this);
    return this;
}
