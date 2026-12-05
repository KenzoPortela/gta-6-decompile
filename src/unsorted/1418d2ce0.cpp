#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d2ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070400.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140cea900.h"
#include "unsorted/140d51ec0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1452f06f0.h"

void class_1464795d0__vf3(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_1418d2ce0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14632f570 *)((struct class_14632f570 *)v8))->ctor();
            sub_1408e2990(((char *)(a3)) + 72, ((struct s_1400016d0_33 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14632f570 *class_14632f570::ctor()
{
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_14632f570_vtbl *)((void *)&g_14632f570));
    this->f0x248_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 592)))->ctor();
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 688)));
    *(uint64_u *)(((char *)((void *)this)) + 696) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 0xffffffff;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 712)));
    this->f0x2d8_8 = 0;
    this->f0x2e0_64 = 0;
    this->f0x307_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x300_32 = 0;
    sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)this)) + 728)));
    this->f0x308_64 = 0x1ffff0001ffff;
    this->f0x310_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 792)), 0);
    this->f0x328_64 = 0xffffffff00000000;
    this->f0x330_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 824) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 837) = 0;
    this->f0x358_64 = 0xbf80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 864) = 0;
    this->f0x370_32 = 0;
    this->f0x374_64 = 0xbf800000;
    this->f0x37c_8 = 0;
    memset(((char *)((void *)this)) + 904, 0, 648);
    this->f0x3b0_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 1528) = 0;
    this->f0x608_16 = 0;
    this->f0x380_64 = (uint64_t)&g_1463344c0;
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1552)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1576)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12a;
    if ((*(uint8_t *)&g_14a955035 & 4) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x40000000000;
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x40000000000) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x40000000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
