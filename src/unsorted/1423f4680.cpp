#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423f4680.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140063960.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140955e40.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140b88090.h"
#include "unsorted/1410432e0.h"
#include "unsorted/1413afe20.h"
#include "unsorted/1423dcf80.h"
#include "unsorted/144f136d0.h"

struct class_1465283f0 *class_1466dfc30::vf5()
{
    struct s_1423f4680_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9;
    struct class_1465283f0 *v8;
    v256_t v10, v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951bc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465283f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465283f0 *)(v8))->ctor_5();
            v8->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719690));
            v9 = ((char *)((void *)v8)) + 48;
            *(uint32_u *)v9 = 0;
            *(uint32_u *)(((char *)((void *)v8)) + 32) = this->f0x20_32;
            *(uint8_t *)(((char *)((void *)v8)) + 36) = this->f0x24_8;
            *(uint32_u *)v9 = this->f0x30_32;
            *(uint64_u *)(((char *)((void *)v8)) + 40) = 0;
            v8->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719580));
            v10 = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)v8)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)v8)) + 64) = v10;
            v11 = *(v256_u *)(((char *)((void *)this)) + 128);
            *(v256_u *)(((char *)((void *)v8)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
            *(v256_u *)(((char *)((void *)v8)) + 128) = v11;
            *(uint128_t *)(((char *)((void *)v8)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
            v8->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1466dfc30));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_146719580__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x7cfb29f6) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x2a72c62b);
    }
    return v1;
}

int8_t class_1466d3c90__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x27acc35b && a2 != 0x7cfb29f6) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x2a72c62b);
    }
    return v1;
}

void *class_1466d3c90__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x27acc35b;
    return a2;
}

struct class_1465283f0 *class_1466d3c90::vf5()
{
    struct s_1423f4800_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9;
    struct class_1465283f0 *v8;
    v256_t v10, v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945388));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465283f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465283f0 *)(v8))->ctor_5();
            v8->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719690));
            v9 = ((char *)((void *)v8)) + 48;
            *(uint32_u *)v9 = 0;
            *(uint32_u *)(((char *)((void *)v8)) + 32) = this->f0x20_32;
            *(uint8_t *)(((char *)((void *)v8)) + 36) = this->f0x24_8;
            *(uint32_u *)v9 = this->f0x30_32;
            *(uint64_u *)(((char *)((void *)v8)) + 40) = 0;
            v8->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719580));
            v10 = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)v8)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)v8)) + 64) = v10;
            v11 = *(v256_u *)(((char *)((void *)this)) + 128);
            *(v256_u *)(((char *)((void *)v8)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
            *(v256_u *)(((char *)((void *)v8)) + 128) = v11;
            *(uint128_t *)(((char *)((void *)v8)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
            v8->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1466d3c90));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_146719470__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe63a0d71 && a2 != 0x7cfb29f6) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x2a72c62b);
    }
    return v1;
}

void *class_146719470__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe63a0d71;
    return a2;
}

struct class_1465283f0 *class_146719470::vf5()
{
    struct s_1423f4960_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9;
    struct class_1465283f0 *v8;
    v256_t v10, v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f680));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465283f0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465283f0 *)(v8))->ctor_5();
            v8->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719690));
            v9 = ((char *)((void *)v8)) + 48;
            *(uint32_u *)v9 = 0;
            *(uint32_u *)(((char *)((void *)v8)) + 32) = this->f0x20_32;
            *(uint8_t *)(((char *)((void *)v8)) + 36) = this->f0x24_8;
            *(uint32_u *)v9 = this->f0x30_32;
            *(uint64_u *)(((char *)((void *)v8)) + 40) = 0;
            v8->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719580));
            v10 = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)v8)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)v8)) + 64) = v10;
            v11 = *(v256_u *)(((char *)((void *)this)) + 128);
            *(v256_u *)(((char *)((void *)v8)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
            *(v256_u *)(((char *)((void *)v8)) + 128) = v11;
            *(uint128_t *)(((char *)((void *)v8)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
            v8->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146719470));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
