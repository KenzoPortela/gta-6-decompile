#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141263be0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405426d0.h"
#include "unsorted/140d841d0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145072400.h"

struct class_14641c458 *class_14641c458::ctor_6(struct s_141263ce0_1 *a2)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    this->sub_141263ce0(a2);
    return this;
}

uint64_t class_14641c458::sub_141263ce0(struct s_141263ce0_1 *a2)
{
    struct s_141263ce0_32 *v1, *v9;
    struct s_141263ce0_33 *v2;
    uint64_t v3, v4, v5, v7, v17;
    bool v6;
    void *v8, *v11, *v12, *v13, *v16;
    v256_t v10;
    uint16_t v14, v15;

    v1 = (struct s_141263ce0_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 46) {
        this->f0x2f0_32 = 46;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_1465c1168 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v9))->ctor();
            v9->f0x0_64 = (uint64_t)&g_1465f6360;
            *(uint128_t *)(((char *)((void *)v9)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
            *(uint32_u *)(((char *)((void *)v9)) + 64) = a2->f0x40_32;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v9)) + 80)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 80)));
            v10 = *(v256_u *)(((char *)((void *)a2)) + 176);
            *(v256_u *)(((char *)((void *)v9)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 144);
            *(v256_u *)(((char *)((void *)v9)) + 176) = v10;
            v11 = (void *)a2->f0xd0_64;
            *(ptr_u *)(((char *)((void *)v9)) + 208) = v11;
            v12 = ((char *)((void *)v9)) + 216;
            *(uint64_u *)v12 = 0;
            v13 = ((char *)((void *)v9)) + 224;
            *(uint32_u *)v13 = 0;
            v14 = a2->f0xe0_16;
            if (v14 != 0) {
                *(uint16_u *)v13 = v14;
                *(uint16_u *)(((char *)((void *)v9)) + 226) = v14;
                v11 = (void *)sub_144d9c140(4, (uint32_t)v14 << 2);
                *(ptr_u *)v12 = v11;
                v15 = *(uint16_u *)v13;
                if (v15 != 0) {
                    v16 = (void *)a2->f0xd8_64;
                    v17 = 0;
                    for (;;) {
                        *(uint32_u *)(((char *)(v11)) + v17) = *(uint32_u *)(((char *)(v16)) + v17);
                        v17 = v17 + 4;
                        if ((uint32_t)v15 << 2 == v17) break;
                    }
                }
            }
            *(uint128_u *)(((char *)((void *)v9)) + 232) = *(uint128_u *)(((char *)((void *)a2)) + 232);
            if (this->f0x48_64 != (uint64_t)v9) {
                this->f0x48_64 = (uint64_t)v9;
                this->f0x50_8 = 0;
            }
            return (uint64_t)v11;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
