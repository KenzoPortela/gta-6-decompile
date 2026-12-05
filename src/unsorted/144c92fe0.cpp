#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c92fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140238170.h"
#include "unsorted/140264850.h"
#include "unsorted/1404e1020.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/141584880.h"
#include "unsorted/1438d23c0.h"
#include "unsorted/1438e2de0.h"
#include "unsorted/1448d5130.h"
#include "unsorted/144c92f30.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144f64580.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450f85a0.h"

void sub_144c92fe0(void *a1, struct s_144e258f0_0 *a2)
{
    struct s_144c92fe0_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_144c92fe0_32 *)sub_144e258f0(a2);
    if (v1 != NULL) {
        v2 = sub_144c93090(((struct s_1404e1020_34 *)(v1)), __noarg);
        if (v2 != 0) {
            v3 = *(ptr_u *)a1;
            VTCALL(v3, 10)(a1, v2, v1, v3);
            v1->f0x1bc_8 = v1->f0x1bc_8 | 0x20;
        }
    }
    return;
}

void class_14670c780::vf10(struct s_140238170_32 *a2, struct s_141584880_32 *a3)
{
    struct s_144c93030_32 *v1;
    uint8_t local_58[44];

    v1 = (struct s_144c93030_32 *)this->f0x8_64;
    if (v1->f0x8_32 != 0 && v1->f0xc_32 != 0) {
        ((struct class_14651c170 *)((struct class_14651c170 *)local_58))->ctor();
        *(uint64_u *)&local_58[36] = v1->f0x8_64;
        sub_1438e2de0(a2, ((struct s_1438e2de0_1 *)(a3)), ((struct s_14002cb00_35 *)(sub_144f64c10(((void *)(a3->f0x178_64)), 0))), ((struct s_1438e2de0_3 *)(local_58)));
    }
    return;
}

uint64_t sub_144c93090(struct s_144c93090_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_144e98ae0(((struct s_140007c20_0 *)(a1->f0x170_64)));
    if (v1 == 0) {
        VCALL(a1, 48)(a1, 1);
        return sub_144e98ae0(((struct s_140007c20_0 *)(a1->f0x170_64)));
    }
    return v1;
}

void sub_144c930d0(uint64_t a1)
{
    struct class_14670c720 *v1;

    v1 = (struct class_14670c720 *)sub_144f97130(40);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_14670c720_vtbl *)((void *)&g_14670c720));
    return;
}

void sub_144c93110(uint64_t a1, void *a2)
{
    struct class_14670c720 *v1;
    uint8_t v2;

    v1 = ((struct class_14670c720 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_14670c720_vtbl *)((void *)&g_14670c720));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return;
}

void class_14670c720::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd6058)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_14670c720::vf10(struct s_140238170_32 *a2, struct s_141584880_32 *a3)
{
    void *v1;

    v1 = (void *)(this->f0x8_64 + 8);
    sub_1438e2de0(a2, ((struct s_1438e2de0_1 *)(a3)), ((struct s_14002cb00_35 *)(sub_144f64c10(((void *)(a3->f0x178_64)), 0))), ((struct s_1438e2de0_3 *)(v1))); return;
}

void sub_144c931c0(uint64_t a1)
{
    struct class_14670c6c0 *v1;

    v1 = (struct class_14670c6c0 *)sub_144f97130(48);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x28_32 = 0xbf800000;
    v1->vt = ((struct class_14670c6c0_vtbl *)((void *)&g_14670c6c0));
    return;
}

void sub_144c93200(uint64_t a1, void *a2)
{
    struct class_14670c6c0 *v1;
    uint8_t v2;

    v1 = ((struct class_14670c6c0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x28_32 = 0xbf800000;
    v1->vt = ((struct class_14670c6c0_vtbl *)((void *)&g_14670c6c0));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return;
}

void class_14670c6c0::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd6038)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

uint128_t sub_144c93280(struct s_144c93280_0 *a1, struct s_144e258f0_0 *a2)
{
    uint128_t xmm0;
    struct s_144c93280_32 *v1;
    uint64_t v2;

    v1 = (struct s_144c93280_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return xmm0;
    }
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144c93090)(v1, __noarg,   &xmm0);
    if (v2 != 0) {
        xmm0 = sub_144c93420(((struct s_144c93420_0 *)(a1)));
        if (f32_lessgreater(as_f32((uint32_t)xmm0), 0.0f) || f32_unordered(as_f32((uint32_t)xmm0), 0.0f)) {
            VCALL(a1, 10)(a1, v2, v1);
            v1->f0x1bc_8 = v1->f0x1bc_8 | 0x20;
            return sub_144c934a0(((struct s_1400d0d50_35 *)(a1)));
        }
    }
    return xmm0;
}

