#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416af0b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140096e60.h"
#include "unsorted/140198510.h"
#include "unsorted/1401f1940.h"
#include "unsorted/141490ec0.h"
#include "unsorted/141b2cb70.h"
#include "unsorted/142e0d5e0.h"
#include "unsorted/1438284d0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/1450563d0.h"

uint64_t class_1465468e0::sub_1416af0b0(struct s_1400016d0_33 *a2, struct s_140080e00_33 *a3)
{
    struct s_1416af0b0_32 *v1;
    struct s_1416af0b0_33 *v2;
    int32_t v3, v4, v6;
    void *v5, *v24, *v25;
    uint64_t v7, v19, v20, v23, v27;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v21, v22, v26;
    uint16_t v28;
    uint16_t local_d6;
    uint8_t local_d4[12];
    uint8_t local_c8[64];

    v1 = (struct s_1416af0b0_32 *)sub_1450569d0(this->f0x38_32, a2);
    v2 = (struct s_1416af0b0_33 *)VCALL(a2, 21)(a2);
    v3 = this->f0x38_32;
    v4 = v2->f0x1d0_32;
    if (v3 >= v4) {
        v5 = ((char *)((void *)v2)) + 416;
        v6 = v3 - v4;
    } else {
        v5 = (void *)(v2->f0x18_64 + 48);
        v6 = v3;
    }
    if (a3->f0x28_16 == 0) {
        return (uint64_t)v5;
    }
    v7 = *(uint64_u *)v5 + ((int64_t)v6 << 6);
    v8 = *(uint128_t *)(v7 + 16);
    v9 = *(uint128_t *)v7;
    v10 = *(uint128_t *)(v7 + 32);
    v11 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    v13 = *(uint32_u *)(v7 + 56);
    v14 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
    v16 = *(uint32_u *)(v7 + 48);
    v17 = v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v18 = *(uint32_u *)(v7 + 52);
    *(ptr_u *)&local_d4[4] = ((char *)((void *)this)) + 184;
    v19 = 0;
    v20 = 0;
    do {
        *(uint32_u *)local_d4 = 0xffffffff;
        v21 = *(uint32_u *)(a3->f0x20_64 + v19);
        if (v21 == 0) goto continue_b6;
        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(sub_144e25940(((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1a0_64))), v21, local_d4) == 0) goto continue_b6;
        local_d6 = (uint16_t)sub_144e25cf0(v1, *(uint32_u *)local_d4);
        v22 = this->f0xbc_32;
        if (v22 == this->f0xb8_32) {
            sub_1438284d0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d4[4])), (v22 > 1 ? v22 >> 1 : 1) + v22);
            v23 = this->f0xbc_32;
        } else {
            v23 = v22;
        }
        v24 = (void *)this->f0xc0_64;
        this->f0xbc_32 = v23 + 1;
        v25 = ((char *)(v24)) + (uint64_t)(uint32_t)v23 * 120;
        if (v24 != NULL) {
            ((struct class_146546908 *)((struct class_146546908 *)v25))->ctor();
        }
        v26 = this->f0x48c_32;
        v27 = a3->f0x20_64;
        v28 = local_d6;
        *(uint128_t *)local_c8 = v14;
        *(uint128_t *)&local_c8[16] = v15;
        *(uint128_t *)&local_c8[32] = v17;
        *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))));
        ((struct class_146546908 *)(v25))->sub_1416af360(a2, local_c8, v28, v27 + v19, v26);
    continue_b6:
        v5 = (void *)(uint64_t)a3->f0x28_16;
        v20 = v20 + 1;
        v19 = v19 + 40;
    } while (v20 < (uint64_t)v5);
    return (uint64_t)v5;
}

struct class_146546908 *class_146546908::ctor()
{
    this->vt = ((struct class_146546908_vtbl *)((void *)&g_146546908));
    this->f0x8_32 = 0xffffffff;
    this->f0xc_16 = 0xffff;
    this->f0x18_64 = (uint64_t)this + 32;
    this->f0x10_64 = 4;
    this->f0x38_64 = (uint64_t)this + 64;
    this->f0x30_64 = 4;
    this->f0x50_64 = (uint64_t)this + 88;
    this->f0x48_64 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0;
    return this;
}

