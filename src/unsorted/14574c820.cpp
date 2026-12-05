#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574c820.h"
#include "unsorted/14092c480.h"
#include "unsorted/14129d560.h"
#include "unsorted/145073ad0.h"
#include "unsorted/145073c10.h"

uint64_t class_1465b7af0::sub_14574c820()
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v18, v20, v35, v37;
    struct class_146645950 *v5;
    void *v13;
    float v16, v21, v36, v38;
    uint64_t v17, v34;
    uint8_t v19, v27, v28, v29, v30, v33, v39, v40;
    uint32_t v22, v24, v25, v26;
    bool v23;
    struct s_14574c820_32 *v31;
    struct s_14574c820_33 *v32;
    uint128_t local_78;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v3 = v_sub16x8(v2, v1);
    local_78 = v3;
    v4 = v_shuffle32x4(v_fsub32x4(v2, v1), v3, 0, 1, 2, 7);
    v5 = (struct class_146645950 *)this->f0x8_64;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v13 = ((char *)((void *)this)) + 144;
    v14 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (!(v5->f0x68_f32 > v16)) {
        if (this->f0xfd_8 != 1) {
            return (uint64_t)v5;
        }
        if (!(v5->f0x6c_f32 > v16)) {
            return (uint64_t)v5;
        }
    }
    v17 = sub_145073ad0(1, 1, 0);
    v18 = *(uint128_t *)v13;
    v19 = this->f0xf9_8;
    v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7)));
    v21 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
    v22 = -0.05f >= v21;
    v23 = v19 != 0;
    v24 = v21 >= 0.05f;
    v25 = v23 ? v24 : v22;
    v26 = v23 ? v22 : v24;
    v27 = this->f0x338_8 & 0x7f;
    this->f0x338_8 = ((uint8_t)v25 << 7) | v27;
    v28 = this->f0x339_8 & 0xfe;
    v29 = (((uint64_t)v25 & 0xffffffffffffff00) | v28) + v26;
    this->f0x339_8 = v29;
    if (this->f0xfd_8 == 1) {
        v30 = v28 | (uint8_t)v25;
        this->f0x338_8 = ((uint8_t)v26 << 7) | v27;
        this->f0x339_8 = v30;
        v29 = v30;
    }
    v31 = (struct s_14574c820_32 *)sub_145073c10();
    v32 = (struct s_14574c820_33 *)v31->f0x238_64;
    v33 = v32 == NULL;
    if ((((uint8_t)v17 | ~v19 | v33) & 1) != 0) {
        return ((uint64_t)v31 & 0xffffffffffffff00) | v33;
    }
    v34 = (v32->f0x29c_8 & 2) == 0 ? (uint64_t)v32 + 32 : (uint64_t)v32 + 208;
    if (v19 != 0) {
        v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v5 = (struct class_146645950 *)this->f0x8_64;
    v35 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(v34 + 16)), 0, 0, 1, 2, 7);
    v36 = v5->f0x70_f32;
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000))) > v38)) {
        if (!(v36 > v38)) {
            return (uint64_t)v5;
        }
        v39 = v27;
        v40 = v29 & 0xfe;
    } else {
        v39 = v27 | ((uint8_t)v26 << 7);
        v40 = (v29 & 0xfe) | (uint8_t)v25;
    }
    this->f0x338_8 = v39;
    this->f0x339_8 = v40;
    return (uint64_t)v5;
}
