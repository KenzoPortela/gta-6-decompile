#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3d200.h"
#include "unsorted/140092750.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180f00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/14025ea20.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/1402c03c0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140773210.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141d65160.h"
#include "unsorted/141d65210.h"
#include "unsorted/141d65280.h"
#include "unsorted/14503d800.h"
#include "unsorted/145182060.h"
#include "unsorted/1453896f0.h"

void *class_14663c750::vf1(void *a2, struct s_140180f00_0 *a3)
{
    uint64_t v1, v3, v4, v6;
    struct s_145b3d200_32 *v2, *v5;

    v1 = sub_141d65160(a3);
    v2 = (struct s_145b3d200_32 *)this->f0x48_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_64;
        v2->f0x18_64 = v3 - 1;
        if (v3 == 1) {
            sub_1402bd1e0(v2);
        }
    }
    this->f0x48_64 = v1;
    v4 = sub_145b3d280(this);
    v5 = (struct s_145b3d200_32 *)this->f0x48_64;
    if ((uint8_t)v4 == 0) {
        if (v5 != NULL) {
            v6 = v5->f0x18_64;
            v5->f0x18_64 = v6 - 1;
            if (v6 == 1) {
                sub_1402bd1e0(v5);
            }
        }
        this->f0x48_64 = 0;
    } else if (v5 != NULL) {
        v5->f0x18_64 = v5->f0x18_64 + 1;
        *(ptr_u *)a2 = v5;
        return a2;
    }
    v5 = NULL;
    *(ptr_u *)a2 = v5;
    return a2;
}

