#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14224cf00.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140057650.h"
#include "unsorted/140229980.h"
#include "unsorted/140309520.h"
#include "unsorted/140440660.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1415f4bf0.h"
#include "unsorted/141651200.h"
#include "unsorted/14176b020.h"
#include "unsorted/14176b060.h"
#include "unsorted/14176b0a0.h"
#include "unsorted/1417f70c0.h"
#include "unsorted/1417f70e0.h"
#include "unsorted/1417f7140.h"
#include "unsorted/141831030.h"
#include "unsorted/141f68da0.h"
#include "unsorted/14224cef0.h"
#include "unsorted/142a46ec0.h"
#include "unsorted/142a47020.h"
#include "unsorted/142a571d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1458574e0.h"
#include "unsorted/1458b41b0.h"

void sub_14224cf00(uint64_t a1, struct s_14224cf10_0 *a2)
{
    sub_14224cf10(a2); return;
}

void sub_14224cf10(struct s_14224cf10_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_20;

    a1->f0x4c_32 = 0;
    v1 = a1->f0x50_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v2 = a1->f0x40_64;
    sub_144fc9930(&local_20, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_20);
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v3 = a1->f0x30_64;
    sub_144fc9930(&local_20, 0);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_144fd9d80(local_20);
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v4 = a1->f0x20_64;
    sub_144fc9930(&local_20, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_20);
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x20_64 = 0;
    return;
}

int8_t class_14619a5a0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224d370)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196cb0__vf0(((uint64_t)((struct class_146196cb0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619a5a0__vf1(uint64_t a1, void *a2)
{
    sub_14224d370(a2);
    return a2;
}

void *sub_14224d0c0(uint64_t a1, void *a2)
{
    class_146196cb0__vf1(((uint64_t)((struct class_146196cb0 *)__noarg)), a2);
    return a2;
}

void sub_14224d0e0(void)
{
    return;
}

int32_t class_14619a5a0__vf4(void)
{
    return *(uint32_u *)&g_1474556b0;
}

struct class_14619a5a0 *class_14619a5a0::vf5(uint32_t a2)
{
    sub_14224cf10(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14224d130(struct class_146196cb0 *a1, struct s_14224d130_1 *a2)
{
    ((struct class_146196cb0 *)(a1))->vf8(a2);
    sub_142a58300(((void *)(*(uint64_u *)&g_14999abd0)), a2->f0x140_32, a1); return;
}

struct s_1400554e0_0 *class_146196cb0::vf21(struct s_1400554e0_0 *a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (*(uint32_u *)v1 == 0) << 7;
    }
    a2->f0x0_32 = 0x7f7fffff;
    a2->f0x4_8 = v2;
    return a2;
}

void class_14619a5a0::vf24(struct s_140c192b0_35 *a2, uint64_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v4, v7, v10, v13, v16;
    void *v2, *v5, *v8, *v11, *v14, *v17;
    uint64_t v3, v6, v9, v12, v15, v18;

    if (a5 != 3) {
        if (a4 == 0) {
            v1 = this->f0x3c_32;
            if (v1 != 0) {
                v2 = (void *)this->f0x40_64;
                v3 = 0;
                do {
                    sub_1417f7140(a2, *(uint32_u *)(((char *)(v2)) + v3), this);
                    v3 = v3 + 4;
                } while ((uint64_t)v1 << 2 != v3);
            }
            v4 = this->f0x4c_32;
            if (v4 != 0) {
                v5 = (void *)this->f0x50_64;
                v6 = 0;
                do {
                    sub_1417f70e0(a2, *(uint32_u *)(((char *)(v5)) + v6));
                    v6 = v6 + 4;
                } while ((uint64_t)v4 << 2 != v6);
            }
        } else {
            v7 = this->f0x1c_32;
            if (v7 != 0) {
                v8 = (void *)this->f0x20_64;
                v9 = 0;
                do {
                    sub_1417f7140(a2, *(uint32_u *)(((char *)(v8)) + v9), this);
                    v9 = v9 + 4;
                } while ((uint64_t)v7 << 2 != v9);
            }
            v10 = this->f0x2c_32;
            if (v10 != 0) {
                v11 = (void *)this->f0x30_64;
                v12 = 0;
                do {
                    sub_1417f70e0(a2, *(uint32_u *)(((char *)(v11)) + v12));
                    v12 = v12 + 4;
                } while ((uint64_t)v10 << 2 != v12);
            }
        }
    } else {
        v13 = this->f0x1c_32;
        if (v13 != 0) {
            v14 = (void *)this->f0x20_64;
            v15 = 0;
            do {
                sub_1417f70e0(a2, *(uint32_u *)(((char *)(v14)) + v15));
                v15 = v15 + 4;
            } while ((uint64_t)v13 << 2 != v15);
        }
        v16 = this->f0x3c_32;
        if (v16 != 0) {
            v17 = (void *)this->f0x40_64;
            v18 = 0;
            do {
                sub_1417f70e0(a2, *(uint32_u *)(((char *)(v17)) + v18));
                v18 = v18 + 4;
            } while ((uint64_t)v16 << 2 != v18);
        }
    }
    return;
}

int8_t class_146196c80__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224d320(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a474f0(v1);
    }
    return 1;
}

void *class_146196c80__vf1(uint64_t a1, void *a2)
{
    sub_14224d320(a2);
    return a2;
}

void sub_14224d310(void)
{
    return;
}

void sub_14224d320(void *a1)
{
    *(uint32_u *)a1 = 0x90cafbdb;
    return;
}

int32_t sub_14224d330(void)
{
    return 272;
}

void *class_146196cb0__vf1(uint64_t a1, void *a2)
{
    sub_14224d360(a2);
    return a2;
}

void sub_14224d360(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684c658;
    return;
}

void sub_14224d370(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684bdd8;
    return;
}

int8_t class_146196cb0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224d360(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

struct class_14659e650 *class_146196cb0__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684c648));
}

struct class_14659e650 *sub_14224d3c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684bce0));
}

