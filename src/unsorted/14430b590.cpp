#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430b590.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140014250.h"
#include "unsorted/140034db0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1402f0770.h"
#include "unsorted/140560450.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/143647bd0.h"
#include "unsorted/14430b430.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14521d3d0.h"

void class_1465c7540::vf4()
{
    struct s_14430b590_32 *v1;
    struct s_14430b590_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5;
    struct s_14430b590_34 *v6;
    struct s_14430b590_35 *v8;
    uint8_t v9;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_14430b590_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14430b590_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v6 = ((struct class_14647d6c0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
                if (v6 != NULL) {
                    if ((uint8_t)VCALL(v6, 0)(v6, 0xac7d308f)   != 0) goto L_b9;
                }
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        continue_b7:
            v2 = (struct s_14430b590_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
    v6 = NULL;
L_b9:
    this->f0x30_64 = (uint64_t)v6;
    v7 = (void *)sub_14430b820(((struct s_140001830_35 *)(this->f0x8_64)), ((struct s_14430b820_1 *)(this->f0x10_64)));
    if (v7 == NULL) {
        this->f0x38_64 = 0;
    } else {
        this->f0x38_64 = VCALL(v7, 31)(v7);
        if (this->f0x30_64 != 0) {
            v8 = (struct s_14430b590_35 *)this->f0x8_64;
            if (v8->f0x18_8 != 0) {
                v9 = 1;
            } else {
                local_38 = 0;
                local_40 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_38)));
                sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_40);
                v9 = v8->f0x18_8;
            }
            sub_14430b730(this, v9 & 1);
            sub_1402f0770(((struct s_1400199d0_0 *)(*(uint64_u *)(this->f0x38_64 + 80))), v8->f0x20_32, ((struct s_140034e90_1 *)(*(uint64_u *)(this->f0x30_64 + 40)))); return;
        }
    }
    return;
}

void class_1465c7540::vf6()
{
    sub_14430b730(this, 0); return;
}

int8_t class_1465c7540::vf13()
{
    struct s_14430b6c0_32 *v1;
    uint64_t v2, v4;
    struct s_14004d4a0_0 *v3;
    uint8_t local_11;

    v1 = (struct s_14430b6c0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v2)));
            v4 = *(uint32_u *)(this->f0x8_64 + 28);
            local_11 = 0;
            sub_14004d4a0(v3, v4 | 0x300000000, &local_11);
            sub_14430b730(this, local_11);
            return 1;
        }
    }
    return 0;
}

void sub_14430b730(struct class_1465c7540 *a1, uint8_t a2)
{
    struct s_14430b730_32 *v1;
    struct s_14430b730_33 *v2;
    struct s_14430b730_34 *v3;
    struct s_14430b730_36 *v4;
    struct s_14521d3d0_0 *v5;

    v1 = (struct s_14430b730_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14430b730_33 *)a1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14430b730_34 *)a1->f0x38_64;
    if (v3 == NULL) {
        return;
    }
    if (v2->f0x28_64 == 0 && v3->f0x50_64 != 0) {
        v4 = (struct s_14430b730_36 *)sub_144f12500(v1->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_14521d3d0_0 *)sub_144f97130(64);
        if (v5 != NULL) {
            sub_14521d3d0(v5, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144f124c0(((void *)(v4->f0x30_64)), 0))) + 464) + 8)))) + 136))), 0, 0, 1);
        }
        sub_143647f60(v2, v5);
    }
    if (a1->f0x40_8 != a2) {
        a1->f0x40_8 = a2;
        sub_14025cea0(((struct s_1400199d0_0 *)(*(uint64_u *)(a1->f0x38_64 + 80))), *(uint32_u *)(a1->f0x8_64 + 36), a2); return;
    }
    return;
}

void *sub_14430b820(struct s_14430b820_0 *a1, struct s_14430b820_1 *a2)
{
    void *v1;
    struct s_14430b820_32 *v2;
    uint64_t v3;

    for (;;) {
        if (a2 == NULL) {
            v1 = NULL;
            break;
        }
        v2 = (struct s_14430b820_32 *)a2->f0x8_64;
        if (v2 == NULL) goto continue_14430b83f;
        v3 = v2->f0x8_64;
        if (v3 == a1->f0x10_64) {
            v1 = (uint8_t)VCALL(a2, 0)(a2, 0xa2e57123, v3)   != 0 ? (void *)a2 : NULL;
            break;
        }
    continue_14430b83f:
        a2 = (struct s_14430b820_1 *)a2->f0x18_64;
    }
    return v1;
}
