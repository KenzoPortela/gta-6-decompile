#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446419f0.h"
#include "unsorted/140003340.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/140067900.h"
#include "unsorted/14008e810.h"
#include "unsorted/14026e850.h"
#include "unsorted/140300830.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a10c00.h"
#include "unsorted/1412f1610.h"
#include "unsorted/1413a8250.h"
#include "unsorted/1418b0330.h"
#include "unsorted/1418b0370.h"
#include "unsorted/1430c57f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144fae540.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/145033df0.h"
#include "unsorted/1450bb4a0.h"

void class_1466605f0::vf12(struct s_1446419f0_1 *a2)
{
    void *v1;
    struct s_1446419f0_32 *v2;
    struct s_1446419f0_33 *v3, *v20, *v26;
    struct s_1446419f0_34 *v4;
    uint16_t v5;
    uint128_t v6, v12, v14, v16, v17, v18, v29, v32, v35, v36, v39, v42, v44;
    uint32_t v7, v8, v9, v15, v22, v30, v33, v41;
    uint64_t v10, v13, v27, v43;
    struct s_1446419f0_1 *v11;
    struct s_1446419f0_36 *v19;
    struct s_1446419f0_37 *v21;
    struct s_1446419f0_38 *v23;
    struct s_1446419f0_39 *v24;
    struct class_1463cbb20 *v25;
    struct s_1446419f0_40 *v28;
    struct s_1446419f0_41 *v31;
    float v34, v37, v38, v40;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = ((char *)((void *)this)) + 1552;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_1446419f0_32 *)this->f0x10_64;
    v3 = (struct s_1446419f0_33 *)this->f0x5f0_64;
    if (v3 != NULL) {
        if (*(uint8_t *)(((char *)((void *)v3)) + (uint64_t)v3->f0x180_32 * 320 + 400) != 0 && (this->f0xa9b_8 & 2) == 0) {
            v4 = (struct s_1446419f0_34 *)sub_1418b0330(v3);
            if (v4 != NULL) {
                v5 = v4->f0x20_16;
                if (v5 != 0) {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
                    v7 = 0;
                    do {
                        v8 = *(uint32_u *)(((char *)(sub_140300cf0(((void *)(v4->f0x18_64)), v4->f0x20_16, v7))) + 48);
                        ((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf35(((struct s_1402c5990_0 *)(local_f0)), v8, 0, 0);
                        v9 = *(uint32_u *)local_f0;
                        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
                        if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b10;
                        v11 = ((struct s_1446419f0_1 *)(*(ptr_u *)v10));
                        if (v11 != NULL && v11->f0x156_8 == 1) {
                            v12 = *(uint128_t *)(((char *)((void *)v11)) + 128);
                            v13 = *(uint64_u *)local_f0;
                            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            local_d8 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v12);
                            sub_14026e850(&local_e8, ((struct s_14002cd70_0 *)(v11)), v13, ((uint64_t)(&local_d8)), (uint32_t)(uint16_t)v6 | 0x10000);
                            *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, local_e8);
                        }
                    continue_b10:
                        v15 = v7 + 1;
                        v7 = v15;
                    } while (v5 != v7);
                    v16 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v5);
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = rcpps(v17);
                    *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), *(uint128_u *)v1);
                }
            }
        }
    }
    v19 = (struct s_1446419f0_36 *)this->f0x128_64;
    if (v19 != NULL) {
        v20 = (struct s_1446419f0_33 *)this->f0x5f0_64;
        if (v20 != NULL && (v20->f0x3f_8 & 2) != 0) {
            v21 = (struct s_1446419f0_37 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
            if (v21 != NULL) {
                v22 = v19->f0xb0_32;
                if ((v22 & 0x18000000) != 0) {
                    if ((v22 >> 27) & 1) {
                        v21->f0x222_8 = v21->f0x222_8 | 0x10;
                    }
                    if ((v22 >> 28) & 1) {
                        v21->f0x222_8 = v21->f0x222_8 | 8;
                    }
                }
                v23 = (struct s_1446419f0_38 *)sub_140a111f0(v21->f0x14c_32, ((void *)(v21->f0x150_64)), 0x19c16246);
                if (v23 != NULL) {
                    v24 = (struct s_1446419f0_39 *)sub_144eda700(v2->f0x9c_32);
                    if (v24 != NULL) {
                        sub_1412f1610(v21, 0x19c16246);
                        v24->f0x600_64 = v23->f0x38_64;
                    }
                }
            }
        }
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return;
    }
    if ((uint8_t)sub_14501bbd0(this->f0x220_32, this->f0x270_8) != 0) {
        a2->f0x4_8 = 1;
        return;
    }
    v25 = (struct class_1463cbb20 *)this->f0x7d0_64;
    if ((uint8_t)v25->vt->vf3(v25)   != 0) {
        a2->f0x4_8 = 1;
        return;
    }
    v26 = (struct s_1446419f0_33 *)this->f0x5f0_64;
    if (v26 == NULL || (v26->f0x38_8 & 8) != 0) {
        a2->f0x4_8 = 1;
        return;
    }
    v27 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v27 != 0) {
        if (!(v26->f0x50_f32 >= v26->f0x70_f32)) {
            v28 = (struct s_1446419f0_40 *)sub_144ecfea0(((void *)(v27)));
            v29 = *(uint128_t *)v28;
            v30 = v28->f0x10_32;
            v31 = (struct s_1446419f0_41 *)sub_145033e90(((void *)(v27)));
            v32 = *(uint128_t *)v31;
            v33 = v31->f0x10_32;
            v34 = as_f32((uint32_t)sub_1430c57f0(v26));
            if (v34 > 0.0f) {
                local_b8 = v32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v33, 1,   &v35);
                local_c8 = v29;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v30, 1,   &v36);
                v37 = as_f32((uint32_t)v35) - as_f32((uint32_t)v36);
                v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v39 = fmodf(v38 + v37, 6.2831855f);
                v40 = as_f32((uint32_t)v39) - v38;
                v41 = v2->f0x9c_32;
                v42 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
                v43 = sub_144e63d10(v41);
                sub_144fae540(*(uint64_u *)(sub_1450bb780(v41) + 8), &local_e8);
                v44 = insert128(v42, as_u32(as_f32((uint32_t)v42) / v34), 0, 32);
                *(uint128_t *)(v43 + 1584) = v_fadd32x4(v_shuffle32x4(v44, v44, -1, -1, 4, -1), local_e8);
            }
        }
    }
    a2->f0x4_8 = 1;
    return;
}
