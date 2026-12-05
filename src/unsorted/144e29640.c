#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e29640.h"
#include "unsorted/14002dab0.h"
#include "unsorted/140096e60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144432f70.h"

uint64_t sub_144e29640(struct s_144e29640_0 *a1, struct s_144e29640_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a2->f0xac_32;
    if ((v1 & 1) != 0) {
        v2 = 8;
    } else if ((v1 & 2) != 0) {
        v2 = 40;
    } else {
        v3 = a2->f0xa8_8;
        if ((v3 & 6) != 0) {
            sub_144e296b0(a1->f0x8_64, a2);
        }
        if ((v3 & 0xc) == 0) {
            return sub_14002dab0(a2);
        }
        v2 = 40;
    }
    sub_144e296b0(*(uint64_u *)((void *)a1 + v2), a2);
    return sub_14002dab0(a2);
}

void sub_144e296b0(struct s_144e296b0_0 *a1, struct s_144e296b0_1 *a2)
{
    uint128_t v1, v2, v3;
    void *v4, *v6, *v9, *v13, *v14;
    uint32_t v5, v10;
    uint64_t v7, v11, v12, v16, v17;
    int64_t v8;
    struct s_144e296b0_32 *v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)((void *)a1 + 16);
    local_78 = *(uint128_t *)((void *)a2 + 8400);
    local_68 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_58 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144e298a0(a2, &local_48, &local_58, &local_68, &local_78);
    v3 = local_48;
    if (v_fcmp_ole32x4(0, v3) == 0) {
        return;
    }
    prefetch_nta(a1->f0x30_64);
    prefetch_nta(a1->f0x38_64);
    v4 = (void *)a2->f0xc8_64;
    v5 = a2->f0xc4_32;
    if (v5 == 0) {
        v6 = v4;
    } else {
        v7 = v5;
        v6 = v4;
        v8 = v5;
        do {
            v7 = v7 >> 1;
            v9 = v6 + (v7 << 4);
            if (!(*(float_u *)(v9 + 8) > as_f32((uint32_t)v3))) {
                v7 = ~v7 + v8;
                v6 = v9 + 16;
            }
            v8 = v7;
        } while (v8 > 0);
    }
    v10 = a2->f0xc0_32;
    if (((uint64_t)v5 << 4) + (uint64_t)v4 != (uint64_t)v6) {
        if (v5 == v10) {
            sub_144432f70((void *)a2 + 192, (v5 > 1 ? v5 >> 1 : 1) + v5);
            v11 = a2->f0xc4_32;
            v12 = v11;
            v13 = (void *)a2->f0xc8_64;
        } else {
            v11 = v5;
            v12 = v5;
            v13 = v4;
        }
        v14 = v13 + (v12 << 4);
        v15 = v13 + (((uint64_t)v6 - (uint64_t)v4) & 0xffffffff0);
        v16 = (uint64_t)v14 - (uint64_t)v15 - 16;
        *(uint128_u *)v14 = *(uint128_u *)(v13 + ((uint64_t)((uint32_t)v11 - 1) << 4));
        memmove(v14 - v16, v15, v16);
        a2->f0xc4_32 = a2->f0xc4_32 + 1;
    } else {
        if (v5 == v10) {
            sub_144432f70((void *)a2 + 192, (v5 > 1 ? v5 >> 1 : 1) + v5);
            v17 = a2->f0xc4_32;
            v4 = (void *)a2->f0xc8_64;
        } else {
            v17 = v5;
        }
        a2->f0xc4_32 = (uint32_t)v17 + 1;
        v15 = v4 + (v17 << 4);
    }
    v15->f0x0_64 = (uint64_t)a1;
    v15->f0x8_32 = v3;
    return;
}

