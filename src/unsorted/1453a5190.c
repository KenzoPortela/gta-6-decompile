#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a5190.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14005b720.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140229460.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140573ea0.h"
#include "unsorted/14072cfb0.h"
#include "unsorted/14503f490.h"
#include "unsorted/14518c6d0.h"

void sub_1453a5190(struct s_1453a5190_0 *a1, struct s_1453a5190_1 *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3;
    int32_t v4;
    uint16_t v5, v7, v11;
    uint64_t v6;
    uint32_t v8, v9, v10;

    v1 = *(uint128_t *)((void *)a2 + 192);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    if (!(as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) >= -2000.0f)) {
        a1->f0x0_16 = a2->f0x24_16;
    } else {
        if ((uint8_t)sub_1453a52e0(a2, a3, (void *)a2 + 20, a4, (uint32_t)a4) != 0) {
            v4 = f32_to_i32_trunc(as_f32((uint32_t)a4) * 1000.0f);
            v5 = a1->f0x0_16 + (uint16_t)v4;
            a1->f0x0_16 = v5;
            if (v5 >= a2->f0x24_16) {
                v6 = sub_14072cfb0(a1, a2);
                v7 = a1->f0x2_16;
                if (((v7 > 8191) | ((uint8_t)v6 ^ 1)) != 0) {
                    v8 = a2->f0x24_32;
                    v9 = a1->f0x0_16 - (uint32_t)v4;
                    a1->f0x0_16 = (uint16_t)v9 >= (uint16_t)v8 ? v8 : v9;
                    if ((uint8_t)v6 != 0) goto L_b3;
                    v10 = v4 + ((uint32_t)v7 & 0x1fff);
                    if ((uint16_t)v10 <= 8191) {
                        a1->f0x2_16 = v10 | ((uint32_t)v7 & 0xffffe000);
                        goto L_b3;
                    }
                    a1->f0x0_16 = v8;
                } else {
                    a1->f0x0_16 = a2->f0x24_16;
                }
                if (*(uint8_t *)&g_149dd7aa0 == 0) {
                    if ((uint8_t)sub_140573ea0(a2->f0x8_64) != 0) {
                        *(uint8_t *)&g_149dd7aa0 = 1;
                    }
                }
            }
        } else {
            a1->f0x0_16 = 0;
            a1->f0x2_16 = a1->f0x2_16 & 0xe000;
        }
    L_b3:
        v11 = a1->f0x2_16;
        if (v11 > 8191) {
            a1->f0x2_16 = (uint32_t)v11 - 8192;
        }
    }
    return;
}

int32_t sub_1453a52e0(struct s_1453a53b0_0 *a1, void *a2, struct s_1453a52e0_2 *a3, uint128_t a4, uint32_t a5)
{
    float v1, v2;
    uint8_t local_29;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_1453a53b0(a1, a2, a4, a5, &local_14, &local_18, &local_1c, &local_20, &local_28, &local_24, &local_29);
    v1 = a3->f0x4_f32;
    if (as_f32(local_14) > v1) {
        return 0;
    }
    v2 = a3->f0x0_f32;
    if (as_f32(local_18) > v2 || as_f32(local_1c) > v1) {
        return 0;
    }
    if (as_f32(local_20) > v2) {
        return 0;
    }
    if (!(as_f32(local_28) > a3->f0x8_f32)) {
        if (!(as_f32(local_24) > a3->f0xc_f32)) {
            return (uint32_t)(local_29 ^ 1);
        }
    }
    return 0;
}

int32_t sub_1453a53b0(struct s_1453a53b0_0 *a1, void *a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint128_t v1, v2, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v28,
        v29, v32, v34, v35, v36, v37, v38, v39, v40, v41, v43, v48, v49, v50, v55, v56, v57, v58, v59,
        v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    void *v3, *v4, *v5, *v24, *v25, *v26, *v27, *v33, *v46, *v47;
    float v7, v31, v61;
    bool v8;
    uint8_t v30, v45, v54;
    uint64_t v42, v44, v52, v53;
    struct s_1453a53b0_32 *v51;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = *(uint128_t *)((void *)a1 + 208);
    v2 = *(uint128_t *)((void *)a1 + 224);
    v3 = (void *)a11;
    v4 = (void *)a6;
    v5 = (void *)a5;
    v6 = v_fadd32x4(*(uint128_t *)((void *)a1 + 704), *(uint128_u *)((void *)a1 + 256));
    v7 = 1.0f / as_f32((uint32_t)a3);
    v8 = a2 != NULL;
    if (!v8) {
        if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
            v9 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
            v10 = v_fmuladd32x4(v9, v6, v2);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            *(uint32_u *)v5 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v13 = v_fmuladd32x4(v9, *(uint128_u *)((void *)a1 + 688), v1);
            goto L_b4;
        }
    }
    v14 = (uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(v7), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v10 = v_fmuladd32x4(v15, v6, v2);
    if (v8) {
        v10 = v_fsub32x4(v10, *(uint128_u *)(a2 + 80));
    }
    v16 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    *(uint32_u *)v5 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v13 = v_fmuladd32x4(v15, *(uint128_u *)((void *)a1 + 688), v1);
    if (a2 != NULL) {
        v18 = *(uint128_t *)((void *)a1 + 192);
        v19 = *(uint128_t *)(a2 + 80);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = *(uint128_t *)(a2 + 48);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v22, v22, 1, 3), v_fneg32x4(v21)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v18));
        v13 = v_fadd32x4(v13, v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7), *(uint128_u *)(a2 + 64)))));
    }
