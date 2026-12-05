#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14345e3f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140a42a50.h"
#include "unsorted/1453c60b0.h"

struct class_1464078d0 *class_1464078d0::vf4()
{
    struct s_14345e3f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1464078d0 *v8;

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
            v8 = ((struct class_1464078d0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1464078d0 *)(v8))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 288)), this->f0x1a0_32, this->f0x1a4_32);
            *(uint128_t *)(((char *)((void *)v8)) + 352) = *(uint128_t *)(((char *)((void *)this)) + 352);
            *(uint64_u *)(((char *)((void *)v8)) + 365) = this->f0x16d_64;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v8)) + 376)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 376)));
            *(uint64_u *)(((char *)((void *)v8)) + 400) = this->f0x190_64;
            *(uint8_t *)(((char *)((void *)v8)) + 465) = this->f0x1d1_8;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
