#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426f6f50.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_14622d970 *class_14622d970::ctor(void *a2, void *a3, uint32_t a4)
{
    void *v1;
    struct s_1426f6f50_32 *v2;
    uint32_t v3, v4, v5;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 628;
    this->vt = ((struct class_14622d970_vtbl *)((void *)&g_14622d970));
    this->f0xc8_32 = 0x1ffff;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0xc8_32 = v3;
    this->f0xcc_32 = 0x1ffff;
    v5 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    this->f0xcc_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0xc0_32 = a4;
    return this;
}

struct class_14622d970 *class_14622d970::vf1()
{
    struct class_14622d970 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v12, v14, v15, v17;
    uint64_t v3, v8;
    struct s_1426f7020_32 *v4;
    struct s_1426f7020_33 *v9;
    struct s_1426f7020_34 *v13;
    struct s_1426f7020_35 *v16;

    v1 = (struct class_14622d970 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xcc_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xc8_32;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14622d970_vtbl *)((void *)&g_1462be650));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_32 = this->f0xc0_32;
    v1->f0x10_32 = 628;
    v1->vt = ((struct class_14622d970_vtbl *)((void *)&g_14622d970));
    v1->f0xc8_32 = 0x1ffff;
    if (v8 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = (uint32_t)((v8 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    v1->f0xc8_32 = v12;
    v1->f0xcc_32 = 0x1ffff;
    if (v3 == 0) {
        v15 = 0x1ffff;
    } else {
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = (uint32_t)((v3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
    v1->f0xcc_32 = v15;
    return v1;
}

int32_t class_14622d970::vf7(struct s_14003aff0_32 *a2, uint64_t a3)
{
    void *v1, *v6, *v7, *v12, *v13, *v14;
    uint32_t v2, v4, v5, v8, v10, v11, v15;
    struct s_1426f71b0_32 *v3;
    struct s_1426f71b0_33 *v9;

    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = this->f0xc8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                sub_1402a6520(((struct s_1400016d0_33 *)(v7)), ((struct s_14007c4d0_32 *)(v1)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    v8 = this->f0xcc_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = ((char *)((void *)this)) + 176;
                v14 = ((char *)(v12)) + v10 * v9->f0x8_32;
                sub_1402a6520(((struct s_1400016d0_33 *)(v14)), ((struct s_14007c4d0_32 *)(v13)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v15 = 1;
    } else if ((uint32_t)a3 != 36) {
        v15 = 2;
    } else {
        a2->f0x20_32 = this->f0xc0_32;
        *(v256_u *)a2 = *(v256_u *)v1;
        v15 = 0;
    }
    return v15;
}

struct class_1462be650 *class_1462be650::vf1()
{
    struct class_1462be650 *v1;

    v1 = (struct class_1462be650 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462be650_vtbl *)((void *)&g_1462be650));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 628;
    }
    return v1;
}
