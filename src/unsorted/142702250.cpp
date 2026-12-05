#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142702250.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1453ffbd0.h"

struct class_146240bd0 *class_146240bd0::ctor(uint64_t a2, uint32_t a3, struct s_14048a690_39 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v5;
    struct s_142702250_32 *v4;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 256;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
    this->f0x10_32 = 376;
    this->vt = ((struct class_146240bd0_vtbl *)((void *)&g_146240bd0));
    this->f0xf0_32 = 0x1ffff;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    if (a2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    this->f0xf0_32 = v3;
    this->f0x10d_64 = a4->f0xd_64;
    *(uint128_t *)v2 = *(uint128_t *)a4;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 280)), ((struct s_1400028d0_0 *)(((char *)((void *)a4)) + 24)));
    this->f0x130_64 = a4->f0x30_64;
    this->f0xb0_32 = a3;
    this->f0x140_8 = v1;
    return this;
}

struct class_146240bd0 *class_146240bd0::vf1()
{
    struct class_146240bd0 *v1;
    uint32_t v2, v5, v6, v10, v12;
    uint64_t v3;
    struct s_142702340_32 *v4;
    uint8_t v7;
    v256_t v8, v9;
    struct s_142702340_33 *v11;

    v1 = (struct class_146240bd0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xf0_32;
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
    v7 = this->f0x140_8;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146240bd0_vtbl *)((void *)&g_1462ce7d0));
    v8 = *(v256_u *)(((char *)((void *)this)) + 160);
    v9 = *(v256_u *)(((char *)((void *)this)) + 208);
    *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
    *(v256_u *)(((char *)((void *)v1)) + 160) = v8;
    *(v256_u *)(((char *)((void *)v1)) + 208) = v9;
    v1->f0x10_32 = 376;
    v1->vt = ((struct class_146240bd0_vtbl *)((void *)&g_146240bd0));
    v1->f0xf0_32 = 0x1ffff;
    if (v3 == 0) {
        v10 = 0x1ffff;
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)((v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    v1->f0xf0_32 = v10;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 256)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 256)));
    v1->f0x140_8 = v7;
    return v1;
}

int32_t class_146240bd0::vf7(void *a2, uint32_t a3)
{
    void *v1, *v6, *v12, *v13;
    uint32_t v2, v4, v5, v7, v10, v11, v14;
    struct s_142702480_32 *v3;
    uint64_t v8;
    struct s_142702480_33 *v9;
    v256_t v15, v16;
    uint128_t local_48;

    v1 = ((char *)((void *)this)) + 160;
    v2 = this->f0xf0_32;
    if (v2 == 0x1ffff) {
        *(uint128_t *)v1 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            *(uint128_t *)v1 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            *(uint128_t *)v1 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                *(uint128_t *)v1 = 0;
            } else {
                sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), ((struct s_14007c4d0_32 *)(v1)), 2);
            }
        }
    }
    v7 = this->f0x128_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
                *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
            } else {
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
                } else {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) {
                        *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
                    } else {
                        sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32)), ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 180)), 2);
                    }
                }
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 256)), &local_48);
    v13 = ((char *)((void *)this)) + 208;
    *(uint128_t *)v13 = local_48;
    this->f0xe0_8 = this->f0x140_8;
    if (a2 == NULL) {
        v14 = 1;
    } else if (a3 != 80) {
        v14 = 2;
    } else {
        v15 = *(v256_u *)v1;
        v16 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)(a2)) + 48) = *(v256_u *)v13;
        *(v256_u *)(((char *)(a2)) + 32) = v16;
        *(v256_u *)a2 = v15;
        v14 = 0;
    }
    return v14;
}

struct class_1462ce7d0 *class_1462ce7d0::vf1()
{
    struct class_1462ce7d0 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462ce7d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462ce7d0_vtbl *)((void *)&g_1462ce7d0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 208);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 208) = v3;
        v1->f0x10_32 = 376;
    }
    return v1;
}
