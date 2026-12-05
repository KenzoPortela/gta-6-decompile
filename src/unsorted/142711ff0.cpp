#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142711ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/1424fb3b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fc0fb0.h"
#include "unsorted/14503f360.h"
#include "unsorted/1452340d0.h"

struct class_1462a41e0 *class_1462a41e0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a41e0_vtbl *)((void *)&g_1462a41e0));
    this->f0x10_32 = 656;
    return this;
}

int32_t sub_142712020(void)
{
    return 30;
}

void class_1462a41e0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    struct s_142712030_32 *v1, *v11;
    uint32_t v2, v6, v7, v10, v13, v15, v19, v20, v22, v26, v27, v29;
    uint64_t v3, v5, v14, v16, v18, v23, v25;
    struct s_142712030_35 *v4;
    uint8_t v8, v12;
    struct s_142712030_33 *v9;
    struct s_142712030_37 *v17;
    void *v21;
    struct s_142712030_36 *v24;
    struct s_142712030_34 *v28;

    a3->f0x0_32 = 3;
    a2->f0x16c_8 = a2->f0x16c_8 | 4;
    v1 = (struct s_142712030_32 *)sub_1404e2c40(this->f0xf4_32);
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
    if (a4 != NULL) {
        if (sub_144e58980(a4->f0x9c_32) == (uint64_t)v1) {
            a2->f0x16c_8 = a2->f0x16c_8 | 2;
        }
    }
    v11 = (struct s_142712030_32 *)sub_145234970(v1, 0, 0);
    if (v11 == NULL) {
        v12 = v1->f0x30_8;
        a4 = (struct s_142712030_3 *)(((uint64_t)a4 & 0xffffffffffffff00) | v12);
        v13 = v1->f0x9c_32;
        v11 = (struct s_142712030_32 *)sub_144fc0fb0(v12, v13);
        if (v11 == NULL) {
            if (v12 == 2) {
                v14 = sub_144eb3780(v13);
                if (v14 != 0) {
                    v11 = (struct s_142712030_32 *)sub_14503f360(((struct s_1404e0980_0 *)(v14 + 64)));
                    if (v11 != NULL) goto L_b9;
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
            goto L_b22;
        }
    }
L_b9:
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
    a4 = (struct s_142712030_3 *)(((uint64_t)a4 & 0xffffffffffffff00) | v11->f0x30_8);
    v1 = v11;
    v21 = ((char *)((void *)a2)) + 280;
L_b22:
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(uint8_t)(uint64_t)a4 << 3))));
    v29 = (uint32_t)(((uint64_t)v1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    *(uint32_u *)v21 = (((uint32_t)(uint8_t)(uint64_t)a4 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
    return;
}

void class_1462a41e0::vf140()
{
    struct class_1462a41e0 *v1;

    v1 = (struct class_1462a41e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a41e0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_1462a41e0 *class_1462a41e0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a41e0_vtbl *)((void *)&g_1462a41e0));
    this->f0x10_32 = 656;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}
