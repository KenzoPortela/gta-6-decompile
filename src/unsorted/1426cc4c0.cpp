#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426cc4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fc0fb0.h"
#include "unsorted/14503f360.h"
#include "unsorted/1452340d0.h"

void class_14625ec90::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426cc4c0_32 *v1, *v11;
    uint32_t v2, v6, v7, v10, v13, v15, v19, v20, v22, v26, v27, v29;
    uint64_t v3, v5, v14, v16, v18, v23, v25;
    struct s_1426cc4c0_35 *v4;
    uint8_t v8, v12;
    struct s_1426cc4c0_33 *v9;
    struct s_1426cc4c0_37 *v17;
    void *v21;
    struct s_1426cc4c0_36 *v24;
    struct s_1426cc4c0_34 *v28;

    a3->f0x0_32 = 3;
    a2->f0x16c_8 = a2->f0x16c_8 | 4;
    v1 = (struct s_1426cc4c0_32 *)sub_1404e2c40(this->f0xf4_32);
    if (v1 == NULL) {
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
    v11 = (struct s_1426cc4c0_32 *)sub_145234970(v1, 0, 0);
    if (v11 == NULL) {
        v12 = v1->f0x30_8;
        a3 = (struct s_1426cc4c0_2 *)(((uint64_t)a3 & 0xffffffffffffff00) | v12);
        v13 = v1->f0x9c_32;
        v11 = (struct s_1426cc4c0_32 *)sub_144fc0fb0(v12, v13);
        if (v11 == NULL) {
            if (v12 == 2) {
                v14 = sub_144eb3780(v13);
                if (v14 != 0) {
                    v11 = (struct s_1426cc4c0_32 *)sub_14503f360(((struct s_1404e0980_0 *)(v14 + 64)));
                    if (v11 != NULL) goto L_b6;
                }
            }
            v15 = a2->f0x118_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v19 = v17->f0x30_32;
                    v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    v18 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0;
                }
            } else {
                v18 = 0;
            }
            if (v18 == (uint64_t)v1) {
                return;
            }
            v21 = ((char *)((void *)a2)) + 280;
            goto L_b19;
        }
    }
L_b6:
    v22 = a2->f0x118_32;
    v23 = (uint64_t)v22 & 0x1ffff;
    if (v23 != 0x1ffff) {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v26 = v24->f0x30_32;
            v27 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            v25 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0;
        }
    } else {
        v25 = 0;
    }
    if (v25 == (uint64_t)v11) {
        return;
    }
    a3 = (struct s_1426cc4c0_2 *)(((uint64_t)a3 & 0xffffffffffffff00) | v11->f0x30_8);
    v1 = v11;
    v21 = ((char *)((void *)a2)) + 280;
L_b19:
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(uint8_t)(uint64_t)a3 << 3))));
    v29 = (uint32_t)(((uint64_t)v1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    *(uint32_u *)v21 = (((uint32_t)(uint8_t)(uint64_t)a3 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
    return;
}
