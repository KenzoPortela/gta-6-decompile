#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141589910.h"
#include "unsorted/140017050.h"
#include "unsorted/14006b940.h"
#include "unsorted/140127220.h"
#include "unsorted/140462760.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd2550.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/14526a670.h"

void class_1466309d0::vf34(struct s_1401279b0_32 *a2, struct s_14501fd90_1 *a3)
{
    uint32_t v1;
    struct s_141589910_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1512);
    v2 = (struct s_141589910_32 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
    if (v1 >= this->f0x74_32) {
        return;
    }
    v3 = ((char *)((void *)this)) + (uint64_t)v1 * 144;
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)(v3)) + 208))) != (uint64_t)a2) {
        v4 = *(uint32_u *)(((char *)(v3)) + 144);
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v6 = *(uint32_u *)(((char *)(v3)) + 148);
        v7 = *(uint32_u *)(((char *)(v3)) + 152);
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&v2->f0x40_32, v5)));
        v10 = v_shuffle32x4(v9, v5, 0, 1, 2, 7);
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v10));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        v13 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    } else {
        v16 = *(uint32_u *)(((char *)(v3)) + 128);
        v17 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v18 = *(uint32_u *)(((char *)(v3)) + 132);
        v19 = *(uint32_u *)(((char *)(v3)) + 136);
        v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v21 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&v2->f0x40_32, v17)));
        v22 = v_shuffle32x4(v21, v17, 0, 1, 2, 7);
        v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v22));
        v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v17), 0, 1, 2, 7);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + 192) + 45) != 0) {
            local_78 = v15;
            this->vt->vf40(this, &local_68, &local_78);
            v15 = local_68;
        }
    }
    local_88 = v15;
    sub_145020110(a3, &local_88, 1);
    v27 = *(uint128_t *)&v2->f0x40_32;
    v28 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v29 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v30 = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
    v32 = v_fadd32x4(v31, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
    v33 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v30, v31), v32, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = rsqrtps(v33);
    v35 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v27, 2, 0, 5, 4);
    v36 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 4);
    v38 = v_fadd32x4(v35, v37);
    v39 = v_fsub32x4(v35, v37);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v41 = v2->f0x68_32;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_shuffle32x4(v38, v39, 4, 1, 2, 3);
    v44 = v_shuffle32x4(v38, v39, 0, 5, 2, 3);
    v45 = (uint32_t)v40;
    v46 = v2->f0x40_32;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v2->f0x54_32;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = (uint32_t)v_fcmp_olt32x4(0, v32);
    v51 = v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_shuffle32x4(v39, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v47, v42) & v_fcmp_olt32x4(v49, v42), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v38, v39, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v47, v49), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v44, v44, 1, 2), v33, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 4), v33, 4, 1, 2, 3)))));
    v52 = *(uint128_t *)(((char *)(v3)) + 160);
    v53 = (uint32_t)v51;
    v54 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
    v55 = v_shuffle32x4(v54, v52, 0, 5, 2, 7);
    v56 = v_shuffle32x4(v54, v52, 4, 1, 2, 7);
    local_98 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle64x2(v52, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v52))));
    sub_14526a670(a3, &local_98);
    return;
}
