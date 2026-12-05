#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca01b0.h"
#include "unsorted/140001000.h"
#include "unsorted/141285b10.h"
#include "unsorted/1422210c0.h"
#include "unsorted/142221d20.h"
#include "unsorted/1455db8cc.h"

struct class_1461cf6b0 *class_1461cf6b0::ctor(void *a2, uint32_t a3)
{
    ((struct class_14655b860 *)((struct class_14655b860 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1461cf6b0_vtbl *)((void *)&g_1461cf6b0));
    sub_141285b10(((struct s_140107cf0_0 *)(((char *)((void *)this)) + 176)));
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    this->f0xb8_64 = 6;
    this->f0xc0_32 = 1;
    this->f0xb0_64 = 0;
    sub_142221d20(a3, this);
    return this;
}
