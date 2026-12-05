#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426bbae0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/1426b9fc0.h"
#include "unsorted/144fc0fb0.h"

void class_14627e0e0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426bbae0_32 *v1;
    uint32_t v2, v6, v7, v10, v12, v16, v17, v20;
    uint64_t v3, v5, v13, v15;
    struct s_1426bbae0_36 *v4;
    uint8_t v8, v18;
    struct s_1426bbae0_34 *v9;
    struct s_1426bbae0_33 *v11;
    struct s_1426bbae0_37 *v14;
    struct s_1426bbae0_35 *v19;

    a3->f0x0_32 = 28;
    v1 = (struct s_1426bbae0_32 *)sub_1404e2c40(this->f0xf4_32);
    if (v1 == NULL) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x60;
        return;
    }
    sub_140888210(a3, v1);
    v2 = a2->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = (struct s_1426bbae0_33 *)sub_144fc0fb0(v1->f0x30_8, v1->f0x9c_32);
    if (v11 == NULL) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x60;
        return;
    }
    v12 = a2->f0x118_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
        }
    } else {
        v15 = 0;
    }
    if (v15 != (uint64_t)v11) {
        v18 = v11->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)v11 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x60;
    return;
}
