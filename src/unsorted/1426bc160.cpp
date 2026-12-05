#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426bc160.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/1426b9f80.h"
#include "unsorted/144fc0fb0.h"
#include "unsorted/145403e20.h"

void class_14629c4d0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426bc160_32 *v1;
    struct s_1426bc160_33 *v2;
    uint32_t v3, v7, v8, v9, v12, v14, v18, v19, v20, v23;
    uint64_t v4, v6, v15, v17;
    struct s_1426bc160_37 *v5;
    uint8_t v10, v21;
    struct s_1426bc160_35 *v11;
    struct s_1426bc160_34 *v13;
    struct s_1426bc160_38 *v16;
    struct s_1426bc160_36 *v22;

    a3->f0x0_32 = 28;
    a2->f0x16c_8 = a2->f0x16c_8 | 0x22;
    v1 = (struct s_1426bc160_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v1 == NULL) {
        return;
    }
    sub_140888210(a3, v1);
    v2 = (struct s_1426bc160_33 *)sub_144fc0fb0(v1->f0x30_8, v1->f0x9c_32);
    v3 = a2->f0x118_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v2) {
        if (v2 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v2->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v9;
    }
    v13 = (struct s_1426bc160_34 *)sub_1404e2c40(this->f0xf4_32);
    v14 = a2->f0x130_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = v16->f0x30_32;
            v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
        }
    } else {
        v17 = 0;
    }
    if (v17 == (uint64_t)v13) {
        return;
    }
    if (v13 == NULL) {
        v20 = 0x1ffff;
    } else {
        v21 = v13->f0x30_8;
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)(((uint64_t)v13 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    }
    a2->f0x130_32 = v20;
    return;
}