uint128_t sub_14224d3d0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_14224d3f0(uint64_t a1, struct s_14224d3f0_1 *a2)
{
    uint64_t v1, v2;
    uint64_t local_18;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a2->f0x18_64 = 0;
    a2->f0x10_32 = 0;
    sub_144fc9930(&local_18, 0);
    sub_144fd9d80(local_18);
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v2 = a2->f0x8_64;
    sub_144fc9930(&local_18, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_18);
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    sub_144fc9930(&local_18, 0);
    sub_144fd9d80(local_18);
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *class_14619a4c0__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684bbe8));
}

void sub_14224d4b0(uint64_t a1, struct class_14619a4c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146196a10 *)((struct class_146196a10 *)a2))->ctor(0, 2);
        a2->vt = ((struct class_14619a4c0_vtbl *)((void *)&g_14619a4c0));
    }
    return;
}

int8_t class_14619a4c0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224d670)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196a10__vf0(((uint64_t)((struct class_146196a10 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619a4c0__vf1(uint64_t a1, void *a2)
{
    sub_14224d670(a2);
    return a2;
}

void *sub_14224d540(uint64_t a1, void *a2)
{
    class_146196a10__vf1(((uint64_t)((struct class_146196a10 *)__noarg)), a2);
    return a2;
}

int32_t class_14619a4c0__vf4(void)
{
    return *(uint32_u *)&g_1474556a8;
}

void class_14619a4c0__vf26(uint64_t a1, struct s_141831030_0 *a2)
{
    sub_1458574e0(a2);
    sub_142a47430(a2);
    sub_141831030(a2); return;
}

int8_t class_1461981f0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14224d630(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146196c80__vf0(((uint64_t)((struct class_146196c80 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461981f0__vf1(uint64_t a1, void *a2)
{
    sub_14224d630(a2);
    return a2;
}

void *class_1461981f0::vf2(void *a2)
{
    class_146196c80__vf1(((uint64_t)((struct class_146196c80 *)__noarg)), a2);
    return a2;
}

void sub_14224d620(void)
{
    return;
}

void sub_14224d630(void *a1)
{
    *(uint32_u *)a1 = 0xc9aabde1;
    return;
}

void *class_146196a10__vf1(uint64_t a1, void *a2)
{
    sub_14224d660(a2);
    return a2;
}

void sub_14224d660(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b9a0;
    return;
}

void sub_14224d670(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684bbf8;
    return;
}

int8_t class_146196a10__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224d660)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196cb0__vf0(((uint64_t)((struct class_146196cb0 *)__noarg)), &local_18);
    }
    return v3;
}

struct class_14659e650 *class_146196a10__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684b990));
}

struct class_14659e650 *class_14619a3f0__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684bbc8));
}

void sub_14224d6e0(uint64_t a1, struct class_14619a3f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146196cb0 *)((struct class_146196cb0 *)a2))->ctor(0);
        a2->vt = ((struct class_14619a3f0_vtbl *)((void *)&g_14619a3f0));
        a2->f0x18_32 = 0;
    }
    return;
}

int8_t class_14619a3f0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224d780)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196cb0__vf0(((uint64_t)((struct class_146196cb0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619a3f0__vf1(uint64_t a1, void *a2)
{
    sub_14224d780(a2);
    return a2;
}

int32_t class_14619a3f0__vf4(void)
{
    return *(uint32_u *)&g_1474556a0;
}

void sub_14224d780(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684bbd8;
    return;
}
