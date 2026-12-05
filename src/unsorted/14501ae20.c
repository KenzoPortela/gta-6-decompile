#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501ae20.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14038d060.h"
#include "unsorted/143121050.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e91b90.h"
#include "unsorted/14513c360.h"
#include "unsorted/1452222c0.h"

void sub_14501ae20(void *a1, struct s_14501ae20_1 *a2)
{
    float v1;
    void *v2, *v21;
    uint128_t v3, v4, v5, v6, v9, v11, v22, v23, v24;
    uint32_t v7, v12, v15, v16, v20, v27;
    uint64_t v8, v10, v13, v14, v25;
    struct s_14501ae20_32 *v17;
    int32_t v18, v19;
    struct s_14501b020_1 *v26;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b4[12];

    v1 = a2->f0x8_f32;
    v2 = (void *)a2 + 16;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 4, -1, -1);
    v5 = v_fsub32x4(v3, v4);
    v6 = v_fadd32x4(v3, v4);
    v7 = (uint32_t)sub_144e91d50(v5);
    v8 = sub_144e91d50(v6);
    v9 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    v10 = sub_144e91d80(v9);
    v11 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v12 = (uint32_t)sub_144e91d80(v11);
    local_c0 = v12;
    if ((uint32_t)v10 > v12 || v7 > (uint32_t)v8) {
        return;
    }
    local_c4 = v7;
    local_bc = v8;
    v13 = (uint32_t)v10;
    v14 = v7;
    v15 = v8;
    for (;;) {
        *(uint64_u *)&local_b4[4] = (uint32_t)v13 * 60;
        for (;;) {
            v16 = v14 + *(uint64_u *)&local_b4[4];
            if (v16 <= 4799) {
                v17 = *(ptr_u *)(a1 + ((uint64_t)v16 << 3) + 3120);
                if (v17 != NULL && (v17->f0x48_16 | v17->f0x8_16) != 0) {
                    sub_14513c360(a1, v16, v9, v11, local_b4, &local_b8);
                    v18 = *(uint32_u *)local_b4;
                    v19 = local_b8;
                    if (v18 < v19) {
                        v20 = v18;
                        do {
                            v21 = (void *)(v17->f0x0_64 + (uint64_t)v20 * 52);
                            v22 = *(uint128_u *)v21;
                            if (as_f32((uint32_t)v3) - v1 > as_f32((uint32_t)v22) || as_f32((uint32_t)v22) > as_f32((uint32_t)v3) + v1) goto continue_b12;
                            v23 = v_fsub32x4(v22, *(uint128_u *)v2);
                            v24 = v_fmul32x4(v23, v23);
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= v1 * v1) goto continue_b12;
                            v25 = a2->f0x0_64;
                            v26 = (struct s_14501b020_1 *)a2->f0x20_64;
                            if (v25 == (uint64_t)sub_14501b020) {
                                sub_14501b020(v21, v26);
                            } else if ((uint8_t)((fn_t)v25)(v21, v26)   == 0) {
                                return;
                            }
                        continue_b12:
                            v27 = v20 + 1;
                            v20 = v27;
                        } while ((uint32_t)v19 != v20);
                    }
                    v15 = local_bc;
                }
            }
            if ((uint32_t)v14 == v15) break;
            v14 = (uint32_t)(v14 + 1);
        }
        if ((uint32_t)v13 != local_c0) {
            v13 = (uint32_t)(v13 + 1);
            v14 = local_c4;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14501b020(struct s_14501b020_0 *a1, struct s_14501b020_1 *a2)
{
    void *v1, *v3, *v18, *v19, *v21, *v23;
    uint32_t v2, v4, v5, v6, v7, v8, v14, v17, v20, v61;
    uint8_t v9, v15;
    uint128_t v10, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v43,
        v44, v46, v47, v48, v49, v50, v51, v53, v54, v56, v57, v58, v59, v60;
    uint64_t v16, v22, v55;
    float v35, v38, v39, v41, v42, v45, v52;
    bool v40;
    uint8_t local_149;
    uint32_t local_148;
    uint8_t local_144[44];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a2 + 52;
    v2 = a2->f0x14_32;
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = a2->f0x20_32;
    v5 = a2->f0x18_32;
    v6 = a2->f0x1c_32;
    v7 = a2->f0x2c_32;
    v8 = a2->f0x30_32;
    *(ptr_u *)&local_144[36] = v1;
    *(uint32_u *)&local_144[24] = v2;
    *(uint32_u *)&local_144[12] = v4;
    *(uint32_u *)&local_144[4] = v8;
    *(uint32_u *)&local_144[8] = v7;
    *(uint32_u *)&local_144[20] = v5;
    *(uint32_u *)&local_144[16] = v6;
    if ((uint8_t)sub_14501b560(a1, v2, v5, v6, v4, v7, v8, v1) == 0) {
        return 1;
    }
    v9 = a1->f0x2c_8;
    if (v9 == 0) {
        return 1;
    }
    v10 = a2->f0x0_32;
    v11 = a2->f0x0_64;
    v12 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 2, 7);
    *(ptr_u *)&local_144[28] = (void *)a1 + 20;
    v13 = v_shuffle32x4(v11, v10, 0, 1, 5, 4);
    v14 = 0;
    v15 = v9;
    do {
        v16 = (uint64_t)((int16_t)a1->f0x26_16 + v14) << 5;
        v17 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16) + v16 + 4);
        v18 = *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v17 << 3) + 3120);
        if (v18 == NULL) goto continue_b18;
        v19 = *(ptr_u *)v18;
        if (v19 == NULL) goto continue_b18;
        v20 = *(uint32_u *)*(uint64_u *)&local_144[28];
        v21 = v19 + (uint64_t)(v17 >> 16) * 52;
        v22 = (uint64_t)v21 + 20;
        if (*(uint32_u *)v22 < v20 && a2->f0x68_8 != 1) goto continue_b18;
        if ((uint8_t)sub_14501b560(v21, *(uint32_u *)&local_144[24], *(uint32_u *)&local_144[20], *(uint32_u *)&local_144[16], *(uint32_u *)&local_144[12], *(uint32_u *)&local_144[8], *(uint32_u *)&local_144[4], *(uint64_u *)&local_144[36]) == 0) goto continue_b18;
        v23 = (void *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)(uint16_t)v20 << 3) + 3120) + 16) + v16);
        if ((uint8_t)sub_144def740(*(uint32_u *)(v23 + 20), a2->f0x28_32) != 0) goto continue_b18;
        v24 = *(uint128_u *)v21;
        v25 = *(uint128_u *)a1;
        v26 = *(uint128_t *)a2;
        v27 = v_fsub32x4(v24, v25);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v27, v_fsub32x4(v26, v25)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = rcpps(v32);
        v34 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v32) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (v15 > 2 && ((v_fcmp_ugt32x4(v34, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34)) == 0)) goto continue_b18;
        v35 = a2->f0x64_f32;
        if (v35 > 0.0f) {
            if (a1->f0x2b_8 == 10) {
                v36 = 0x40000000;
            } else {
                v36 = (uint128_t)as_u32(v35);
            }
            v37 = v_fsub32x4(v26, v_fmuladd32x4(v27, v34, v25));
            v38 = as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2));
            if (f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38) > as_f32((uint32_t)v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(2.0f < v35), 0, 32), v36, (uint128_t)as_u32(v35)))) goto continue_b18;
        }
        local_149 = 0;
        local_f8 = v13;
        *(uint32_u *)local_144 = 0;
        local_148 = 0;
        local_118 = v24;
        local_108 = v25;
        v39 = as_f32((uint32_t)sub_14501b690(&local_108, v15, &local_118, &local_f8, v23, local_144, &local_148, &local_149));
        if (!(a2->f0x60_f32 > v39)) goto continue_b18;
        v40 = local_149 == 0;
        v41 = as_f32(as_u32(v39) ^ 0x80000000);
        if (v40) {
            v42 = v39;
        } else {
            v42 = v41;
        }
        v43 = v_shuffle32x4(v24, 0, 0, 1, 6, 3);
        v44 = v_fsub32x4(v43, v12);
        v45 = as_f32(local_148) + *(float_u *)local_144;
        v46 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), 0x3f800000));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_fcmp_olt32x4(0, v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
        *(uint128_t *)((void *)a2 + 64) = v_fmuladd32x4(v51, v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v26);
        if (v40) {
            v52 = v45 + v39;
        } else {
            v52 = v41 - v45;
        }
        v53 = v_fsub32x4(v12, v13);
        v54 = v_fsub32x4(v43, v13);
        v55 = *(uint64_u *)&local_144[28];
        v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v57 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        *(uint128_t *)((void *)a2 + 80) = v_fmuladd32x4(v51, v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0), v26);
        a2->f0x60_f32 = v39;
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v60 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x38_32 = *(uint32_u *)(v60 == 0 ? v55 : v22);
        a2->f0x3c_32 = *(uint32_u *)(v60 != 0 ? v55 : v22);
        v15 = a1->f0x2c_8;
    continue_b18:
        v61 = v14 + 1;
        v14 = v61;
    } while (v14 < v15);
    return 1;
}

