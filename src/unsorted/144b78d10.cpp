#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b78d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1400fba90.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439b40.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1438c2a40.h"
#include "unsorted/14415a800.h"
#include "unsorted/14415a840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452bbea0.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

struct class_1466ddcf0 *class_1466ddcf0::ctor(uint64_t a2, uint8_t a3)
{
    void *v1;
    struct s_144b78d10_32 *v2;
    uint32_t v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_1466ddcf0_vtbl *)((void *)&g_1466ddcf0));
    *(ptr_u *)v1 = (void *)&g_1466de110;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_64 = 0x1ffff;
    if (a2 != 0) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0x130_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    sub_14415a800(((struct s_14003aff0_32 *)(((char *)((void *)this)) + 320)));
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0x20ffffffff;
    this->f0x1c0_32 = 0;
    this->f0x1c4_8 = 0;
    this->f0x1c8_64 = 0xffffffff0001ffff;
    this->f0x200_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_32 = 0;
    this->f0x210_64 = 0;
    this->f0x218_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x208_64 = (uint64_t)&g_1466dff70;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 560)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 584)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 608)), 0.0f, 0.0f, 0.0f);
    this->f0x278_64 = 0xffffffff00000000;
    this->f0x280_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 644) = 0;
    this->f0x294_32 = 0;
    this->f0x298_8 = 1;
    this->f0x2a0_8 = 1;
    this->f0x2a1_8 = a3;
    this->f0x2a2_32 = 0;
    this->f0x2a5_32 = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 688));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 6;
    if ((*(uint8_t *)&g_14a955010 & 0x40) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x40;
    }
    if ((*(uint8_t *)&g_14a955090 & 0x40) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x40;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

void class_1465304f0::class_1466ddcf0__deleting_dtor_thunk(uint32_t a2)
{
    ((struct class_1466ddcf0 *)((struct class_1466ddcf0 *)((uint64_t)this - 256)))->deleting_dtor(a2); return;
}

int32_t class_1465304f0::class_1466ddcf0__vf1_off256(struct class_146209ce0 *a2)
{
    struct s_144b78f30_32 *v1;

    if (a2->f0x10_32 != 32) {
        return 7;
    }
    v1 = (struct s_144b78f30_32 *)class_146209ce0__vf57((struct class_146209ce0 *)a2);
    if (v1 != NULL && (uint64_t)v1 != *(uint64_u *)(((char *)((void *)this)) - 240) && (v1->f0x30_8 & 0xfe) == 2) {
        this->f0x1a2_8 = 1;
    }
    return 7;
}

struct class_1466ddcf0 *class_1466ddcf0::deleting_dtor(uint32_t a2)
{
    struct s_144b78f70_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v9, v10, v11;
    struct s_144b78f70_33 *v5;
    uint32_t v6, v7, v8;
    bool v12;

    this->f0x208_64 = (uint64_t)&g_1466dff70;
    if (this->f0x220_64 != 0) {
        v1 = (struct s_144b78f70_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 520)));
        if (v1 != NULL) {
            v2 = this->f0x218_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x210_64 + (v3 << 2)), this->f0x220_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x218_16 = 0;
    this->f0x228_64 = 0;
    this->f0x208_64 = (uint64_t)&g_146187b70;
    if (this->f0x21a_16 != 0) {
        v4 = this->f0x210_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 416)));
    sub_14415a840(((char *)((void *)this)) + 320);
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = ((uint64_t)this - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, this);
    }
    return this;
}

struct class_1466ddcf0 *class_1466ddcf0::vf4()
{
    struct s_144b79110_32 *v1;
    uint64_t v2, v3, v4, v6, v14;
    bool v5;
    void *v7;
    struct class_1466ddcf0 *v8;
    uint8_t v9;
    uint32_t v10, v12, v13;
    struct s_144b79110_33 *v11;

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
            v8 = ((struct class_1466ddcf0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x2a1_8;
            v10 = this->f0x130_32;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0) {
                    if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                        v14 = v12 * v11->f0x8_32 + v11->f0x0_64;
                        ((struct class_1466ddcf0 *)(v8))->ctor(v14, v9);
                        return v8;
                    }
                }
            }
            v14 = 0;
            ((struct class_1466ddcf0 *)(v8))->ctor(v14, v9);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
