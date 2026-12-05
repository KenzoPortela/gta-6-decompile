#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14304ce40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14304cce0.h"

struct class_1463be8d0 *class_1463be8d0::vf4()
{
    struct s_14304ce40_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v17, v19;
    bool v5;
    void *v7, *v15;
    struct class_1463be8d0 *v8;
    uint32_t v9, v13, v14, v16, v20, v21, v22, v25;
    struct s_14304ce40_33 *v11;
    struct s_14304ce40_34 *v12;
    struct s_14304ce40_36 *v18;
    uint8_t v23;
    struct s_14304ce40_35 *v24;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463be8d0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 352);
            ((struct class_1463be8d0 *)(v8))->ctor(this->f0x140_32, this->f0x188_8, &local_38, 1, ((uint64_t)(&local_28)), 0x7f800000);
            v9 = this->f0x128_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) {
                    v12 = NULL;
                } else {
                    v13 = v11->f0x30_32;
                    v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    v12 = (struct s_14304ce40_34 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
                }
            } else {
                v12 = NULL;
            }
            v15 = ((char *)((void *)v8)) + 296;
            v16 = *(uint32_u *)v15;
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 != 0x1ffff) {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                if (v18 == NULL) {
                    v19 = 0;
                } else {
                    v20 = v18->f0x30_32;
                    v21 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    v19 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
                }
            } else {
                v19 = 0;
            }
            if (v19 != (uint64_t)v12) {
                if (v12 == NULL) {
                    v22 = 0x1ffff;
                } else {
                    v23 = v12->f0x30_8;
                    v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
                    v25 = (uint32_t)(((uint64_t)v12 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                    v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)v15 = v22;
            }
            *(uint8_t *)(((char *)((void *)v8)) + 395) = this->f0x18b_8;
            *(uint8_t *)(((char *)((void *)v8)) + 427) = this->f0x1ab_8;
            *(uint32_u *)(((char *)((void *)v8)) + 428) = this->f0x1ac_32;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
