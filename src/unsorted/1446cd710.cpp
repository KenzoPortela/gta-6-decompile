#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446cd710.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141095fa0.h"
#include "unsorted/141098690.h"
#include "unsorted/1455db8cc.h"

struct class_14666a240 *class_14666a240::vf4()
{
    struct s_1446cd710_33 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14666a240 *v8;
    uint64_t local_18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_14666a240 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_18 = this->f0x204_64;
            ((struct class_14666a240 *)(v8))->ctor(this->f0x180_32, 0, ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 304)), 0, this->f0x1d0_32, ((uint64_t)(&local_18)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
