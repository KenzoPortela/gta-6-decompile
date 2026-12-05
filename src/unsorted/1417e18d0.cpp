#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417e18d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1407c9260.h"
#include "unsorted/141558bd0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f86dc0.h"

uint64_t class_146630690__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1417e18d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f658)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f650));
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
                ((struct class_14662e450 *)((struct class_14662e450 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f658)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f658)));
    return (uint64_t)v8;
}

struct class_14662e450 *class_14662e450::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->vt = ((struct class_14662e450_vtbl *)((void *)&g_14662e450));
    this->f0x78_32 = 0;
    this->f0x7c_16 = this->f0x7c_16 | 0x7ff;
    v1 = (this->f0xaa_8 & 0xe0) | 0xf;
    this->f0x7e_8 = (this->f0x7e_8 & 0xe0) | 0xf;
    this->f0xa4_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_8 = 0;
    this->f0xa8_16 = this->f0xa8_16 | 0x7ff;
    this->f0xaa_8 = v1;
    this->f0xd0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 172) = v256(0, 0, 0, 0);
    this->f0xcc_8 = 0;
    this->f0xd4_16 = this->f0xd4_16 | 0x7ff;
    this->f0xd6_8 = (this->f0xd6_8 & 0xe0) | 0xf;
    this->f0xfc_32 = 0;
    this->f0xf8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    this->f0x100_16 = this->f0x100_16 | 0x7ff;
    this->f0x102_8 = (this->f0x102_8 & 0xe0) | 0xf;
    this->f0x12c_32 = 0;
    this->f0x124_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 260) = v256(0, 0, 0, 0);
    this->f0x130_64 = (uint64_t)this + 312;
    this->f0x128_32 = 4;
    this->f0x198_64 = 0xffffffffffffffff;
    this->f0x1a0_32 = 0;
    this->f0x1a4_16 = this->f0x1a4_16 | 0x7ff;
    this->f0x1a6_8 = (this->f0x1a6_8 & 0xe0) | 0xf;
    this->f0x1a8_32 = 0;
    this->f0x1ac_16 = this->f0x1ac_16 | 0x7ff;
    this->f0x1ae_8 = (this->f0x1ae_8 & 0xe0) | 0xf;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 432)));
    this->f0x1e8_32 = 0;
    this->f0x1ec_8 = 0;
    return this;
}
