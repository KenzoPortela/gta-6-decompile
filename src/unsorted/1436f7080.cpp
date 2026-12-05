#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436f7080.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400beae0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140c81290.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/1417ad2b0.h"
#include "unsorted/141a289f0.h"
#include "unsorted/141feded0.h"
#include "unsorted/1424b7950.h"
#include "unsorted/142f5ab90.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145072400.h"
#include "unsorted/145072460.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/145873400.h"

struct class_1464c2470 *class_1464c2470::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_1436f7080_32 *v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464c2470_vtbl *)((void *)&g_1464c2470));
    this->f0x980_8 = v1;
    this->f0x981_8 = v2;
    this->f0x984_32 = 0x1ffff;
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0x984_32 = v4;
    this->f0x988_32 = 0x1ffff;
    return this;
}

struct class_1464c2470 *class_1464c2470::deleting_dtor(uint32_t a2)
{
    struct s_1436f7120_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1464c2470::sub_1436f71f0()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1436f7440(this->f0x988_32)));
    return (this->f0x90_64 == 0) & (v1 != 0);
}

int8_t class_1464c2470::vf24(uint64_t a2)
{
    struct s_145873400_1 *v1;
    struct s_1436f7220_32 *v2;
    uint64_t v3, v4, v5, v6, v8;
    bool v7;
    void *v9, *v10;

    v1 = (struct s_145873400_1 *)sub_1436f7440(this->f0x988_32);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = *(uint64_u *)&g_14ab56e38;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v2->f0x20_64;
        v7 = v4 == v6;
        v2->f0x20_64 = v7 ? (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v8 = v2->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v2->f0x30_32;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v10);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v10))->ctor(((uint32_t)(v3 == a2) << 13) | 8, v1);
            sub_1452dfc40(((char *)((void *)this)) + 144, ((struct s_1401774e0_36 *)(v10)));
            return v1 != NULL;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

uint64_t class_1464c2470::vf25()
{
    return this->vt->vf148(this);
}

void class_1464c2470::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_1436f7320_32 *v2;
    void *v5, *v6;
    uint128_t local_38;
    uint8_t local_28[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = this->f0x984_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            a2->f0x50_64 = (uint64_t)v6;
            local_38 = *(uint128_t *)(((char *)(v6)) + 112);
            sub_144dc3790(&local_38, local_28);
            sub_140c86180(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 48)), ((struct s_1400016d0_33 *)(v6)), local_28, 0);
        }
    }
    return;
}

int32_t class_1464c2470::vf74()
{
    return this->f0x981_8 != 0 ? (uint32_t)55 : 1;
}

int8_t class_1464c2470::vf148()
{
    struct s_1436f73e0_32 *v1;

    v1 = (struct s_1436f73e0_32 *)sub_1436f7440(this->f0x988_32);
    if (v1 != NULL) {
        if ((v1->f0x2949_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1464c2470::vf149()
{
    return ((this->f0xdc_8 & 0x10) >> 4) & this->f0x980_8;
}

int8_t class_1464c2470__vf158(uint64_t a1, uint32_t a2)
{
    return a2 != 0x5e37caeb;
}

void *sub_1436f7440(uint32_t a1)
{
    struct s_1436f7440_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7, *v8;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + v2 * v1->f0x8_32;
        v8 = (uint8_t)VCALL(v7, 0)(v7, 0x133fd588, v1, v5)   != 0 ? v7 : NULL;
        return v8;
    }
    return NULL;
}

void class_1464c2470::dtor()
{
    struct s_1436f74b0_32 *v1;

    this->vt = ((struct class_1464c2470_vtbl *)((void *)&g_1464c2470));
    v1 = (struct s_1436f74b0_32 *)sub_1436f7440(this->f0x988_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_141feded0(v1->f0x18_64, ((struct s_14006a130_0 *)(v1->f0x80_64))) == 0) {
            VCALL(v1, 3)(v1, 1);
            this->f0x988_32 = 0x1ffff;
        }
    }
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}
