#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446e7a60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/143732980.h"

struct class_1466641f0 *class_1466641f0::ctor(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1446e7a60_34 *v1;
    uint32_t v2, v4, v6;
    struct s_1446e7a60_32 *v3;
    struct s_1446e7a60_33 *v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466641f0_vtbl *)((void *)&g_1466641f0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0x1ffff;
    if (a2 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x128_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = 0x1ffff;
    if (a3 != 0) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        this->f0x140_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_64 = 0x1ffff;
    if (a4 != 0) {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        this->f0x158_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x188_8 = 0;
    this->f0x1a0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 400) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa5;
    if ((*(uint8_t *)&g_14a955024 & 0x20) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x2000000000;
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x2000000000) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x2000000000;
    }
    return this;
}

struct class_1466641f0 *class_1466641f0::vf4()
{
    struct s_1446e7c00_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v15, v23;
    bool v5;
    void *v7;
    struct class_1466641f0 *v8;
    uint32_t v9, v12, v13, v14, v17, v18, v19, v21, v22;
    struct s_1446e7c00_33 *v11;
    struct s_1446e7c00_34 *v16;
    struct s_1446e7c00_35 *v20;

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
            v8 = ((struct class_1466641f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x158_32;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v10 = 0;
                } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
                }
            }
            v14 = this->f0x140_32;
            if (v14 == 0x1ffff) {
                v15 = 0;
            } else {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v17 = v14 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v15 = 0;
                } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v15 = 0;
                } else {
                    v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
                }
            }
            v19 = this->f0x128_32;
            if (v19 != 0x1ffff) {
                v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v21 = v19 & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if ((~v22 & v20->f0x30_32) == 0 && (v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                    v23 = v21 * v20->f0x8_32 + v20->f0x0_64;
                    ((struct class_1466641f0 *)(v8))->ctor(v23, v15, v10);
                    return v8;
                }
            }
            v23 = 0;
            ((struct class_1466641f0 *)(v8))->ctor(v23, v15, v10);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
