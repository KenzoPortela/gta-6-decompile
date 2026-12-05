#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14173d120.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/14007a980.h"
#include "unsorted/1403979d0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/141417770.h"
#include "unsorted/144d9dab0.h"

uint64_t class_1465ab7e0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14173d120_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d3b0)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f9c18));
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
                ((struct class_1465a9710 *)((struct class_1465a9710 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d3b0)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d3b0)));
    return (uint64_t)v8;
}

struct class_1465a9710 *class_1465a9710::ctor(uint64_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465a9710_vtbl *)((void *)&g_1465a9710));
    this->f0x68_64 = 11;
    this->f0xa0_64 = 11;
    this->f0x100_32 = 0;
    this->f0x108_64 = 11;
    this->f0x244_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 428) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 460) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 492) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 524) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 556) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x248_16 = this->f0x248_16 | 0x7ff;
    v1 = (this->f0x252_8 & 0xe0) | 0xf;
    this->f0x24a_8 = (this->f0x24a_8 & 0xe0) | 0xf;
    this->f0x24c_32 = 0;
    this->f0x250_16 = this->f0x250_16 | 0x7ff;
    this->f0x252_8 = v1;
    this->f0x254_32 = 0;
    this->f0x258_16 = this->f0x258_16 | 0x7ff;
    this->f0x25a_8 = (this->f0x25a_8 & 0xe0) | 0xf;
    this->f0x25c_32 = 0;
    this->f0x260_16 = this->f0x260_16 | 0x7ff;
    this->f0x262_8 = (this->f0x262_8 & 0xe0) | 0xf;
    this->f0x264_32 = 0;
    this->f0x268_16 = this->f0x268_16 | 0x7ff;
    this->f0x26a_8 = (this->f0x26a_8 & 0xe0) | 0xf;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 620)));
    v2 = this->f0x6c_32;
    if (v2 <= 10) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)this)) + v3 + 112, 0, 44 - v3);
    }
    this->f0x6c_32 = 11;
    this->f0xa4_32 = 11;
    this->f0x100_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 372) = v256(0, 0, 0, 0);
    this->f0x240_8 = 1;
    this->f0x29d_16 = 1;
    this->f0x29f_8 = 1;
    this->f0x294_32 = 0;
    this->f0x298_8 = 0;
    return this;
}
