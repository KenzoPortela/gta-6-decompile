#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a50430.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/140215840.h"
#include "unsorted/140269d30.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14049e200.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140c2e350.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/144f97130.h"
#include "unsorted/145155df0.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/14528eee0.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/1455db8cc.h"

struct class_1466cbc60 *class_1466cbc60::ctor(struct s_14001b020_1 *a2, uint32_t a3, uint16_t a4)
{
    uint64_t v1, v2, v10, v11, v12, v14;
    struct class_14633ab50 *v3;
    bool v4, v13;
    struct class_14633d7c0 *v5, *v8;
    uint32_t v6, v7;
    struct s_144a50430_36 *v9;
    void *v15, *v16;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466cbc60_vtbl *)((void *)&g_1466cbc60));
    this->f0x100_64 = (uint64_t)&g_1466cc080;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 288)));
    this->f0x138_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 320) = *(uint128_u *)&g_14a955158;
    *(uint128_u *)(((char *)((void *)this)) + 332) = *(uint128_u *)&g_14a955164;
    this->f0x15c_8 = 0;
    this->f0x15e_16 = a4;
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0x1ffff;
    this->f0x1d4_64 = 0;
    this->f0x1dc_16 = 255;
    this->f0x1de_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1e0_64 = 0;
        this->f0x1e8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1ec_64 = 0;
        this->f0x1f4_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_32 = 0x1ffff;
    this->f0x244_64 = 0;
    this->f0x24c_16 = 255;
    this->f0x24e_8 = 0;
    this->f0x250_8 = 0;
    this->f0x254_64 = a2->f0x0_64;
    this->f0x25c_32 = a2->f0x8_32;
    this->f0x260_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 616)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 632)));
    this->f0x288_64 = 0x3f8000003f800000;
    this->f0x290_64 = 0;
    this->f0x298_32 = a3;
    this->f0x29c_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_32 = 0x3f800000;
    this->f0x2b8_64 = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)this)) + 688)), 1.0f);
    this->f0x2b4_32 = 0x3f000000;
    this->f0x2c0_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 736));
    *(uint128_t *)(((char *)((void *)this)) + 960) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 972) = 0;
    this->f0x3dc_64 = 0x7f7fffff7f7fffff;
    this->f0x3e4_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1000) = 0x3f0000003e800000;
    *(uint64_u *)(((char *)((void *)this)) + 1008) = 0x420c000042be0000;
    this->f0x3f8_32 = 0x3f800000;
    sub_14525fbb0(((char *)((void *)this)) + 1020);
    this->f0x404_32 = 0;
    this->f0x408_16 = 0x40ff;
    this->f0x40a_8 = this->f0x40a_8 & 0xc0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1bf;
    if (*(int64_u *)&g_14a955040 >= 0) {
        *(uint64_u *)&g_14a955040 = *(uint64_u *)&g_14a955040 | 0x8000000000000000;
    }
    if (*(int64_u *)&g_14a9550c0 >= 0) {
        *(uint64_u *)&g_14a9550c0 = *(uint64_u *)&g_14a9550c0 | 0x8000000000000000;
    }
    v3 = (struct class_14633ab50 *)sub_1401379f0(96);
    v4 = v3 == NULL;
    if (!v4) {
        ((struct class_14633ab50 *)(v3))->ctor();
    }
    v5 = (struct class_14633d7c0 *)this->f0x180_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            v5->vt->vf1(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    this->f0x178_64 = (uint64_t)v3;
    if (v4) {
        v8 = NULL;
    } else {
        v8 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v8 != NULL) {
            v8->f0x8_64 = 0x100000001;
            v8->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v8->f0x10_64 = (uint64_t)v3;
        }
    }
    this->f0x180_64 = (uint64_t)v8;
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = v9->f0x20_64;
        v13 = v10 == v12;
        v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
        if (v10 == v12) {
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v16);
            }
            ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v16))->ctor();
            this->f0x160_64 = (uint64_t)v16;
            return this;
        }
        v10 = v13 ? v10 : v12;
    }
    __trap("bp");
}
