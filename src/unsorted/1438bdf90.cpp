#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438bdf90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141416b90.h"
#include "unsorted/145d98150.h"

struct class_146516590 *class_146516590::vf4()
{
    struct s_1438bdf90_32 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7;
    struct class_146516590 *v8;
    uint32_t v9, v12, v13;
    struct s_1438bdf90_33 *v11;
    struct s_145d98150_1 *v14;
    uint8_t local_28[24];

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
            v8 = ((struct class_146516590 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(uint64_u *)&local_28[16] = this->f0x2c8_64;
            *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)this)) + 696);
            v9 = this->f0x2b0_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 != NULL) {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    v14 = (struct s_145d98150_1 *)((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
                    ((struct class_146516590 *)(v8))->ctor(v14, ((struct s_140001830_35 *)(local_28)));
                    return v8;
                }
            }
            v14 = NULL;
            ((struct class_146516590 *)(v8))->ctor(v14, ((struct s_140001830_35 *)(local_28)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
