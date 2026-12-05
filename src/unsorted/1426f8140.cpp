#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426f8140.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141079700.h"
#include "unsorted/1453ffbd0.h"

struct class_14622eb30 *class_14622eb30::ctor(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, struct s_14003d350_38 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    struct s_1426f8140_35 *v1;
    uint8_t v2, v6, v10, v14;
    uint32_t v3, v4, v5, v8, v9, v12, v13, v16;
    struct s_1426f8140_32 *v7;
    struct s_1426f8140_33 *v11;
    struct s_1426f8140_34 *v15;

    v1 = (struct s_1426f8140_35 *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0x10_32 = 573;
    this->vt = ((struct class_14622eb30_vtbl *)((void *)&g_14622eb30));
    this->f0xf0_32 = 0x1ffff;
    if (a2 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a2->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    this->f0xf0_32 = v5;
    this->f0xf4_32 = 0x1ffff;
    if (a3 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = a3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    this->f0xf4_32 = v9;
    this->f0xf8_32 = 0x1ffff;
    if (a4 == NULL) {
        v13 = 0x1ffff;
    } else {
        v14 = a4->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    }
    this->f0xf8_32 = v13;
    this->f0xe8_8 = v2;
    this->f0xd0_32 = v3;
    this->f0xd4_32 = v4;
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 216)), v1->f0x0_64, v1->f0x8_64);
    return this;
}

struct class_14622eb30 *class_14622eb30::vf1()
{
    struct class_14622eb30 *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v14, v18, v19, v22, v25, v26, v29, v30, v33;
    uint64_t v3, v9, v15;
    struct s_1426f82e0_33 *v4;
    struct s_1426f82e0_32 *v5;
    struct s_1426f82e0_35 *v10;
    struct s_1426f82e0_34 *v11;
    struct s_1426f82e0_37 *v16;
    struct s_1426f82e0_36 *v17;
    v256_t v20, v21;
    uint8_t v23, v27, v31;
    struct s_1426f82e0_38 *v24;
    struct s_1426f82e0_39 *v28;
    struct s_1426f82e0_40 *v32;

    v1 = (struct class_14622eb30 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xf8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1426f82e0_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xf4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_1426f82e0_35 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    v14 = this->f0xf0_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            if (((v18 >> 17) & 0x3ff) != v14 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) {
                v16 = NULL;
            } else {
                v16 = (struct s_1426f82e0_37 *)((uint32_t)v15 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14622eb30_vtbl *)((void *)&g_1462bf810));
    v20 = *(v256_u *)(((char *)((void *)this)) + 160);
    v21 = *(v256_u *)(((char *)((void *)this)) + 204);
    *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
    *(v256_u *)(((char *)((void *)v1)) + 160) = v20;
    *(v256_u *)(((char *)((void *)v1)) + 204) = v21;
    v1->f0x10_32 = 573;
    v1->vt = ((struct class_14622eb30_vtbl *)((void *)&g_14622eb30));
    v1->f0xf0_32 = 0x1ffff;
    if (v16 == NULL) {
        v22 = 0x1ffff;
    } else {
        v23 = v16->f0x30_8;
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
        v25 = (uint32_t)(((uint64_t)v16 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xf0_32 = v22;
    v1->f0xf4_32 = 0x1ffff;
    if (v10 == NULL) {
        v26 = 0x1ffff;
    } else {
        v27 = v10->f0x30_8;
        v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
        v29 = (uint32_t)(((uint64_t)v10 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        v26 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xf4_32 = v26;
    v1->f0xf8_32 = 0x1ffff;
    if (v4 == NULL) {
        v30 = 0x1ffff;
    } else {
        v31 = v4->f0x30_8;
        v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
        v33 = (uint32_t)(((uint64_t)v4 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        v30 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xf8_32 = v30;
    return v1;
}

int8_t class_14622eb30::vf2(struct s_1426f85c0_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32 || a2->f0xf0_32 != this->f0xf0_32 || a2->f0xf4_32 != this->f0xf4_32 || a2->f0xf8_32 != this->f0xf8_32 || a2->f0xe8_8 != this->f0xe8_8 || a2->f0xd8_32 != this->f0xd8_32 || a2->f0xdc_32 != this->f0xdc_32 || a2->f0xe0_32 != this->f0xe0_32 || a2->f0xe4_32 != this->f0xe4_32 || a2->f0xd0_32 != this->f0xd0_32) {
        return 0;
    }
    return a2->f0xd4_32 == this->f0xd4_32;
}

struct class_1462bf810 *class_1462bf810::vf1()
{
    struct class_1462bf810 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462bf810 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462bf810_vtbl *)((void *)&g_1462bf810));
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 204);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 204) = v3;
        v1->f0x10_32 = 573;
    }
    return v1;
}
