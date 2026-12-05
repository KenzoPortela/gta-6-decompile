#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453449b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f5540.h"
#include "unsorted/1402648b0.h"
#include "unsorted/1403cb700.h"
#include "unsorted/140610990.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/145243df0.h"
#include "unsorted/1453453c0.h"
#include "unsorted/1453453d0.h"
#include "unsorted/1453454b0.h"
#include "unsorted/1453457a0.h"
#include "unsorted/145345e70.h"

void class_1463d67a0::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    this->vf0(a2, a3, a4); return;
}

void class_1463d67a0::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    struct s_1402648b0_0 *v1;
    uint64_t v2;
    struct s_145344ac0_1 *v3;
    float v4;
    uint32_t v5;

    v1 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a3->f0x9c_32))));
    v2 = sub_1402648b0(v1, 0x6e2a4a53);
    v3 = (struct s_145344ac0_1 *)this->f0x10_64;
    v4 = 1.0f / *(float_u *)(((char *)((void *)v3)) + ((uint64_t)((uint32_t)this->f0x3c_8 ^ 1) << 2) + 2932);
    v5 = this->f0x18_32;
    if (v5 != 1) {
        this->f0x90_32 = v5;
    }
    if ((uint32_t)v2 == 8192 || (uint32_t)v2 == 0x4000 || (uint32_t)v2 == 256) {
        sub_140610990(this, v3, a4, a3, (uint32_t)a2, v4);
    } else {
        sub_145344ac0(this, v3, ((struct s_140610990_35 *)(sub_145243f40(v3, this->f0x1c_32))), a4, ((uint64_t)(a3)), (uint32_t)a2, v4, ((uint64_t)(v1)));
    }
    return;
}

int32_t sub_145344ac0(struct class_1463d67a0 *a1, struct s_145344ac0_1 *a2, struct s_145344ac0_2 *a3, struct s_145344ac0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct s_145344ac0_32 *v1;
    float v2, v3, v11, v13, v15, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v35,
        v36, v53, v57, v75, v76, v77, v79, v80, v81, v82;
    uint64_t v4;
    struct s_145345e70_2 *v5;
    struct s_145344ac0_33 *v6;
    uint32_t v7, v9, v12, v21;
    uint128_t v8, v10, v14, v16, v18, v19, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v78, v83;
    bool v30;
    void *v84;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[20];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_145344ac0_32 *)a5;
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    a1->f0x48_64 = 0;
    v4 = a8;
    v5 = (struct s_145345e70_2 *)sub_144d9f7c0(v1->f0x9c_32);
    v6 = (struct s_145344ac0_33 *)sub_144ecfea0(v5);
    v7 = v6->f0x10_32;
    local_128 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v7, 1,   &v8);
    sub_145345e70(a1, ((struct s_140030e90_1 *)(local_178)), v5, a4, v3, v4, 0);
    v9 = *(uint32_u *)&local_178[16];
    local_138 = *(uint128_t *)local_178;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v8);
    v12 = a4->f0x2d8_32;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v11, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    if (v12 == 3) {
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16)), v16, insert128(v16, as_u32(as_f32((uint32_t)v16) + 6.2831855f), 0, 32));
    } else if (v12 == 2) {
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16)), insert128(v16, as_u32(as_f32((uint32_t)v16) + -6.2831855f), 0, 32), v16);
    } else if (v12 == 1) {
        v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    v17 = a3->f0x2c_f32;
    v18 = sub_1453454b0(((struct s_140030e40_0 *)(local_178)), v1->f0x9c_32, 2, 0);
    v19 = sub_1453453d0(v18, a3->f0x44_32, a3->f0x40_32, a3->f0x48_32);
    v20 = f32_max_x86(v3, 0.0f);
    v21 = f32_to_i64_trunc(f32_round_floor(v20 / v2));
    if (v21 == 0) {
        v22 = 0.0f;
        v23 = 0.0f;
    } else {
        v22 = 0.0f;
        v24 = 0.0f;
        do {
            v25 = v2 / (as_f32((uint32_t)v19) - v22);
            if (v25 > 1.0f) {
                v24 = as_f32((uint32_t)v16);
                goto continue_b8;
            }
            if (f32_max_x86(0.0f, v25) > 0.0f) {
                v26 = 1.0f / f32_fma(v25 * v25, 0.5f, v25 + 1.0f);
                local_198 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32);
                v24 = f32_fma(as_f32(~(int32_t)-(int32_t)(v26 < 0.0f) & (uint32_t)local_198), v24 - as_f32((uint32_t)v16), as_f32((uint32_t)v16));
            }
        continue_b8:
            v22 = v2 + v22;
            v21 = v21 - 1;
        } while (v21 != 0);
        v23 = v24;
    }
    v27 = v20 - v22;
    v28 = v27 / (as_f32((uint32_t)v19) - v20);
    v29 = f32_max_x86(0.0f, v28);
    v30 = v28 > 1.0f;
    if ((v30 || v29 > 0.0f || !(v27 > 0.0f)) && v27 > 0.0f) {
        if (v30) {
            v23 = as_f32((uint32_t)v16);
        } else if (v29 > 0.0f) {
            v31 = 1.0f / f32_fma(v28 * v28, 0.5f, v28 + 1.0f);
            v23 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31))), v23 - as_f32((uint32_t)v16), as_f32((uint32_t)v16));
        }
    }
    v32 = v23 + as_f32((uint32_t)v8);
    a4->f0x24_f32 = v23;
    v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v34 = fmodf(v33 + v32, 6.2831855f);
    v35 = as_f32((uint32_t)v34) - v33;
    if (-3.1415927f >= v35 || !(v3 > 0.0f)) {
        v36 = as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)!(v35 <= -3.1415927f), 0, 32), insert128(v34, as_u32(v35), 0, 32), 0x40490fdb));
        v37 = (uint128_t)as_u32(v36 * 0.63661975f);
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v40 = v_ftosi_rtz32x4(v_fadd32x4(v38, v39));
        v41 = v_sitof32x4(v40);
        v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0)));
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
        v45 = v40 & u128(0x100000001, 0x100000001);
        v46 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v47 = v_select32x4(v_eq32x4(v45, 0), v44, v46);
        v48 = v_select32x4(v_sub32x4(0, v45), v44, v46);
        v49 = v_select32x4(v_eq32x4(v_sub32x4(v40, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
        v50 = v_fmul32x4(v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v51 = v_fmul32x4(v_shuffle32x4(v49, v49, 1, 0, 7, 7), 0x3f800000);
        v52 = v_fadd32x4(v50, v51);
        *(uint128_t *)(((char *)((void *)a4)) + 48) = v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 0, 6, 5), v_fsub32x4(v51, v50), 5, 1, -1, 3);
        local_148 = 0x3f80000000000000;
        sub_1453453c0(a4, &local_148);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_178)), &local_188, 1);
        *(uint128_t *)(((char *)((void *)a4)) + 256) = local_188;
        v53 = a4->f0x24_f32;
        v54 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v53 / v3), (uint128_t)as_u32(v53 * 1000000.0f));
        v55 = (uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000);
        v56 = a4->f0x78_32;
        v57 = a3->f0x30_f32;
    } else {
        v58 = (uint128_t)as_u32(v35 * 0.63661975f);
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = (v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v61 = v_ftosi_rtz32x4(v_fadd32x4(v59, v60));
        v62 = v_sitof32x4(v61);
        v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)));
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
        v66 = v61 & u128(0x100000001, 0x100000001);
        v67 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v68 = v_select32x4(v_eq32x4(v66, 0), v65, v67);
        v69 = v_select32x4(v_sub32x4(0, v66), v65, v67);
        v70 = v_select32x4(v_eq32x4(v_sub32x4(v61, v_eq32x4(v60, v60)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
        v71 = v_fmul32x4(v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v72 = v_fmul32x4(v_shuffle32x4(v70, v70, 1, 0, 7, 7), 0x3f800000);
        v73 = v_fadd32x4(v71, v72);
        *(uint128_t *)(((char *)((void *)a4)) + 48) = v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 0, 6, 5), v_fsub32x4(v72, v71), 5, 1, -1, 3);
        local_158 = 0x3f80000000000000;
        sub_1453453c0(a4, &local_158);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_178)), &local_188, 1);
        *(uint128_t *)(((char *)((void *)a4)) + 256) = local_188;
        v54 = (uint128_t)as_u32(a4->f0x24_f32 / v3);
        v55 = (uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000);
        v56 = a4->f0x78_32;
        v57 = a3->f0x30_f32;
    }
    v74 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < as_f32((uint32_t)v55)), 0, 32), v55, (uint128_t)as_u32(f32_min_x86(v17, as_f32((uint32_t)v54))));
    if (as_f32((uint32_t)v74) > as_f32((uint32_t)v56)) {
        v75 = f32_fma(v3, v57, as_f32((uint32_t)v56));
        v76 = v75;
        v77 = as_f32((uint32_t)v74);
    } else {
        if (!(as_f32((uint32_t)v56) > as_f32((uint32_t)v74))) goto L_b17;
        v75 = f32_fma(-v3, v57, as_f32((uint32_t)v56));
        v76 = as_f32((uint32_t)v74);
        v77 = v75;
    }
    if (!(v76 > v77)) {
        v56 = insert128(v56, as_u32(v75), 0, 32);
    } else {
        v56 = v74;
    }
