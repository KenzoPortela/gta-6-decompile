#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142143870.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1410c8590.h"
#include "unsorted/1453ffbd0.h"

struct class_1466e3970 *class_1466e3970::vf1()
{
    struct class_1466e3970 *v1;
    uint32_t v2, v6, v7, v8, v11, v12, v17, v19, v22, v23;
    uint64_t v3;
    struct s_142143870_35 *v4;
    struct s_142143870_32 *v5;
    struct s_1410c8590_1 *v9;
    struct s_142143870_33 *v10;
    v256_t v13, v14, v15;
    void *v16;
    struct s_142143870_34 *v18;
    uint8_t v20;
    struct s_142143870_36 *v21;

    v1 = (struct class_1466e3970 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x124_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_142143870_32 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    v8 = this->f0x120_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_1410c8590_1 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_1466e3970_vtbl *)((void *)&g_1466e3de0));
    v13 = *(v256_u *)(((char *)((void *)this)) + 192);
    v14 = *(v256_u *)(((char *)((void *)this)) + 224);
    v15 = *(v256_u *)(((char *)((void *)this)) + 256);
    v16 = ((char *)((void *)v1)) + 160;
    *(v256_u *)v16 = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)(((char *)((void *)v1)) + 192) = v13;
    *(v256_u *)(((char *)((void *)v1)) + 224) = v14;
    *(v256_u *)(((char *)((void *)v1)) + 256) = v15;
    v1->f0x10_32 = 59;
    v1->vt = ((struct class_1466e3970_vtbl *)((void *)&g_1466e3970));
    v1->f0x120_32 = 0x1ffff;
    if (v9 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = (uint32_t)(((uint64_t)v9 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    v1->f0x120_32 = v17;
    v1->f0x124_32 = 0x1ffff;
    if (v5 != NULL) {
        v20 = v5->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)v5 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v23 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
    } else {
        v23 = 0x1ffff;
    }
    v1->f0x124_32 = v23;
    sub_1410c8590(((struct s_1410c8590_0 *)(v16)), v9);
    return v1;
}
