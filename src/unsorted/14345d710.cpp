#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14345d710.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/14054f830.h"
#include "unsorted/1408e1950.h"
#include "unsorted/145071840.h"
#include "unsorted/1453c60b0.h"

struct class_146407490 *class_146407490::ctor(void *a2, struct s_14003d350_38 *a3, float a4, uint8_t a5)
{
    uint8_t v1, v3;
    uint128_t v2;
    struct s_14345d710_32 *v4;
    uint32_t v5;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146407490_vtbl *)((void *)&g_146407490));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    v2 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_64 = 0x1ffff;
    if (a3 != NULL) {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        this->f0x150_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 352)));
    this->f0x1a0_32 = as_u32(a4);
    this->f0x1a4_32 = 0xffffffff;
    this->f0x1a8_8 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1c0;
    if ((*(uint8_t *)&g_14a955048 & 1) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 1;
    }
    if ((*(uint8_t *)&g_14a9550c8 & 1) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 1;
    }
    return this;
}

struct class_146407490 *class_146407490::vf4()
{
    struct s_14345d860_32 *v1;
    uint64_t v2, v3, v4, v6, v12;
    bool v5;
    void *v7, *v18;
    struct class_146407490 *v8;
    uint128_t v9;
    uint32_t v10, v15, v16;
    uint8_t v11, v17;
    struct s_14345d860_33 *v13;
    struct s_14345d710_2 *v14;
    uint128_t local_28;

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
            v8 = ((struct class_146407490 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x1a0_32;
            v10 = this->f0x150_32;
            v11 = this->f0x1a8_8;
            v12 = (uint64_t)v10 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    v14 = NULL;
                } else {
                    v15 = v13->f0x30_32;
                    v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v14 = (struct s_14345d710_2 *)((((v10 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
                }
            } else {
                v14 = NULL;
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 304);
            ((struct class_146407490 *)(v8))->ctor(&local_28, v14, v9, v11);
            *(uint128_t *)(((char *)((void *)v8)) + 352) = *(uint128_t *)(((char *)((void *)this)) + 352);
            *(uint64_u *)(((char *)((void *)v8)) + 365) = this->f0x16d_64;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v8)) + 376)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 376)));
            *(uint64_u *)(((char *)((void *)v8)) + 400) = this->f0x190_64;
            *(uint32_u *)(((char *)((void *)v8)) + 420) = this->f0x1a4_32;
            v17 = this->f0x1c0_8;
            v18 = ((char *)((void *)v8)) + 448;
            if (*(uint8_t *)v18 != v17) {
                *(uint8_t *)v18 = v17;
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
