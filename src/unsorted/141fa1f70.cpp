#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa1f70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141aeb670.h"
#include "unsorted/1453ffbd0.h"

struct class_14622d500 *class_14622d500::ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v5, v6, v8;
    uint8_t v3;
    struct s_141fa1f70_32 *v4;
    struct s_141fa1f70_33 *v7;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 458;
    this->vt = ((struct class_14622d500_vtbl *)((void *)&g_14622d500));
    this->f0xc8_32 = 0x1ffff;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc8_32 = v2;
    this->f0xcc_32 = 0x1ffff;
    if (a3 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = (uint32_t)((a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    this->f0xcc_32 = v6;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0xc0_32 = a4;
    return this;
}

struct class_14622d500 *class_14622d500::vf1()
{
    struct class_14622d500 *v1;
    uint32_t v2, v5, v6, v7, v11, v12, v13, v16, v17, v19;
    uint64_t v3, v8;
    struct s_141fa2070_32 *v4;
    struct s_141fa2070_34 *v9;
    struct s_141fa2070_33 *v10;
    uint8_t v14;
    struct s_141fa2070_35 *v15;
    struct s_141fa2070_36 *v18;

    v1 = (struct class_14622d500 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xcc_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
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
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            if (((v11 >> 17) & 0x3ff) != v7 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
                v9 = NULL;
            } else {
                v9 = (struct s_141fa2070_34 *)((uint32_t)v8 * v10->f0x8_32 + v10->f0x0_64);
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14622d500_vtbl *)((void *)&g_1462be1e0));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_32 = this->f0xc0_32;
    v1->f0x10_32 = 458;
    v1->vt = ((struct class_14622d500_vtbl *)((void *)&g_14622d500));
    v1->f0xc8_32 = 0x1ffff;
    if (v9 == NULL) {
        v13 = 0x1ffff;
    } else {
        v14 = v9->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v9 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xc8_32 = v13;
    v1->f0xcc_32 = 0x1ffff;
    if (v3 == 0) {
        v17 = 0x1ffff;
    } else {
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v19 = (uint32_t)((v3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    v1->f0xcc_32 = v17;
    return v1;
}