float class_146546908::sub_1416af360(struct s_1400016d0_33 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1416af360_32 *v1;
    struct s_1400746e0_0 *v2;
    struct s_1416af360_33 *v3;
    uint16_t v4;
    int16_t v5;
    uint8_t v6, v9;
    uint128_t v7;
    uint64_t v8, v10, v13, v15, v18, v23, v25;
    uint32_t v11, v12, v14, v17, v22, v24, v28;
    void *v16, *v19, *v21, *v26, *v30;
    struct s_1416af360_34 *v20;
    v256_t v27;
    struct s_1416af360_35 *v29;
    float v31;
    uint16_t local_de;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[44];
    uint8_t local_a8[64];

    v1 = (struct s_1416af360_32 *)a5;
    *(uint32_u *)local_d4 = 0xffffffff;
    if (v1->f0x0_32 != 0) {
        v2 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        if ((uint8_t)sub_1400746e0(v2, v1->f0x0_32, local_d4) != 0) {
            this->f0x8_32 = *(uint32_u *)local_d4;
        }
    }
    if ((uint16_t)a4 != 0xffff) {
        this->f0xc_16 = a4;
    }
    v3 = (struct s_1416af360_33 *)sub_1450569d0(this->f0x8_32, a2);
    v4 = v1->f0x10_16;
    *(uint64_u *)&local_d4[4] = v3->f0x1a8_64;
    if (v4 == 0) {
        v5 = a4;
        v6 = 1;
        v7 = 0;
    } else {
        local_de = a4;
        *(ptr_u *)&local_d4[28] = ((char *)((void *)this)) + 72;
        *(ptr_u *)&local_d4[20] = ((char *)((void *)this)) + 16;
        *(ptr_u *)&local_d4[12] = ((char *)((void *)this)) + 48;
        v8 = 0;
        v9 = 0;
        v7 = 0;
        do {
            local_d8 = 0xffffffff;
            v10 = v8 << 2;
            v11 = *(uint32_u *)(v1->f0x8_64 + v10);
            if (v11 == 0) break;
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(sub_144e25940(((struct s_140007c20_0 *)(v3->f0x170_64)), v3->f0x1a0_64))), v11, &local_d8) == 0) break;
            v12 = local_d8;
            *(ptr_u *)&local_d4[36] = a3;
            v13 = sub_144e25cf0(v3, v12);
            if (v12 != -1) {
                v14 = this->f0x14_32;
                if (v14 == this->f0x10_32) {
                    sub_142e0d5e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d4[20])), (v14 > 1 ? v14 >> 1 : 1) + v14);
                    v15 = this->f0x14_32;
                } else {
                    v15 = v14;
                }
                v16 = (void *)this->f0x18_64;
                this->f0x14_32 = v15 + 1;
                *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = v12;
                v17 = this->f0x34_32;
                if (v17 == this->f0x30_32) {
                    sub_141b2d4e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d4[12])), (v17 > 1 ? v17 >> 1 : 1) + v17);
                    v18 = this->f0x34_32;
                } else {
                    v18 = v17;
                }
                v19 = (void *)this->f0x38_64;
                v20 = ((struct s_140096f50_131 *)(*(ptr_u *)&local_d4[4]));
                this->f0x34_32 = v18 + 1;
                *(uint16_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 1)) = v13;
                v21 = *(ptr_u *)(v20->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v20->f0x20_64 + (int64_t)(int16_t)v13 * 112 + 26) * 5) << 4) + 48);
                v9 = 1;
                v7 = v_fadd32x4(v_fsub32x4(v7, *(uint128_u *)(((char *)(v21)) + 48)), *(uint128_u *)(((char *)(v21)) + 32));
            }
            local_dc = 0xffffffff;
            a3 = *(ptr_u *)&local_d4[36];
            v22 = *(uint32_u *)(v1->f0x18_64 + v10);
            if (v22 == 0) goto continue_b18;
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(sub_144e25940(((struct s_140007c20_0 *)(v3->f0x170_64)), v3->f0x1a0_64))), v22, &local_dc) == 0) goto continue_b18;
            v23 = sub_144e25cf0(v3, local_dc);
            if ((uint16_t)v23 == 0xffff) goto continue_b18;
            v24 = this->f0x4c_32;
            if (v24 == this->f0x48_32) {
                sub_141b2d4e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d4[28])), (v24 > 1 ? v24 >> 1 : 1) + v24);
                v25 = this->f0x4c_32;
                v23 = (uint32_t)v23;
            } else {
                v25 = v24;
            }
            v26 = (void *)this->f0x50_64;
            this->f0x4c_32 = v25 + 1;
            *(uint16_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 1)) = v23;
        continue_b18:
            v8 = v8 + 1;
        } while (v8 < v1->f0x10_16);
        v5 = local_de;
        v6 = v9 ^ 1;
    }
    v27 = *(v256_u *)a3;
    v28 = a6;
    *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)local_a8 = v27;
    this->sub_1416af6d0(a2, local_a8);
    if (((~v6 | (v5 == -1)) & 1) == 0) {
        v29 = ((struct s_140096f50_131 *)(*(ptr_u *)&local_d4[4]));
        v30 = *(ptr_u *)(v29->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v29->f0x20_64 + (int64_t)v5 * 112 + 26) * 5) << 4) + 48);
        v7 = v_fadd32x4(v_fsub32x4(v7, *(uint128_u *)(((char *)(v30)) + 48)), *(uint128_u *)(((char *)(v30)) + 32));
    }
    v31 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6)));
    this->f0x64_f32 = v31;
    this->f0x68_32 = v28;
    return v31;
}

float class_146546908::sub_1416af6d0(void *a2, void *a3)
{
    struct s_1416af6d0_32 *v1;
    int32_t v2, v3, v5;
    void *v4;
    uint64_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;

    v1 = (struct s_1416af6d0_32 *)VCALL(a2, 21)(a2);
    v2 = this->f0x8_32;
    v3 = v1->f0x1d0_32;
    if (v2 >= v3) {
        v4 = ((char *)((void *)v1)) + 416;
        v5 = v2 - v3;
    } else {
        v4 = (void *)(v1->f0x18_64 + 48);
        v5 = v2;
    }
    v6 = *(uint64_u *)v4 + ((int64_t)v5 << 6);
    v7 = *(uint128_t *)(v6 + 16);
    v8 = *(uint128_t *)v6;
    v9 = *(uint128_t *)(v6 + 32);
    v10 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v12 = *(uint32_u *)(v6 + 48);
    v13 = *(uint32_u *)(v6 + 52);
    v14 = *(uint32_u *)(v6 + 56);
    v15 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0))))), *(uint128_u *)(((char *)(a3)) + 48)), 0, 0, 1, 6, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), 0x3f800000);
    v21 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a3)) + 16), 4, 5, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), 0x3f800000);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v20), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4(v20, v20, 1, 2, 4, 7))), *(uint128_u *)(((char *)(a3)) + 32)), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = atan2f(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    this->f0x60_32 = v31;
    return as_f32((uint32_t)v31);
}