L_b17:
    v78 = v_shuffle32x4(v56, v56, -1, -1, 4, -1);
    *(uint128_t *)(((char *)((void *)a4)) + 112) = v78;
    *(uint128_t *)(((char *)((void *)a4)) + 128) = v78;
    v79 = v3 / (a2->f0x7c_f32 - v3);
    v80 = a4->f0xa8_f32;
    v81 = f32_max_x86(0.0f, v79);
    v82 = 1.0f / f32_fma(v79 * v79, 0.5f, v79 + 1.0f);
    if (v82 > 1.0f || 0.0f > v82 || !(v81 > 0.0f) || v79 > 1.0f) {
        v83 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v79), 0, 32), (uint128_t)as_u32(v80), v56);
        if (!(v79 > 1.0f) && v81 > 0.0f) {
            v83 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v82 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v82)), 0, 32))), v80 - as_f32((uint32_t)v56), as_f32((uint32_t)v56)));
        }
    } else {
        v83 = (uint128_t)as_u32(f32_fma(v82, v80 - as_f32((uint32_t)v56), as_f32((uint32_t)v56)));
    }
    local_f8 = v_shuffle32x4(v56, v83, -1, -1, 4, -1);
    v84 = ((char *)((void *)a4)) + 160;
    local_118 = *(uint128_t *)v84;
    sub_1453457a0(((struct s_14001b8c0_0 *)(&local_108)), &local_f8, ((struct s_140105560_49 *)(&local_118)), ((struct s_1406e8cd0_34 *)(a3)), v3, ((uint64_t)(a4)));
    *(uint128_t *)v84 = local_108;
    a4->f0xb0_32 = 0;
    a4->f0xec_64 = 0;
    a4->f0x11c_64 = 0;
    a4->f0x128_64 = 0;
    a4->f0x138_64 = 0;
    a4->f0x17c_32 = 0;
    return 0;
}
