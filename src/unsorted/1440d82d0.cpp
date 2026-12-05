#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d82d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140315750.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14049c1f0.h"
#include "unsorted/1407482e0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140a8f3b0.h"
#include "unsorted/140e76d90.h"
#include "unsorted/141d24590.h"
#include "unsorted/141d24640.h"
#include "unsorted/14347ca50.h"
#include "unsorted/1440d7ed0.h"
#include "unsorted/14433ee30.h"
#include "unsorted/14433ee60.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1453e5f20.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458d6c50.h"

struct class_1465a4d70 *class_1465a4d70::ctor()
{
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0x500000002;
    local_28 = 0x3f00000000000000;
    ((struct class_1465a5220 *)((struct class_1465a5220 *)this))->ctor(&local_28, &local_38);
    this->vt = ((struct class_1465a4d70_vtbl *)((void *)&g_1465a4d70));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x218_64 = 0;
    this->f0x1e0_64 = 0x1ffff00000000;
    this->f0x1e8_8 = 0;
    this->f0x1ec_32 = 0;
    this->f0x210_8 = 0;
    this->f0x220_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 610) = v256(0, 0, 0, 0);
    this->f0x288_64 = 0;
    this->f0x290_64 = 0x4cbebc2000000000;
    this->f0x298_32 = 0;
    this->f0x2a0_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 834) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 885) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x3e;
    if ((*(uint8_t *)&g_14a955017 & 0x40) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x4000000000000000;
    }
    if ((*(uint64_u *)&g_14a955090 & 0x4000000000000000) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x4000000000000000;
    }
    return this;
}

struct class_1465a4d70 *class_1465a4d70__vf4(void)
{
    struct s_1440d8460_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465a4d70 *v8;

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
            v8 = ((struct class_1465a4d70 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465a4d70 *)(v8))->ctor();
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1465a4d70::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_1440d8620(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_1440d8690(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1440d8640(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_1440d87a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1440d86e0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1465a4d70::vf29()
{
    void *v1;
    struct s_140e76d90_0 *v2;
    uint8_t local_20[16];

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 47)(v1)   != 0) {
            v2 = (struct s_140e76d90_0 *)VCALL(v1, 52)(v1);
            if (v2 != NULL) {
                sub_140e76d90(v2, ((struct s_14055a920_0 *)(local_20)));
                ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(((struct s_1409027d0_1 *)(local_20)));
            }
        }
    }
    return 0;
}

void class_1465a4d70::vf31()
{
    struct s_1440d85e0_33 *v1;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    v1 = (struct s_1440d85e0_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_14049c360(((struct s_14014bcc0_33 *)(v1->f0x6e68_64)), 0x2e90c5d5); return;
}

void sub_1440d8620(struct class_1465a4d70 *a1)
{
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), (uint32_t)((a1->f0x1e0_32 >> 12) & 1) + 1); return;
}

void sub_1440d8640(struct class_1465a4d70 *a1)
{
    struct s_1440d8640_33 *v1;

    v1 = (struct s_1440d8640_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_140315750(((struct s_14014bcc0_33 *)(v1->f0x6e68_64)), 0x2e90c5d5, 0);
    }
    sub_1451ba480(((struct s_1401774e0_36 *)(a1)), 4); return;
}

void sub_1440d8690(struct class_1465a4d70 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_14433ee30(v1) == 0) {
        if ((uint8_t)sub_14433ee60(v1) == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
        }
    }
    return;
}

void sub_1440d86e0(struct class_1465a4d70 *a1)
{
    struct s_1440d86e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v9;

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
            ((struct class_14640f330 *)((struct class_14640f330 *)v8))->ctor();
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0);
            v9 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v9 == NULL) {
                return;
            }
            sub_141d24590(v9); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1440d87a0(struct class_1465a4d70 *a1)
{
    uint64_t v1;
    void *v2;

    if ((uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(a1)), 28) == 0) {
        return;
    }
    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        v2 = (void *)(v1 + 7120);
        if ((uint8_t)sub_1440d8810(((struct s_14049c3c0_0 *)(v2)), ((char *)((void *)a1)) + 480) != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 3); return;
}

int8_t sub_1440d8810(struct s_1440d8810_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == 2) {
        *(uint32_u *)a2 = a1->f0x10_32;
        memcpy(((char *)(a2)) + 4, ((char *)((void *)a1)) + 20, 192);
    }
    return v1 == 2;
}

struct class_1465a4d70 *class_1465a4d70::ctor_2(void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0x500000002;
    local_28 = 0x3f00000000000000;
    ((struct class_1465a5220 *)((struct class_1465a5220 *)this))->ctor(&local_28, &local_38);
    this->vt = ((struct class_1465a4d70_vtbl *)((void *)&g_1465a4d70));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1e0_32 = 0;
    }
    this->f0x1e0_32 = *(uint32_u *)a2;
    memcpy(((char *)((void *)this)) + 484, ((char *)(a2)) + 4, 192);
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 834) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 885) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x3e;
    if ((*(uint8_t *)&g_14a955017 & 0x40) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x4000000000000000;
    }
    if ((*(uint64_u *)&g_14a955090 & 0x4000000000000000) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x4000000000000000;
    }
    return this;
}

struct class_1465a4d70 *sub_1440d89a0(void *a1)
{
    struct s_1440d89a0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465a4d70 *v8;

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
            v8 = ((struct class_1465a4d70 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465a4d70 *)(v8))->ctor_2(a1);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
