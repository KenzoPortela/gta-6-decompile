#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144166e50.h"
#include "unsorted/140006170.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/140051ee0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057960.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a1f00.h"
#include "unsorted/1403099a0.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/140e77500.h"
#include "unsorted/141b9a270.h"
#include "unsorted/144166c40.h"
#include "unsorted/144166ca0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144ed2680.h"
#include "unsorted/145406d30.h"

void class_1465adf70__vf14(void)
{
    sub_144167360(sub_144e761d0()); return;
}

void sub_144166e70(uint64_t a1, uint32_t a2, uint128_t a3)
{
    sub_144166c40(sub_144e761d0(), a2, a3, 1, 0);
    return;
}

void class_1465adf70__vf16(uint64_t a1, uint32_t a2)
{
    sub_141b9a270(sub_144e761d0(), a2); return;
}

void class_1465adf70__vf17(uint64_t a1, uint128_t a2)
{
    struct s_144166ee0_32 *v1;

    v1 = (struct s_144166ee0_32 *)sub_144e761d0();
    sub_144166cd0(v1->f0x244_32, v1->f0x248_64, a2); return;
}

void class_1465adf70__vf18(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_144e761d0() + 580);
    sub_140006170(v1); return;
}

uint64_t class_1465adf70__vf23(uint64_t a1, uint32_t a2)
{
    return sub_1441672f0(sub_144e761d0(), a2);
}

void class_1465adf70__vf26(uint64_t a1, uint64_t a2)
{
    sub_144167240(sub_144e761d0(), a2); return;
}

int32_t class_1465adf70__vf27(void)
{
    return sub_144167220(sub_144e761d0());
}

void *class_1465adf70__vf29(uint64_t a1, void *a2)
{
    sub_1441671e0(sub_144e761d0(), a2);
    return a2;
}

void class_1465adf70__vf33(void)
{
    sub_144e761d0();
    return;
}

int32_t class_1465adf70__vf36(uint64_t a1)
{
    struct s_144166ff0_32 *v1;

    v1 = (struct s_144166ff0_32 *)sub_144e761d0();
    return (a1 & 0xffffffffffffff00) | (~v1->f0x25e_8 & ((v1->f0x258_32 & 0xfffffffd) == 0));
}

void class_1465adf70__vf37(void)
{
    sub_145406d30(sub_144e761d0()); return;
}

void class_1465adf70__vf38(uint64_t a1, uint32_t a2)
{
    sub_1441670d0(*(uint64_u *)(sub_144e761d0() + 664), a2); return;
}

int8_t class_1465adf70__vf39(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_144167090_0 *v1;

    v1 = (struct s_144167090_0 *)sub_144e761d0();
    return sub_144167090(v1, a2, a3, a4, a5);
}

int8_t sub_144167090(struct s_144167090_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3;

    v1 = a5;
    v2 = a1->f0x3f9_8;
    a1->f0x3e0_32 = a2;
    a1->f0x3e4_32 = a3;
    v3 = (v1 << 6) | (a4 << 5) | (v2 & 0x8f) | 0x10;
    a1->f0x3f9_8 = v3;
    return v3;
}

void sub_1441670d0(struct s_1441670d0_0 *a1, int32_t a2)
{
    uint32_t local_1c;

    if (a1 != NULL) {
        sub_140019da0(*(uint32_u *)a1->f0x0_64, &local_1c);
        if (local_1c == *(uint32_u *)(g_1465b2324 + ((int64_t)a2 << 2))) {
            sub_144167120(a1); return;
        }
    }
    return;
}

void sub_144167120(struct s_144167120_0 *a1)
{
    void *v1;
    struct s_144167120_32 *v2;
    struct s_144167120_33 *v3;
    float v4, v6;
    uint64_t v5, v7;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_144167120_32 *)VCALL(v1, 16)(v1);
        if (v2 != NULL) {
            if ((uint8_t)VCALL(v2, 16)(v2)   == 0) {
                v3 = (struct s_144167120_33 *)a1->f0x0_64;
                v4 = v3->f0x50_f32;
                v5 = *(uint64_u *)&g_146df5b88;
                v6 = (v3->f0x54_f32 - v4) * 3.051851e-5f;
                v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                *(uint64_u *)&g_146df5b88 = v7;
                sub_1441671b0(v2, f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v6, v4)); return;
            }
        }
    }
    return;
}

