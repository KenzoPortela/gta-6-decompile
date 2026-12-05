#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426f9930.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400ff240.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_1462305d0 *class_1462305d0::ctor(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3)
{
    uint32_t v1, v4, v5, v8;
    uint8_t v2, v6;
    struct s_1426f9930_32 *v3;
    struct s_1426f9930_33 *v7;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 576;
    this->vt = ((struct class_1462305d0_vtbl *)((void *)&g_1462305d0));
    this->f0xc0_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc0_32 = v1;
    this->f0xc4_32 = 0x1ffff;
    if (a3 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a3->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc4_32 = v5;
    return this;
}

struct class_1462305d0 *class_1462305d0::vf1()
{
    struct class_1462305d0 *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v14, v17, v18, v21;
    uint64_t v3, v9;
    struct s_1426f9a30_33 *v4;
    struct s_1426f9a30_32 *v5;
    struct s_1426f9a30_35 *v10;
    struct s_1426f9a30_34 *v11;
    uint8_t v15, v19;
    struct s_1426f9a30_36 *v16;
    struct s_1426f9a30_37 *v20;

    v1 = (struct class_1462305d0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc4_32;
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
            v4 = (struct s_1426f9a30_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xc0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            if (((v12 >> 17) & 0x3ff) != v8 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13)) {
                v10 = NULL;
            } else {
                v10 = (struct s_1426f9a30_35 *)((uint32_t)v9 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_1462305d0_vtbl *)((void *)&g_1462c12b0));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0x10_32 = 576;
    v1->vt = ((struct class_1462305d0_vtbl *)((void *)&g_1462305d0));
    v1->f0xc0_32 = 0x1ffff;
    if (v10 == NULL) {
        v14 = 0x1ffff;
    } else {
        v15 = v10->f0x30_8;
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
        v17 = (uint32_t)(((uint64_t)v10 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xc0_32 = v14;
    v1->f0xc4_32 = 0x1ffff;
    if (v4 == NULL) {
        v18 = 0x1ffff;
    } else {
        v19 = v4->f0x30_8;
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
        v21 = (uint32_t)(((uint64_t)v4 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xc4_32 = v18;
    return v1;
}

int8_t class_1462305d0::vf2(struct s_1426f9c20_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32 || a2->f0xc0_32 != this->f0xc0_32) {
        return 0;
    }
    return a2->f0xc4_32 == this->f0xc4_32;
}

int32_t class_1462305d0::vf7(void *a2, uint64_t a3)
{
    void *v1, *v7, *v8, *v14, *v15, *v16;
    uint32_t v2, v5, v6, v9, v12, v13, v17;
    uint64_t v3, v10;
    struct s_1426f9c50_32 *v4;
    struct s_1426f9c50_33 *v11;

    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = this->f0xc0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v8)), ((struct s_14007c4d0_32 *)(v1)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    v9 = this->f0xc4_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    v15 = ((char *)((void *)this)) + 176;
                    v16 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v16)), ((struct s_14007c4d0_32 *)(v15)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v17 = 1;
    } else if ((uint32_t)a3 != 32) {
        v17 = 2;
    } else {
        *(v256_u *)a2 = *(v256_u *)v1;
        v17 = 0;
    }
    return v17;
}

uint64_t sub_1426f9dc0(struct s_1426f9dc0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426f9dc0_32 *v3;

    v1 = a1->f0xc0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    }
    return 0;
}

uint64_t class_1462305d0::vf58()
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5;
    struct s_1426f9e30_32 *v3;
    void *v7, *v8;

    v1 = this->f0xc0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        v5 = 0;
    } else {
        v6 = v3->f0x30_32;
        if ((v4 & v6) != v6) {
            v5 = 0;
        } else {
            v7 = (void *)v3->f0x0_64;
            if (v7 == NULL) {
                v5 = 0;
            } else {
                v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
                v5 = *(uint8_t *)(((char *)(v8)) + 48) == 3 ? (uint64_t)v8 : 0;
            }
        }
    }
    return v5;
}

uint64_t class_1462305d0::vf62()
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5;
    struct s_1426f9eb0_32 *v3;
    void *v7, *v8;

    v1 = this->f0xc4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        v5 = 0;
    } else {
        v6 = v3->f0x30_32;
        if ((v4 & v6) != v6) {
            v5 = 0;
        } else {
            v7 = (void *)v3->f0x0_64;
            if (v7 == NULL) {
                v5 = 0;
            } else {
                v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
                v5 = *(uint8_t *)(((char *)(v8)) + 48) == 3 ? (uint64_t)v8 : 0;
            }
        }
    }
    return v5;
}

struct class_1462c12b0 *class_1462c12b0::vf1()
{
    struct class_1462c12b0 *v1;

    v1 = (struct class_1462c12b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c12b0_vtbl *)((void *)&g_1462c12b0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 576;
    }
    return v1;
}