uint64_t sub_144e298a0(struct s_144e298a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v59, v68;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v62,
        v63, v64, v65, v66, v67, v70, v71;
    uint64_t v4;
    uint8_t v60, v69;

    v1 = (void *)a5;
    v2 = a1->f0x80_32 - 1;
    if (v2 > 7) {
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v4 = v2;
        *(uint128_t *)a2 = v3;
        return v4;
    }
    v5 = *(uint128_t *)a3;
    v6 = *(uint128_t *)a4;
    v7 = *(uint128_t *)v1;
    v4 = *(int32_u *)(g_146767d80 + ((uint64_t)v2 << 2)) + (uint64_t)g_146767d80;
    switch ((uint64_t)v2) {
    case 0:
        v8 = v_fadd32x4(v5, v6);
        v9 = v_fsub32x4(v5, v6);
        v10 = *(uint128_t *)a1;
        v11 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v10);
        v12 = rcpps(v11);
        v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_fcmp_olt32x4(v13, v11);
        v15 = v_fsub32x4(v_select32x4(v14, v9, v8), v10);
        v16 = v_fsub32x4(v_select32x4(v14, v8, v9), v10);
        v17 = v_fcmp_oeq32x4(v11, v13);
        v18 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12);
        v19 = v_select32x4(v17, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v18, v15));
        v20 = (uint32_t)v19;
        v21 = v_select32x4(v17, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v15, v16)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v18, v16));
        v22 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 2, 2, 6, 6));
        v23 = 0;
        v24 = (uint32_t)v21;
        v25 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_shuffle32x4(v21, v21, 2, 2, 6, 6));
        v3 = v_select32x4(v_fcmp_ole32x4(v23, v25) & v_fcmp_ole32x4(v22, v7) & v_fcmp_olt32x4(v22, v25), v_fmax_x86_32x4(v22, v23), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        break;
    case 1: case 3: case 4: case 5:
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        break;
    case 2:
        v26 = v_fadd32x4(v6, *(uint128_u *)((void *)a1 + 48));
        v27 = *(uint128_t *)((void *)a1 + 16);
        v28 = *(uint128_t *)((void *)a1 + 32);
        v29 = *(uint128_t *)a1;
        v30 = v_fmul32x4(v27, v28);
        v31 = v_fadd32x4(v26, v5);
        v32 = v_fsub32x4(v5, v26);
        v33 = rcpps(v30);
        v34 = v_fcmp_olt32x4(0, v30);
        v35 = v_fsub32x4(v_select32x4(v34, v32, v31), v29);
        v36 = v_fsub32x4(v_select32x4(v34, v31, v32), v29);
        v37 = v_fcmp_oeq32x4(v30, v_fmuladd32x4(v_fneg32x4(v27), v28, u128(0x8000000080000000, 0x8000000080000000)));
        v38 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33);
        v39 = v_select32x4(v37, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v38, v35));
        v40 = v_select32x4(v37, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v35, v36)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v38, v36));
        v41 = (uint32_t)v39;
        v42 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 1, 1, 5, 5)), v_shuffle32x4(v39, v39, 2, 2, 6, 6));
        v43 = (uint32_t)v40;
        v44 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), v_shuffle32x4(v40, v40, 2, 2, 6, 6));
        v3 = v_select32x4(v_fcmp_ole32x4(0, v44) & v_fcmp_ole32x4(v42, v7) & v_fcmp_olt32x4(v42, v44), v_fmax_x86_32x4(v42, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        break;
    case 6:
        v45 = v_fadd32x4(v6, *(uint128_u *)((void *)a1 + 32));
        v46 = *(uint128_t *)a1;
        v47 = v_fadd32x4(v45, v5);
        v48 = v_fsub32x4(v5, v45);
        v49 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v46);
        v50 = rcpps(v49);
        v51 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
        v52 = v_fcmp_olt32x4(v51, v49);
        v53 = v_fsub32x4(v_select32x4(v52, v48, v47), v46);
        v54 = v_fsub32x4(v_select32x4(v52, v47, v48), v46);
        v55 = v_fcmp_oeq32x4(v49, v51);
        v56 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50);
        v57 = v_select32x4(v55, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v56, v53));
        v58 = (uint32_t)v57;
        v21 = v_select32x4(v55, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v53, v54)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v56, v54));
        v22 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 1, 1, 5, 5)), v_shuffle32x4(v57, v57, 2, 2, 6, 6));
        v23 = 0;
        v24 = (uint32_t)v21;
        v25 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_shuffle32x4(v21, v21, 2, 2, 6, 6));
        v3 = v_select32x4(v_fcmp_ole32x4(v23, v25) & v_fcmp_ole32x4(v22, v7) & v_fcmp_olt32x4(v22, v25), v_fmax_x86_32x4(v22, v23), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        break;
    case 7:
        v59 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_fadd32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v6), v_fadd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))));
        v60 = ~(uint8_t)v59;
        if ((v60 & 7) != 0) {
            v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v4 = ((uint64_t)v59 & 0xffffffffffffff00) | v60;
        } else {
            v61 = *(uint128_t *)((void *)a1 + 64);
            v62 = *(uint128_t *)((void *)a1 + 80);
            v63 = *(uint128_t *)((void *)a1 + 96);
            v64 = (uint32_t)v6;
            v65 = v_fmuladd32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
            v66 = (uint32_t)v5;
            v67 = v_fmuladd32x4(v63, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 112))));
            v68 = movemask32x4(v_fcmp_ole32x4(v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v65, u128(0x3f8000003f800000, 0x3f8000003f800000))));
            v69 = ~(uint8_t)v68;
            v4 = ((uint64_t)v68 & 0xffffffffffffff00) | v69;
            if ((v69 & 7) != 0) {
                v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v70 = (uint128_t)as_u32((1.0f - as_f32((uint32_t)v65) + as_f32((uint32_t)v67)) * 0.5f);
                v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                v3 = v_select32x4(v_fcmp_olt32x4(v71, v7), v_fmax_x86_32x4(v71, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
            }
        }
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)a2 = v3;
    return v4;
}
