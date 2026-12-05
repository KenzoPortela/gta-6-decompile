#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a5a490.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1419e2fd0.h"
#include "unsorted/143733060.h"
#include "unsorted/145155df0.h"

struct class_146524960 *class_146524960::ctor(uint64_t a2, struct s_14003d350_38 *a3, uint8_t a4)
{
    struct s_143a5a490_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_143a5a490_33 *v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146524960_vtbl *)((void *)&g_146524960));
    this->f0x100_64 = 0xffffffffffffffff;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 264));
    this->f0x198_64 = 0;
    this->f0x1a0_16 = 0;
    this->f0x1a4_64 = 0;
    this->f0x1ac_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_64 = 0x1ffff;
    if (a2 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x1d8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    *(uint128_u *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = 0x1ffff;
    if (a3 != NULL) {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        this->f0x1f0_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_8 = a4;
    this->f0x228_32 = *(uint32_u *)&g_1491ad7d4;
    *(uint128_u *)(((char *)((void *)this)) + 556) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x16a;
    if ((*(uint8_t *)&g_14a95503d & 4) == 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x40000000000;
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x40000000000) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x40000000000;
    }
    return this;
}

struct class_146524960 *class_146524960::vf4()
{
    struct s_143a5a630_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v20;
    bool v5;
    void *v7;
    struct class_146524960 *v8;
    uint32_t v9, v13, v14, v16, v18, v19;
    struct s_143a5a630_33 *v11;
    struct s_143a5a490_2 *v12;
    uint8_t v15;
    struct s_143a5a630_34 *v17;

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
            v8 = ((struct class_146524960 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x1f0_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) {
                    v12 = NULL;
                } else {
                    v13 = v11->f0x30_32;
                    v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    v12 = (struct s_143a5a490_2 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
                }
            } else {
                v12 = NULL;
            }
            v15 = this->f0x220_8;
            v16 = this->f0x1d8_32;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                    v20 = v18 * v17->f0x8_32 + v17->f0x0_64;
                    ((struct class_146524960 *)(v8))->ctor(v20, v12, v15);
                    return v8;
                }
            }
            v20 = 0;
            ((struct class_146524960 *)(v8))->ctor(v20, v12, v15);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
