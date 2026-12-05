#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3c980.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/142d3c920.h"
#include "unsorted/143a5daa0.h"
#include "unsorted/144efb210.h"

uint64_t class_146372330::vf11(struct s_140001440_32 *a2)
{
    struct s_142d3c980_32 *v1;
    struct s_142d3c980_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9, *v10;
    uint8_t v11;
    uint128_t local_28;

    v1 = (struct s_142d3c980_32 *)sub_144efb210(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                local_28 = 0;
                ((struct class_146524da0 *)((struct class_146524da0 *)v9))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
                *(uint32_u *)(((char *)(v9)) + 548) = v1->f0x184_32;
                if (this->f0x28_8 != 1) {
                    return (uint64_t)v9;
                }
                v10 = ((char *)(v9)) + 1064;
                v11 = *(uint8_t *)v10;
                if ((v11 & 2) != 0) {
                    return (uint64_t)v9;
                }
                *(uint8_t *)v10 = v11 | 2;
                return (uint64_t)v9;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    return 0;
}
