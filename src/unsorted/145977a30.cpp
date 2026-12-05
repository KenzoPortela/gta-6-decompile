#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145977a30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141aec700.h"
#include "unsorted/1426f6de0.h"
#include "unsorted/1453ffbd0.h"

struct class_14622d090 *class_14622d090::vf1()
{
    struct class_14622d090 *v1;
    uint32_t v2, v5, v6, v7, v10, v11;
    uint64_t v3, v8;
    struct s_145977a30_32 *v4;
    struct s_145977a30_33 *v9;
    struct s_145977b30_1 *v12;

    v1 = (struct class_14622d090 *)sub_140871a00();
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
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v12 = (struct s_145977b30_1 *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
            ((struct class_14622d090 *)(v1))->ctor(v12, v3, ((struct s_14003aff0_32 *)(((char *)((void *)this)) + 160)));
            return v1;
        }
    }
    v12 = NULL;
    ((struct class_14622d090 *)(v1))->ctor(v12, v3, ((struct s_14003aff0_32 *)(((char *)((void *)this)) + 160)));
    return v1;
}

struct class_14622d090 *class_14622d090::ctor(struct s_14003d350_38 *a2, uint64_t a3, struct s_14003aff0_32 *a4)
{
    uint32_t v1, v4, v5, v7;
    uint8_t v2;
    struct s_145977b30_32 *v3;
    struct s_145977b30_33 *v6;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14622d090_vtbl *)((void *)&g_1462bdd70));
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a4;
    this->f0xc0_32 = a4->f0x20_32;
    this->f0x10_32 = 457;
    this->vt = ((struct class_14622d090_vtbl *)((void *)&g_14622d090));
    this->f0xc8_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc8_32 = v1;
    this->f0xcc_32 = 0x1ffff;
    if (a3 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = (uint32_t)((a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    this->f0xcc_32 = v5;
    return this;
}
