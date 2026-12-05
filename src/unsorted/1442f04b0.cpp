#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f04b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140e77600.h"
#include "unsorted/1413f8920.h"
#include "unsorted/1442c1270.h"
#include "unsorted/1442c12d0.h"
#include "unsorted/1442f0480.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465ca9a0::vf1(struct s_1402da0c0_46 *a2, struct s_1442f04b0_2 *a3)
{
    struct s_1442f04b0_32 *v1;
    struct s_1442f04b0_35 *v2;
    struct s_1442f04b0_36 *v3;
    uint32_t v4, v9, v56, v63, v72;
    void *v5, *v10;
    uint64_t v6, v11, v12, v100;
    struct s_1442f04b0_34 *v7;
    struct s_1442f04b0_33 *v8;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v60, v61,
        v64, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102;
    float v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v57, v62, v65;
    uint8_t local_158[12];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = (struct s_1442f04b0_32 *)a3->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1442f04b0_35 *)a3->f0x38_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1442f04b0_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = 0;
                do {
                    v7 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) goto break_b20;
                    }
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            v3 = (struct s_1442f04b0_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    } else {
        v8 = (struct s_1442f04b0_33 *)v1->f0x20_64;
        for (;;) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v7 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) goto break_b20;
                    }
                    v11 = v11 + 8;
                } while ((uint64_t)v9 << 3 != v11);
            }
            v8 = (struct s_1442f04b0_33 *)v8->f0x28_64;
            if (v8 == NULL) {
                return 0;
            }
        }
    }
