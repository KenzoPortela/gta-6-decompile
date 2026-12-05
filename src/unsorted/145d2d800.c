#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d2d800.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/142e15340.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1450bb4a0.h"

uint64_t sub_145d2d800(struct s_145d2d800_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    struct s_145d2d800_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61, v62, v64,
        v65, v68;
    uint32_t v46, v58;
    uint8_t v47, v59;
    float v63, v66, v67;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];

    v1 = (struct s_145d2d800_32 *)a5;
    local_11c = as_u32(a4);
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 != NULL) {
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_f8);
        v3 = *(uint128_t *)((void *)v1 + 112);
        v4 = *(uint128_t *)&v1->f0x40_32;
        v5 = *(uint128_t *)&v1->f0x60_32;
        v6 = *(uint128_t *)&v1->f0x50_32;
        v7 = *(uint128_t *)(a3 + 48);
        v8 = v1->f0x58_32;
        v9 = v1->f0x68_32;
        v10 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v3);
        v13 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v14 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v15 = *(uint128_t *)(a3 + 32);
        v16 = (uint32_t)v12;
        v17 = *(uint128_t *)(a3 + 16);
        v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v13, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v10, v13, 0, 4, 1, 5)))));
        v19 = *(uint128_t *)(a3 + 64);
        v20 = v_shuffle32x4(v15, v19, 0, 4, 1, 5);
        v21 = v_fsub32x4(*(uint128_t *)local_f8, v18);
        v22 = v_fsub32x4(*(uint128_t *)&local_f8[16], v18);
        v23 = *(uint128_t *)a3;
        v24 = v_shuffle32x4(v_shuffle32x4(v15, v19, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v25 = v1->f0x40_32;
        v26 = v1->f0x44_32;
        v27 = v_shuffle32x4(v20, v14, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v20, v14, 2, 6, 3, 7);
        v29 = v1->f0x48_32;
        v30 = v1->f0x50_32;
        v31 = v_fmuladd32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
        v32 = v1->f0x54_32;
        v33 = v1->f0x60_32;
        v34 = v_fmuladd32x4(v24, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        v35 = v1->f0x64_32;
        v36 = v_fmuladd32x4(v24, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        v37 = v_fmul32x4(v_fadd32x4(v22, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v38 = (uint32_t)v37;
        v39 = v_fmuladd32x4(v36, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v31)));
        v40 = v_fmul32x4(v_fsub32x4(v22, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v41 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v42 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v43 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v44 = (uint32_t)v40;
        v45 = v_fmuladd32x4(v41, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v43)));
        v46 = movemask32x4(v_fcmp_ole32x4(v23, v_fadd32x4(v39, v45)) & v_fcmp_ole32x4(v_fsub32x4(v39, v45), v17));
        v47 = ~(uint8_t)v46;
        if ((v47 & 7) == 0) {
            v48 = v_shuffle32x4(v31, v36, 0, 4, 1, 5);
            v49 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
            v50 = v_shuffle32x4(v43, v41, 0, 4, 1, 5);
            v51 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v17, v23));
            v52 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v17, v23));
            v53 = (uint32_t)v51;
            v54 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v36, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v48, v49, 0, 4, 1, 5))));
            v55 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
            v56 = (uint32_t)v52;
            v57 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v43, v41, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v50, v55, 2, 6, 3, 7), v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v55, 0, 4, 1, 5), v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
            v58 = movemask32x4(v_fcmp_ole32x4(v21, v_fadd32x4(v57, v54)) & v_fcmp_ole32x4(v_fsub32x4(v54, v57), v22));
            v59 = ~(uint8_t)v58;
            if ((v59 & 7) != 0) {
                v2 = (struct s_144e40a00_0 *)(((uint64_t)v58 & 0xffffffffffffff00) | v59);
            } else {
                sub_144eb2360(v1, &local_108, 1, 0);
                v60 = v_fsub32x4(local_108, *(uint128_u *)a2);
                v61 = v_fmul32x4(v60, v60);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = as_f32(rsqrtss((uint32_t)v62));
                sub_144e40a00(v2, &local_118);
                v64 = local_118;
                v65 = v_fmul32x4(v64, v64);
                v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
                v67 = as_f32(rsqrtss(as_u32(v66)));
                v68 = ((uint128_t (*)(FD_ANYARGS))sub_142e1a7e0)(sub_144eb3750(a1->f0x9c_32), a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v62)), 0, 32) & insert128(v62, as_u32(f32_fma(f32_fma(-0.5f, v63 * v63 * as_f32((uint32_t)v62), 0.5f), v63, v63) * as_f32((uint32_t)v62)), 0, 32),   &v2);
                local_11c = as_u32(f32_min_x86(as_f32(local_11c), 0.5f * (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v66) & as_u32(f32_fma(f32_fma(-0.5f, v67 * v67 * v66, 0.5f), v67, v67) * v66)) + as_f32((uint32_t)v68))));
            }
        } else {
            v2 = (struct s_144e40a00_0 *)(((uint64_t)v46 & 0xffffffffffffff00) | v47);
        }
    }
    return (uint64_t)v2;
}
