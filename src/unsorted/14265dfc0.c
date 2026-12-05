#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14265dfc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140060340.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1410989d0.h"
#include "unsorted/141425030.h"
#include "unsorted/1421bac40.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f43730.h"
#include "unsorted/144f4e390.h"
#include "unsorted/144fefc40.h"

void sub_14265dfc0(struct s_14265dfc0_0 *a1, uint32_t a2)
{
    struct s_14265dfc0_32 *v1;

    v1 = (struct s_14265dfc0_32 *)a1->f0xc8_64;
    if (v1 != NULL && (v1->f0x3fc_8 & 4) != 0) {
        if ((uint32_t)sub_141425530(a1->f0xfc_32, a1->f0x100_64, a2) != -1) {
            sub_14265e160(v1, a2); return;
        }
    }
    return;
}

void sub_14265e020(struct s_14265e020_0 *a1, struct s_14265e020_1 *a2)
{
    uint32_t v1, v4, v7, v8, v11, v13;
    void *v2, *v9, *v10, *v14, *v15;
    uint64_t v3, v5, v12;
    struct s_14265e020_32 *v6;
    uint32_t local_44;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 + v3);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b14;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b14;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b14;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b14;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b14;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        sub_144f43730(*(uint32_u *)(*(uint64_u *)(v10 + 32) + 92), &local_44);
        v11 = a2->f0x2c_32;
        if (v11 != a2->f0x28_32) {
            v12 = a2->f0x30_64;
            v13 = local_44;
            a2->f0x2c_32 = v11 + 1;
            v14 = (void *)(v12 + ((uint64_t)v11 << 2));
            if (v12 != 0) {
                *(uint32_u *)v14 = 0xfffffff;
            }
            sub_144fefc40(v14, v13, (v12 & 0xffffffffffff0000) | 7);
        }
        v15 = (void *)sub_144e3bfa0(v10);
        if ((uint8_t)sub_144e8f490(v15, *(uint32_u *)&g_14999ee54) == 0) {
            if ((uint8_t)sub_144e8f490(v15, *(uint32_u *)&g_1492d79dc) == 0) goto continue_b14;
        }
        a2->f0x38_8 = a2->f0x38_8 | 4;
        sub_141099560(v10);
    continue_b14:
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    return;
}

void sub_14265e160(struct s_14265e160_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v8, v10;
    void *v2, *v4, *v6, *v11;
    uint64_t v3, v9;
    struct s_14265e160_32 *v5;

    v1 = a1->f0x1dc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1e0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        if (*(uint32_u *)v4 == a2) break;
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) {
            return;
        }
    }
    v5 = (struct s_14265e160_32 *)a1->f0x188_64;
    v6 = (void *)v5->f0x100_64;
    v7 = (uint32_t)sub_141425530(v5->f0xfc_32, v6, a2);
    if (v7 == -1) {
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v6 + (uint64_t)v7 * 24;
        v8 = *(uint32_u *)(v11 + 4);
        v9 = *(uint64_u *)(v11 + 16);
        v10 = ((uint64_t)v6 & 0xffffffffffffff00) | ((*(uint8_t *)(v11 + 8) & 4) >> 2);
    }
    sub_14265e220(v4 + 8, v8, v9, v10);
    sub_14265e220(v4 + 24, v8, v9, v10); return;
}

void sub_14265e220(struct s_14265e220_0 *a1, int32_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_14265e220_32 *v4;
    void *v7, *v9, *v11;
    uint8_t v8;
    bool v10;
    struct s_14265e220_33 *v12;
    struct s_14265e390_0 *v13;
    struct s_14265e220_34 *v14;
    struct s_14265e390_0 *v15;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a1->f0x8_64 + (v1 << 2));
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) goto continue_b13;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) goto continue_b13;
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) goto continue_b13;
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) goto continue_b13;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b13;
        v8 = (int64_t)v1 < a2;
        v9 = v7 + (uint32_t)v3 * v4->f0x8_32;
        v10 = *(uint64_u *)(v9 + 168) == a3;
        sub_14265e390(v9, ((uint64_t)v6 & 0xffffffffffffff00) | v8, a4, v10);
        v11 = (void *)sub_144e3bfa0(v9);
        v12 = (struct s_14265e220_33 *)sub_144e8f430(v11, *(uint32_u *)&g_14999ee54);
        if (v12 != NULL) {
            v13 = (struct s_14265e390_0 *)sub_1421be4e0(v12->f0x38_32);
            if (v13 != NULL) {
                sub_14265e390(v13, (__clobbered_rdx & 0xffffffffffffff00) | v8, a4, v10);
            }
        }
        v14 = (struct s_14265e220_34 *)sub_144e8f430(v11, *(uint32_u *)&g_1492d79dc);
        if (v14 == NULL) goto continue_b13;
        v15 = (struct s_14265e390_0 *)sub_1421be4e0(v14->f0xc_32);
        if (v15 != NULL) {
            sub_14265e390(v15, (__clobbered_rdx & 0xffffffffffffff00) | v8, a4, v10);
        }
    continue_b13:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_32);
    return;
}

void sub_14265e390(struct s_14265e390_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;

    if (a4 != 0) {
        return;
    }
    v1 = a1->f0x34_32;
    if ((uint8_t)sub_144f4e390(a1, 4) != (uint8_t)a2) {
        if ((a3 & (uint8_t)a2) == 1) {
            a1->f0x94_8 = a1->f0x94_8 | 0x80;
        }
        VCALL(a1, 60)(a1, 4, a2, 1);
    }
    if ((v1 & 1) == 0) {
        if ((a1->f0x34_32 & 1) != 0) {
            VCALL(a1, 40)(a1, 0, 1, 0); return;
        }
    }
    return;
}
