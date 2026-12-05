#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145336410.h"
#include "unsorted/140233970.h"
#include "unsorted/1402abb20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140608220.h"
#include "unsorted/141448f40.h"
#include "unsorted/144bacec0.h"
#include "unsorted/144f5e350.h"
#include "unsorted/1450313f0.h"

void sub_145336410(struct s_145336410_0 *a1, uint128_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm15;
    void *v1, *v2, *v26, *v32, *v46;
    float v3, v4, v19, v24, v34, v39, v40, v48, v53, v54;
    uint32_t v5, v15, v41, v55;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v21, v22, v27, v28, v29, v31, v33, v35, v36, v37, v38, v42,
        v43, v45, v47, v49, v50, v51, v52;
    uint64_t v10, v11, v16, v17, v23, v25, v30, v44;
    struct s_145336410_32 *v18;
    uint8_t v20;
    struct s_145336870_0 *v56;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(float_u *)&g_14a95de70;
    v4 = *(float_u *)&g_14a95de74;
    if ((uint16_t)a1->f0x14_32 == 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (uint128_t)as_u32(v3 * v3);
        v9 = (uint128_t)as_u32(v4 * v4);
        v10 = (uint32_t)(uint8_t)a4 << 5;
        v11 = 0;
        v5 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = a1->f0x30_64 + (v11 << 5);
            v17 = sub_1450322f0(*(uint64_u *)v16);
            v18 = *(ptr_u *)v16;
            v19 = *(float_u *)v17;
            if ((v18->f0x26e_8 & 2) != 0) {
                sub_145336810((void *)v18 + 768);
                v20 = v18->f0x30c_8;
                if (v20 == 0) {
                    v21 = 0;
                    v22 = 0;
                } else {
                    v23 = 0;
                    v24 = as_f32((uint32_t)a2);
                    v21 = 0;
                    v22 = 0;
                    do {
                        v25 = (uint64_t)v18 + (v23 << 3) + 784;
                        v26 = *(ptr_u *)v25;
                        v27 = *(uint128_t *)(v26 + 48);
                        v28 = *(uint128_t *)(v26 + 224);
                        v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v27, v27, 2, 0, 5, 7), *(uint128_u *)(v26 + 208)));
                        v30 = *(uint64_u *)v2 + ((uint64_t)(uint32_t)(v5 + v23) << 5);
                        v31 = v_fsub32x4(v29, *(uint128_u *)v30);
                        v32 = (void *)(v30 + 16);
                        v33 = v_fsub32x4(v28, *(uint128_u *)v32);
                        *(uint128_t *)v30 = v29;
                        *(uint128_t *)v32 = v28;
                        v34 = *(float_u *)(*(uint64_u *)v25 + 284);
                        v35 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v36 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v39 = v19 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
                        v40 = v19 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                        v41 = (uint32_t)v_fcmp_olt32x4(v9, (uint128_t)as_u32(v40)) | (uint32_t)v_fcmp_olt32x4(v8, (uint128_t)as_u32(v39));
                        if (((uint8_t)v41 & 1) != 0) {
                            v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v34), 0, 32);
                        }
                        v24 = v34 + v24;
                        v13 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v39)), 0, 32);
                        v21 = insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), v39)), 0, 32);
                        v14 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v40)), 0, 32);
                        v22 = insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), v40)), 0, 32);
                        v15 = v15 - v41;
                        v23 = v23 + 1;
                    } while (v20 != v23);
                    v5 = v5 + (uint32_t)v23;
                    a2 = (uint128_t)as_u32(v24);
                }
                if ((uint8_t)a4 == 0 && (uint32_t)*(uint8_t *)&g_14a95de5c << 2 < a3) {
                    sub_140608220(v18, v21, v22, v1);
                }
                a4 = (uint32_t)a4;
            } else {
                v42 = *(uint128_t *)((void *)v18 + (v10 + 224));
                v43 = *(uint128_t *)((void *)v18 + (v10 + 208));
                v44 = *(uint64_u *)v2 + ((uint64_t)v5 << 5);
                v45 = v_fsub32x4(v43, *(uint128_u *)v44);
                v46 = (void *)(v44 + 16);
                v47 = v_fsub32x4(v42, *(uint128_u *)v46);
                *(uint128_t *)v44 = v43;
                *(uint128_t *)v46 = v42;
                v48 = *(float_u *)(*(uint64_u *)v16 + 40);
                v49 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v50 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v53 = v19 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                v54 = v19 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                v55 = v_fcmp_olt32x4(v8, (uint128_t)as_u32(v53)) | v_fcmp_olt32x4(v9, (uint128_t)as_u32(v54));
                if (((uint8_t)v55 & 1) != 0) {
                    v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v48), 0, 32);
                }
                a4 = (uint32_t)a4;
                v13 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v53)), 0, 32);
                v5 = v5 + 1;
                a2 = (uint128_t)as_u32(v48 + as_f32((uint32_t)a2));
                v14 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v54)), 0, 32);
                v15 = v15 - v55;
            }
            if ((uint8_t)a4 == 0) {
                v56 = *(ptr_u *)(v16 + 8);
                if (v56 != NULL) {
                    v13 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v19 * as_f32((uint32_t)sub_145336870(v56)))), 0, 32);
                    a4 = (uint32_t)a4;
                }
            }
            v11 = v11 + 1;
            if (v11 >= (uint16_t)a1->f0x14_32) {
                v6 = v_shuffle32x4(v13, v14, 0, 4, 2, 3);
                v7 = v_shuffle32x4(v12, insert128(xmm15, as_u32((float)(int64_t)(uint64_t)v15), 0, 32), 0, 4, 2, 3);
                break;
            }
        }
    }
    *(uint128_u *)v1 = insert128(v_fsqrt32x4(v6), (uint64_t)v_fdiv32x4(v7, v_shuffle32x4(a2, insert128(xmm15, as_u32((float)(int64_t)(uint64_t)(v5 + (v5 == 0))), 0, 32), 0, 4, 2, 3)), 64, 64);
    return;
}

