#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142556d20.h"
#include "unsorted/140001000.h"
#include "unsorted/142556890.h"
#include "unsorted/1455db8cc.h"

void class_1461fc9a0::vf2(void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_21;

    v1 = this->f0x8_64;
    v2 = this->f0x10_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_21 = this->f0x14_8;
    ((fn_t)v1)(*(uint64_u *)a2, ((char *)((void *)this)) + 24, &local_21, v2);
    return;
}
