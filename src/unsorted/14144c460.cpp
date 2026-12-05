#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14144c460.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140073030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140bdc940.h"
#include "unsorted/1411519c0.h"
#include "unsorted/1413f3e50.h"
#include "unsorted/144ea3070.h"

void class_1465425e0::vf4()
{
    struct s_14144c460_32 *v1;
    uint16_t v2;
    uint32_t v3, v5, v7, v8;
    void *v4;
    uint64_t v6;
    struct s_14144c460_35 *v9;
    uint128_t local_40;

    sub_140bdc940(this);
    v1 = (struct s_14144c460_32 *)this->f0xa8_64;
    v2 = v1->f0x18_16;
    if (v2 != 0) {
        v3 = this->f0x44_32;
        if (v3 != this->f0x40_32) {
            v4 = (void *)v1->f0x10_64;
            v5 = v3;
            v6 = 0;
            do {
                if (v5 != this->f0x40_32) {
                    sub_14144c540(((struct s_14001b020_1 *)(&local_40)), *(uint64_u *)(*(uint64_u *)(((char *)(v4)) + v6) + 8));
                    v7 = this->f0x44_32;
                    v8 = v7 + 1;
                    this->f0x44_32 = v8;
                    *(uint128_u *)(((char *)((void *)this)) + 72 + ((uint64_t)v7 << 4)) = local_40;
                    v5 = v8;
                }
                v6 = v6 + 8;
            } while ((uint32_t)v2 << 3 != v6);
        }
    }
    v9 = ((struct s_14144c460_35 *)(*(ptr_u *)(this->f0x10_64 + 16)));
    if (((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1) {
        sub_144ea3f00(((char *)((void *)this)) + 56, ((void *)(v9->f0xf8_16)));
        v9 = ((struct s_14144c460_35 *)(*(ptr_u *)(this->f0x10_64 + 16)));
    }
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 232))), v9->f0x9c_32, this, *(uint32_u *)&g_1492e0a20);
    return;
}

struct s_14144c540_0 *sub_14144c540(struct s_14144c540_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    return a1;
}
