#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a91e0.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/14026a8d0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1404f1710.h"
#include "unsorted/14050c850.h"
#include "unsorted/1405c6480.h"
#include "unsorted/1408faca0.h"
#include "unsorted/140af4e50.h"
#include "unsorted/140eccb60.h"
#include "unsorted/141457d00.h"
#include "unsorted/1438b2f40.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ecf830.h"

void sub_1438a91e0(struct class_146519000 *a1)
{
    struct s_1438a91e0_32 *v1;
    struct s_1438a91e0_33 *v2;

    v1 = (struct s_1438a91e0_32 *)a1->f0x700_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1438a91e0_33 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v2->f0xd0_32 & 0x7ff) == 116 && (a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
    }
    sub_141459430(((struct s_1401774e0_36 *)(a1)), v1->f0x40_64 == 0 ? (uint32_t)0 : 25); return;
}

int8_t sub_1438a9250(uint32_t a1)
{
    return (a1 & 0x1fc0000) == 0x640000;
}

uint64_t sub_1438a9260(struct class_146519000 *a1)
{
    struct s_1438a9260_32 *v1;
    uint8_t v2;

    sub_1408faca0(a1);
    if (((struct class_146519000 *)(a1))->vf70(0) != 0) {
        return sub_14145f0e0(a1);
    }
    v1 = (struct s_1438a9260_32 *)sub_14026a8d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (v1 != NULL) {
        v2 = v1->f0xfa_8 - 9;
        if (v2 <= 2) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
        }
    }
    return sub_1414597e0(a1);
}

void sub_1438a92c0(struct class_146519000 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    sub_140af4e50(a1, __noarg, __noarg, a4);
    sub_144ecf9b0(); return;
}

void sub_1438a92e0(struct class_146519000 *a1)
{
    struct s_1438a92e0_33 *v1;
    uint32_t v2, v4, v5;
    struct s_1438a92e0_34 *v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1438a92e0_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
        if ((uint8_t)sub_1408fbb50(a1) != 0) {
            sub_141459430(((struct s_1401774e0_36 *)(a1)), 2);
            sub_144ecf9b0(); return;
        }
    }
    sub_1408faca0(a1);
    v2 = a1->f0x1e8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((v2 ^ v4) <= 0x1ffff) {
            v5 = v3->f0x30_32;
            if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                sub_14145f0e0(a1);
                sub_144ecf9b0(); return;
            }
        }
    }
    if (a1->f0x4e4_8 != 1) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x488_8 == 1) {
        if ((uint8_t)sub_1438b40c0(a1) != 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_1414597e0(a1);
    sub_144ecf9b0(); return;
}

void sub_1438a93b0(struct class_146519000 *a1)
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    a1->f0x64a_8 = a1->f0x64a_8 & 0xf7;
    sub_144ecf9b0(); return;
}

uint64_t sub_1438a93d0(struct s_1438a93d0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_4[4];

    v1 = a2 == 0;
    if (((a1 == NULL) | v1) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = a1->f0xd0_32 & 0x7ff;
        if (v3 != 116) {
            v2 = v3;
        } else {
            v2 = VCALL(a1, 6)(a1, 0, 0, local_4);
        }
    }
    return v2;
}

void sub_1438a9410(struct class_146519000 *a1)
{
    struct s_1438a9410_32 *v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (!(a1->f0xd4_f32 > *(float_u *)&g_14a951c28)) {
        if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    v1 = (struct s_1438a9410_32 *)a1->f0x700_64;
    if (v1 != NULL && v1->f0x40_64 != 0) {
        sub_1438a91e0(a1);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1438b4060(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    sub_141459430(((struct s_1401774e0_36 *)(a1)), 0);
    sub_144ecf9b0(); return;
}