void sub_144c932f0(struct s_144c932f0_0 *a1)
{
    a1->f0x28_32 = 0xbf800000;
    return;
}

int8_t sub_144c93300(struct s_144c93300_0 *a1)
{
    return a1->f0x28_f32 >= 0.0f;
}

void class_14670c6c0::vf10(struct s_140238170_32 *a2, struct s_141584880_32 *a3, uint128_t a4)
{
    struct s_144c93320_32 *v1;
    struct s_1438e2de0_3 *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    v256_t v6;
    uint8_t local_98[60];

    v1 = (struct s_144c93320_32 *)this->f0x8_64;
    v2 = (struct s_1438e2de0_3 *)v1->f0x18_64;
    v3 = v1->f0x14_32;
    if (f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || f32_unordered(as_f32((uint32_t)a4), 1.0f)) {
        if (v3 != 0) {
            v4 = 0;
            do {
                *(ptr_u *)local_98 = (void *)&g_14670c860;
                v5 = (uint64_t)v2 + 16 + v4;
                v6 = *(v256_u *)v5;
                *(v256_u *)&local_98[28] = *(v256_u *)(v5 + 12);
                *(v256_u *)&local_98[16] = v6;
                *(float_u *)&local_98[48] = as_f32((uint32_t)a4) * *(float_u *)&local_98[48];
                sub_1438e2de0(a2, ((struct s_1438e2de0_1 *)(a3)), ((struct s_14002cb00_35 *)(sub_144f64c10(((void *)(a3->f0x178_64)), 0))), ((struct s_1438e2de0_3 *)(local_98)));
                v4 = v4 + 64;
            } while ((uint64_t)v3 << 6 != v4);
        }
    } else if (v3 != 0) {
        v7 = (uint64_t)v3 << 6;
        do {
            sub_1438e2de0(a2, ((struct s_1438e2de0_1 *)(a3)), ((struct s_14002cb00_35 *)(sub_144f64c10(((void *)(a3->f0x178_64)), 0))), v2);
            v2 = ((struct s_1438e2de0_3 *)(((char *)((void *)v2)) + 64));
            v7 = v7 - 64;
        } while (v7 != 0);
    }
    return;
}

float sub_144c93420(struct s_144c93420_0 *a1)
{
    float v1, v3, v5, v6;
    uint32_t v2;
    uint64_t v4;

    v1 = as_f32((uint32_t)sub_144c934c0(a1));
    if (!(v1 > 0.0f)) {
        v2 = 0x3f800000;
    } else {
        v3 = a1->f0x28_f32;
        if (!(0.0f > v3)) {
            v4 = a1->f0x18_64 + 1128;
        } else {
            a1->f0x28_32 = 0;
            v4 = a1->f0x20_64 + 64;
            v3 = 0.0f;
        }
        v5 = *(float_u *)v4;
        if (v5 != 0.0f) {
            v6 = f32_min_x86(v5 / v1, 1.0f - v3);
            a1->f0x28_f32 = v6 + v3;
            v2 = as_u32(v6);
        } else {
            v2 = 0;
        }
    }
    return as_f32(v2);
}

float sub_144c934a0(struct s_144c934a0_0 *a1)
{
    float v1;

    v1 = a1->f0x28_f32;
    if (v1 > 0.99999f) {
        a1->f0x28_32 = 0xbf800000;
    }
    return v1;
}

float sub_144c934c0(struct s_144c934c0_0 *a1)
{
    struct s_145100b00_0 *v1;
    uint128_t v2, v3;

    v1 = (struct s_145100b00_0 *)a1->f0x20_64;
    v2 = sub_145100b40(v1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v1,   &v3);
    return f32_min_x86(*(float_u *)(a1->f0x8_64 + 8), as_f32((uint32_t)v2) - as_f32((uint32_t)v3));
}
