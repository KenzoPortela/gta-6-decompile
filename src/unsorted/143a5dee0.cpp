#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a5dee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/142d3c980.h"
#include "unsorted/143a5daa0.h"
#include "unsorted/1450caf90.h"

struct class_146524da0 *class_146524da0::vf4()
{
    struct s_143a5dee0_32 *v1;
    uint64_t v2, v3, v4, v6, v9;
    bool v5;
    void *v7;
    struct class_146524da0 *v8;
    struct s_1450caf90_0 *v10;
    uint8_t v11;
    uint128_t local_28;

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
            v8 = ((struct class_146524da0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x1cc_32;
            v10 = (struct s_1450caf90_0 *)this->f0x3f8_64;
            v11 = this->f0x428_8;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 752);
            ((struct class_146524da0 *)(v8))->ctor(v11, v10, v9, __unset(stack_28), __unset(stack_30));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
