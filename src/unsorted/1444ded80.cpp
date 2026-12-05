#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ded80.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/143049bd0.h"
#include "unsorted/1444deaf0.h"
#include "unsorted/1451b9ca0.h"

struct class_1463fa7c0 *class_146623a20::vf4()
{
    struct s_1444ded80_33 *v1;
    uint64_t v2, v3, v4, v6, v11, v12, v13, v15, v21, v22, v23, v25;
    bool v5, v14, v24;
    void *v7, *v16, *v26, *v27, *v28;
    struct class_1463fa7c0 *v8;
    uint32_t v9, v17;
    uint128_t v10, v18, v19;
    struct s_1444ded80_32 *v20;
    uint128_t local_68;

    if (this->f0x190_8 == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        if (this->f0x198_8 == 0) {
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) {
                    __trap("bp");
                }
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = v1->f0x20_64;
                v5 = v2 == v4;
                v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
                if (v2 != v4) {
                    v2 = v5 ? v2 : v4;
                } else {
                    break;
                }
            }
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_1463fa7c0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x174_32;
            v10 = *(uint128_t *)(((char *)((void *)this)) + 304);
            ((struct class_1463fa7c0 *)(v8))->ctor();
            v8->vt = ((struct class_1463fa7c0_vtbl *)((void *)&g_146623a20));
            *(uint128_t *)(((char *)((void *)v8)) + 256) = 0;
            *(uint8_t *)(((char *)((void *)v8)) + 272) = 0;
            *(uint128_t *)(((char *)((void *)v8)) + 288) = 0;
            *(uint128_t *)(((char *)((void *)v8)) + 304) = v10;
            *(v256_u *)(((char *)((void *)v8)) + 320) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v8)) + 340) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)((void *)v8)) + 372) = v9;
            *(uint32_u *)(((char *)((void *)v8)) + 376) = 0;
            *(uint8_t *)(((char *)((void *)v8)) + 380) = 0;
            *(uint8_t *)(((char *)((void *)v8)) + 408) = 0;
            *(uint128_t *)(((char *)((void *)v8)) + 384) = 0;
            *(uint8_t *)(((char *)((void *)v8)) + 400) = 0;
            v11 = 0x100000000000;
        } else {
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) {
                    __trap("bp");
                }
                v12 = (uint64_t)(uint32_t)v2 << 2;
                v13 = v1->f0x20_64;
                v14 = v2 == v13;
                v1->f0x20_64 = v14 ? (*(uint32_u *)(v1->f0x28_64 + v12) & 0x1ffff) | (v2 & 0xffffffff00000000) : v13;
                if (v2 != v13) {
                    v2 = v14 ? v2 : v13;
                } else {
                    break;
                }
            }
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v15 = v1->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v1->f0x30_32;
            v16 = (void *)v1->f0x0_64;
            if (v16 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_1463fa7c0 *)(((char *)(v16)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v17 = this->f0x174_32;
            v18 = *(uint128_t *)(((char *)((void *)this)) + 304);
            v19 = *(uint128_t *)(((char *)((void *)this)) + 336);
            ((struct class_1463fa7c0 *)(v8))->ctor();
            v8->vt = ((struct class_1463fa7c0_vtbl *)((void *)&g_146623a20));
            *(uint128_t *)(((char *)((void *)v8)) + 256) = 0;
            *(uint8_t *)(((char *)((void *)v8)) + 272) = 0;
            *(uint128_t *)(((char *)((void *)v8)) + 288) = 0;
            *(uint128_t *)(((char *)((void *)v8)) + 304) = v18;
            *(uint128_t *)(((char *)((void *)v8)) + 320) = 0;
            *(uint128_t *)(((char *)((void *)v8)) + 336) = v19;
            *(uint128_t *)(((char *)((void *)v8)) + 352) = 0;
            *(uint32_u *)(((char *)((void *)v8)) + 368) = 0;
            *(uint32_u *)(((char *)((void *)v8)) + 372) = v17;
            *(uint32_u *)(((char *)((void *)v8)) + 376) = 0;
            *(uint8_t *)(((char *)((void *)v8)) + 380) = 0;
            *(uint128_t *)(((char *)((void *)v8)) + 384) = 0;
            *(uint8_t *)(((char *)((void *)v8)) + 400) = 0;
            *(uint8_t *)(((char *)((void *)v8)) + 408) = 1;
            v11 = 0x100000000000;
        }
        v8->f0xd0_32 = (v8->f0xd0_32 & 0xfffff800) | 0x2c;
        if ((*(uint8_t *)&g_14a955015 & 0x10) == 0) {
            *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | v11;
        }
        if ((*(uint64_u *)&g_14a955090 & v11) == 0) {
            *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | v11;
        }
    } else {
        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v21 = v20->f0x20_64;
        for (;;) {
            if ((uint32_t)v21 == 0x1fffe) {
                __trap("bp");
            }
            v22 = (uint64_t)(uint32_t)v21 << 2;
            v23 = v20->f0x20_64;
            v24 = v21 == v23;
            v20->f0x20_64 = v24 ? (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000) : v23;
            if (v21 != v23) {
                v21 = v24 ? v21 : v23;
            } else {
                break;
            }
        }
        v20->f0x10_32 = v20->f0x10_32 + 1;
        v25 = v20->f0x28_64 + v22;
        *(uint32_u *)v25 = *(uint32_u *)v25 | v20->f0x30_32;
        v26 = (void *)v20->f0x0_64;
        if (v26 == NULL) {
            __trap("bp");
        }
        v8 = ((struct class_1463fa7c0 *)(((char *)(v26)) + v20->f0x8_32 * (uint32_t)v21));
        if (v20->f0x18_64 != 0) {
            sub_14004c030(v20, v8);
        }
        ((struct class_1463fa7c0 *)(v8))->ctor();
        v27 = ((char *)((void *)v8)) + 288;
        v28 = ((char *)((void *)v8)) + 320;
        v8->vt = ((struct class_1463fa7c0_vtbl *)((void *)&g_146623a20));
        *(uint128_t *)(((char *)((void *)v8)) + 256) = 0;
        *(uint8_t *)(((char *)((void *)v8)) + 272) = 0;
        *(v256_u *)v28 = v256(0, 0, 0, 0);
        *(v256_u *)v27 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v8)) + 349) = v256(0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v8)) + 384) = 0;
        *(uint8_t *)(((char *)((void *)v8)) + 400) = 1;
        *(uint8_t *)(((char *)((void *)v8)) + 408) = 0;
        local_68 = 0;
        sub_1451b9ca0(v27, &local_68);
        local_68 = 0;
        sub_1451b9ca0(v28, &local_68);
        v8->f0xd0_32 = (v8->f0xd0_32 & 0xfffff800) | 0x2c;
        if ((*(uint8_t *)&g_14a955015 & 0x10) == 0) {
            *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x100000000000;
        }
        if ((*(uint64_u *)&g_14a955090 & 0x100000000000) == 0) {
            *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x100000000000;
        }
    }
    v8->f0xc4_32 = v8->f0xc4_32 | 0x240;
    return v8;
}
