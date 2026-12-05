#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2b7d0.h"
#include "unsorted/140004550.h"
#include "unsorted/1401c2540.h"
#include "unsorted/1454f7120.h"
#include "unsorted/145647140.h"

void sub_141d2b7d0(struct s_141d2b7d0_0 *a1, struct s_141d2b7d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v4, v6, v18, v46, v58, v64, v92;
    void *v2, *v16, *v50, *v56, *v86, *v89;
    uint16_t v3;
    uint8_t v5;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v47, v48, v49, v51, v52, v53, v54, v55, v57,
        v87, v88, v90, v91, v93;
    uint128_t v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v59, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85;
    float v20, v60;
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a7;
    v2 = (void *)a5;
    v3 = a2->f0x2_16;
    v4 = a1->f0xc_32;
    if (((uint8_t)v1 & 1) == 0) {
        v5 = v1;
        v6 = v4;
        v7 = (uint64_t)local_d8;
    } else if ((v4 & 1) != 0) {
        v5 = v1;
        v6 = v4;
        v7 = (uint64_t)local_d8;
    } else {
        if (v3 == 0) {
            v7 = (uint64_t)local_d8;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v11 = (uint32_t)v3 << 4;
            __chkstk();
            v10 = (uint64_t)local_d8 - v11;
            __chkstk();
            v9 = v10 - v11;
            v12 = (uint64_t)v3 << 2;
            __chkstk();
            v7 = v9 - ((uint32_t)(v12 + 15) & 0xfffffff0);
            v13 = ((uint32_t)a2->f0x0_16 << 4) + (uint64_t)a3;
            v14 = 0;
            do {
                v15 = v14 << 2;
                v16 = (void *)(v13 + v15);
                v17 = *(int32_u *)(v16 + 12);
                v18 = *(uint32_u *)(a4 + (v17 << 2));
                v19 = *(uint128_t *)(v2 + (v17 << 4));
                *(uint128_t *)(v9 + v15) = *(uint128_t *)v16;
                *(uint32_u *)(v7 + v14) = v18;
                *(uint128_t *)(v10 + v15) = v19;
                v14 = v14 + 4;
            } while (v12 != v14);
            v8 = v7;
        }
        v20 = 1.0f / f32_max_x86(a2->f0x4_f32, 1.0f);
        *(uint64_u *)(v7 - 32) = v8;
        *(ptr_u *)(v7 - 8) = local_98;
        *(ptr_u *)(v7 - 24) = local_d8;
        *(ptr_u *)(v7 - 16) = local_a8;
        sub_1454f7120(v3, v9, v10, v20, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        v21 = *(uint128_t *)local_d8;
        v22 = *(uint128_t *)&local_d8[16];
        v23 = *(uint128_t *)&local_d8[32];
        v5 = a7;
        v24 = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
        v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v21, 2, 0, 5, 4);
        v30 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v23, 0, 5, 2, 3);
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
        v32 = v_fadd32x4(v29, v31);
        v33 = v_fsub32x4(v29, v31);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v35 = *(uint32_u *)&local_d8[40];
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
        v38 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
        v39 = (uint32_t)v34;
        v40 = *(uint32_u *)local_d8;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = *(uint32_u *)&local_d8[20];
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = *(uint128_t *)a1;
        v45 = (uint32_t)v_fcmp_olt32x4(0, v26);
        v46 = (uint32_t)(v44 >> 96) | 1;
        *(uint128_t *)a1 = v_shuffle32x4(v44, *(uint128_u *)local_98, 4, 5, 6, 3);
        *(uint128_t *)((void *)a1 + 16) = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v41, v36) & v_fcmp_olt32x4(v43, v36), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v41, v43), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
        a1->f0xc_32 = v46;
        v6 = v46;
    }
    if ((v5 & 2) != 0) {
        if ((v6 & 2) == 0) {
            *(ptr_u *)&local_98[24] = a2;
            if (v3 == 0) {
                v47 = 0;
                v48 = 0;
                v49 = 0;
            } else {
                v50 = (void *)a6;
                v51 = (uint32_t)v3 << 4;
                __chkstk();
                v49 = v7 - v51;
                __chkstk();
                v48 = v49 - v51;
                v52 = (uint64_t)v3 << 2;
                __chkstk();
                v7 = v48 - ((uint32_t)(v52 + 15) & 0xfffffff0);
                v53 = ((uint32_t)*(uint16_u *)*(uint64_u *)&local_98[24] << 4) + (uint64_t)a3;
                v54 = 0;
                do {
                    v55 = v54 << 2;
                    v56 = (void *)(v53 + v55);
                    v57 = *(int32_u *)(v56 + 12);
                    v58 = *(uint32_u *)(a4 + (v57 << 2));
                    v59 = *(uint128_t *)(v50 + (v57 << 4));
                    *(uint128_t *)(v48 + v55) = *(uint128_t *)v56;
                    *(uint32_u *)(v7 + v54) = v58;
                    *(uint128_t *)(v49 + v55) = v59;
                    v54 = v54 + 4;
                } while (v52 != v54);
                v47 = v7;
            }
            v60 = 1.0f / f32_max_x86(*(float_u *)(*(uint64_u *)&local_98[24] + 4), 1.0f);
            *(uint64_u *)(v7 - 32) = v47;
            *(ptr_u *)(v7 - 8) = local_98;
            *(ptr_u *)(v7 - 24) = local_d8;
            *(ptr_u *)(v7 - 16) = local_a8;
            sub_1454f7120(v3, v48, v49, v60, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            v61 = *(uint128_t *)local_d8;
            v62 = *(uint128_t *)&local_d8[16];
            v63 = *(uint128_t *)&local_d8[32];
            v64 = v6 | 2;
            v65 = v_shuffle32x4(v63, v_shuffle32x4(v61, v62, 0, 5, 2, 3), 4, 5, 2, 3);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 6), v_shuffle32x4(v65, v65, 1, 2, 4, 5));
            v67 = v_fadd32x4(v66, v_shuffle32x4(v65, v65, 0, 1, 6, 4));
            v68 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v65, v66), v67, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v69 = rsqrtps(v68);
            v70 = v_shuffle32x4(v_shuffle32x4(v62, v63, 4, 5, 2, 3), v61, 2, 0, 5, 4);
            v71 = v_shuffle32x4(v_shuffle32x4(v61, v62, 4, 5, 2, 3), v63, 0, 5, 2, 3);
            v72 = v_shuffle32x4(v71, v71, 1, 2, 4, 4);
            v73 = v_fadd32x4(v70, v72);
            v74 = v_fsub32x4(v70, v72);
            v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v76 = *(uint32_u *)&local_d8[40];
            v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
            v78 = v_shuffle32x4(v73, v74, 4, 1, 2, 3);
            v79 = v_shuffle32x4(v73, v74, 0, 5, 2, 3);
            v80 = (uint32_t)v75;
            v81 = *(uint32_u *)local_d8;
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = *(uint32_u *)&local_d8[20];
            v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            a2 = *(ptr_u *)&local_98[24];
            v85 = (uint32_t)v_fcmp_olt32x4(0, v67);
            v86 = (void *)a1 + 32;
            *(uint128_t *)v86 = v_shuffle32x4(*(uint128_t *)local_98, *(uint128_u *)v86, 0, 1, 2, 7);
            *(uint128_t *)((void *)a1 + 48) = v_select32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v74, v68, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v82, v77) & v_fcmp_olt32x4(v84, v77), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v73, v74, 1, 0, 6, 6), v68, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v82, v84), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v79, v79, 1, 2), v68, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v78, v78, 0, 2, 5, 4), v68, 4, 1, 2, 3)))));
            a1->f0xc_32 = v64;
            v6 = v64;
        }
    }
    if (((uint8_t)v6 & 4) != 0) {
        return;
    }
    if (v3 == 0) {
        v87 = 0;
    } else {
        v88 = (uint32_t)v3 << 4;
        __chkstk();
        v87 = v7 - v88;
        v89 = a3 + ((uint32_t)a2->f0x0_16 << 4);
        v90 = 0;
        do {
            v91 = *(int32_u *)(v89 + v90 + 12);
            v92 = *(uint32_u *)(a4 + (v91 << 2));
            v93 = v87 + v90;
            *(uint128_t *)v93 = v_shuffle32x4(*(uint128_t *)(v2 + (v91 << 4)), *(uint128_u *)v93, 0, 1, 2, 7);
            *(uint32_u *)(v93 + 12) = v92;
            v90 = v90 + 16;
        } while (v88 != v90);
    }
    sub_141d2bd70(local_d8, v3, v87);
    *(v256_u *)((void *)a1 + 64) = *(v256_u *)local_d8;
    a1->f0xc_32 = v6 | 4;
    return;
}

