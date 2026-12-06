#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145590df0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144da7400.h"
#include "unsorted/1455db8cc.h"

uint64_t class_146560830::vf4(struct s_140141810_42 *a2)
{
    struct s_145590df0_33 *v1;

    sub_144da7430(this, a2, 0);
    v1 = (struct s_145590df0_33 *)this->f0x480_64;
    if (v1->f0x39a6_8 != 1) {
        return (uint64_t)v1;
    }
    if (this->f0x4b1_8 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)((void *)v1 + 4265) = 1;
    }
    return (uint64_t)v1;
}
