#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a0add0.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"
#include "unsorted/1412d4460.h"
#include "unsorted/1418295d0.h"

struct class_1466b1110 *class_1466b1110::ctor(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b1110_vtbl *)((void *)&g_1466b1110));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    this->f0x264_64 = 0x41f00000;
    this->f0x26c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_32 = 0;
    this->f0x284_64 = 0x42700000;
    this->f0x28c_8 = 0;
    this->f0x294_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x221;
    if ((*(uint8_t *)&g_14a955054 & 2) == 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x200000000;
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x200000000) == 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x200000000;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    this->f0x290_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 0.0009155553f, 30.0f);
    return this;
}

struct class_1466b1110 *class_1466b1110::vf4()
{
    struct s_144a0aed0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466b1110 *v8;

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
            v8 = ((struct class_1466b1110 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b1110 *)(v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