break_b20:
    if (sub_140b961d0(v7->f0x20_32) == 0) {
        return 0;
    }
    if ((int32_t)v7->f0x24_32 < 0) {
        return 0;
    }
    v12 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a3->f0x20_64)), 0)));
    v13 = *(uint128_t *)(((char *)((void *)v7)) + 144);
    v14 = *(uint128_t *)(((char *)((void *)v7)) + 128);
    local_128 = v13;
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v13);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
    v25 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v14);
    v30 = sub_140e786c0(&local_128);
    v31 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
    v32 = v_shuffle64x2(v29, v29, 1, 2);
    v33 = 1.5707964f - as_f32((uint32_t)v30);
    v34 = cosf(v33);
    v35 = as_f32((uint32_t)as_u128(sinf(v33)));
    v36 = as_f32((uint32_t)v31) * v35;
    v37 = 1.0f - as_f32((uint32_t)v34);
    v38 = as_f32((uint32_t)v29) * v37;
    v39 = as_f32((uint32_t)v32) * v35;
    v40 = as_f32((uint32_t)v29) * v35;
    v41 = as_f32((uint32_t)v31) * v38;
    v42 = as_f32((uint32_t)v32) * v38;
    v43 = as_f32((uint32_t)v32) * (as_f32((uint32_t)v31) * v37);
    v44 = v_shuffle32x4(v_shuffle32x4(insert128(v29, as_u32(f32_fma(v37, as_f32((uint32_t)v29) * as_f32((uint32_t)v29), as_f32((uint32_t)v34))), 0, 32), insert128(v31, as_u32(v41 + v39), 0, 32), 0, 4, 2, 3), insert128(v32, as_u32(v42 - v36), 0, 32), 0, 1, 4, 3);
    v45 = (uint32_t)v29;
    v46 = v_shuffle32x4(v_shuffle32x4(insert128(v31, as_u32(v41 - v39), 0, 32), insert128(v31, as_u32(f32_fma(v37, as_f32((uint32_t)v31) * as_f32((uint32_t)v31), as_f32((uint32_t)v34))), 0, 32), 0, 4, 2, 3), insert128(v32, as_u32(v43 + v40), 0, 32), 0, 1, 4, 3);
    v47 = (uint32_t)v24;
    v48 = v_shuffle32x4(v_shuffle32x4(insert128(v31, as_u32(v36 + v42), 0, 32), insert128(v32, as_u32(v43 - v40), 0, 32), 0, 4, 2, 3), insert128(v32, as_u32(f32_fma(v37, as_f32((uint32_t)v32) * as_f32((uint32_t)v32), as_f32((uint32_t)v34))), 0, 32), 0, 1, 4, 3);
    v49 = v_fmuladd32x4(v48, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
    v50 = v_fmuladd32x4(v48, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    local_138 = *(uint128_t *)(v12 + 112);
    sub_144dc3790(&local_138, local_158);
    if (this->f0x8_8 != 1) {
        v51 = *(uint32_u *)&local_158[8];
        v52 = *(uint128_t *)(((char *)((void *)v7)) + 176);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_148 = v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52), 4, 5, 2, 3);
        ((void (*)(FD_ANYARGS))sub_1442c1270)(v7, &local_148, 0,   &v54);
        v55 = v7->f0x38_32;
        v56 = v7->f0xdc_32;
        v57 = this->f0x18_f32;
        v58 = (uint128_t)as_u32(v57) ^ u128(0x8000000080000000, 0x8000000080000000);
        ((float (*)(FD_ANYARGS))sub_1442c12d0)(v55, v56, insert128(v58, as_u32(f32_max_x86(as_f32((uint32_t)v58), v57) + f32_max_x86(0.0f, as_f32((uint32_t)v54))), 0, 32), 0,   &v59);
        v60 = v56;
        v61 = insert128(v59, as_u32(as_f32((uint32_t)v59) + this->f0x28_f32), 0, 32);
        v62 = as_f32((uint32_t)v59);
    } else {
        v55 = v7->f0x38_32;
        v63 = v7->f0xdc_32;
        ((float (*)(FD_ANYARGS))sub_1442c12d0)(v55, v63, v55, 0,   &v64);
        v65 = this->f0x28_f32;
        v60 = v63;
        v61 = insert128(v64, as_u32(as_f32((uint32_t)v64) - f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65)), 0, 32);
        v62 = as_f32((uint32_t)v64);
    }
    v66 = v_fmuladd32x4(0, v46, v_fmuladd32x4(0, v44, v48));
    v67 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
    v68 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
    ((float (*)(FD_ANYARGS))sub_1442c12d0)(v55, v60, v61, 0,   &v69);
    v7->f0xe0_32 = v69;
    if ((uint8_t)sub_144e2c670(0xe5d684a4) != 0) {
        v7->f0xe8_32 = v69;
    }
    v70 = *(uint128_t *)(((char *)((void *)v7)) + 160);
    v71 = *(uint128_t *)(((char *)((void *)v7)) + 176);
    v72 = v7->f0x34_32;
    v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v74 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    v78 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v_fmul32x4(v70, v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0)), v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v71));
    sub_1413f8920(a2, ((struct class_1462e6510 *)(sub_140b961d0(v7->f0x20_32))), v72);
    v79 = v_shuffle32x4(v66, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3);
    v80 = v_shuffle32x4(v_shuffle32x4(v67, v68, 4, 5, 2, 3), v66, 0, 5, 2, 3);
    v81 = v_shuffle32x4(v80, v80, 1, 2, 4, 4);
    v82 = v_fadd32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 6), v_shuffle32x4(v79, v79, 1, 2, 4, 5));
    v83 = v_fadd32x4(v82, v_shuffle32x4(v79, v79, 0, 1, 6, 4));
    v84 = (uint32_t)v_fcmp_olt32x4(0, v83);
    v85 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v79, v82), v83, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v86 = rsqrtps(v85);
    v87 = v_shuffle32x4(v_shuffle32x4(v68, v66, 4, 5, 2, 3), v67, 2, 0, 5, 4);
    v88 = v_fadd32x4(v87, v81);
    v89 = v_fsub32x4(v87, v81);
    v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v91 = v_shuffle32x4(v88, v89, 4, 1, 2, 3);
    v92 = v_shuffle32x4(v88, v89, 0, 5, 2, 3);
    v93 = (uint32_t)v90;
    v94 = (uint32_t)v67;
    v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
    v96 = v_shuffle32x4(v68, v68, 1, 1, 5, 5);
    v97 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
    *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v90, v90, 3, 3, 7, 7), v_shuffle32x4(v89, v85, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v96, v97) & v_fcmp_olt32x4(v95, v97), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v88, v89, 1, 0, 6, 6), v85, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v95, v96), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v92, v92, 1, 2), v85, 0, 5, 2, 3), v_shuffle32x4(v90, v90, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v91, v91, 0, 2, 5, 4), v85, 4, 1, 2, 3)))));
    v98 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v99 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v98, v98), v78));
    v100 = v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v100 << 64) | v100, 0, 1, 2, 4);
    v101 = v_fmuladd32x4(v66, v66, v_fmuladd32x4(v49, v49, v_fmul32x4(v50, v50)));
    v102 = rsqrtps(v101);
    *(uint128_t *)&local_118[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v101) & v_fmul32x4(v101, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v101, v_fmul32x4(v102, v102)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102));
    sub_140382c60(((struct s_140380920_0 *)(a2)), local_118);
    return 1;
}
