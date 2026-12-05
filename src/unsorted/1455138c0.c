#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455138c0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140178600.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140238170.h"
#include "unsorted/140bdab70.h"
#include "unsorted/140db6c50.h"
#include "unsorted/1413acea0.h"
#include "unsorted/1413ad420.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/145336410.h"
#include "unsorted/145647140.h"

void *sub_1455138c0(struct s_1455138c0_0 *a1, struct s_1455138c0_1 *a2)
{
    struct s_1455138c0_32 *v1;
    int32_t v2, v4;
    int64_t v3;
    uint64_t v5, v7, v15, v17, v19, v55, v56;
    void *v6, *v8, *v9, *v11, *v12, *v16, *v28, *v32, *v33, *v41, *v43, *v46, *v50, *v52;
    struct s_1455138c0_34 *v10;
    uint16_t v13, v14, v27;
    uint128_t v18, v20, v21, v22, v24, v25, v26, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40, v42,
        v44, v45, v47, v48, v51, v53, v54;
    float v23;
    uint8_t v49;
    uint8_t local_4108[48];
    uint8_t local_40d8[16];
    uint64_t local_40c0;
    uint128_t local_40b8;
    uint8_t local_40a8[16384];

    __chkstk();
    sub_144daa2b0(&local_40c0);
    v1 = (struct s_1455138c0_32 *)a2->f0x20_64;
    v2 = a1->f0x34_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = a1->f0x38_64 + (v3 << 2);
            v6 = (void *)(v5 + 1);
            if ((*(uint8_t *)v6 & 9) != 1) goto continue_b3;
            v7 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v5 * 608;
            v8 = (void *)(v7 + 2);
            if (*(uint16_u *)v8 == 0) goto continue_b3;
            *(uint64_u *)(v7 + 560) = a1->f0x10_64;
            v9 = (void *)(v7 + 1);
            *(uint8_t *)v9 = *(uint8_t *)v9 & 0xf2;
            *(uint16_u *)v8 = 0;
            if ((~*(uint8_t *)v6 & 3) == 0) {
                v10 = (struct s_1455138c0_34 *)sub_140db71e0(a1, (uint32_t)v3);
                v11 = (void *)(v7 + 8);
                v12 = (void *)(v7 + 12);
                sub_140bdab70(v10, *(uint32_u *)v12, local_40a8, *(uint16_u *)v11);
                v13 = *(uint16_u *)v11;
                if (v13 == 0) {
                    v14 = 0;
                } else {
                    v15 = a1->f0x10_64;
                    v16 = *(ptr_u *)(v7 + 552);
                    v17 = 0;
                    do {
                        v18 = *(uint128_t *)(v16 + v17);
                        v19 = (uint64_t)local_4108 + v17 + 96;
                        v20 = v_fadd32x4(v18, *(uint128_u *)v19);
                        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                        if (v23 > 18468.81f) {
                            v24 = (uint128_t)as_u32(f32_sqrt(18468.81f / v23));
                            v20 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20);
                        }
                        *(uint128_t *)v19 = v20;
                        v25 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 25.0f) {
                            *(uint64_u *)(v7 + 568) = v15;
                        }
                        v17 = v17 + 16;
                    } while ((uint32_t)v13 << 4 != v17);
                    v14 = v13;
                }
                sub_1401cf010(v10, *(uint32_u *)v12, local_40a8, v14);
                v27 = *(uint16_u *)v11;
                v28 = *(ptr_u *)(v7 + 552);
                if (v27 != 8) {
                    memset(v28, 0, (uint32_t)v27 << 4);
                } else {
                    *(v256_u *)(v28 + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(v28 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(v28 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v28 = v256(0, 0, 0, 0);
                }
                if ((~*(uint8_t *)v6 & 5) != 0) {
                    v29 = *(uint128_t *)((void *)v10 + 112);
                    v30 = *(uint128_t *)((void *)v10 + 128);
                    v31 = *(uint128_t *)((void *)v10 + 144);
                    v32 = (void *)(v7 + 320);
                    v33 = (void *)(v7 + 304);
                    sub_1413acea0(v10->f0x108_64, *(uint64_u *)(v10->f0x2f8_64 + 8), *(uint32_u *)v12, v33, v32, 0);
                    v34 = *(uint32_u *)v33;
                    v35 = *(uint32_u *)(v7 + 308);
                    v36 = *(uint32_u *)(v7 + 312);
                    *(uint128_t *)v33 = v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
                    v37 = *(uint32_u *)v32;
                    v38 = *(uint32_u *)(v7 + 324);
                    v39 = *(uint32_u *)(v7 + 328);
                    *(uint128_t *)v32 = v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
                }
            } else {
                v40 = *(uint128_t *)(v7 + 512);
                v41 = (void *)(v7 + 320);
                v42 = *(uint128_t *)v41;
                v43 = (void *)(v7 + 304);
                *(uint128_t *)v43 = v_fadd32x4(v40, *(uint128_u *)v43);
                *(uint128_t *)v41 = v_fadd32x4(v42, *(uint128_u *)(v7 + 528));
                v44 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > 25.0f) {
                    *(uint64_u *)(v7 + 568) = a1->f0x10_64;
                }
            }
            v46 = (void *)(v7 + 528);
            *(uint128_t *)v46 = 0;
            *(uint128_t *)(v7 + 512) = *(uint128_t *)v46;
            if ((~*(uint8_t *)v6 & 5) != 0) {
                v47 = *(uint128_t *)(v7 + 304);
                v48 = *(uint128_t *)(v7 + 320);
                if ((v1->f0x26e_8 & 2) != 0) {
                    v49 = *(uint8_t *)(v5 + 2);
                    *(uint128_t *)local_40d8 = v48;
                    local_40b8 = v47;
                    sub_1413ad420(v1, v49, &local_40b8, local_40d8);
                } else {
                    *(uint128_t *)local_40d8 = v47;
                    VCALL(v1, 7)(v1, local_40d8);
                    local_40b8 = v48;
                    VCALL(v1, 8)(v1, &local_40b8);
                }
                if ((v1->f0x26e_8 & 2) != 0) {
                    v50 = *(ptr_u *)((void *)v1 + ((uint64_t)*(uint8_t *)(v5 + 2) << 3) + 784);
                    v51 = *(uint128_t *)(v50 + 48);
                    v52 = v50 + 224;
                    v53 = *(uint128_t *)v52;
                    v54 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7)), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_shuffle32x4(v51, v51, 2, 0, 5, 7), *(uint128_u *)(v50 + 208)));
                } else {
                    v54 = *(uint128_t *)((void *)v1 + 208);
                    v52 = (void *)v1 + 224;
                }
                *(uint128_t *)(v7 + 144) = v54;
                *(uint128_t *)(v7 + 160) = *(uint128_t *)v52;
            }
            v4 = a1->f0x34_32;
        continue_b3:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if ((v1->f0x26e_8 & 2) != 0) {
        sub_145336810((void *)v1 + 768);
    }
    QueryPerformanceCounter(local_40d8);
    v55 = *(uint64_u *)local_40d8 - local_40c0;
    v56 = a1->f0x0_64 + 28;
    *(float_u *)v56 = f32_fma((float)(int64_t)v55, *(float_u *)&g_149e4f5c4, *(float_u *)v56);
    return (void *)v55;
}