int32_t sub_145b3d280(struct class_14663c750 *a1)
{
    uint64_t v1, v20, v25, v27, v29, v30, v31, v32;
    void *v2, *v3, *v4, *v6, *v7, *v9, *v16, *v18, *v19, *v22, *v23, *v26, *v28, *v42, *v44;
    struct class_14663ef50 *v5;
    struct class_14663f008 *v8;
    struct s_145b3d280_32 *v10;
    float v11, v12, v13, v14, v37, v38, v39, v40;
    struct s_145b3d280_35 *v15;
    struct class_1466321a0 *v17;
    uint32_t v21;
    struct s_145b3d280_38 *v24;
    uint128_t v33, v34, v35, v36;
    struct s_145b3d280_34 *v41;
    struct class_1466321a0 *v43;
    struct class_14663f008 *v45;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[16];
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[56];

    v1 = a1->f0x48_64;
    v2 = *(ptr_u *)&g_14abcc310;
    v3 = *(ptr_u *)v2;
    local_118 = v1;
    v4 = (void *)VTCALL(v3, 15)(v2, v1);
    v5 = (struct class_14663ef50 *)VCALL(v4, 10)(v4, 128, 0);
    v6 = ((char *)((void *)v5)) + 104;
    v5->f0x8_32 = 1;
    v5->f0x10_32 = 0;
    v7 = ((char *)((void *)v5)) + 24;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v5)) + 40) = v256(0, 0, 0, 0);
    v5->f0x48_64 = (uint64_t)v6;
    *(uint128_u *)(((char *)((void *)v5)) + 80) = 0;
    v5->f0x60_32 = 0;
    v5->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
    *(uint128_u *)v6 = 0;
    v5->f0x78_64 = 0;
    *(uint32_u *)local_110 = 0;
    local_120 = (uint64_t)v4;
    v8 = (struct class_14663f008 *)VCALL(v4, 10)(v4, 80, 0);
    v8->f0x8_32 = 1;
    v9 = ((char *)((void *)v8)) + 32;
    v8->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
    *(uint128_u *)&v8->f0x10_64 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(v9)));
    v8->f0x40_32 = 0xffffffff;
    v8->f0x44_16 = 0;
    v8->f0x46_8 = 0;
    v10 = (struct s_145b3d280_32 *)a1->f0xd0_64;
    *(ptr_u *)&local_110[8] = v8;
    if (v10 == NULL) {
        sub_14059a140(v5, 0, 0);
        sub_14059adf0(v5, 0.0, 0.0);
        sub_140598eb0(v5, 1.0f, 1.0f);
        v11 = v5->f0x5c_f32;
        v12 = v5->f0x54_f32;
        v13 = v5->f0x58_f32;
        if (f32_lessgreater(v11, v12)) {
            sub_140598eb0(v5, v12, v13);
        } else if (!f32_unordered(v11, v12)) {
            v14 = v5->f0x60_f32;
            if (f32_lessgreater(v14, v13)) {
                sub_140598eb0(v5, v12, v13);
            } else if (f32_unordered(v14, v13)) {
                sub_140598eb0(v5, v12, v13);
            }
        } else {
            sub_140598eb0(v5, v12, v13);
        }
        sub_140092750(local_a8, v5->f0x48_64);
        v15 = ((struct s_14025e3c0_34 *)(*(ptr_u *)local_a8));
        sub_141d65280(((struct s_1402c03c0_38 *)(v15)), v15->f0x8_64 + 1);
        *(uint8_t *)(v15->f0x0_64 + v15->f0x8_64 - 1) = 6;
        v5->f0x10_32 = 5;
        sub_140ebb470(v5);
        v16 = (void *)local_120;
        v17 = (struct class_1466321a0 *)VCALL(v16, 10)(v16, 144, 0);
        ((struct class_1466321a0 *)(v17))->ctor(((struct class_146568df0 *)(v5)), 0);
        sub_141d65210(((struct s_14025e3c0_34 *)(local_118)), v17);
        v18 = (void *)v17->f0x10_64;
        v19 = ((char *)((void *)v17)) + 16;
        v20 = 0;
        ((fn_t)*(uint64_u *)(((char *)(v18)) + 16))(v19);
        v21 = (v20 & 0xffffffffffffff00) | 1;
    } else {
        v22 = (void *)v10->f0x18_64;
        if ((uint32_t)VCALL(v22, 3)(v22)   == 0) {
            v23 = (void *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16);
            v24 = (struct s_145b3d280_38 *)VCALL(v23, 3)(v23, 14);
            if (v24 == NULL) {
                v21 = 0;
                goto L_b17;
            }
            sub_14503e5c0(v24);
            v25 = *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 72);
            *(uint32_u *)local_a8 = 3;
            *(uint64_u *)&local_a8[8] = v25;
            *(uint64_u *)&local_a8[16] = 0x100000001;
            *(v256_u *)&local_a8[24] = v256(0, 0, 0, 0);
            v26 = (void *)VCALL(v24, 4)(v24, local_a8, *(uint64_u *)(a1->f0xd0_64 + 24));
            if (v26 != NULL) {
                VCALL(v26, 1)(v26);
                v27 = 0;
            } else {
                v27 = 1;
            }
        } else {
            v26 = *(ptr_u *)(a1->f0xd0_64 + 24);
            if (v26 == NULL) {
                v27 = 1;
            } else {
                VCALL(v26, 1)(v26);
                VCALL(v26, 1)(v26);
                v27 = 0;
            }
        }
        v28 = (void *)v8->f0x10_64;
        if (v28 != NULL) {
            VCALL(v28, 2)(v28);
        }
        v8->f0x10_64 = (uint64_t)v26;
        if ((uint8_t)v27 != 0) {
            if (v26 == NULL) {
                v21 = 0;
            } else {
                VCALL(v26, 2)(v26);
                v21 = 0;
            }
        } else {
            sub_14538eaf0(((struct s_140185980_3 *)(v9)));
            *(v256_u *)v9 = v_fmul32x8(v256(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(v256_u *)v9);
            v8->f0x44_16 = 1;
            v29 = a1->f0xa0_64;
            v30 = a1->f0x98_64;
            v31 = v29 == 0 ? v30 : v29;
            v32 = ((uint8_t)v31 & 1) == 0 ? v31 : v31 - 1;
            if (v32 == 0) {
                v8->f0x45_8 = 1;
            } else if (*(uint8_t *)(((char *)(sub_145b3d820(v30, v29))) + 164) == 1) {
                v8->f0x45_8 = 1;
            }
            VCALL(v26, 6)(v26, &local_b8, v32);
            sub_14538eaf0(((struct s_140185980_3 *)(local_a8)));
            VCALL(v26, 14)(v26, local_a8);
            v33 = *(uint128_t *)local_a8;
            *(uint128_t *)local_c8 = 0;
            v34 = local_b8;
            local_e8 = *(uint128_t *)&local_a8[16];
            local_d8 = v33;
            local_f8 = v_fadd32x4(v_shuffle16x8(v34, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v34, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080)));
            sub_145183200(&local_d8, &local_e8, local_c8, &local_f8);
            sub_14025ea20(((struct s_1401ca7b0_38 *)(v7)), ((struct s_14025ea20_1 *)(local_110)));
            sub_14059a140(v5, 1, 0);
            sub_14059adf0(v5, 0.0, 0.0);
            v35 = sub_145389d90(*(float_u *)&local_c8[8] - *(float_u *)local_c8);
            sub_140598eb0(v5, v35, 0.0);
            v36 = sub_145389d90(*(float_u *)&local_c8[12] - *(float_u *)&local_c8[4]);
            sub_140598eb0(v5, v35, v36);
            sub_140598eb0(v5, 0.0, v36);
            v37 = v5->f0x5c_f32;
            v38 = v5->f0x54_f32;
            v39 = v5->f0x58_f32;
            if (f32_lessgreater(v37, v38)) {
                sub_140598eb0(v5, v38, v39);
            } else if (f32_unordered(v37, v38)) {
                sub_140598eb0(v5, v38, v39);
            } else {
                v40 = v5->f0x60_f32;
                if (f32_lessgreater(v40, v39)) {
                    sub_140598eb0(v5, v38, v39);
                } else if (f32_unordered(v40, v39)) {
                    sub_140598eb0(v5, v38, v39);
                }
            }
            sub_140092750(&local_100, v5->f0x48_64);
            v41 = (struct s_145b3d280_34 *)local_100;
            sub_141d65280(v41, v41->f0x8_64 + 1);
            *(uint8_t *)(v41->f0x0_64 + v41->f0x8_64 - 1) = 6;
            v5->f0x10_32 = 5;
            sub_140ebb470(v5);
            v42 = (void *)local_120;
            v43 = (struct class_1466321a0 *)VCALL(v42, 10)(v42, 144, 0);
            ((struct class_1466321a0 *)(v43))->ctor(((struct class_146568df0 *)(v5)), 0);
            sub_141d65210(((struct s_14025e3c0_34 *)(local_118)), v43);
            VCALL(&v43->f0x10_64, 2)(((char *)((void *)v43)) + 16);
            v44 = *(ptr_u *)v26;
            ((fn_t)*(uint64_u *)(((char *)(v44)) + 16))(v26);
            v21 = (v27 & 0xffffffffffffff00) | 1;
        }
    }
L_b17:
    v45 = ((struct class_14663f008 *)(*(ptr_u *)&local_110[8]));
    if (v45 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v45)));
    }
    sub_14503e5c0(((struct class_146568df0 *)(v5)));
    return v21;
}

void *sub_145b3d820(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a2 != 0 ? a2 : a1;
    return (void *)(((uint8_t)v1 & 1) == 0 ? v1 : v1 - 1);
}