int8_t sub_14501b560(struct s_14501b560_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    if ((uint8_t)sub_14501b660(a1->f0x2b_8, a8) == 0) {
        return 0;
    }
    v4 = a1->f0x30_32;
    if ((uint8_t)sub_14501b610(v4, v3) != 0) {
        if ((uint8_t)sub_145222a70(v4, v2) == 0) {
            v5 = a1->f0xc_32;
            v6 = a1->f0x10_32;
            if ((uint8_t)sub_14501b630(v5, v6, a2, a3) != 0) {
                v7 = sub_14501b5f0(v5, v6, a4, v1);
                return (uint8_t)v7 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_14501b5f0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if ((a3 | a4) != 0) {
        return sub_14501b600(a1, a2, a3, a4);
    }
    return 0;
}

int8_t sub_14501b600(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return ((a2 & a4) | (a1 & a3)) != 0;
}

int8_t sub_14501b610(uint32_t a1, uint32_t a2)
{
    if (a2 == 0 || a2 == 0x1ffffff) {
        return 1;
    }
    return sub_144def740(a1, a2);
}

int8_t sub_14501b630(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (((a4 ^ 0x7ffff) | ~a3) != 0) {
        if ((a3 | a4) != 0) {
            return sub_14501b600(a1, a2, a3, a4);
        }
    }
    return 1;
}

int8_t sub_14501b660(uint8_t a1, void *a2)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = *(uint32_u *)a2;
    v2 = 1;
    if (v1 != 0x3fff && v1 != 0) {
        v3 = a1;
        v2 = (*(uint32_u *)(a2 + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1;
    }
    return v2;
}

uint128_t sub_14501b690(void *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm15;
    uint64_t v1, v2;
    struct s_14501b690_32 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v46;
    bool v17;
    float v18, v19, v39, v40, v44, v45;
    uint8_t v20, v21;
    int32_t v22;

    v1 = a6;
    v2 = a7;
    v3 = (struct s_14501b690_32 *)a5;
    v4 = (void *)a8;
    v5 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 2, 7);
    v6 = *(uint128_t *)a4;
    v7 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7), v5);
    v8 = v_fsub32x4(v6, v5);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v7, v8), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rcpps(v11);
    v15 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v7, v_shuffle32x4(v_shuffle32x4(v7, v7, 1, 1, 3, 3), v7 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), 4, 5, 2, 3), v8), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f;
    *(uint8_t *)v4 = v17;
    if ((v3->f0x14_8 & 0x20) != 0) {
        v18 = v3->f0x8_f32 * 0.5f;
    } else {
        v19 = v3->f0x8_f32;
        v20 = v3->f0x1b_8;
        v21 = v3->f0x1a_8;
        if (v20 == 0) {
            v22 = v21;
        } else {
            if (v21 != 0) {
                *(float_u *)v1 = f32_fma(v3->f0xc_f32, 0.5f, v19 * (float)(int32_t)(uint32_t)v21);
                v23 = v_fmul32x4((uint128_t)v3->f0x8_64, v_shuffle32x4(insert128(xmm15, as_u32((float)(int32_t)(uint32_t)v20), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                *(uint32_u *)v2 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                goto L_14501b82e;
            }
            v22 = v20;
        }
        v18 = (float)v22 * 0.5f * v19;
    }
    *(float_u *)v2 = v18;
    *(float_u *)v1 = v18;
L_14501b82e:
    v24 = v_fmuladd32x4(v7, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    if (a2 == 1) {
        v25 = v_fsub32x4(v24, v5);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
            v28 = rsqrtps(v11);
            v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v7);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v8), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
                v32 = v_shuffle32x4(v7, v_shuffle32x4(v_shuffle32x4(v29, v29, 1, 1, 3, 3), v29 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), 4, 5, 2, 3);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v8), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))), *(float_u *)(v17 ? v2 : v1)));
                v36 = v_fmuladd32x4(v_shuffle32x4(v32, v29, 0, 1, 2, 5), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fsub32x4(v5, *(uint128_u *)a4));
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                v40 = as_f32(rsqrtss(as_u32(v39)));
                return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
            }
        }
    }
    v41 = v_fsub32x4(v24, v6);
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    v45 = as_f32(rsqrtss(as_u32(v44)));
    v46 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v44), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44), 0, 32);
    return insert128(v46, as_u32(as_f32((uint32_t)v46) - *(float_u *)((*(uint8_t *)v4 & 1) != 0 ? v2 : v1)), 0, 32);
}
