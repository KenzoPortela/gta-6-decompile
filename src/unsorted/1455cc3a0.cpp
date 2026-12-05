#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cc3a0.h"
#include "unsorted/140835770.h"

void class_1465f7020::vf10(void *a2)
{
    uint8_t v1, v6, v41;
    uint128_t v2, v3, v10, v11, v12, v14, v17, v18, v19, v24, v55;
    float v4, v21, v27, v28, v29, v30, v32, v35, v37, v38, v49, v50, v52, v54, v56, v57;
    uint64_t v5, v8, v15, v20, v22, v23, v25, v33, v34, v36, v42, v48;
    void *v7, *v9, *v13, *v16, *v26, *v44, *v45, *v46, *v47, *v51, *v53;
    bool v31;
    v256_t v39, v40;
    uint32_t v43;

    if (this->f0x12_8 != 0) {
        return;
    }
    if (this->f0x648_8 != 0) {
        v1 = this->f0x10_8;
        if (v1 == 0) {
            return;
        }
        v2 = this->f0x640_32;
        v3 = this->f0x644_32;
        v4 = this->f0x634_f32;
        v5 = 0;
        v6 = v1;
        do {
            if (*(uint16_u *)(((char *)(a2)) + (v5 << 1) + 288) == 0xffff) goto continue_b27;
            if (!((*(uint64_u *)(((char *)((void *)this)) + (v5 >> 6 << 3) + 8) >> (v5 & 0x3f)) & 1)) goto continue_b27;
            v7 = *(ptr_u *)(((char *)(a2)) + (v5 << 3));
            v8 = (uint64_t)this + 32 + v5 * 80;
            v9 = (void *)(v8 + 32);
            v10 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v8 + 12), (uint128_t)*(uint32_u *)(v8 + 28), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v8 + 44), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v8 + 60), 0, 1, 2, 4);
            v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v8 + 8), (uint128_t)*(uint32_u *)(v8 + 24), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v8 + 40), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v8 + 56), 0, 1, 2, 4);
            v12 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v8 + 4), (uint128_t)*(uint32_u *)(v8 + 20), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v8 + 36), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v8 + 52), 0, 1, 2, 4);
            v13 = (void *)(v8 + 48);
            v14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v8, (uint128_t)*(uint32_u *)(v8 + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)v9, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v13, 0, 1, 2, 4);
            *(uint128_t *)g_149c4e620 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14), v_fmax_x86_32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12)), v_fmax_x86_32x4(v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), v_fmax_x86_32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10)));
            v15 = 0;
            do {
                v16 = ((char *)(v7)) + (v15 << 2);
                v17 = v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v16)) + 4), (uint128_t)*(uint32_u *)(((char *)(v16)) + 12), 0, 4, 2, 3);
                v18 = v_shuffle32x4((uint128_t)*(uint32_u *)v16, (uint128_t)*(uint32_u *)(((char *)(v16)) + 8), 0, 4, 2, 3);
                v19 = v_fmax_x86_32x4(v_fmax_x86_32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18), v_fmax_x86_32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17));
                *(float_u *)(g_149c4e630 + v15) = f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)));
                v15 = v15 + 4;
            } while (v15 != 252);
            v20 = (uint64_t)this + (v5 << 2) + 1312;
            v21 = this->f0x638_f32;
            v22 = 0;
            v23 = 0xffffffec;
            v24 = *(uint32_u *)v20;
            do {
                v25 = v22 << 2;
                v26 = ((char *)(v7)) + v25;
                v27 = *(float_u *)v26;
                v28 = as_f32((uint32_t)((uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v29 = f32_max_x86(v28, v27);
                v30 = v29;
                v31 = v22 > 19;
                v32 = *(float_u *)(v31 ? (uint64_t)v26 - 80 : v8 + v25);
                if (v31) {
                    v33 = 0;
                } else {
                    v34 = 0xfffffffffffffffc;
                    v33 = 0;
                    for (;;) {
                        v35 = f32_max_x86(v30, *(float_u *)(g_149c4e620 + (v22 & 0xfffffffffffffffc) + v34 + 4));
                        v30 = v35;
                        v33 = (uint32_t)v33 + 4;
                        v36 = v34 + 4;
                        if (v22 + v34 + 4 < 16) {
                            v34 = v36;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v36 > 15) goto L_b23;
                }
                for (;;) {
                    v35 = f32_max_x86(v30, *(float_u *)(g_149c4e620 + ((uint32_t)(v23 + v33) & 0xfffffffc)));
                    if ((uint32_t)v33 < 16) {
                        v33 = (uint32_t)(v33 + 4);
                        v30 = v35;
                    } else {
                        break;
                    }
                }
            L_b23:
                v37 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29 - as_f32((uint32_t)v24)), v2, v3)), v35 - as_f32((uint32_t)v24), as_f32((uint32_t)v24));
                v24 = insert128(v24, as_u32(v37), 0, 32);
                v38 = v4 / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -0.0001f + v37), v24, 0x3f800000));
                if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v4 - v37)) | (uint32_t)v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v38))) & 1) != 0) {
                    v38 = 1.0f;
                }
                *(float_u *)(g_149c4e220 + v25) = v38 * v32 * v21;
                v22 = v22 + 1;
                v23 = (uint32_t)v23 + 1;
            } while (v22 != 256);
            *(float_u *)v20 = v37;
            v39 = *(v256_u *)(((char *)(v7)) + 944);
            v40 = *(v256_u *)(((char *)(v7)) + 976);
            *(v256_u *)v13 = *(v256_u *)(((char *)(v7)) + 992);
            *(v256_u *)v9 = v40;
            *(v256_u *)v8 = v39;
            memcpy(v7, g_149c4e220, 1024);
            v6 = this->f0x10_8;
        continue_b27:
            v5 = v5 + 1;
        } while (v5 < v6);
    } else {
        v41 = this->f0x10_8;
        if (v41 == 0) {
            return;
        }
        v42 = 0;
        v43 = 0;
        do {
            if (*(uint16_u *)(((char *)(a2)) + (v42 << 1) + 288) == 0xffff) goto continue_b9;
            if (!((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v42 >> 6) << 3) + 8) >> (v42 & 0x3f)) & 1)) goto continue_b9;
            v44 = *(ptr_u *)(((char *)(a2)) + (v42 << 3));
            v45 = ((char *)((void *)this)) + ((uint64_t)v43 << 2);
            v46 = ((char *)(v45)) + 1440;
            v47 = ((char *)(v45)) + 1504;
            v48 = 0;
            v49 = *(float_u *)v46;
            v50 = *(float_u *)v47;
            do {
                v51 = ((char *)(v44)) + (v48 << 2);
                v52 = *(float_u *)v51;
                v53 = ((char *)(v45)) + 1376;
                v54 = f32_fma(*(float_u *)v53, this->f0x630_f32, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v52) ^ u128(0x8000000080000000, 0x8000000080000000))), v52)) * this->f0x62c_f32;
                *(float_u *)v53 = v54;
                v55 = powf(f32_max_x86(v54, 1e-14f), this->f0x628_32);
                v56 = f32_max_x86(as_f32((uint32_t)v55) * this->f0x63c_f32, 1.0f);
                v57 = f32_fma(v56 - v50, *(float_u *)(((char *)((void *)this)) + ((uint64_t)!(v56 - v49 >= 0.0f) << 2) + 1568), v50);
                *(float_u *)v51 = *(float_u *)v51 * this->f0x638_f32 / v57;
                v48 = v48 + 1;
                *(float_u *)v46 = v56;
                *(float_u *)v47 = v57;
                v49 = v56;
                v50 = v57;
            } while ((uint32_t)v48 != 256);
            v43 = v43 + 1;
        continue_b9:
            v42 = v42 + 1;
        } while (v42 != v41);
    }
    return;
}
