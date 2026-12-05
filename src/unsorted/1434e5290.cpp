#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434e5290.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140a429e0.h"
#include "unsorted/140a42a50.h"

void sub_1434e5290(struct class_146412c90 *a1, uint32_t a2)
{
    if (a1->f0x720_32 != a2) {
        a1->f0x720_32 = a2;
    }
    return;
}

void sub_1434e52a0(struct class_146412c90 *a1, uint32_t a2)
{
    if (a1->f0x738_32 != a2) {
        a1->f0x738_32 = a2;
    }
    return;
}

struct class_146412c90 *class_146412c90::vf4()
{
    struct s_1434e52b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9;
    struct class_146412c90 *v8;
    uint16_t v10;
    uint32_t local_18;
    uint32_t local_14;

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
            v8 = ((struct class_146412c90 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            local_14 = 0;
            local_18 = 0;
            ((struct class_146412c90 *)(v8))->ctor(((struct s_140792d60_1 *)(((char *)((void *)this)) + 1472)), this->f0x6f0_32, &local_18, ((uint64_t)(&local_14)));
            *(v256_u *)(((char *)((void *)v8)) + 1368) = *(v256_u *)(((char *)((void *)this)) + 1368);
            *(uint64_u *)(((char *)((void *)v8)) + 1400) = this->f0x578_64;
            v9 = ((char *)((void *)v8)) + 1800;
            v10 = *(uint16_u *)v9;
            if (((uint8_t)v10 & 4) != 0) {
                *(uint16_u *)v9 = v10 & 0xfffb;
            }
            sub_140a429e0(v8, ((struct s_1401774e0_36 *)(sub_1405c24b0(this))));
            sub_1434e5290(v8, this->f0x720_32);
            sub_1434e52a0(v8, this->f0x738_32);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
