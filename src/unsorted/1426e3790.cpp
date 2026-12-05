#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e3790.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140f1f4e0.h"
#include "unsorted/141416b90.h"
#include "unsorted/1426e3610.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/145d98150.h"

int8_t class_14620a5d0::vf50(uint64_t a2, struct s_140f1f540_32 *a3)
{
    struct s_1426e3790_32 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    uint32_t v9, v13, v14;
    struct s_145d98150_1 *v11;
    struct s_1426e3790_33 *v12;
    uint8_t local_38[24];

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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(uint64_u *)&local_38[16] = this->f0xb8_64;
            *(uint128_t *)local_38 = *(uint128_u *)(((char *)((void *)this)) + 168);
            v9 = this->f0xa0_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                v11 = NULL;
            } else {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    v11 = NULL;
                } else {
                    v13 = v12->f0x30_32;
                    v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                    v11 = (struct s_145d98150_1 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
                }
            }
            ((struct class_146516590 *)((struct class_146516590 *)v8))->ctor(v11, ((struct s_140001830_35 *)(local_38)));
            sub_1452dfc40(a3, ((struct s_1401774e0_36 *)(v8)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 461;
            return 1;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
