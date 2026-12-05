#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3b380.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140439a60.h"
#include "unsorted/140502de0.h"
#include "unsorted/140668d50.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/1416fd120.h"
#include "unsorted/1418a55f0.h"
#include "unsorted/142d3b200.h"
#include "unsorted/144668e10.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452da260.h"

uint64_t class_146372970::vf11(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3)
{
    void *v1, *v9, *v10, *v11, *v20, *v21;
    struct s_145224ba0_1 *v2;
    struct s_142d3b380_33 *v3;
    uint64_t v4, v5, v6, v8, v13, v15, v16, v17, v19;
    bool v7, v18;
    struct s_142d3b380_34 *v12;
    struct s_142d3b380_32 *v14;

    v1 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xc210d548);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145224ba0_1 *)VCALL(v1, 7)(v1, __noarg, 0xc210d548);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x28_8 != 1) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) {
                __trap("bp");
            }
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 != v6) {
                v4 = v7 ? v4 : v6;
            } else {
                break;
            }
        }
        v3->f0x10_32 = v3->f0x10_32 + 1;
        v8 = v3->f0x28_64 + v5;
        *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
        v9 = (void *)v3->f0x0_64;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
        if (v3->f0x18_64 != 0) {
            sub_14004c030(v3, v10);
        }
        ((struct class_14665f830 *)((struct class_14665f830 *)v10))->ctor_2(v2);
        sub_1416fcb80(((struct class_14665f830 *)(v10)), 2);
        v11 = ((char *)(v10)) + 840;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 0x80;
        *(uint64_u *)(((char *)(v10)) + 608) = 0x3300000001;
        if ((uint8_t)sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xb794a627, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x29_8) == 0) {
            return (uint64_t)v10;
        }
        v12 = (struct s_142d3b380_34 *)sub_1452da260(a2);
        if (v12 == NULL) {
            return (uint64_t)v10;
        }
        v12->f0x15d1_8 = v12->f0x15d1_8 & 0xf7;
        return (uint64_t)v10;
    }
    v13 = VCALL(v1, 10)(v1);
    if (v13 == 0) {
        return 0;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) {
            __trap("bp");
        }
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    v14->f0x10_32 = v14->f0x10_32 + 1;
    v19 = v14->f0x28_64 + v16;
    *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
    v20 = (void *)v14->f0x0_64;
    if (v20 != NULL) {
        v10 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
        if (v14->f0x18_64 != 0) {
            sub_14004c030(v14, v10);
        }
        ((struct class_146660100 *)((struct class_146660100 *)v10))->ctor_2(((void *)(v13)));
        v21 = ((char *)(v10)) + 304;
        *(uint32_u *)v21 = *(uint32_u *)v21 | 0x88000002;
        sub_1418a7be0(a2, 1, 1);
        return (uint64_t)v10;
    }
    __trap("bp");
}
