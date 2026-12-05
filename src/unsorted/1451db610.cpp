#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451db610.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a040.h"
#include "unsorted/1403205a0.h"
#include "unsorted/144e44170.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1451db8e0.h"

void class_1465c7490::vf4(struct s_1400016d0_33 *a2)
{
    struct s_1451db610_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v19, v22, v31;
    int32_t v8, v11, v26, v33;
    void *v9, *v34;
    bool v10;
    float v18, v23, v27, v30;
    uint32_t v20, v21, v24, v29, v32;
    uint64_t v25, v28;
    uint128_t local_68;

    v1 = (struct s_1451db610_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    sub_144e44170(v1->f0x8_64, &local_68);
    v7 = local_68;
    v8 = this->f0x78_32;
    v9 = ((char *)((void *)this)) + 48;
    v10 = v8 < 4;
    v11 = v10 ? v8 : 4;
    v12 = v_shuffle32x4(v_fmul32x4(v7, v2), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v7, v3), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v4, v7), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    if (v8 == 0) {
        v18 = *(float_u *)&g_14abbef4c;
        if (!(v18 > 0.0f)) {
            return;
        }
        v19 = (uint128_t)as_u32(1.0f / v18);
        v20 = 0;
        v21 = as_u32(v18);
        v22 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fsub32x4(v17, v17));
    } else {
        v23 = *(float_u *)&g_14abbef4c;
        v24 = this->f0x74_32;
        v25 = (uint32_t)(v8 - v11) + (uint64_t)v24;
        v26 = v25 + 1;
        if (v8 < 2) {
            v27 = v23;
        } else {
            v28 = v8 + v24;
            v29 = v11 - 1;
            v30 = v23;
            do {
                v27 = v30 + *(float_u *)(((char *)((void *)this)) + 60 + ((int64_t)(int32_t)((uint32_t)v28 - (((int32_t)v28 > -1 ? (uint32_t)v28 : (uint32_t)(v28 + 3)) & 0xfffffffc)) << 4));
                v28 = (uint32_t)v28 - 1;
                v29 = v29 - 1;
                v30 = v27;
            } while (v29 != 0);
        }
        if (!(v27 > 0.0f)) {
            return;
        }
        v31 = (uint128_t)as_u32(1.0f / v27);
        v22 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fsub32x4(v17, *(uint128_u *)(((char *)(v9)) + ((int64_t)(int32_t)(v26 - ((v26 > -1 ? (uint32_t)v26 : (uint32_t)(v25 + 4)) & 0xfffffffc)) << 4))));
        if (v8 != 4) {
            if (!v10) goto L_b13;
            v20 = v8;
            v21 = as_u32(v23);
        } else {
            this->f0x74_32 = v24 != 3 ? v24 + 1 : 0;
            v20 = 3;
            v21 = as_u32(v23);
        }
    }
    v32 = this->f0x70_32;
    v33 = v32 != 3 ? v32 + 1 : 0;
    v34 = ((char *)(v9)) + ((int64_t)v33 << 4);
    *(uint64_u *)v34 = v17;
    *(uint32_u *)(((char *)(v34)) + 8) = (uint32_t)(v17 >> 64);
    *(uint32_u *)(((char *)(v34)) + 12) = v21;
    this->f0x70_32 = v33;
    this->f0x78_32 = v20 + 1;
L_b13:
    sub_1451db8e0(((struct class_1465c7450 *)(this)), 0xc8d91bf7, v22, a2, 0);
    sub_1451db8e0(((struct class_1465c7450 *)(this)), 0xad4ee4df, v_shuffle32x4(v22, v22, 1, 1, 3, 3), a2, 0);
    sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x9b084052, v_shuffle64x2(v22, v22, 1, 2), a2, 0);
    return;
}
