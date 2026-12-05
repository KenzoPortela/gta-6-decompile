#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142095ed0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/14006ba10.h"
#include "unsorted/140104a00.h"
#include "unsorted/140951b40.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1452eb880.h"

uint64_t sub_142095ed0(uint64_t a1, struct s_144e2a510_0 *a2, float a3)
{
    uint64_t v1, v10, v12;
    void *v2, *v14;
    uint32_t v3;
    struct s_142095ed0_32 *v4;
    struct s_142095ed0_33 *v5;
    struct s_1452eb880_0 *v6;
    struct s_142095ed0_36 *v7;
    struct s_142095ed0_37 *v8;
    struct s_142095ed0_38 *v9;
    int64_t v11;
    struct s_144e2aa00_0 *v13;
    struct s_142095ed0_41 *v15;
    struct s_142095ed0_42 *v16;
    uint128_t v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v56, v57, v58, v60,
        v62, v63, v64, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    float v21, v51, v52, v53, v54, v55, v59, v61, v65, v66, v67, v68;
    uint32_t local_12c;
    uint8_t local_128[64];
    uint128_t local_e8;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_142095ed0_32 *)sub_144e25990(v3);
    v5 = (struct s_142095ed0_33 *)v4->f0x18_64;
    if (v5->f0x170_64 == 0) {
        return (uint64_t)v4;
    }
    v6 = (struct s_1452eb880_0 *)sub_14515d910(v3);
    v7 = *(ptr_u *)(*(uint64_u *)(v5->f0x1a8_64 + 24) + 24);
    v8 = (struct s_142095ed0_37 *)sub_1452eb880(v6, 30);
    v9 = (struct s_142095ed0_38 *)sub_1452eb880(v6, 32);
    v10 = v7->f0x28_64 + (int64_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 64) * 80;
    v11 = *(int16_u *)(v10 + 70);
    v12 = ~(v11 >> 63) & ((v11 - (uint64_t)*(uint16_u *)(v10 + 72)) * 80 + v10);
    v13 = (struct s_144e2aa00_0 *)sub_144f485a0(v5);
    v14 = (void *)(v12 + 72);
    sub_144e2aa00(v13, *(uint16_u *)v14, local_128);
    v15 = (struct s_142095ed0_41 *)sub_140951b40(v5->f0x170_64);
    if (v15 == NULL || v15->f0x1d_8 != 0) {
        *(uint128_t *)&local_128[48] = *(uint128_t *)(v12 + 16);
        *(uint64_u *)local_128 = 0x3f800000;
        *(uint64_u *)&local_128[8] = 0;
        v16 = (struct s_142095ed0_42 *)v9->f0x1180_64;
        v17 = sub_145194230(v16);
        *(float_u *)&local_128[56] = as_f32((uint32_t)v17) + *(float_u *)&local_128[56];
        v18 = 0x3f800000;
        v19 = 0x3f80000000000000;
        v20 = u128(0x3f800000, 0x0);
        v21 = 0.0f;
    } else {
        v20 = *(uint128_t *)&local_128[32];
        v19 = *(uint128_t *)&local_128[16];
        v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
        v27 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v29 = (uint32_t)v26;
        v30 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v27, v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
        v36 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
        v37 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
        v38 = rcpps(v37);
        v39 = v_fmuladd32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38));
        v40 = (uint32_t)v36;
        v41 = v_fmuladd32x4(v_fneg32x4(v35), v35, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = rsqrtps(v41);
        v43 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v44 = v_fcmp_ugt32x4(v_fadd32x4(v43, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v43));
        v45 = v_select32x4(v44, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41), v26, 1, 3), v_shuffle64x2(v26, v35, 1, 2), 2, 0, 6, 4), v_fmul32x4(v39, v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
        v46 = v_select32x4(v44, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v36, v35, 1, 3), v35, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v39));
        v47 = rcpps(v45);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v46);
        v49 = rcpps(v48);
        v50 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v51 = as_f32((uint32_t)v_select32x4(v50, v_fmuladd32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000)), v49, v_fneg32x4(v49)), v48));
        v52 = v51 * v51;
        v53 = v52 * v52;
        v54 = f32_fma(v53 * v53 * v51, f32_fma(v52, f32_fma(v52, f32_fma(v52, f32_fma(v52, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v52 * v51, f32_fma(v52, f32_fma(v52, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v50 & (((uint32_t)v48 & 0x80000000) | 0x3fc90fdb)) + v51));
        v16 = (struct s_142095ed0_42 *)v9->f0x1180_64;
        v18 = *(uint128_t *)local_128;
        v21 = as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v46)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v54 + as_f32((uint32_t)v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v54), 0, 32))) ^ 0x80000000);
    }
    v55 = v8->f0x9c4_f32;
    v56 = *(uint32_u *)(v10 + 16);
    v57 = *(uint32_u *)(v10 + 20);
    v58 = *(uint32_u *)(v10 + 24);
    v59 = v16->f0x64_f32 - v16->f0x3c_f32;
    v60 = v_fmuladd32x4(v20, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
    local_12c = *(uint32_u *)&local_128[56];
    v61 = as_f32((uint32_t)as_u128(atan2f(v59, v55 - as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3))))) - v21;
    sub_144e40a00(sub_144db7a10(*(uint32_u *)v2), &local_e8);
    v62 = local_e8;
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
    v66 = as_f32(rsqrtss(as_u32(v65)));
    v67 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v65) & as_u32(f32_fma(f32_fma(v66 * v66 * v65, -0.5f, 0.5f), v66, v66) * v65)), -0.11111111f, 1.6666666f);
    v68 = v61 * a3 * as_f32((uint32_t)~(int32_t)-(int32_t)(v67 < 0.0f) & as_u32(f32_min_x86(1.0f, v67)));
    v69 = (uint128_t)as_u32(v68 * -0.63661975f);
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = (v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v72 = v_ftosi_rtz32x4(v_fadd32x4(v70, v71));
    v73 = v_sitof32x4(v72);
    v74 = v_fmuladd32x4(v73, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v73), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0))));
    v75 = v_fmul32x4(v74, v74);
    v76 = v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v74);
    v77 = v72 & u128(0x100000001, 0x100000001);
    v78 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v79 = v_select32x4(v_eq32x4(v77, 0), v76, v78);
    v80 = v_select32x4(v_sub32x4(0, v77), v76, v78);
    v81 = v_select32x4(v_eq32x4(v_sub32x4(v72, v_eq32x4(v71, v71)) & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000));
    v82 = v_select32x4(v_eq32x4(v72 & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_128[16] = v_fmuladd32x4(v20, v82, v_fmul32x4(v81, v19));
    *(uint128_t *)&local_128[32] = v_fmuladd32x4(v_fneg32x4(v19), v82, v_fmul32x4(v20, v81));
    v83 = sinf(v68);
    *(float_u *)&local_128[56] = f32_fma(as_f32((uint32_t)v83), v55 * a3, as_f32(local_12c));
    sub_144e2a510(a2, *(uint16_u *)v14);
    v4 = (struct s_142095ed0_32 *)sub_144e2a630(a2, *(uint16_u *)v14, local_128);
    return (uint64_t)v4;
}
