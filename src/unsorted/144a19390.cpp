#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a19390.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/14054f830.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"
#include "unsorted/141a53810.h"
#include "unsorted/1444dae40.h"
#include "unsorted/1449b2d00.h"

struct class_1466bfd60 *class_1466bfd60::ctor(struct s_140fdecc0_1 *a2, uint32_t a3)
{
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466bfd60_vtbl *)((void *)&g_1466bfd60));
    sub_141a54de0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 592)));
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    this->f0x3c0_32 = a3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1e1;
    if ((*(uint8_t *)&g_14a95504c & 2) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x200000000;
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x200000000) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x200000000;
    }
    return this;
}

struct class_1466bfd60 *class_1466bfd60::vf4()
{
    struct s_144a19420_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466bfd60 *v8;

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
            v8 = ((struct class_1466bfd60 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466bfd60 *)(v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x3c0_32);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
