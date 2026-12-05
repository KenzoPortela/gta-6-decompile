#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420919d0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14076dd40.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/1417cb5f0.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450bb4a0.h"

void sub_1420919d0(uint64_t a1)
{
    void *v1, *v2, *v11, *v15, *v24, *v28, *v44, *v49, *v50;
    uint32_t v3, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v23, v127;
    struct s_1420919d0_32 *v4;
    struct s_1420919d0_33 *v5;
    uint128_t v12, v16, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v45, v46, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v125, v126;
    struct s_1420919d0_35 *v21;
    float v22, v65, v85, v105, v124;
    struct s_1420919d0_36 *v43;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint8_t local_718[296];
    uint8_t local_5e8[1312];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1420919d0_32 *)sub_1450bb780(v3);
    if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
        return;
    }
    v5 = (struct s_1420919d0_33 *)sub_144fe37f0(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x30_32;
    if (v6 == 0) {
        return;
    }
    v7 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)v5->f0x38_64;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & (v6 - 1);
        v15 = v11 + (uint64_t)v14 * 144;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_142091af2;
                v20 = (v14 << 4) | v19;
                if (v20 == -1) {
                    return;
                }
                v21 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                if (v21 == NULL) {
                    return;
                }
                v22 = v21->f0x1d4_f32;
                if (v22 == 0.0f) {
                    return;
                }
                sub_144ee9d60(local_5e8, v1);
                sub_140acc3f0(local_5e8, local_718, 1);
                if (*(uint32_u *)&local_718[272] == 0 || *(uint32_u *)&local_718[276] == 0) {
                    return;
                }
                v23 = *(uint32_u *)&local_718[292];
                local_738 = *(uint128_t *)&local_718[64];
                sub_140aa8120(&local_738, v23, &local_728);
                v24 = v1 + 96;
                v25 = *(uint128_t *)v24;
                v26 = v_shuffle32x4(v_fmul32x4(v25, local_728), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if (0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
                    return;
                }
                v28 = *(ptr_u *)(v1 + 32);
                v29 = *(uint128_t *)(v28 + 48);
                v30 = *(uint128_t *)(v28 + 64);
                v31 = v_fmul32x4(v_fadd32x4(v29, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v32 = v_fmul32x4(v_fsub32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v33 = v_shuffle64x2(v32, v32, 1, 2);
                v34 = v_shuffle32x4(v_shuffle32x4(v31, insert128(v33, as_u32(f32_fma(as_f32((uint32_t)v33), -0.8f, as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)))), 0, 32), 0, 1, 4, 3), v31, 0, 1, 2, 4);
                v35 = (uint128_t)as_u32(as_f32((uint32_t)v32) * 0.5f);
                v36 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)) * 0.5f);
                v37 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0x3f80000000000000);
                v38 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), 0x3f800000);
                v39 = v_fadd32x4(v34, v38);
                v40 = v_fsub32x4(v34, v38);
                v41 = v_fadd32x4(v39, v37);
                v42 = v_fadd32x4(v40, v37);
                v43 = (struct s_1420919d0_36 *)sub_1450bb780(*(uint32_u *)v2);
                v44 = v1 + 112;
                v45 = *(uint128_t *)v44;
                v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v47 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46);
                v48 = (uint32_t)v41;
                v49 = v1 + 64;
                v50 = v1 + 80;
                v51 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v25, v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), *(uint128_u *)v50, v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v49, v45)));
                v52 = v_shuffle32x4(v51, v45, 0, 1, 2, 7);
                v53 = v_fround_rtz32x4(v_fmul32x4(v47, v52));
                v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
                v55 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v45), 0, 1, 2, 7);
                v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
                local_758 = v57;
                sub_1400e2180(v43->f0x8_64, &local_748, &local_758);
                v58 = *(uint128_t *)v24;
                v59 = local_748;
                v60 = v_shuffle32x4(v_fmul32x4(v59, v58), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v_fmuladd32x4(v_fneg32x4(v58), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), v59);
                v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))))) {
                    v65 = v21->f0x1d4_f32;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v43->f0x8_64,   &v66);
                    local_778 = v57;
                    v67 = (uint128_t)as_u32(v65 * as_f32((uint32_t)v66) * -0.25f);
                    local_768 = v_fmul32x4(v59, v_shuffle32x4(v67, v67, 0, 0, 0, 0));
                    sub_1417cb5f0(v43->f0x8_64, &local_778, &local_768);
                    v58 = *(uint128_t *)v24;
                }
                v68 = *(uint128_t *)v44;
                v69 = (uint32_t)v42;
                v70 = v_fsub32x4(v40, v37);
                v71 = v_fmuladd32x4(v58, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), *(uint128_u *)v50, v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)v49, v68)));
                v72 = v_shuffle32x4(v71, v68, 0, 1, 2, 7);
                v73 = v_fround_rtz32x4(v_fmul32x4(v47, v72));
                v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
                v75 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v73, u128(0xc2000000c2000000, 0xc2000000c2000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v68), 0, 1, 2, 7);
                v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v77 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
                local_758 = v77;
                sub_1400e2180(v43->f0x8_64, &local_748, &local_758);
                v78 = *(uint128_t *)v24;
                v79 = local_748;
                v80 = v_shuffle32x4(v_fmul32x4(v79, v78), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fmuladd32x4(v_fneg32x4(v78), v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), v79);
                v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))))) {
                    v85 = v21->f0x1d4_f32;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v43->f0x8_64,   &v86);
                    local_778 = v77;
                    v87 = (uint128_t)as_u32(v85 * as_f32((uint32_t)v86) * -0.25f);
                    local_768 = v_fmul32x4(v79, v_shuffle32x4(v87, v87, 0, 0, 0, 0));
                    sub_1417cb5f0(v43->f0x8_64, &local_778, &local_768);
                    v78 = *(uint128_t *)v24;
                }
                v88 = *(uint128_t *)v44;
                v89 = (uint32_t)v70;
                v90 = v_fsub32x4(v39, v37);
                v91 = v_fmuladd32x4(v78, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), *(uint128_u *)v50, v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)v49, v88)));
                v92 = v_shuffle32x4(v91, v88, 0, 1, 2, 7);
                v93 = v_fround_rtz32x4(v_fmul32x4(v47, v92));
                v94 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v93));
                v95 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v93, u128(0xc2000000c2000000, 0xc2000000c2000000), v92), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v88), 0, 1, 2, 7);
                v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v97 = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v95);
                local_758 = v97;
                sub_1400e2180(v43->f0x8_64, &local_748, &local_758);
                v98 = *(uint128_t *)v24;
                v99 = local_748;
                v100 = v_shuffle32x4(v_fmul32x4(v99, v98), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_fmuladd32x4(v_fneg32x4(v98), v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), v99);
                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))))) {
                    v105 = v21->f0x1d4_f32;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v43->f0x8_64,   &v106);
                    local_778 = v97;
                    v107 = (uint128_t)as_u32(v105 * as_f32((uint32_t)v106) * -0.25f);
                    local_768 = v_fmul32x4(v99, v_shuffle32x4(v107, v107, 0, 0, 0, 0));
                    sub_1417cb5f0(v43->f0x8_64, &local_778, &local_768);
                    v98 = *(uint128_t *)v24;
                }
                v108 = *(uint128_t *)v44;
                v109 = (uint32_t)v90;
                v110 = v_fmuladd32x4(v98, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), *(uint128_u *)v50, v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)v49, v108)));
                v111 = v_shuffle32x4(v110, v108, 0, 1, 2, 7);
                v112 = v_fround_rtz32x4(v_fmul32x4(v47, v111));
                v113 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
                v114 = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v112, u128(0xc2000000c2000000, 0xc2000000c2000000), v111), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v108), 0, 1, 2, 7);
                v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v116 = v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v114);
                local_758 = v116;
                sub_1400e2180(v43->f0x8_64, &local_748, &local_758);
                v117 = *(uint128_t *)v24;
                v118 = local_748;
                v119 = v_shuffle32x4(v_fmul32x4(v118, v117), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = v_fmuladd32x4(v_fneg32x4(v117), v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)), v118);
                v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)))) {
                    return;
                }
                v124 = v21->f0x1d4_f32;
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v43->f0x8_64,   &v125);
                local_778 = v116;
                v126 = (uint128_t)as_u32(as_f32((uint32_t)v125) * v124 * -0.25f);
                local_768 = v_fmul32x4(v118, v_shuffle32x4(v126, v126, 0, 0, 0, 0));
                sub_1417cb5f0(v43->f0x8_64, &local_778, &local_768);
                return;
            continue_142091af2:
                v127 = (v18 - 1) & v18;
                v18 = v127;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    return;
}
