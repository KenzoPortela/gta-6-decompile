#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14308ca40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140073530.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14054f830.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140c3b8a0.h"
#include "unsorted/141392060.h"
#include "unsorted/1418532d0.h"
#include "unsorted/143076740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14525fbb0.h"

int32_t sub_14308ca40(struct s_14308ca40_0 *a1)
{
    struct s_14308ca40_32 *v1;
    struct s_14308ca40_33 *v2;
    struct s_14308ca40_34 *v3;
    struct s_14308ca40_35 *v4;
    struct s_14308ca40_36 *v5;
    uint64_t v6, v7, v8, v10, v16, v17, v18, v20;
    bool v9, v19;
    void *v11, *v12, *v14, *v21, *v22, *v23;
    uint8_t v13;
    struct s_14308ca40_37 *v15;
    uint64_t local_1a0;
    uint8_t local_198[60];
    uint8_t local_158[257];

    v1 = (struct s_14308ca40_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0xa88_8 != 1) {
        return 0;
    }
    *(uint64_u *)&local_198[24] = 0;
    *(uint8_t *)&local_198[32] = 0;
    *(uint64_u *)local_158 = 0;
    *(uint128_t *)local_198 = 0;
    *(uint32_u *)&local_198[16] = 0;
    *(uint128_u *)&local_198[40] = 0;
    *(uint32_u *)&local_198[56] = 0;
    *(uint64_u *)&local_158[16] = 0;
    *(uint64_u *)&local_158[24] = 0x3f800000;
    *(uint128_t *)&local_158[32] = 0;
    *(uint32_u *)&local_158[48] = 0;
    *(uint64_u *)&local_158[52] = 0x1ffffffffffff;
    *(uint16_u *)&local_158[60] = 0;
    *(uint8_t *)&local_158[62] = 0;
    *(uint64_u *)&local_158[64] = 0;
    *(uint64_u *)&local_158[72] = 0x3f800000;
    *(uint128_t *)&local_158[80] = 0;
    *(uint32_u *)&local_158[96] = 0;
    *(uint64_u *)&local_158[100] = 0x1ffffffffffff;
    *(uint16_u *)&local_158[108] = 0;
    *(uint8_t *)&local_158[110] = 0;
    *(uint64_u *)&local_158[112] = 0;
    *(uint64_u *)&local_158[120] = 0x3f800000;
    *(uint32_u *)&local_158[144] = 0;
    *(uint128_t *)&local_158[128] = 0;
    *(uint64_u *)&local_158[148] = 0x1ffffffffffff;
    *(uint16_u *)&local_158[156] = 0;
    *(uint8_t *)&local_158[158] = 0;
    *(uint64_u *)&local_158[160] = 0;
    *(uint64_u *)&local_158[168] = 0x3f800000;
    *(uint128_t *)&local_158[176] = 0;
    *(uint32_u *)&local_158[192] = 0;
    *(uint64_u *)&local_158[196] = 0x1ffffffffffff;
    *(uint16_u *)&local_158[204] = 0;
    *(uint8_t *)&local_158[206] = 0;
    *(uint64_u *)&local_158[208] = 0;
    *(uint64_u *)&local_158[216] = 0x3f800000;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = 0;
    *(uint64_u *)&local_158[244] = 0x1ffffffffffff;
    *(uint16_u *)&local_158[252] = 0;
    *(uint8_t *)&local_158[254] = 0;
    *(uint8_t *)&local_158[256] = 0;
    if ((uint8_t)sub_1430773a0(((struct s_143077650_1 *)(local_198)), a1) == 0) {
        return 0;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_198[8]));
    v3 = (struct s_14308ca40_34 *)sub_144da10f0(a1->f0x9c_32);
    v4 = (struct s_14308ca40_35 *)sub_144da10f0(v2->f0x9c_32);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            v13 = (uint8_t)sub_1408a62e0(v1->f0x550_32);
            ((struct class_1463c0920 *)((struct class_1463c0920 *)v12))->ctor(v2, 1, *(uint64_u *)&local_198[24], ((uint64_t)(local_158)), v1->f0xa8c_64, v13);
            v14 = (void *)v3->f0x650_64;
            VCALL(v14, 8)(v14, v12, 3);
            VCALL(&v3->f0x640_64, 5)(((char *)((void *)v3)) + 1600);
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v16 = v15->f0x20_64;
            for (;;) {
                if ((uint32_t)v16 == 0x1fffe) break;
                v17 = (uint64_t)(uint32_t)v16 << 2;
                v18 = v15->f0x20_64;
                v19 = v16 == v18;
                v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
                if (v16 == v18) {
                    v15->f0x10_32 = v15->f0x10_32 + 1;
                    v20 = v15->f0x28_64 + v17;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
                    v21 = (void *)v15->f0x0_64;
                    if (v21 == NULL) break;
                    v22 = ((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16;
                    if (v15->f0x18_64 != 0) {
                        sub_14004c030(v15, v22);
                    }
                    sub_14525fbb0(&local_1a0);
                    ((struct class_1463c0920 *)((struct class_1463c0920 *)v22))->ctor(a1, 0, 0, 0, local_1a0, 0);
                    v23 = (void *)v4->f0x650_64;
                    VCALL(v23, 8)(v23, v22, 3);
                    VCALL(&v4->f0x640_64, 5)(((char *)((void *)v4)) + 1600);
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                v16 = v19 ? v16 : v18;
            }
            __trap("bp");
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}

struct class_1463c0920 *class_1463c0920::ctor(void *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_14308cdb0_32 *v4;
    void *v6;
    uint8_t local_40[16];

    v1 = a7;
    v2 = a6;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463c0920_vtbl *)((void *)&g_1463c0920));
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 256)));
    this->f0x130_8 = 0;
    this->f0x134_64 = v2;
    this->f0x140_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = 0;
    this->f0x174_64 = 0x1ffffffffffff;
    this->f0x17c_16 = 0;
    this->f0x17e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a4_64 = 0x1ffffffffffff;
    this->f0x1ac_16 = 0;
    this->f0x1ae_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d4_64 = 0x1ffffffffffff;
    this->f0x1dc_16 = 0;
    this->f0x1de_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_32 = 0;
    this->f0x204_64 = 0x1ffffffffffff;
    this->f0x20c_16 = 0;
    this->f0x20e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_32 = 0;
    this->f0x234_64 = 0x1ffffffffffff;
    this->f0x23c_16 = 0;
    this->f0x23e_8 = 0;
    this->f0x240_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    this->f0x240_32 = v3;
    this->f0x248_64 = a4;
    this->f0x250_32 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_8 = 0;
    this->f0x2c0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    this->f0x2f4_64 = 0x1ffffffffffff;
    this->f0x2fc_16 = 0;
    this->f0x2fe_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 776) = 0x3f800000;
    this->f0x320_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    this->f0x324_64 = 0x1ffffffffffff;
    this->f0x32c_16 = 0;
    this->f0x32e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 832) = 0;
    this->f0x350_32 = 0;
    this->f0x354_64 = 0x1ffffffffffff;
    this->f0x35c_16 = 0;
    this->f0x35e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    this->f0x380_32 = 0;
    this->f0x384_64 = 0x1ffffffffffff;
    this->f0x38c_16 = 0;
    this->f0x38e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0x3f800000;
    this->f0x3b0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3b4_64 = 0x1ffffffffffff;
    this->f0x3bc_16 = 0;
    this->f0x3be_8 = 0;
    this->f0x3c0_8 = 0;
    this->f0x3d0_8 = a3;
    this->f0x3d1_8 = 0;
    this->f0x3d2_8 = v1;
    this->f0x3d3_16 = 0;
    this->f0x3d5_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1cd;
    if ((*(uint8_t *)&g_14a955049 & 0x20) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x2000;
    }
    v6 = (void *)a5;
    if ((*(uint8_t *)&g_14a9550c9 & 0x20) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x2000;
    }
    if (v6 != NULL) {
        memcpy(((char *)((void *)this)) + 320, v6, 256);
    }
    sub_140073530(((struct class_14670d520 *)(local_40)), (uint32_t)v2, (uint32_t)(v2 >> 32));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0) {
        sub_140522190(((struct class_14670d520 *)(local_40)));
    }
    return this;
}

struct class_1463c0920 *class_1463c0920::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v6, v7, v8;
    struct s_14308d130_32 *v2;
    uint32_t v3, v4, v5;
    bool v9;

    this->f0x25c_32 = 0;
    v1 = this->f0x260_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 256)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

struct class_1463c0920 *class_1463c0920::vf4()
{
    struct s_14308d240_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v13;
    bool v5;
    void *v7;
    struct class_1463c0920 *v8;
    uint8_t v9;
    uint32_t v12, v15, v16;
    struct s_14308d240_33 *v14;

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
            v8 = ((struct class_1463c0920 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x3d0_8;
            v10 = this->f0x134_64;
            v11 = this->f0x248_64;
            v12 = this->f0x240_32;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v15 = v12 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v13 = 0;
                } else {
                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                }
            }
            ((struct class_1463c0920 *)(v8))->ctor(((void *)(v13)), v9, v11, v9 == 0 ? 0 : (uint64_t)this + 320, v10, 0);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