void sub_141d2bd70(struct s_141d2bd70_0 *a1, int32_t a2, void *a3)
{
    uint128_t xmm15;
    uint128_t v1, v2, v3, v4, v8, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    float v5, v9, v11, v15, v17, v27, v29;
    uint64_t v6, v7, v14;
    void *v10, *v16;

    if (a2 < 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = as_f32(0x7f800000);
    } else {
        v6 = (uint64_t)(uint32_t)a2 << 4;
        v7 = 0;
        v8 = 0;
        v9 = 0.0f;
        do {
            v10 = a3 + v7;
            v11 = *(float_u *)(v10 + 12);
            v12 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v11) & insert128(0x3f800000, as_u32(1.0f / v11), 0, 32);
            v13 = (uint32_t)v12;
            v8 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v10, v8);
            v9 = as_f32((uint32_t)v12) + v9;
            v7 = v7 + 16;
        } while (v6 != v7);
        v5 = 1.0f / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), insert128(v12, as_u32(v9), 0, 32), insert128(xmm15, as_u32((float)a2), 0, 32)));
        v14 = 0;
        v2 = 0;
        v1 = 0;
        v4 = 0;
        v15 = 0.0f;
        do {
            v16 = a3 + v14;
            v17 = *(float_u *)(v16 + 12);
            v14 = v14 + 16;
            v18 = v_fsub32x4(*(uint128_t *)v16, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v8));
            v19 = (uint32_t)v18;
            v20 = (uint32_t)-(int32_t)(0.0f < v17) & as_u32(1.0f / v17);
            v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18);
            v22 = v_fneg32x4(v21);
            v2 = v_fmuladd32x4(v22, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v2);
            v1 = v_fmuladd32x4(v22, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v1);
            v4 = v_fmuladd32x4(v22, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v4);
            v23 = v_shuffle32x4(v_fmul32x4(v21, v18), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v25) + v15;
        } while (v6 != v14);
        v3 = insert128(v25, as_u32(v15), 0, 32);
    }
    v26 = insert128(v2, as_u32(as_f32((uint32_t)v2) + as_f32((uint32_t)v3)), 0, 32);
    v27 = as_f32((uint32_t)v3) + as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    v28 = v_shuffle64x2(v4, v4, 1, 2);
    v29 = as_f32((uint32_t)v28) + as_f32((uint32_t)v3);
    v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v32 = v_shuffle32x4(v1, insert128(v3, as_u32(v27), 0, 32), 0, 4, 2, 3);
    v33 = v_shuffle32x4(v4, insert128(v28, as_u32(v29), 0, 32), 0, 1, 4, 3);
    v34 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v36 = v_fmuladd32x4(v_fneg32x4(v35), v31, v_fmul32x4(v30, v34));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v33), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    if (!(0.001f > as_f32((uint32_t)v39))) {
        v40 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v41 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v42 = v_fmuladd32x4(v_fneg32x4(v40), v30, v_fmul32x4(v31, v41));
        v43 = rcpps(v39);
        v44 = v_fmuladd32x4(v_fneg32x4(v41), v34, v_fmul32x4(v35, v40));
        v45 = v_shuffle32x4(v44, v36, 0, 4, 1, 5);
        v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43);
        v47 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
        v48 = v_fmul32x4(v46, v_shuffle32x4(v45, v47, 0, 4, 1, 5));
        v49 = v_fmul32x4(v46, v_shuffle32x4(v45, v47, 2, 6, 3, 7));
        v50 = v_fmul32x4(v46, v_shuffle32x4(v_shuffle32x4(v44, v36, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    } else {
        v51 = v_shuffle32x4(v32, insert128(v3, as_u32(v27 + 0.001f), 0, 32), 0, 4, 2, 3);
        v52 = v_shuffle32x4(v33, insert128(v28, as_u32(v29 + 0.001f), 0, 32), 0, 1, 4, 3);
        v53 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
        v54 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v55 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        v56 = v_shuffle32x4(v26, insert128(0x3a83126f, as_u32(0.001f + (as_f32((uint32_t)v3) + as_f32((uint32_t)v2))), 0, 32), 4, 1, 2, 3);
        v57 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v59 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        v60 = v_fmuladd32x4(v_fneg32x4(v54), v59, v_fmul32x4(v58, v53));
        v61 = v_fmuladd32x4(v_fneg32x4(v58), v55, v_fmul32x4(v57, v59));
        v62 = v_fmuladd32x4(v_fneg32x4(v57), v53, v_fmul32x4(v54, v55));
        v63 = v_shuffle32x4(v_fmul32x4(v60, v52), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rcpps(v65);
        v67 = v_shuffle32x4(v62, v60, 0, 4, 1, 5);
        v68 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66);
        v69 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
        v48 = v_fmul32x4(v68, v_shuffle32x4(v67, v69, 0, 4, 1, 5));
        v49 = v_fmul32x4(v68, v_shuffle32x4(v67, v69, 2, 6, 3, 7));
        v50 = v_fmul32x4(v68, v_shuffle32x4(v_shuffle32x4(v62, v60, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    }
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v50, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)a1, 0, 1, 2, 7);
    a1->f0xc_f32 = v5;
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v50, v_shuffle32x4(v49, v50, 0, 0, 5, 4), 1, 0, 4, 6);
    return;
}
