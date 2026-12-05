#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141868630.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/140a31230.h"
#include "unsorted/140fd5320.h"
#include "unsorted/141254a30.h"
#include "unsorted/14142c870.h"

uint64_t class_146543140::vf1(void *a2)
{
    struct s_141868630_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if ((uint8_t)VCALL(a2, 0)(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
                ((struct class_1466a5ca0 *)((struct class_1466a5ca0 *)v8))->ctor(this, a2);
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}

struct class_1466a5ca0 *class_1466a5ca0::ctor(struct class_146543140 *a2, void *a3)
{
    struct s_1418686e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1466a5ca0_vtbl *)((void *)&g_1466a5ca0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = 0;
    sub_140fd5320(((struct s_1403ddef0_0 *)(((char *)((void *)this)) + 56)));
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return this;
    }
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_1418687b0(((struct s_14142c9f0_0 *)(v8)));
            this->f0x30_64 = (uint64_t)v8;
            return this;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_1418687b0_0 *sub_1418687b0(struct s_1418687b0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 72)))->ctor();
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x2a13a6360da9846d;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0xe8d8ff0a4b636d23;
    a1->f0xb8_64 = 0xf49266f1ce24f468;
    a1->f0xc0_32 = 0;
    a1->f0xc5_32 = 0;
    a1->f0xc8_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 204) = 0x3f8000007f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 212) = 0x3f800000;
    a1->f0xdc_32 = 0x3f800000;
    a1->f0xe8_64 = 0;
    ((struct class_14667eea0 *)((struct class_14667eea0 *)((uint64_t)a1 + 240)))->ctor();
    ((struct class_14667eea0 *)((struct class_14667eea0 *)((uint64_t)a1 + 688)))->ctor();
    return a1;
}
