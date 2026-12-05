#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447d3ad0.h"

float sub_1447d3ad0(struct s_1447d3ad0_0 *a1, void *a2)
{
    uint128_t xmm1;
    uint16_t v1;
    uint64_t v2, v3;
    float v4, v11, v50, v58, v59, v76, v77, v79;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v78;
    uint8_t local_128[128];

    v1 = a1->f0x0_16;
    v2 = (uint64_t)v1 & 0xf;
    if (v2 != 0) {
        v3 = 0;
        do {
            *(uint128_t *)(local_128 + (v3 << 3)) = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)((void *)a1 + v3 + 4) << 4));
            v3 = v3 + 2;
        } while ((uint32_t)v2 << 1 != v3);
        xmm1 = *(uint128_t *)local_128;
    }
    v4 = a1->f0x1c_f32;
    v5 = ((uint32_t)v1 >> 4) & 7;
    if (v5 != 2) {
        if (v5 != 3) {
            v6 = v_fsub32x4(*(uint128_t *)&local_128[16], xmm1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_shuffle32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v9, 4, 1, 2, 3);
            v11 = as_f32((uint32_t)v9);
            v12 = v_shuffle32x4(v10, v10, 0, 1, 6, 4);
        } else {
            v13 = *(uint128_t *)&local_128[32];
            v14 = *(uint128_t *)&local_128[48];
            v15 = *(uint128_t *)&local_128[16];
            v16 = *(uint128_t *)&local_128[64];
            v17 = *(uint128_t *)&local_128[80];
            v18 = *(uint128_t *)&local_128[96];
            v19 = v_fsub32x4(v14, v13);
            v20 = v_fsub32x4(v15, xmm1);
            v21 = v_fsub32x4(v18, v16);
            v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v28 = v_fsub32x4(v17, v16);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = *(uint128_t *)&local_128[112];
            v32 = v_fsub32x4(v13, xmm1);
            v33 = v_fsub32x4(v16, xmm1);
            v34 = v_fsub32x4(v18, v13);
            v35 = v_fsub32x4(v31, v18);
            v36 = v_fsub32x4(v31, v17);
            v37 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v44 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v47 = v_fsub32x4(v14, v15);
            v48 = v_fsub32x4(v17, v15);
            v49 = v_fsub32x4(v31, v14);
            v50 = 0.25f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))));
            v51 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v52 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v58 = (as_f32((uint32_t)v57) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) * 0.25f;
            v59 = 0.25f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))));
            v60 = insert128(0x3e800000, as_u32(v59), 0, 32);
            v11 = f32_max_x86(v59, f32_max_x86(v58, v50));
            v12 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v60, insert128(v57, as_u32(v58), 0, 32), 0, 4, 2, 3), insert128(0x3e800000, as_u32(v50), 0, 32), 0, 1, 4, 3), v60, 0, 1, 2, 4);
        }
    } else {
        v61 = *(uint128_t *)&local_128[32];
        v62 = *(uint128_t *)&local_128[16];
        v63 = *(uint128_t *)&local_128[48];
        v64 = v_fsub32x4(v61, xmm1);
        v65 = v_fsub32x4(v63, v62);
        v66 = v_fsub32x4(v62, xmm1);
        v67 = v_fsub32x4(v63, v61);
        v68 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v70 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v71 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v76 = 0.5f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))));
        v77 = 0.5f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))));
        v78 = insert128(0x3f000000, as_u32(v77), 0, 32);
        v11 = f32_max_x86(v77, v76);
        v12 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v78, insert128(0x3f000000, as_u32(v76), 0, 32), 0, 4, 2, 3), 0x7f7fffff, 0, 1, 4, 3), v78, 0, 1, 2, 4);
    }
    a1->f0x5c_f32 = v4 / (v11 * 0.4f);
    v79 = f32_min_x86(as_f32((uint32_t)v12), f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2))));
    a1->f0x4c_f32 = v79;
    return v79;
}
