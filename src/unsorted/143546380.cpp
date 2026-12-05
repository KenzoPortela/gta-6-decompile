#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143546380.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1413214e0.h"

struct class_14641c458 *class_14641c458::ctor_13(uint32_t a2, struct s_140007b80_0 *a3, void *a4, uint32_t a5)
{
    struct s_143546380_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v10, v11, v13;
    bool v6, v12;
    void *v8, *v14;
    struct s_143546380_33 *v9, *v15, *v16;
    uint128_t local_58;
    uint128_t local_48;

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
    if (this->f0x2f0_32 != a2) {
        this->f0x2f0_32 = a2;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v2 = a5;
    v3 = v1->f0x20_64;
    if (a2 == 5) {
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v1->f0x20_64;
            v6 = v3 == v5;
            v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v7 = v1->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
                v8 = (void *)v1->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((struct class_1466e1680 *)(((char *)(v8)) + v1->f0x8_32 * (uint32_t)v3));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v9);
                }
                local_58 = *(uint128_t *)a4;
                ((struct class_1466e1680 *)((struct class_1466e1680 *)v9))->ctor(a3, &local_58);
                v9->f0x2f4_32 = v2;
                if (this->f0x48_64 == (uint64_t)v9) {
                    return this;
                }
                this->f0x48_64 = (uint64_t)v9;
                this->f0x50_8 = 0;
                return this;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v10 = (uint64_t)(uint32_t)v3 << 2;
        v11 = v1->f0x20_64;
        v12 = v3 == v11;
        v1->f0x20_64 = v12 ? (*(uint32_u *)(v1->f0x28_64 + v10) & 0xffffff) | (v3 & 0xffffffff00000000) : v11;
        if (v3 == v11) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v13 = v1->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v1->f0x30_32;
            v14 = (void *)v1->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((struct class_1466e1680 *)(((char *)(v14)) + v1->f0x8_32 * (uint32_t)v3));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v15);
            }
            local_48 = *(uint128_t *)a4;
            ((struct class_1466e5460 *)((struct class_1466e5460 *)v15))->ctor(a3, &local_48);
            v16 = (struct s_143546380_33 *)this->f0x48_64;
            if (v16 != v15) {
                this->f0x48_64 = (uint64_t)v15;
                this->f0x50_8 = 0;
                v16 = v15;
            }
            v16->f0x2f4_32 = v2;
            return this;
        }
        v3 = v12 ? v3 : v11;
    }
    __trap("bp");
}
