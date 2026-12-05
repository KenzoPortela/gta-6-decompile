#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cd630.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/14026f7a0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140ee18f0.h"
#include "unsorted/1424e5ad0.h"
#include "unsorted/144ebd270.h"
#include "unsorted/144ebd290.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1453816e0.h"

uint64_t sub_1454cd630(struct s_1454cd630_0 *a1, uint128_t a2)
{
    struct s_1454cd630_37 *v1;
    struct s_1454cd630_33 *v2;
    uint32_t v3, v35;
    struct s_1454cd630_34 *v4;
    uint128_t v5, v6, v19, v20, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38,
        v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66;
    uint64_t v7, v8, v11;
    void *v9, *v13, *v26;
    struct s_1454cd630_32 *v10;
    struct s_140ee1930_0 *v12;
    struct s_1454cd630_35 *v14;
    struct s_1454cd630_36 *v15;
    float v16, v17, v21, v36, v40;
    struct s_1454cd630_38 *v18;
    uint8_t v51;
    uint32_t local_1c4;
    uint8_t local_1c0[8];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1454cd630_37 *)(uint64_t)*(uint32_u *)(a1->f0x8_64 + 100);
    v2 = *(ptr_u *)(a1->f0x10_64 + 680);
    *(ptr_u *)local_1c0 = v1;
    if (v2 == NULL) {
        v3 = 0x43fa0000;
    } else {
        v4 = (struct s_1454cd630_34 *)v2->f0x8_64;
        if (v4 == NULL) {
            v5 = ((float (*)(FD_ANYARGS))sub_1424e5ad0)(v2,   &v1);
        } else {
            v1 = (struct s_1454cd630_37 *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v2->f0x7c_f32 * v4->f0x9c_f32,   &v5)).reg[0]);
        }
        v3 = as_u32(as_f32((uint32_t)v5) * 1.5f);
    }
    if (*(int32_u *)local_1c0 < 1) {
        return (uint64_t)v1;
    }
    v6 = v3;
    v7 = 0;
    v8 = 7536;
    do {
        v9 = (void *)a1->f0x10_64;
        v10 = (struct s_1454cd630_32 *)a1->f0x8_64;
        v11 = v7 << 3;
        v12 = *(ptr_u *)((void *)v10 + v11 + 744);
        v13 = v9 + v11;
        v14 = *(ptr_u *)(v13 + 4368);
        v15 = *(ptr_u *)(v13 + 4544);
        v1 = (struct s_1454cd630_37 *)sub_144ebd270(v10, v9, (uint32_t)v7);
        v16 = v14->f0xdc_f32;
        if (!(v16 > 0.0f)) goto continue_b8;
        v17 = v15->f0xb4_f32;
        if (!(v17 > 0.0f)) goto continue_b8;
        v18 = (struct s_1454cd630_38 *)v1->f0x8_64;
        v19 = *(uint128_t *)(v9 + 592);
        v20 = v18->f0x60_32;
        v21 = (v18->f0x44_f32 + v18->f0x40_f32) * v10->f0x78_f32;
        v22 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)((void *)v18 + 16)), v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)((void *)v15 + 2320));
        v23 = (uint32_t)v22;
        v24 = *(uint128_t *)(v9 + 528);
        v25 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)(v9 + 576), v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)(v9 + 560), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v9 + 544), v19)));
        local_118 = *(uint128_t *)(v9 + 512);
        local_108 = v19;
        local_128 = v24;
        local_138 = v25;
        sub_144ebd290(&local_f8, &local_108, &local_118, &local_128, &local_138);
        v26 = (void *)v10 + v8;
        v27 = *(uint128_t *)v26;
        v28 = *(uint128_t *)(v26 + 352);
        v29 = v_fmin_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_f8);
        local_178 = v27;
        local_168 = v28;
        v30 = v_shuffle32x4(v_fmul32x4(v28, v29), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v29, v27), 0, 0, 1, 2, 7);
        local_198 = v30;
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        local_188 = v31;
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        local_1a8 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        local_1b8 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v34 = powf(v16 / v21, 0.7f);
        local_1c4 = as_u32(v21);
        v35 = v14->f0x34_32;
        v36 = f32_max_x86(0.0f * v21, as_f32((uint32_t)v34) * v21);
        v37 = sub_140ee18f0(v12, v17, v35, local_1b8, v36);
        v38 = sub_140ee18f0(v12, v17, v35, local_1a8, v36);
        v39 = local_198;
        v40 = as_f32((uint32_t)v38) * 2.5f;
        v41 = insert128(v38, as_u32(v40), 0, 32);
        v42 = local_188;
        v43 = v_fadd32x4(v_shuffle32x4(v39, v42, 0, 2, 4, 6), v_shuffle32x4(v39, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, 0, 0, 2, 4, 6), v_shuffle32x4(v43, 0, 1, 3, 5, 7));
        v45 = v_fmax_x86_32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v44);
        v46 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)a2) * as_f32(local_1c4));
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v_fmul32x4(v47, v45);
        v49 = v_fcmp_olt32x4(v48, v_shuffle32x4(v41, v37, 0, 4, 2, 3));
        v50 = v_shuffle32x4(v48, v48, 1, 1, 3, 3);
        v51 = movemask64x2(v_shuffle32x4(v49, v49, 0, 0, 5, 5));
        if ((v51 & 2) != 0) {
            v52 = v50;
        } else {
            v52 = v37;
        }
        if ((v51 & 1) == 0) {
            v48 = v41;
        }
        v53 = v_fmuladd32x4(v_fneg32x4(v47), v45, u128(0x8000000080000000, 0x8000000080000000));
        v54 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = *(uint32_u *)(v26 + 2468);
        v56 = *(uint32_u *)(v26 + 2472);
        v57 = (uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < as_f32((uint32_t)v54)), 0, 32), v54, v52);
        v58 = *(uint128_t *)((void *)v10 + 448);
        v59 = *(uint32_u *)(v26 + 2464);
        v60 = v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), local_178);
        v61 = (uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v40 < as_f32((uint32_t)v53)), 0, 32), v53, v48);
        v62 = v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), local_168);
        v63 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)((void *)v10 + 432), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)((void *)v10 + 416), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)((void *)v10 + 400), v58)));
        local_148 = v_fadd32x4(v62, v60);
        v64 = v_fsub32x4(v63, v58);
        v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v66 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
        local_158 = v_fadd32x4(v_fmuladd32x4(v66, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v62, v62, 2, 0, 5, 7))), v_fmuladd32x4(v66, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v60, v60, 2, 0, 5, 7))));
        v1 = (struct s_1454cd630_37 *)sub_145193bd0(a1, &local_148, &local_158, a2);
    continue_b8:
        v7 = v7 + 1;
        v8 = v8 + 16;
    } while (*(uint64_u *)local_1c0 != v7);
    return (uint64_t)v1;
}
