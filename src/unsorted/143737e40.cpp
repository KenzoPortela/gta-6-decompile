#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143737e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/142cbd780.h"
#include "unsorted/1437206d0.h"
#include "unsorted/143737de0.h"
#include "unsorted/143c63e00.h"
#include "unsorted/143c63e80.h"
#include "unsorted/144a32540.h"
#include "unsorted/144a41130.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14503f7e0.h"

int8_t class_1464ed760::vf6(struct s_143737e40_1 *a2, void *a3)
{
    struct s_143737e40_32 *v1;
    struct s_143c63e80_0 *v2, *v13, *v29, *v31;
    struct s_143737e40_33 *v3;
    uint64_t v4, v7, v8, v9, v11, v15, v16, v17, v19, v23, v24, v30;
    struct s_143737e40_35 *v5;
    struct s_143737e40_34 *v6;
    bool v10, v18, v32;
    void *v12, *v20;
    struct s_143737e40_37 *v14;
    float v21, v22;
    struct s_143737e40_36 *v25;
    uint32_t v26, v27, v28;
    uint8_t local_48[24];

    v1 = (struct s_143737e40_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    v2 = (struct s_143c63e80_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v3 = (struct s_143737e40_33 *)a2->f0x50_64;
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        if (v1->f0x30_8 == 3) {
            v4 = sub_143c63e00(v1);
            if ((uint32_t)v4 >= (uint32_t)sub_143c63e80(v2, ((struct class_1463e5de0 *)(v1->f0x20_64)))) {
                v5 = NULL;
                *(ptr_u *)a3 = v5;
                return v5 != NULL;
            }
        }
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = v6->f0x20_64;
            v10 = v7 == v9;
            v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
            if (v7 == v9) {
                v6->f0x10_32 = v6->f0x10_32 + 1;
                v11 = v6->f0x28_64 + v8;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                v12 = (void *)v6->f0x0_64;
                if (v12 == NULL) break;
                v5 = ((struct class_1466c97f0 *)(((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v5);
                }
                ((struct class_1466c97f0 *)((struct class_1466c97f0 *)v5))->ctor(v1);
                *(uint8_t *)(((char *)((void *)v5)) + 341) = this->f0x20_8;
                goto L_b10;
            }
            v7 = v10 ? v7 : v9;
        }
        __trap("bp");
    }
    if (v3 == NULL) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    if (this->f0x20_8 == 0) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    if (v3->f0x10_32 != 251) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    v13 = (struct s_143c63e80_0 *)sub_1404e2c40(v3->f0x130_32);
    if (v13 == NULL) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 == v17) {
            v14->f0x10_32 = v14->f0x10_32 + 1;
            v19 = v14->f0x28_64 + v16;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
            v20 = (void *)v14->f0x0_64;
            if (v20 == NULL) break;
            v5 = ((struct class_1466c97f0 *)(((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15));
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v5);
            }
            ((struct class_1466c97f0 *)((struct class_1466c97f0 *)v5))->ctor_2(v13, v3->f0x134_32);
            goto L_b10;
        }
        v15 = v18 ? v15 : v17;
    }
    __trap("bp");
L_b10:
    v21 = this->f0x18_f32;
    v22 = this->f0x1c_f32;
    if (v22 > v21) {
        v5->f0x160_32 = (uint32_t)sub_14503ff50(v21, v22);
    }
    if (v3 == NULL || this->f0x21_8 == 0) {
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    v23 = VCALL(v3, 105)(v3);
    v24 = VCALL(v3, 104)(v3);
    VCALL(v3, 72)(v3, local_48);
    if ((uint8_t)sub_144a44140(v5, ((struct s_140008a30_3 *)(local_48)), (uint32_t)v24, (uint32_t)v23) != 0) {
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    sub_144a43e40(v5);
    v25 = ((struct s_143737e40_36 *)(*(ptr_u *)&g_14ab56668));
    v26 = ((uint64_t)v5 - v25->f0x0_64) / v25->f0x8_32;
    v27 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
    v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
    v29 = (struct s_143c63e80_0 *)v25->f0x20_64;
    v25->f0x10_32 = v25->f0x10_32 - 1;
    v30 = v28 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v25->f0x28_64 + (v30 << 2)) = ((uint32_t)(uint64_t)v29 & 0x1ffff) | (v28 & 0xfffe0000);
        v31 = (struct s_143c63e80_0 *)v25->f0x20_64;
        v32 = v29 == v31;
        v25->f0x20_64 = v32 ? ((uint64_t)v29 & 0xffffffff00000000) + v30 + 0x100000000 : (uint64_t)v31;
        if (v29 != v31) {
            v29 = v32 ? v29 : v31;
        } else {
            break;
        }
    }
    if (v25->f0x18_64 == 0) {
        v5 = NULL;
        *(ptr_u *)a3 = v5;
        return v5 != NULL;
    }
    sub_140189080(((struct class_146628a10 *)(v25)), v5);
    v5 = NULL;
    *(ptr_u *)a3 = v5;
    return v5 != NULL;
}
