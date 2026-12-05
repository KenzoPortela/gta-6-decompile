#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fda1a0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14010e720.h"
#include "unsorted/144fda6a0.h"

void sub_144fda1a0(struct s_144fda1a0_0 *a1, struct s_144fda1a0_1 *a2, struct class_14667b090 *a3, void *a4)
{
    uint128_t xmm14;
    uint128_t xmm0;
    void *v1, *v5, *v6, *v16, *v23, *v88;
    uint128_t v2, v3, v4, v10, v11, v12, v14, v17, v19, v21, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    double v7, v8, v9, v15, v20;
    uint64_t v13, v18, v25;
    v256_t v22, v24;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a1->f0xb0_64;
    v2 = *(uint128_t *)((void *)a1 + 144);
    v3 = *(uint128_t *)((void *)a1 + 160);
    v4 = v_eq32x4(xmm14, xmm14);
    v5 = v1 + (uint64_t)a2->f0xa_16 * 6;
    v6 = v1 + (uint64_t)a2->f0x8_16 * 6;
    v7 = (double)as_f32((uint32_t)v2);
    v8 = (double)as_f32((uint32_t)v3);
    v9 = f64_fma(v7, (double)(int32_t)*(int16_u *)v5, v8);
    v10 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v2, v2, 1, 2, 6, 7));
    v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
    v12 = insert128(insert128(xmm0, as_u64(v9), 0, 64), as_u32((float)v9), 0, 32);
    v13 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v5 + 2))), v11));
    v14 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v12, 0, 1, 2, 4);
    v15 = f64_fma(v7, (double)(int32_t)*(int16_u *)v6, v8);
    v16 = v1 + (uint64_t)a2->f0x6_16 * 6;
    v17 = insert128((uint128_t)as_u64(v15), as_u32((float)v15), 0, 32);
    v18 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v6 + 2))), v11));
    v19 = v_shuffle32x4(v_shuffle32x4(insert128(v17, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v17, 0, 1, 2, 4);
    v20 = f64_fma(v7, (double)(int32_t)*(int16_u *)v16, v8);
    v21 = insert128((uint128_t)as_u64(v20), as_u32((float)v20), 0, 32);
    v22 = v_shuffle64x4(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 0, 1, 3), zext256_128(insert128(v2, as_u64(v7), 0, 64)), 4, 1, 2, 3);
    v23 = v1 + (uint64_t)a2->f0x4_16 * 6;
    v24 = v_shuffle64x4(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v8), 0, 64)), 4, 1, 2, 3);
    v25 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v16 + 2))), v11));
    v26 = insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(v23 + 4), 32, 16);
    v27 = v_shuffle32x4(v_shuffle32x4(insert128(v21, v25, 64, 64), (uint128_t)v25, 0, 2, 5, 7), v21, 0, 1, 2, 4);
    v28 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v22, v22, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v26, v26, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v24, v24, 0, 1, 2, 0)));
    v29 = v_fadd32x4(v_fsub32x4(v27, v_fadd32x4(v19, v28)), v14);
    v30 = v_fadd32x4(v_fsub32x4(v28, v_fadd32x4(v27, v19)), v14);
    v31 = v_fadd32x4(v14, v19);
    v32 = v_fadd32x4(v27, v28);
    v33 = v_fsub32x4(v31, v32);
    local_d8 = v31;
    local_c8 = v32;
    v34 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))));
    v41 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))));
    v42 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))));
    *(uint128_t *)local_e8 = v41;
    *(uint128_t *)local_f8 = v42;
    v43 = v_shuffle32x4(v_shuffle32x4(v40, v41, 0, 4, 1, 5), v42, 0, 4, 1, 5);
    v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v45 = v_fcmp_olt32x4(v44, v43);
    v46 = v_fcmp_uge32x4(v44, v43);
    v47 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v48 = v45 & v47;
    v49 = v47 | v45;
    v50 = v49 ^ v4;
    v51 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
    v52 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
    v53 = (uint32_t)v50;
    local_108 = v51;
    v54 = v_shuffle32x4(v49, v_shuffle32x4(v53, v53, 0, 0, 0, 0) ^ v_shuffle32x4(v50, v50, 2, 2, 7, 7), 0, 5, 2, 3);
    v55 = v_shuffle32x4(v48, v48, 2, 3, 6, 7) ^ v52;
    v56 = v55 ^ v4;
    v57 = (uint32_t)v56;
    v58 = (v_shuffle32x4(v57, v57, 0, 0, 0, 0) & v29) | ((v30 & v52) | (v33 & v51));
    v59 = ~v_shuffle32x4(v48, v56, 4, 1, 2, 3) & v54;
    v60 = (uint32_t)v59;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
    v63 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
    v64 = (v61 & v29) | (v62 & v30) | (v63 & v33);
    v65 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v67, v_fmul32x4(v68, v68)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v58);
    v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v71 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
    *(uint128_t *)a4 = v69;
    v72 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v70));
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
    v78 = ~v54 & v43;
    v79 = *(uint32_u *)local_f8;
    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    v81 = (uint32_t)v40;
    *(uint128_t *)(a4 + 16) = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v77, v77, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 1, 2, 4, 7), v71));
    *(uint128_t *)(a4 + 32) = v77;
    v82 = *(uint32_u *)local_e8;
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = v83 & local_108;
    *(uint128_t *)(a4 + 48) = v_fmul32x4(v_fadd32x4(local_d8, local_c8), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v85 = v_fmax_x86_32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle32x4(v84 | (v52 & v80) | (~v55 & v40), v_shuffle32x4(v78, v78, 2, 3, 6, 7) | v_shuffle32x4(v78, v78, 1, 1, 5, 5) | v78, 0, 4, 1, 5), (v63 & v83) | ((v61 & v_shuffle32x4(v81, v81, 0, 0, 0, 0)) | (v62 & v80)), 0, 4, 1, 5)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
    v86 = (uint32_t)v85;
    local_b8 = v85;
    v87 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v85, v85, 1, 1, 5, 5)), v_shuffle32x4(v85, v85, 2, 2, 6, 6)), u128(0x3e0000003e000000, 0x3e0000003e000000));
    sub_144fda6a0(a3, &local_b8);
    if (v_fcmp_ole32x4(0, v87) == 0) {
        a3->f0x2c_32 = 0x3d23d70a;
    } else {
        v88 = (void *)a3 + 32;
        *(uint128_t *)v88 = v_shuffle32x4(v87, *(uint128_u *)v88, 4, 5, 6, 3);
    }
    return;
}
