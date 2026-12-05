#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c82680.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1412af080.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/144d9dab0.h"

uint64_t class_14662fc70__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141c82680_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d630)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2de80));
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
                ((struct class_14662b170 *)((struct class_14662b170 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d630)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d630)));
    return (uint64_t)v8;
}

struct class_14662b170 *class_14662b170::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662b170_vtbl *)((void *)&g_14662b170));
    this->f0x68_32 = 0;
    this->f0x6c_16 = this->f0x6c_16 | 0x7ff;
    v1 = (this->f0x82_8 & 0xe0) | 0xf;
    this->f0x6e_8 = (this->f0x6e_8 & 0xe0) | 0xf;
    this->f0x70_64 = 0xffffffff00000000;
    this->f0x78_8 = 0;
    this->f0x7c_32 = 0;
    this->f0x80_16 = this->f0x80_16 | 0x7ff;
    this->f0x82_8 = v1;
    this->f0x84_64 = 0xffffffff00000000;
    this->f0x8c_8 = 0;
    this->f0x90_32 = 0;
    this->f0x94_16 = this->f0x94_16 | 0x7ff;
    this->f0x96_8 = (this->f0x96_8 & 0xe0) | 0xf;
    this->f0x98_64 = 0xffffffff00000000;
    this->f0xa0_8 = 0;
    this->f0xa4_32 = 0;
    this->f0xa8_16 = this->f0xa8_16 | 0x7ff;
    this->f0xaa_8 = (this->f0xaa_8 & 0xe0) | 0xf;
    this->f0xac_64 = 0xffffffff00000000;
    this->f0xb4_8 = 0;
    this->f0xb8_32 = 0;
    this->f0xbc_16 = this->f0xbc_16 | 0x7ff;
    this->f0xbe_8 = (this->f0xbe_8 & 0xe0) | 0xf;
    this->f0xc0_32 = 0;
    this->f0xc4_16 = this->f0xc4_16 | 0x7ff;
    this->f0xc6_8 = (this->f0xc6_8 & 0xe0) | 0xf;
    this->f0xc8_32 = 0;
    this->f0xcc_16 = this->f0xcc_16 | 0x7ff;
    this->f0xce_8 = (this->f0xce_8 & 0xe0) | 0xf;
    this->f0xd4_32 = 0;
    this->f0xd8_64 = (uint64_t)this + 224;
    this->f0xd0_32 = 6;
    this->f0x140_32 = 0;
    this->f0x144_16 = this->f0x144_16 | 0x7ff;
    this->f0x146_8 = (this->f0x146_8 & 0xe0) | 0xf;
    this->f0x148_64 = 0;
    this->f0x150_16 = this->f0x150_16 | 0x7ff;
    this->f0x152_8 = (this->f0x152_8 & 0xe0) | 0xf;
    this->f0x154_64 = 0;
    this->f0x15c_16 = this->f0x15c_16 | 0x7ff;
    this->f0x15e_8 = (this->f0x15e_8 & 0xe0) | 0xf;
    this->f0x160_64 = 0;
    this->f0x168_16 = this->f0x168_16 | 0x7ff;
    this->f0x16a_8 = (this->f0x16a_8 & 0xe0) | 0xf;
    this->f0x16c_64 = 0;
    this->f0x174_16 = this->f0x174_16 | 0x7ff;
    this->f0x176_8 = (this->f0x176_8 & 0xe0) | 0xf;
    this->f0x178_64 = 0;
    this->f0x180_16 = this->f0x180_16 | 0x7ff;
    this->f0x182_8 = (this->f0x182_8 & 0xe0) | 0xf;
    this->f0x184_64 = 0;
    this->f0x18c_16 = this->f0x18c_16 | 0x7ff;
    this->f0x18e_8 = (this->f0x18e_8 & 0xe0) | 0xf;
    this->f0x190_64 = 0;
    this->f0x198_16 = this->f0x198_16 | 0x7ff;
    this->f0x19a_8 = (this->f0x19a_8 & 0xe0) | 0xf;
    this->f0x19c_64 = 0;
    this->f0x1a4_16 = this->f0x1a4_16 | 0x7ff;
    this->f0x1a6_8 = (this->f0x1a6_8 & 0xe0) | 0xf;
    this->f0x1a8_64 = 0;
    this->f0x1b0_16 = this->f0x1b0_16 | 0x7ff;
    this->f0x1b2_8 = (this->f0x1b2_8 & 0xe0) | 0xf;
    this->f0x1b4_64 = 0;
    this->f0x1bc_16 = this->f0x1bc_16 | 0x7ff;
    this->f0x1be_8 = (this->f0x1be_8 & 0xe0) | 0xf;
    this->f0x1c0_64 = 0;
    this->f0x1c8_16 = this->f0x1c8_16 | 0x7ff;
    this->f0x1ca_8 = (this->f0x1ca_8 & 0xe0) | 0xf;
    this->f0x1cc_64 = 0;
    this->f0x1d4_16 = this->f0x1d4_16 | 0x7ff;
    this->f0x1d6_8 = (this->f0x1d6_8 & 0xe0) | 0xf;
    this->f0x1d8_64 = 0;
    this->f0x1e0_16 = this->f0x1e0_16 | 0x7ff;
    this->f0x1e2_8 = (this->f0x1e2_8 & 0xe0) | 0xf;
    this->f0x1e4_64 = 0;
    this->f0x1ec_16 = this->f0x1ec_16 | 0x7ff;
    this->f0x1ee_8 = (this->f0x1ee_8 & 0xe0) | 0xf;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0xbf80000000000000;
    this->f0x204_8 = 0;
    return this;
}