void sub_145336810(struct s_145336810_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x0_32;
    if (v1 != 1) {
        v2 = v1;
        for (;;) {
            sub_1450324c0(a1, (uint8_t)(31 - (uint8_t)clz32(v2)));
            v3 = a1->f0x0_32;
            if (v3 == 1) break;
            v2 = v3;
        }
    }
    for (;;) {
        v4 = a1->f0x4_32;
        if (v4 == 0) break;
        sub_145032100(a1, (uint8_t)(31 - (uint8_t)clz32(-v4 & v4)));
    }
    return;
}

uint128_t sub_145336870(struct s_145336870_0 *a1)
{
    struct s_145336870_32 *v1;
    uint32_t v2, v4;
    struct s_145336870_33 *v3;
    uint128_t v5, v7, v9, v10, v11, v13, v15, v16, v17;
    uint64_t v6, v8, v12, v14;

    v1 = (struct s_145336870_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x16c_32;
    } else {
        v2 = 0;
    }
    v3 = (struct s_145336870_33 *)a1->f0x28_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x16c_32;
    }
    if ((int32_t)v2 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        do {
            v7 = *(uint128_t *)(*(uint64_u *)(a1->f0x18_64 + 368) + v6);
            v8 = a1->f0x4a8_64 + v6;
            v9 = v_fsub32x4(v7, *(uint128_u *)v8);
            *(uint128_t *)v8 = v7;
            v6 = v6 + 16;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v5 = v_fmax_x86_32x4(v5, v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        } while ((uint64_t)v2 << 4 != v6);
    }
    if ((int32_t)v4 >= 1) {
        v12 = 0;
        do {
            v13 = *(uint128_t *)(*(uint64_u *)(a1->f0x28_64 + 368) + v12);
            v12 = v12 + 16;
            v14 = a1->f0x4a8_64 + ((uint64_t)v2 << 4);
            v15 = v_fsub32x4(v13, *(uint128_u *)v14);
            *(uint128_t *)v14 = v13;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v5 = v_fmax_x86_32x4(v5, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v2 = v2 + 1;
        } while ((uint64_t)v4 << 4 != v12);
    }
    return v5;
}
