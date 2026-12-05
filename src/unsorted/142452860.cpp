#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142452860.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140989c90.h"
#include "unsorted/141e28e90.h"
#include "unsorted/141f73f70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

uint64_t class_1461df120__vf1(uint64_t a1, uint64_t a2)
{
    struct s_142452860_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149251ac0)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0b70));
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
                ((struct class_1461d82e0 *)((struct class_1461d82e0 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149251ac0)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149251ac0)));
    return (uint64_t)v8;
}

uint64_t sub_142452920(void)
{
    return 0xfeea2dd7;
}

void class_1461df120__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149251ac0))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149251ac0))); return;
}

struct class_1461d82e0 *class_1461d82e0::ctor(uint64_t a2)
{
    struct s_142452950_32 *v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v7;
    uint8_t v6, v8;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d82e0_vtbl *)((void *)&g_1461d82e0));
    v1 = ((struct s_142452950_32 *)(((char *)((void *)this)) + 200));
    v2 = 3072;
    do {
        *(v256_u *)(((char *)((void *)v1)) - 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) - 88) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)v1)) - 40) = 0xffffffff;
        *(uint32_u *)(((char *)((void *)v1)) - 32) = 0;
        v3 = ((char *)((void *)v1)) - 28;
        *(uint16_u *)v3 = *(uint16_u *)v3 | 0x7ff;
        v4 = ((char *)((void *)v1)) - 26;
        v5 = ((char *)((void *)v1)) - 18;
        v6 = (*(uint8_t *)v5 & 0xe0) | 0xf;
        *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xe0) | 0xf;
        *(uint32_u *)(((char *)((void *)v1)) - 24) = 0;
        v7 = ((char *)((void *)v1)) - 20;
        *(uint16_u *)v7 = *(uint16_u *)v7 | 0x7ff;
        *(uint8_t *)v5 = v6;
        *(ptr_u *)(((char *)((void *)v1)) - 8) = v1;
        *(uint64_u *)(((char *)((void *)v1)) - 16) = 2;
        v1->f0x30_64 = 0;
        v1->f0x38_16 = 255;
        v1->f0x50_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
        v1->f0x5c_8 = 255;
        v1->f0x54_64 = 0xffffffffffffffff;
        v1->f0x5d_8 = 1;
        v1 = ((struct s_142452950_32 *)(((char *)((void *)v1)) + 192));
        v2 = v2 - 192;
    } while (v2 != 0);
    this->f0xc70_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3216) = v256(0, 0, 0, 0);
    this->f0xcb0_64 = 0xffffffff;
    this->f0xcb8_32 = 0;
    this->f0xcbc_16 = this->f0xcbc_16 | 0x7ff;
    v8 = (this->f0xcc6_8 & 0xe0) | 0xf;
    this->f0xcbe_8 = (this->f0xcbe_8 & 0xe0) | 0xf;
    this->f0xcc0_32 = 0;
    this->f0xcc4_16 = this->f0xcc4_16 | 0x7ff;
    this->f0xcc6_8 = v8;
    this->f0xcd0_64 = (uint64_t)this + 3288;
    this->f0xcc8_64 = 2;
    this->f0xd08_64 = 0;
    this->f0xd10_16 = 255;
    this->f0xd28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3352) = 0;
    this->f0xd34_8 = 255;
    this->f0xd2c_64 = 0xffffffffffffffff;
    this->f0xd35_8 = 1;
    this->f0xd40_8 = 0;
    return this;
}

