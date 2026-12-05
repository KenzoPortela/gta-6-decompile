#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ffc1c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401035a0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/141949b50.h"
#include "unsorted/142fec420.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14528eee0.h"
#include "unsorted/14546b690.h"

struct class_1463b57f0 *class_1463b57f0::ctor_3(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    v256_t v1;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->ctor_3(a2, a3);
    v1 = *(v256_t *)&g_1461697e0;
    this->vt = ((struct class_1463b57f0_vtbl *)((void *)&g_1463b57f0));
    this->f0x2940_8 = a4;
    this->f0x2948_64 = 0;
    this->f0x2950_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x2958) = 0;
    this->f0x2968_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x2970) = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x2980) = v1;
    this->f0x29b8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x29a0) = 0;
    this->f0x29b0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x29c0) = *(uint128_t *)&g_14abb6900;
    *(uint128_t *)(((char *)((void *)this)) + 0x29d0) = *(uint128_t *)&g_14abb6900;
    this->f0x29e0_32 = 0;
    this->f0x29e8_64 = 0;
    this->f0x29f0_32 = 0xffffffff;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x29f8)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a10)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a28)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a40)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a58)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a70)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a88)));
    return this;
}

struct class_1463b0070 *sub_142ffc2d0(struct s_14546b690_1 *a1, struct s_145224ba0_1 *a2, uint8_t a3)
{
    struct s_142ffc2d0_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14;
    bool v5, v13;
    void *v7, *v8, *v15;
    struct s_142ffc2d0_33 *v9;
    struct class_1463b0070 *v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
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
            ((struct class_1463b57f0 *)((struct class_1463b57f0 *)v8))->ctor_3(a1, a2, 0);
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 == 0x1fffe) break;
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = v9->f0x20_64;
                v13 = v10 == v12;
                v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                if (v10 == v12) {
                    v9->f0x10_32 = v9->f0x10_32 + 1;
                    v14 = v9->f0x28_64 + v11;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                    v15 = (void *)v9->f0x0_64;
                    if (v15 == NULL) break;
                    v16 = ((struct class_1463b0070 *)(((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10));
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v16);
                    }
                    ((struct class_1463b0070 *)(v16))->ctor(((uint32_t)a3 << 13) | 8, ((struct class_1463b5c60 *)(v8)));
                    return v16;
                }
                v10 = v13 ? v10 : v12;
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
