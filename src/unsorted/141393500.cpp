#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141393500.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140668d50.h"
#include "unsorted/141187270.h"
#include "unsorted/1413937f0.h"
#include "unsorted/141393830.h"
#include "unsorted/14467c040.h"
#include "unsorted/1454d6430.h"
#include "unsorted/1455db8cc.h"

struct class_14665f830 *class_14665f830::vf4()
{
    struct s_141393500_33 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v10, *v11, *v12, *v14, *v15;
    struct class_14665f830 *v8;
    uint32_t v9, v13;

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
            v8 = ((struct class_14665f830 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14665f830 *)(v8))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 352)), this->f0x308_32);
            *(uint32_u *)(((char *)((void *)v8)) + 804) = this->f0x324_32;
            v9 = this->f0x340_32;
            v10 = ((char *)((void *)v8)) + 832;
            if (*(uint32_u *)v10 != v9) {
                *(uint32_u *)v10 = v9;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)(((char *)((void *)v8)) + 840) = this->f0x348_32;
            *(uint64_u *)(((char *)((void *)v8)) + 848) = this->f0x350_64;
            *(uint32_u *)(((char *)((void *)v8)) + 856) = this->f0x358_32;
            *(uint32_u *)(((char *)((void *)v8)) + 768) = this->f0x300_32;
            *(uint32_u *)(((char *)((void *)v8)) + 772) = this->f0x304_32;
            sub_141189f40(v8, this->f0x318_32);
            sub_141189ff0(v8, this->f0x1b0_8);
            sub_141189f80(v8, this->f0x1c8_8);
            sub_141393830(((struct s_1406692d0_0 *)(v8)), this->f0x1e0_8);
            sub_1413937f0(((struct s_1406692d0_0 *)(v8)), this->f0x1f8_8);
            v11 = (void *)this->f0x248_64;
            if (v11 != NULL) {
                sub_14467c040(v8, ((struct s_1401774e0_36 *)(VCALL(v11, 4)(v11))));
            }
            v12 = (void *)this->f0x250_64;
            if (v12 != NULL) {
                sub_1454d6430(((char *)((void *)v8)) + 592, ((struct s_1401774e0_36 *)(VCALL(v12, 4)(v12))));
            }
            *(uint64_u *)(((char *)((void *)v8)) + 608) = this->f0x260_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1152) = this->f0x480_32;
            v13 = this->f0x210_32;
            v14 = ((char *)((void *)v8)) + 528;
            if (*(uint32_u *)v14 != v13) {
                *(uint32_u *)v14 = v13;
            }
            *(uint128_t *)(((char *)((void *)v8)) + 976) = *(uint128_t *)(((char *)((void *)this)) + 976);
            *(uint64_u *)(((char *)((void *)v8)) + 992) = this->f0x3e0_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1000) = this->f0x3e8_32;
            *(uint64_u *)(((char *)((void *)v8)) + 1020) = this->f0x3fc_64;
            *(uint128_u *)(((char *)((void *)v8)) + 1004) = *(uint128_u *)(((char *)((void *)this)) + 1004);
            *(uint128_u *)(((char *)((void *)v8)) + 1080) = *(uint128_u *)(((char *)((void *)this)) + 1080);
            *(uint64_u *)(((char *)((void *)v8)) + 1096) = this->f0x448_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1104) = this->f0x450_32;
            *(uint64_u *)(((char *)((void *)v8)) + 1124) = this->f0x464_64;
            *(uint128_u *)(((char *)((void *)v8)) + 1108) = *(uint128_u *)(((char *)((void *)this)) + 1108);
            v15 = ((char *)((void *)v8)) + 616;
            *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xfb) | (this->f0x268_8 & 4);
            *(uint32_u *)(((char *)((void *)v8)) + 1136) = this->f0x470_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1140) = this->f0x474_32;
            *(uint8_t *)(((char *)((void *)v8)) + 1144) = this->f0x478_8;
            *(uint64_u *)(((char *)((void *)v8)) + 784) = this->f0x310_64;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