struct class_1461d82e0 *class_1461d82e0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    struct s_142452ae0_32 *v18;
    uint32_t v19, v21, v22;
    uint64_t v20, v23, v24;
    bool v25;

    this->vt = ((struct class_1461d82e0_vtbl *)((void *)&g_1461d82e0));
    this->f0xccc_32 = 0;
    v1 = (void *)this->f0xcd0_64;
    if (((v1 == NULL) | ((uint64_t)this + 3288 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xcc8_32 = 2;
    this->f0xcd0_64 = 0;
    this->f0xbfc_32 = 0;
    v2 = (void *)this->f0xc00_64;
    if (((v2 == NULL) | ((uint64_t)this + 3080 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0xbf8_32 = 2;
    this->f0xc00_64 = 0;
    this->f0xb3c_32 = 0;
    v3 = (void *)this->f0xb40_64;
    if (((v3 == NULL) | ((uint64_t)this + 2888 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0xb38_32 = 2;
    this->f0xb40_64 = 0;
    this->f0xa7c_32 = 0;
    v4 = (void *)this->f0xa80_64;
    if (((v4 == NULL) | ((uint64_t)this + 2696 == (uint64_t)v4)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0xa78_32 = 2;
    this->f0xa80_64 = 0;
    this->f0x9bc_32 = 0;
    v5 = (void *)this->f0x9c0_64;
    if (((v5 == NULL) | ((uint64_t)this + 2504 == (uint64_t)v5)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x9b8_32 = 2;
    this->f0x9c0_64 = 0;
    this->f0x8fc_32 = 0;
    v6 = (void *)this->f0x900_64;
    if (((v6 == NULL) | ((uint64_t)this + 2312 == (uint64_t)v6)) == 0) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x8f8_32 = 2;
    this->f0x900_64 = 0;
    this->f0x83c_32 = 0;
    v7 = (void *)this->f0x840_64;
    if (((v7 == NULL) | ((uint64_t)this + 2120 == (uint64_t)v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x838_32 = 2;
    this->f0x840_64 = 0;
    this->f0x77c_32 = 0;
    v8 = (void *)this->f0x780_64;
    if (((v8 == NULL) | ((uint64_t)this + 1928 == (uint64_t)v8)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x778_32 = 2;
    this->f0x780_64 = 0;
    this->f0x6bc_32 = 0;
    v9 = (void *)this->f0x6c0_64;
    if (((v9 == NULL) | ((uint64_t)this + 1736 == (uint64_t)v9)) == 0) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x6b8_32 = 2;
    this->f0x6c0_64 = 0;
    this->f0x5fc_32 = 0;
    v10 = (void *)this->f0x600_64;
    if (((v10 == NULL) | ((uint64_t)this + 1544 == (uint64_t)v10)) == 0) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x5f8_32 = 2;
    this->f0x600_64 = 0;
    this->f0x53c_32 = 0;
    v11 = (void *)this->f0x540_64;
    if (((v11 == NULL) | ((uint64_t)this + 1352 == (uint64_t)v11)) == 0) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x538_32 = 2;
    this->f0x540_64 = 0;
    this->f0x47c_32 = 0;
    v12 = (void *)this->f0x480_64;
    if (((v12 == NULL) | ((uint64_t)this + 1160 == (uint64_t)v12)) == 0) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x478_32 = 2;
    this->f0x480_64 = 0;
    this->f0x3bc_32 = 0;
    v13 = (void *)this->f0x3c0_64;
    if (((v13 == NULL) | ((uint64_t)this + 968 == (uint64_t)v13)) == 0) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x3b8_32 = 2;
    this->f0x3c0_64 = 0;
    this->f0x2fc_32 = 0;
    v14 = (void *)this->f0x300_64;
    if (((v14 == NULL) | ((uint64_t)this + 776 == (uint64_t)v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x2f8_32 = 2;
    this->f0x300_64 = 0;
    this->f0x23c_32 = 0;
    v15 = (void *)this->f0x240_64;
    if (((v15 == NULL) | ((uint64_t)this + 584 == (uint64_t)v15)) == 0) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0x238_32 = 2;
    this->f0x240_64 = 0;
    this->f0x17c_32 = 0;
    v16 = (void *)this->f0x180_64;
    if (((v16 == NULL) | ((uint64_t)this + 392 == (uint64_t)v16)) == 0) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x178_32 = 2;
    this->f0x180_64 = 0;
    this->f0xbc_32 = 0;
    v17 = (void *)this->f0xc0_64;
    if (((v17 == NULL) | ((uint64_t)this + 200 == (uint64_t)v17)) == 0) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0xb8_32 = 2;
    this->f0xc0_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0b70));
    v19 = ((uint64_t)this - v18->f0x0_64) / v18->f0x8_32;
    v20 = v18->f0x20_64;
    v21 = ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0x7f000000) | v19) + 0x1000000;
    v22 = (v21 & 0x7f000000) != 0 ? v21 : (v19 & 0xffffff) | 0x1000000;
    v18->f0x10_32 = v18->f0x10_32 - 1;
    v23 = v22 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v18->f0x28_64 + (v23 << 2)) = ((uint32_t)v20 & 0xffffff) | (v22 & 0x7f000000);
        v24 = v18->f0x20_64;
        v25 = v20 == v24;
        v18->f0x20_64 = v25 ? ((v20 & 0xffffffff00000000) | v23) + 0x100000000 : v24;
        if (v20 != v24) {
            v20 = v25 ? v20 : v24;
        } else {
            break;
        }
    }
    if (v18->f0x18_64 != 0) {
        sub_140189080(v18, this);
    }
    return this;
}
