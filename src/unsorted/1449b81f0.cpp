#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449b81f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1419992b0.h"

struct class_1466a7c90 *class_1466a7c90::vf4()
{
    struct s_1449b81f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466a7c90 *v8;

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
            v8 = ((struct class_1466a7c90 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466a7c90 *)(v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x270_32, this->f0x278_32);
            *(uint32_u *)(((char *)((void *)v8)) + 644) = this->f0x284_32;
            *(uint32_u *)(((char *)((void *)v8)) + 648) = this->f0x288_32;
            *(uint32_u *)(((char *)((void *)v8)) + 920) = this->f0x398_32;
            *(uint64_u *)(((char *)((void *)v8)) + 912) = this->f0x390_64;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
