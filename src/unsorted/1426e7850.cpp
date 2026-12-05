#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e7850.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140668d50.h"
#include "unsorted/14139edb0.h"
#include "unsorted/1415503b0.h"
#include "unsorted/141550c90.h"
#include "unsorted/1415510f0.h"
#include "unsorted/1416fd120.h"
#include "unsorted/1426e3a30.h"
#include "unsorted/1426e7790.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1452da260.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/145311e80.h"

uint64_t class_14620f9d0::vf50(struct s_1400016d0_33 *a2, struct s_1426e3a30_2 *a3)
{
    uint64_t v1, v5, v6, v7, v9, v14, v22, v23, v24, v26;
    void *v2, *v10, *v19, *v20, *v27;
    struct s_1426e7850_32 *v3;
    struct s_1426e7850_33 *v4;
    bool v8, v25;
    struct class_14652e0f0 *v11;
    uint32_t v12, v13, v16, v17, v18;
    struct s_1426e7850_34 *v15;
    struct s_1426e7850_35 *v21;
    uint8_t local_48[24];

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = ((char *)((void *)this)) + 160;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_1426e7850_32 *)sub_1452da260(a2);
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((v3->f0x15cb_8 & 2) != 0) {
        if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v3)) + 4256))) != 0) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = v4->f0x20_64;
                v8 = v5 == v7;
                v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
                if (v5 == v7) {
                    v4->f0x10_32 = v4->f0x10_32 + 1;
                    v9 = v4->f0x28_64 + v6;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                    v10 = (void *)v4->f0x0_64;
                    if (v10 == NULL) break;
                    v11 = ((struct class_14652e0f0 *)(((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5));
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v11);
                    }
                    ((struct class_14652e0f0 *)(v11))->ctor(0);
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_48);
                    sub_1415503b0(((struct s_14139f5f0_0 *)(v11)), local_48, 0, 0);
                    sub_141550c90(((struct s_14139f5f0_0 *)(v11)), ((struct s_1401013c0_1 *)(v2)));
                    v12 = this->f0xe4_32 == 0 ? (uint32_t)144 : 342;
                    goto L_b30;
                }
                v5 = v8 ? v5 : v7;
            }
            __trap("bp");
        }
    }
    v13 = this->f0xc8_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v1 = (v14 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
    if (v15 == NULL) {
        v1 = (v14 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    v17 = (v16 >> 17) & 0x3ff;
    if (v17 != v13 >> 22) {
        v1 = (v14 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v18 = v15->f0x30_32;
    if ((v16 & v18) != v18) {
        v1 = (v14 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v19 = (void *)v15->f0x0_64;
    if (v19 == NULL) {
        v1 = (v14 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (*(uint8_t *)(((char *)(v19)) + v15->f0x8_32 * (uint32_t)v14 + 48) != 3) {
        v1 = (v14 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v20 = ((char *)(v19)) + (uint32_t)v14 * v15->f0x8_32;
    v14 = sub_144fe0120(((struct s_1400016d0_33 *)(v20)), a2, 1, ((uint64_t)v17 & 0xffffffffffffff00) | 1, 1, 1);
    if ((uint8_t)v14 != 0) {
        v1 = (v14 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = this->f0xe4_32 == 0 ? (uint32_t)144 : 342;
    v22 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0x1fffe) break;
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = v21->f0x20_64;
        v25 = v22 == v24;
        v21->f0x20_64 = v25 ? (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000) : v24;
        if (v22 == v24) {
            v21->f0x10_32 = v21->f0x10_32 + 1;
            v26 = v21->f0x28_64 + v23;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v21->f0x30_32;
            v27 = (void *)v21->f0x0_64;
            if (v27 == NULL) break;
            v11 = ((struct class_14652e0f0 *)(((char *)(v27)) + v21->f0x8_32 * (uint32_t)v22));
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v11);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v11))->ctor_2(((struct s_1400016d0_33 *)(v20)));
            goto L_b30;
        }
        v22 = v25 ? v22 : v24;
    }
    __trap("bp");
L_b30:
    ((void (*)(FD_ANYARGS))sub_1452dfc40)(a3, v11,   &v14);
    a3->f0x15_8 = 0;
    a3->f0x10_32 = v12;
    v1 = (v14 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
