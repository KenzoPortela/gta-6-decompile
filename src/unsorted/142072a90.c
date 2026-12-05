#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142072a90.h"
#include "unsorted/140135d00.h"
#include "unsorted/144e9e800.h"

void sub_142072a90(struct s_142072a90_0 *a1)
{
    int32_t v1, v18, v21, v23;
    uint128_t v2, v4, v5, v8, v9, v10, v12, v16, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v40, v41, v43, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    void *v3, *v7, *v39, *v44;
    int64_t v6, v73;
    float v11, v13, v14, v15, v17, v20, v42, v47;
    uint16_t v19, v22;
    uint32_t v24, v27;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x6460_32;
    if (v1 > 1) {
        v2 = rcpps(u128(0x4080000040800000, 0x4080000040800000));
        v3 = (void *)a1 + 0x56e0;
        v4 = *(uint128_t *)((void *)a1 + 0x5660);
        v5 = *(uint128_t *)((void *)a1 + 0x5670);
        v6 = 1;
        for (;;) {
            v7 = v3 - 16;
            v8 = *(uint128_t *)v7;
            v9 = *(uint128_t *)v3;
            v10 = v_fmin_x86_32x4(v_fmin_x86_32x4(v4, v5), v_fmin_x86_32x4(v8, v9));
            v11 = as_f32((uint32_t)v10) + -1.0f;
            v12 = v_fmax_x86_32x4(v_fmax_x86_32x4(v4, v5), v_fmax_x86_32x4(v8, v9));
            v13 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) + 2.0f;
            v14 = 1.0f + as_f32((uint32_t)v12);
            v15 = f32_round_ceil(v11);
            v16 = v_fadd32x4(v_shuffle32x4(v10, v10, 1, 2, 6, 7), 0xc0000000bf800000);
            v17 = f32_round_ceil(v14);
            v18 = f32_to_i32_trunc(v17);
            if (v14 > v17) {
                v19 = v18 + 1;
            } else {
                v19 = v18;
            }
            v20 = 1.0f + as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
            v21 = f32_to_i32_trunc(f32_round_ceil(v20));
            if (v20 > (float)(int32_t)(int16_t)v21) {
                v22 = v21 + 1;
            } else {
                v22 = v21;
            }
            v23 = f32_to_i32_trunc(f32_round_ceil(v13));
            if (v13 > (float)(int32_t)(int16_t)v23) {
                v24 = v23 + 1;
            } else {
                v24 = v23;
            }
            v25 = v_ftosi_rtz32x4(v_fround_rup32x4(v16));
            v26 = v_fcmp_olt32x4(v16, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v25))));
            v27 = movemask64x2(v_shuffle32x4(v26, v26, 0, 0, 5, 5));
            *(uint16_u *)(v3 - 88) = (uint16_t)(v25 >> 32) - (uint32_t)((uint8_t)v27 >> 1) - 2;
            *(uint64_u *)(v3 - 96) = v_add16x8(insert128(insert128(insert128((uint128_t)(f32_to_i32_trunc(v15) - (v15 > v11)), v19, 16, 16), (uint16_t)((uint32_t)v25 - (v27 & 1)), 32, 16), v22, 48, 16), 0x2fffe0002fffe);
            *(uint16_u *)(v3 - 86) = v24 + 2;
            *(uint128_t *)local_138 = v_fsub32x4(v4, v8);
            *(uint32_u *)&local_138[8] = 0;
            v28 = *(uint128_t *)local_138;
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            *(uint128_t *)local_138 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
            sub_144e9ec20(local_138, &local_138[4]);
            *(uint32_u *)local_138 = *(uint32_u *)local_138 ^ 0x80000000;
            *(uint128_t *)local_148 = v_fsub32x4(v9, v5);
            *(uint32_u *)&local_148[8] = 0;
            v33 = *(uint128_t *)local_148;
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            *(uint128_t *)local_148 = v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
            sub_144e9ec20(local_148, &local_148[4]);
            *(uint32_u *)local_148 = *(uint32_u *)local_148 ^ 0x80000000;
            v38 = *(uint128_t *)local_138;
            v39 = v3 - 48;
            *(uint128_t *)v39 = v38;
            v40 = v_shuffle32x4(v_fmul32x4(v4, v38), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            *(uint32_u *)(v3 - 36) = as_u32(v42) ^ 0x80000000;
            v43 = *(uint128_t *)local_148;
            v44 = v3 - 32;
            *(uint128_t *)v44 = v43;
            v45 = v_shuffle32x4(v_fmul32x4(v5, v43), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            *(uint32_u *)(v3 - 20) = as_u32(v47) ^ 0x80000000;
            v48 = *(uint128_t *)v44;
            v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v_fadd32x4(v9, v_fadd32x4(v8, v_fadd32x4(v5, v4))));
            v50 = *(uint128_t *)v39;
            local_108 = *(uint128_t *)(v3 - 128);
            local_f8 = *(uint128_t *)(v3 - 112);
            v51 = v_shuffle32x4(v_fmul32x4(v49, v50), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            local_128 = *(uint128_t *)v7;
            local_118 = *(uint128_t *)v3;
            if (v42 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) {
                *(uint128_t *)v39 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_140135d00(&local_108, &local_128);
            }
            v53 = v_shuffle32x4(v_fmul32x4(v49, v48), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            if (v47 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
                *(uint128_t *)v44 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_140135d00(&local_f8, &local_118);
            }
            v55 = local_108;
            *(uint128_t *)local_158 = v_fsub32x4(local_f8, v55);
            *(uint32_u *)&local_158[8] = 0;
            v56 = *(uint128_t *)local_158;
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            *(uint128_t *)local_158 = v_fcmp_olt32x4(0, v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
            sub_144e9ec20(local_158, &local_158[4]);
            v61 = local_128;
            *(uint32_u *)local_158 = *(uint32_u *)local_158 ^ 0x80000000;
            *(uint128_t *)local_168 = v_fsub32x4(v61, local_118);
            *(uint32_u *)&local_168[8] = 0;
            v62 = *(uint128_t *)local_168;
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            *(uint128_t *)local_168 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
            sub_144e9ec20(local_168, &local_168[4]);
            v6 = v6 + 1;
            *(uint32_u *)local_168 = *(uint32_u *)local_168 ^ 0x80000000;
            v67 = *(uint128_t *)local_158;
            *(uint128_t *)(v3 - 80) = v67;
            v68 = v_shuffle32x4(v_fmul32x4(v55, v67), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            *(uint32_u *)(v3 - 68) = (uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)) ^ 0x80000000;
            v70 = *(uint128_t *)local_168;
            *(uint128_t *)(v3 - 64) = v70;
            v71 = v_shuffle32x4(v_fmul32x4(v61, v70), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            *(uint32_u *)(v3 - 52) = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v73 = (int32_t)a1->f0x6460_32;
            if (v6 >= v73) break;
            v3 = v3 + 112;
            v4 = v8;
            v5 = v9;
        }
    } else {
        v73 = (uint32_t)v1;
    }
    if ((int32_t)v73 > 0) {
        a1->f0x6460_32 = (uint32_t)v73 - 1;
    }
    return;
}
