#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e4de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402af490.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/141607eb0.h"
#include "unsorted/141929080.h"
#include "unsorted/141b22d00.h"
#include "unsorted/1426e3a30.h"
#include "unsorted/1426e4b70.h"
#include "unsorted/1434f27b0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e58980.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1456ca910.h"
#include "unsorted/1456cb0e0.h"

uint64_t class_14620b770::vf50(struct s_140001440_32 *a2, struct s_1426e3a30_2 *a3)
{
    uint32_t v1, v13, v14, v18, v19, v22, v23, v27, v28;
    struct s_1426e4de0_32 *v2;
    uint64_t v3, v6, v7, v8, v10, v15, v16, v24, v25, v31, v32, v33, v35;
    struct s_141609740_0 *v4;
    struct s_1426e4de0_34 *v5;
    bool v9, v34;
    void *v11, *v12, *v36, *v37;
    struct s_1426e4de0_35 *v17;
    uint128_t v20, v29;
    uint8_t v21;
    struct s_1426e4de0_33 *v26;
    struct s_1426e4de0_36 *v30;
    struct s_1450cb0e0_0 *v38;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_58;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1426e4de0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (sub_144e58980(v1) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_141609740_0 *)sub_144dd79f0(v1);
    if ((this->f0xc8_8 & 2) != 0) {
        if (v4 == NULL) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = (struct s_141609740_0 *)sub_141609770(v4);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v12);
                }
                local_118 = *(uint128_t *)(((char *)((void *)this)) + 224);
                v13 = this->f0xcc_32;
                v14 = this->f0xd0_32;
                v15 = (uint64_t)v13 & 0x1ffff;
                if (v15 == 0x1ffff) {
                    v16 = 0;
                } else {
                    v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v17 != NULL) {
                        v18 = v17->f0x30_32;
                        v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                        v16 = (((v13 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0;
                    } else {
                        v16 = 0;
                    }
                }
                local_d8 = *(uint128_t *)(((char *)((void *)this)) + 176);
                v20 = this->f0xc0_32;
                local_e8 = *(uint128_t *)(((char *)((void *)this)) + 160);
                ((struct class_146416900 *)((struct class_146416900 *)v12))->ctor(&local_e8, v20, &local_d8, v16, v14, v14, ((uint64_t)(&local_118)), 0, 0, 0);
                ((void (*)(FD_ANYARGS))sub_1452dfc40)(a3, v12,   &v4);
                a3->f0x15_8 = 0;
                a3->f0x10_32 = 436;
                v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
    if (v4 == NULL) {
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_141609740_0 *)sub_141609740(v4);
    if ((uint8_t)(uint64_t)v4 == 0) {
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v21 = this->f0xf0_8;
    local_128 = *(uint128_t *)(((char *)((void *)this)) + 224);
    v22 = this->f0xcc_32;
    v23 = this->f0xd0_32;
    v24 = (uint64_t)v22 & 0x1ffff;
    if (v24 == 0x1ffff) {
        v25 = 0;
    } else {
        v26 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v26 != NULL) {
            v27 = v26->f0x30_32;
            v28 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
            v25 = (((v22 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64 : 0;
        } else {
            v25 = 0;
        }
    }
    local_f8 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v29 = this->f0xc0_32;
    local_108 = *(uint128_t *)(((char *)((void *)this)) + 160);
    ((struct class_1465f6260 *)((struct class_1465f6260 *)&local_c8))->ctor(this->f0xc4_32, &local_108, v29, ((uint64_t)(&local_f8)), v25, v23, ((uint64_t)(&local_128)), v21, 0, 0, 0);
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v31 = v30->f0x20_64;
    for (;;) {
        if ((uint32_t)v31 == 0x1fffe) break;
        v32 = (uint64_t)(uint32_t)v31 << 2;
        v33 = v30->f0x20_64;
        v34 = v31 == v33;
        v30->f0x20_64 = v34 ? (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000) : v33;
        if (v31 == v33) {
            v30->f0x10_32 = v30->f0x10_32 + 1;
            v35 = v30->f0x28_64 + v32;
            *(uint32_u *)v35 = *(uint32_u *)v35 | v30->f0x30_32;
            v36 = (void *)v30->f0x0_64;
            if (v36 == NULL) break;
            v37 = ((char *)(v36)) + v30->f0x8_32 * (uint32_t)v31;
            if (v30->f0x18_64 != 0) {
                sub_14004c030(v30, v37);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v37))->ctor_18(((struct s_1434f27b0_1 *)(&local_c8)));
            sub_1452dfc40(a3, ((struct s_1401774e0_36 *)(v37)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 436;
            local_c8 = (uint64_t)&g_1465f6260;
            v38 = (struct s_1450cb0e0_0 *)local_58;
            if (v38 == NULL) {
                v4 = (struct s_141609740_0 *)&g_1465f6260;
                v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v4 = (struct s_141609740_0 *)sub_1450cb0e0(v38, &local_58);
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v31 = v34 ? v31 : v33;
    }
    __trap("bp");
}
