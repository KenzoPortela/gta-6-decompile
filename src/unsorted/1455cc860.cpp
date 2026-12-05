#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cc860.h"
#include "unsorted/140835770.h"

void class_1465f7140::vf10(void *a2)
{
    void *v1, *v9, *v10, *v18, *v19, *v24, *v25, *v26, *v28, *v29, *v30, *v31, *v32, *v34, *v36, *v37,
        *v38;
    uint8_t v2, v5;
    uint64_t v3, v11;
    uint32_t v4, v6, v7, v8, v20, v21, v41, v42;
    uint128_t v12, v13, v14, v15, v16, v17, v22, v23, v27, v33, v35, v39, v40;

    if (this->f0x12_8 != 0) {
        return;
    }
    v1 = (void *)this->f0x278_64;
    this->f0x284_8 = 0;
    v2 = this->f0x10_8;
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        v5 = v2;
        do {
            if (*(uint16_u *)(((char *)(a2)) + (v3 << 1) + 288) == 0xffff) goto continue_b20;
            if (!((*(uint64_u *)(((char *)((void *)this)) + (v3 >> 6 << 3) + 8) >> (v3 & 0x3f)) & 1)) goto continue_b20;
            v6 = *(uint32_u *)(((char *)((void *)this)) + (v3 << 2) + 564);
            if (v6 >= 256) {
                v7 = this->f0x280_32;
                v8 = this->f0x230_32;
                v9 = ((char *)(v1)) + ((uint64_t)(v7 * v4) << 1);
                v10 = ((char *)(v9)) + ((uint64_t)((v7 - v6 + v8) % v7) << 1);
                v11 = (uint64_t)this + 304 + (v3 << 4);
                v12 = *(uint32_u *)(v11 + 4);
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = *(uint32_u *)(v11 + 8);
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v16 = (uint128_t)as_u32(3.051851e-5f * *(float_u *)v11);
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v18 = *(ptr_u *)(((char *)(a2)) + (v3 << 3));
                v19 = ((char *)(v9)) + ((uint64_t)v8 << 1);
                v20 = 0;
                for (;;) {
                    v21 = 0xfffffff8;
                    do {
                        v22 = *(uint128_t *)v10;
                        v23 = *(uint128_t *)v18;
                        v24 = ((char *)((void *)this)) + ((uint64_t)v4 << 3);
                        v25 = ((char *)(v24)) + 32;
                        v26 = *(ptr_u *)v25;
                        v27 = v_fmul32x4(v17, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 0, 8, 1, 9, 2, 10, 3, 11), 16)));
                        if (v26 != NULL) {
                            v28 = ((char *)(v26)) + 32;
                            v27 = v_fmuladd32x4(v27, *(uint128_u *)v26, v_fneg32x4(v_fmul32x4(*(uint128_t *)(((char *)(v26)) + 16), *(uint128_u *)v28)));
                            *(uint128_t *)v28 = v27;
                        }
                        *(uint128_t *)v18 = v_fmuladd32x4(v23, v15, v27);
                        v29 = ((char *)(v24)) + 168;
                        v30 = *(ptr_u *)v29;
                        if (v30 != NULL) {
                            v31 = ((char *)(v30)) + 32;
                            v27 = v_fmuladd32x4(v27, *(uint128_u *)v30, v_fneg32x4(v_fmul32x4(*(uint128_t *)(((char *)(v30)) + 16), *(uint128_u *)v31)));
                            *(uint128_t *)v31 = v27;
                        }
                        v32 = ((char *)(v18)) + 16;
                        v33 = *(uint128_t *)v32;
                        v34 = *(ptr_u *)v25;
                        v35 = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v17);
                        if (v34 != NULL) {
                            v36 = ((char *)(v34)) + 32;
                            v35 = v_fmuladd32x4(v35, *(uint128_u *)v34, v_fneg32x4(v_fmul32x4(*(uint128_t *)(((char *)(v34)) + 16), *(uint128_u *)v36)));
                            *(uint128_t *)v36 = v35;
                        }
                        *(uint128_t *)v32 = v_fmuladd32x4(v33, v15, v35);
                        v37 = *(ptr_u *)v29;
                        if (v37 != NULL) {
                            v38 = ((char *)(v37)) + 32;
                            v35 = v_fmuladd32x4(v35, *(uint128_u *)v37, v_fneg32x4(v_fmul32x4(*(uint128_t *)(((char *)(v37)) + 16), *(uint128_u *)v38)));
                            *(uint128_t *)v38 = v35;
                        }
                        v39 = v_fmuladd32x4(v13, v27, v23);
                        v40 = v_fmuladd32x4(v13, v35, v33);
                        v10 = ((char *)(v10)) + 16;
                        v18 = ((char *)(v18)) + 32;
                        v41 = v21 + 8;
                        this->f0x284_8 = this->f0x284_8 | (((v_fcmp_une32x4(v40, 0) | v_fcmp_une32x4(v39, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
                        *(uint64_u *)v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v39, u128(0x4700000047000000, 0x4700000047000000))));
                        *(uint64_u *)(((char *)(v19)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v40, u128(0x4700000047000000, 0x4700000047000000))));
                        v19 = ((char *)(v19)) + 16;
                        v21 = v41;
                    } while (v21 < 56);
                    v42 = v20 + 1;
                    if (v20 != 3) {
                        v20 = v42;
                    } else {
                        break;
                    }
                }
                v5 = this->f0x10_8;
            }
            v4 = v4 + 1;
        continue_b20:
            v3 = v3 + 1;
        } while (v3 < v5);
    }
    this->f0x230_32 = (this->f0x230_32 + 256) % this->f0x280_32;
    return;
}
