#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc61d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140833d60.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/140dc7410.h"
#include "unsorted/14185b0a0.h"
#include "unsorted/14301c670.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f68b80.h"
#include "unsorted/1451ae730.h"
#include "unsorted/145524260.h"

void class_146262dd0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    struct s_145cc61d0_32 *v1;
    uint64_t v2, v10, v11;
    uint32_t v3, v5, v6, v12, v14, v15, v16, v18, v19;
    struct s_145cc61d0_33 *v4;
    void *v7, *v8, *v20, *v21;
    struct s_140888210_1 *v9;
    struct s_145cc61d0_34 *v13;
    struct s_145cc61d0_35 *v17;
    uint128_t local_38;

    a3->f0x0_32 = 2;
    sub_140886c70(a3, this->f0x138_32, this->f0x13c_32);
    if (this->f0x157_8 == 1) {
        a3->f0x4_8 = a3->f0x4_8 | 0x80;
    }
    if (a4 == NULL) {
        v1 = (struct s_145cc61d0_32 *)this->vf58();
        if (v1 == NULL) {
            return;
        }
        v2 = ((uint64_t)(sub_144f68b80(v1->f0x9c_32)));
        if (v2 == 0) {
            return;
        }
        local_38 = *(uint128_t *)(((char *)((void *)this)) + 192);
        if ((uint8_t)sub_14301c670(((struct s_14301c670_0 *)(v2 + 0x55d0)), &local_38, 9) != 0) {
            return;
        }
    }
    if (this->f0x155_8 == 1) {
        a3->f0x8_8 = a3->f0x8_8 | 0x10;
    }
    if (this->f0x156_8 == 1) {
        a3->f0x8_8 = a3->f0x8_8 | 0x20;
    }
    v3 = this->f0x134_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), ((struct s_1400016d0_33 *)(v8)));
                a2->f0x16c_8 = a2->f0x16c_8 | 0xa0;
                sub_14185b0a0(a3, ((struct s_1400016d0_33 *)(v8)));
                goto L_b18;
            }
        }
    }
    v9 = (struct s_140888210_1 *)sub_1404e2c40(this->f0xf4_32);
    if (v9 != NULL) {
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v9);
        a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
        sub_140888210(a3, v9);
    }
L_b18:
    if (a4 == NULL) {
        return;
    }
    v10 = sub_144ef6160(a4);
    a2->f0xe0_64 = ((uint32_t)(uint8_t)v10 << 25) | (a2->f0xe0_64 & 0xfffffffffdffffff);
    v11 = ((uint64_t)(sub_1451ae730(a4, __noarg, __noarg, __noarg)));
    if (v11 != 0) {
        v12 = this->f0x134_32;
        if (v12 == 0x1ffff) {
            return;
        }
        v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000) || v11 != v14 * v13->f0x8_32 + v13->f0x0_64) {
            return;
        }
    }
    v16 = this->f0x130_32;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        return;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        return;
    }
    v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
    sub_140886cc0(a3, ((struct s_1400016d0_33 *)(v21)));
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), ((struct s_1400016d0_33 *)(v21)));
    a2->f0xe0_64 = ((uint32_t)this->f0x154_8 << 28) | (a2->f0xe0_64 & 0xffffffffefffffff);
    a2->f0x16c_8 = a2->f0x16c_8 | 1;
    return;
}