L_b4:
    v24 = (void *)a10;
    v25 = (void *)a9;
    v26 = (void *)a8;
    v27 = (void *)a7;
    v28 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    *(uint32_u *)v4 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    *(uint8_t *)v3 = 0;
    if ((a1->f0x26e_8 & 2) != 0) {
        v30 = a1->f0x30c_32;
        if (v30 == 0) {
            v31 = 0.0f;
            v32 = 0;
        } else {
            v33 = (void *)a1->f0x310_64;
            v34 = *(uint128_t *)(v33 + 48);
            v35 = v_fsub32x4(*(uint128_t *)(v33 + 224), v2);
            v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fsub32x4(*(uint128_t *)(v33 + 208), v1)));
            v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (v30 == 1) {
                v31 = as_f32((uint32_t)v41);
            } else {
                v42 = (uint64_t)v30 - 1;
                v43 = (uint32_t)a3;
                local_130 = (uint64_t)a1 + 768;
                local_138 = v42;
                v44 = 0;
                v45 = 0;
                do {
                    v46 = (void *)a1 + (v44 << 3);
                    v47 = *(ptr_u *)(v46 + 792);
                    v48 = *(uint128_t *)(v47 + 48);
                    v49 = *(uint128_t *)(v47 + 208);
                    v50 = *(uint128_t *)(v47 + 224);
                    if ((v45 & 1) != 0) goto continue_b14;
                    v51 = *(ptr_u *)(v46 + 1048);
                    local_128 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                    v52 = *(uint64_u *)(v51->f0x0_64 + 16);
                    if (v52 != (uint64_t)sub_14503f490) {
                        if (v52 != (uint64_t)class_14667cf40__vf2) {
                            v53 = ((fn_t)v52)(v51, local_130, &local_128, v3);
                        } else {
                            v53 = class_14667cf40__vf2((struct class_14667cf40 *)v51, local_130, &local_128);
                        }
                        v42 = local_138;
                    } else {
                        v53 = 0;
                    }
                    v54 = (uint8_t)v53 | *(uint8_t *)v3;
                    *(uint8_t *)v3 = v54;
                    v45 = v54;
                continue_b14:
                    v55 = v_fsub32x4(v50, v2);
                    v44 = v44 + 1;
                    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7)), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_fsub32x4(v49, v1)));
                    v41 = v_fadd32x4(v41, v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v32, v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                } while (v42 != v44);
                v31 = as_f32((uint32_t)v41);
            }
        }
        v61 = 1.0f / (float)(int32_t)(uint32_t)v30;
        *(float_u *)v25 = v31 * v61;
        *(float_u *)v24 = as_f32((uint32_t)v32) * v61;
        *(uint32_u *)v26 = 0;
        *(uint32_u *)v27 = 0;
    } else {
        v62 = (uint128_t)as_u32(a4);
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = v_fmuladd32x4(v63, *(uint128_t *)((void *)a1 + 640), *(uint128_u *)((void *)a1 + 672));
        sub_1451987d0(a1, local_118);
        v65 = (uint32_t)v64;
        v66 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)local_118, v10)));
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        *(float_u *)v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) - *(float_u *)v5;
        v69 = a1->f0x2c_32;
        v70 = v_fmuladd32x4(v_fmuladd32x4(v63, *(uint128_t *)((void *)a1 + 624), *(uint128_u *)((void *)a1 + 656)), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v13);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        *(float_u *)v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) - *(float_u *)v4;
        *(uint32_u *)v24 = 0;
        *(uint32_u *)v25 = 0;
    }
    return 0;
}
