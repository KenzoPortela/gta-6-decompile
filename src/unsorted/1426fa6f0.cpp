#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426fa6f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_146230eb0 *class_146230eb0::ctor(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, struct s_14003d350_38 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v3, v6, v7, v10, v11, v14;
    uint8_t v2, v4, v8, v12;
    struct s_1426fa6f0_32 *v5;
    struct s_1426fa6f0_33 *v9;
    struct s_1426fa6f0_34 *v13;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0x10_32 = 578;
    this->vt = ((struct class_146230eb0_vtbl *)((void *)&g_146230eb0));
    this->f0xe0_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0xe0_32 = v3;
    this->f0xe4_32 = 0x1ffff;
    if (a3 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a3->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0xe4_32 = v7;
    this->f0xe8_32 = 0x1ffff;
    if (a4 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = a4->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)a4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    this->f0xe8_32 = v11;
    this->f0xd0_32 = 0;
    this->f0xd4_32 = v1;
    this->f0xd8_8 = v2;
    return this;
}

struct class_146230eb0 *class_146230eb0::vf1()
{
    struct class_146230eb0 *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v14, v18, v19, v21, v24, v25, v28, v29, v32;
    uint64_t v3, v9, v15;
    struct s_1426fa870_33 *v4;
    struct s_1426fa870_32 *v5;
    struct s_1426fa870_35 *v10;
    struct s_1426fa870_34 *v11;
    struct s_1426fa870_37 *v16;
    struct s_1426fa870_36 *v17;
    v256_t v20;
    uint8_t v22, v26, v30;
    struct s_1426fa870_38 *v23;
    struct s_1426fa870_39 *v27;
    struct s_1426fa870_40 *v31;

    v1 = (struct class_146230eb0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xe8_32;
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
            v4 = (struct s_1426fa870_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xe4_32;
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
            v10 = (struct s_1426fa870_35 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    v14 = this->f0xe0_32;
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
                v16 = (struct s_1426fa870_37 *)((uint32_t)v15 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146230eb0_vtbl *)((void *)&g_1462c1b90));
    v20 = *(v256_u *)(((char *)((void *)this)) + 188);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)(((char *)((void *)v1)) + 188) = v20;
    v1->f0x10_32 = 578;
    v1->vt = ((struct class_146230eb0_vtbl *)((void *)&g_146230eb0));
    v1->f0xe0_32 = 0x1ffff;
    if (v16 == NULL) {
        v21 = 0x1ffff;
    } else {
        v22 = v16->f0x30_8;
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
        v24 = (uint32_t)(((uint64_t)v16 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v21 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xe0_32 = v21;
    v1->f0xe4_32 = 0x1ffff;
    if (v10 == NULL) {
        v25 = 0x1ffff;
    } else {
        v26 = v10->f0x30_8;
        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
        v28 = (uint32_t)(((uint64_t)v10 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xe4_32 = v25;
    v1->f0xe8_32 = 0x1ffff;
    if (v4 == NULL) {
        v29 = 0x1ffff;
    } else {
        v30 = v4->f0x30_8;
        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
        v32 = (uint32_t)(((uint64_t)v4 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xe8_32 = v29;
    return v1;
}

int8_t class_146230eb0::vf2(struct s_1426fab40_1 *a2)
{
    if (a2->f0x10_32 == this->f0x10_32 && a2->f0xe0_32 == this->f0xe0_32 && a2->f0xe4_32 == this->f0xe4_32 && a2->f0xe8_32 == this->f0xe8_32 && a2->f0xd0_32 == this->f0xd0_32) {
        if (a2->f0xd4_32 == this->f0xd4_32) {
            return a2->f0xd8_8 == this->f0xd8_8;
        }
    }
    return 0;
}

int32_t class_146230eb0::vf7(void *a2, uint32_t a3)
{
    void *v1, *v2, *v8, *v14, *v20;
    uint32_t v3, v6, v7, v9, v12, v13, v15, v18, v19, v21;
    uint64_t v4, v10, v16;
    struct s_1426fabb0_32 *v5;
    struct s_1426fabb0_33 *v11;
    struct s_1426fabb0_34 *v17;
    v256_t v22;

    v1 = ((char *)((void *)this)) + 160;
    v2 = ((char *)((void *)this)) + 176;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v3 = this->f0xe0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32)), ((struct s_14007c4d0_32 *)(v1)), 2);
                }
            }
        }
    }
    v9 = this->f0xe4_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32)), ((struct s_14007c4d0_32 *)(v2)), 2);
                }
            }
        }
    }
    v15 = this->f0xe8_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 != NULL) {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) == v15 >> 22 && (v19 = v17->f0x30_32, (v18 & v19) == v19)) {
                v20 = (void *)v17->f0x0_64;
                if (v20 != NULL) {
                    sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32)), ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 192)), 2);
                }
            }
        }
    }
    if (a2 == NULL) {
        v21 = 1;
    } else if (a3 != 60) {
        v21 = 2;
    } else {
        v22 = *(v256_u *)v1;
        *(v256_u *)(((char *)(a2)) + 28) = *(v256_u *)(((char *)((void *)this)) + 188);
        *(v256_u *)a2 = v22;
        v21 = 0;
    }
    return v21;
}

uint64_t class_146230eb0::vf57()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426fad90_32 *v3;

    v1 = this->f0xe0_32;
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

uint64_t class_146230eb0::vf58()
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5;
    struct s_1426fae00_32 *v3;
    void *v7, *v8;

    v1 = this->f0xe0_32;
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

uint64_t class_146230eb0::vf61()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426fae80_32 *v3;

    v1 = this->f0xe4_32;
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

uint64_t class_146230eb0::vf62()
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5;
    struct s_1426faef0_32 *v3;
    void *v7, *v8;

    v1 = this->f0xe4_32;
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

struct class_1462c1b90 *class_1462c1b90::vf1()
{
    struct class_1462c1b90 *v1;
    v256_t v2;

    v1 = (struct class_1462c1b90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c1b90_vtbl *)((void *)&g_1462c1b90));
        v2 = *(v256_u *)(((char *)((void *)this)) + 188);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 188) = v2;
        v1->f0x10_32 = 578;
    }
    return v1;
}
