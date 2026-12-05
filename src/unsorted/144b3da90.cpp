#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b3da90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14467d0c0.h"
#include "unsorted/144b3d890.h"

struct class_1466d85a0 *class_1466d85a0::vf4()
{
    struct s_144b3da90_32 *v1;
    uint64_t v2, v3, v4, v6, v12;
    bool v5;
    void *v7;
    struct class_1466d85a0 *v8;
    uint128_t v9;
    uint32_t v10, v11, v15, v16;
    struct s_144b3d890_2 *v13;
    struct s_144b3da90_33 *v14;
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
            v8 = ((struct class_1466d85a0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 368);
            v9 = this->f0x194_32;
            v10 = this->f0x158_32;
            v11 = this->f0x190_32;
            v12 = (uint64_t)v10 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v13 = (struct s_144b3d890_2 *)((((v10 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0);
                }
            }
            ((struct class_1466d85a0 *)(v8))->ctor(((void *)(this->f0x138_64)), v13, v9, v11, ((uint64_t)(&local_28)));
            *(uint64_u *)(((char *)((void *)v8)) + 352) = this->f0x160_64;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