void sub_1441671b0(struct s_1441671b0_0 *a1, float a2)
{
    if (a2 >= 1.0f) {
        if (a1->f0x31_8 != 0) {
            a1->f0x24_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x24_32 * a2);
            a1->f0x31_8 = 0;
        }
    }
    return;
}

int8_t sub_1441671e0(void *a1, void *a2)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 944;
    v2 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)v1));
    *(uint128_t *)a2 = *(uint128_t *)((v2 & 7) != 0 ? (uint64_t)v1 : (uint64_t)&g_14a02cf50);
    return v2;
}

int32_t sub_144167220(struct s_144167220_0 *a1)
{
    return *(uint32_u *)(a1->f0x390_64 + ((uint64_t)*(uint32_u *)((void *)a1 + ((uint64_t)((a1->f0x3f8_8 & 2) >> 1) << 2) + 968) << 2));
}

int8_t sub_144167240(struct s_144167240_0 *a1, uint64_t a2)
{
    struct s_144167240_32 *v1, *v4, *v6;
    uint8_t v2, v3;
    void *v5;
    struct s_144167240_33 *v7;
    struct s_144167240_34 *v8;
    uint32_t local_14;

    v1 = (struct s_144167240_32 *)a1->f0x298_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x34_8;
    if ((v2 & 1) == 0) {
        return 0;
    }
    if (sub_140e77500(v1->f0x18_64, (a2 & 0xffffffffffffff00) | v2) == 0) {
        return 0;
    }
    v3 = a1->f0x3f6_8;
    if ((((v3 & 4) == 0) & (v3 ^ 1)) == 0) {
        v4 = (struct s_144167240_32 *)a1->f0x298_64;
        v5 = (void *)sub_140e77500(v4->f0x18_64, ((uint64_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v3) & 0xffffffffffffff00) | v4->f0x34_8);
        VCALL(v5, 2)(v5, &local_14);
        if (local_14 == 0xcc1f659d) {
            v6 = (struct s_144167240_32 *)a1->f0x298_64;
            v7 = (struct s_144167240_33 *)sub_140e77500(v6->f0x18_64, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x34_8);
            if (v7 != NULL) {
                v8 = (struct s_144167240_34 *)v7->f0x2d0_64;
                return v8->f0x40_32 == 3;
            }
        }
    }
    return 0;
}

uint64_t sub_1441672f0(struct s_1441672f0_0 *a1, int32_t a2)
{
    if ((uint8_t)sub_144e761e0(a1, (uint32_t)a2, 0) == 0) {
        return 0;
    }
    return sub_144167330(*(uint64_u *)(a1->f0x298_64 + 24));
}

uint64_t sub_144167330(void *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)VCALL(a1, 15)(a1);
        if (v1 != NULL) {
            return VCALL(v1, 16)(v1);
        }
    }
    return 0;
}

int32_t sub_144167360(struct s_144167360_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x3f6_8;
    if ((v1 & 0x60) != 0) {
        if ((a1->f0x3f7_8 & 1) == 0) {
            return 41;
        }
    }
    if ((uint8_t)sub_144e761e0(a1, 0, 1) != 0) {
        return 215;
    }
    if ((uint8_t)sub_1441673e0(a1->f0x298_64, v1) != 0) {
        return 610;
    }
    if ((*(uint8_t *)(sub_144ed2680() + 670) & 2) != 0) {
        return 0;
    }
    return a1->f0x3c4_32;
}

int8_t sub_1441673e0(struct s_1441673e0_0 *a1, uint8_t a2)
{
    if (((a1 != NULL) & a2) != 1) {
        return 0;
    }
    return (a1->f0x34_8 & 8) >> 3;
}
