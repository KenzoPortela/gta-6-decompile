#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab6c80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140b99f40.h"
#include "unsorted/140c03320.h"
#include "unsorted/140c034e0.h"
#include "unsorted/141947ac0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450bc1b0.h"

uint64_t class_1466303f0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141ab6c80_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f3f8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f3f0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_14662dc70 *)((struct class_14662dc70 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f3f8)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f3f8)));
    return (uint64_t)v8;
}

struct class_14662dc70 *class_14662dc70::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662dc70_vtbl *)((void *)&g_14662dc70));
    sub_141ab6d70(((struct s_140b99f80_0 *)(((char *)((void *)this)) + 104)));
    return this;
}

struct s_141ab6d70_0 *sub_141ab6d70(struct s_141ab6d70_0 *a1)
{
    uint8_t v1;

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = a1->f0x14_16 | 0x7ff;
    v1 = (a1->f0x1e_8 & 0xe0) | 0xf;
    a1->f0x16_8 = (a1->f0x16_8 & 0xe0) | 0xf;
    a1->f0x18_32 = 0;
    a1->f0x1c_16 = a1->f0x1c_16 | 0x7ff;
    a1->f0x1e_8 = v1;
    a1->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x34_64 = 0xffffffff;
    sub_1450bc1b0(((struct s_140030be0_0 *)(a1)), 0);
    return a1;
}
