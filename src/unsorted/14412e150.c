#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14412e150.h"
#include "unsorted/140283720.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1403979d0.h"
#include "unsorted/14210f780.h"

int8_t sub_14412e150(struct class_1465a9710 *a1, struct s_14210f780_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v42, v43, v44, v45, v46,
        v49, v51, v52, v53, v56, v58, v59, v60, v64, v65, v66, v70, v71, v72, v73, v77, v78;
    float v35, v36, v37, v38, v39, v40, v47, v48, v54, v55, v61, v62, v67, v68, v74;
    void *v41, *v50, *v57, *v63, *v69;
    uint8_t v75, v76;
    uint8_t local_128[96];

    sub_14210f780(a2, local_128, 0x100003f800000);
    v1 = *(uint128_t *)local_128;
    *(uint128_t *)&local_128[48] = v1;
    sub_14210f780(a2, local_128, 0x1000000000000);
    v2 = *(uint128_t *)local_128;
    *(uint128_t *)&local_128[64] = v2;
    sub_14210f780(a2, local_128, 0x100003f000000);
    v3 = *(uint128_t *)local_128;
    sub_14210f780(a2, local_128, 0x100003e800000);
    v4 = *(uint128_t *)local_128;
    *(uint128_t *)&local_128[80] = v4;
    sub_14210f780(a2, local_128, 0x100003f400000);
    v5 = v_fsub32x4(v1, v3);
    v6 = v_fsub32x4(v2, v3);
    v7 = v_fsub32x4(v4, v3);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v12, v10);
    *(uint128_t *)&local_128[32] = v13;
    v14 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v19 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v20 = v_fmul32x4(v18, v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    *(uint128_t *)&local_128[16] = v20;
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = *(uint128_t *)local_128;
    a1->f0x1b0_32 = v13;
    a1->f0x1d0_32 = v20;
    v25 = *(uint128_t *)&local_128[48];
    v26 = v_fsub32x4(v24, v3);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v_fmul32x4(v26, v6)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_fmul32x4(v12, v_fmul32x4(v7, v5))), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v37 = f32_max_x86(f32_fma(v35, v35, -0.5f), 0.0f);
    v38 = f32_max_x86(f32_fma(v36, v36, -0.5f), 0.0f);
    v39 = v37 + v37;
    v40 = v38 + v38;
    a1->f0x1f8_f32 = v40;
    a1->f0x218_f32 = v39;
    v41 = (void *)a1 + 416;
    v42 = *(uint32_u *)&g_14abbef54;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_fmul32x4(v43, v_fsub32x4(v25, *(uint128_u *)v41));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v48 = as_f32(rsqrtss(as_u32(v47)));
    a1->f0x1b4_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * v47, 0.5f), v48, v48) * v47);
    *(uint128_t *)v41 = v25;
    v49 = *(uint128_t *)&local_128[64];
    v50 = (void *)a1 + 448;
    v51 = v_fmul32x4(v43, v_fsub32x4(v49, *(uint128_u *)v50));
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
    v55 = as_f32(rsqrtss(as_u32(v54)));
    a1->f0x1d4_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * v54, 0.5f), v55, v55) * v54);
    *(uint128_t *)v50 = v49;
    v56 = *(uint128_t *)&local_128[80];
    v57 = (void *)a1 + 480;
    v58 = v_fmul32x4(v43, v_fsub32x4(v56, *(uint128_u *)v57));
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
    v62 = as_f32(rsqrtss(as_u32(v61)));
    a1->f0x1f4_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v61) & as_u32(f32_fma(f32_fma(-0.5f, v62 * v62 * v61, 0.5f), v62, v62) * v61);
    *(uint128_t *)v57 = v56;
    v63 = (void *)a1 + 512;
    v64 = v_fmul32x4(v43, v_fsub32x4(v24, *(uint128_u *)v63));
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
    v68 = as_f32(rsqrtss(as_u32(v67)));
    a1->f0x214_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v67) & as_u32(f32_fma(f32_fma(-0.5f, v68 * v68 * v67, 0.5f), v68, v68) * v67);
    *(uint128_t *)v63 = v24;
    v69 = (void *)a1 + 544;
    v70 = v_fmul32x4(v43, v_fsub32x4(v3, *(uint128_u *)v69));
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = as_f32(rsqrtss((uint32_t)v73));
    a1->f0x234_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v73)), 0, 32) & insert128(v73, as_u32(f32_fma(f32_fma(-0.5f, v74 * v74 * as_f32((uint32_t)v73), 0.5f), v74, v74) * as_f32((uint32_t)v73)), 0, 32);
    *(uint128_t *)v69 = v3;
    if (a1->f0x241_8 != 0) {
        v75 = 1;
    } else {
        v75 = 0.5f > f32_min_x86(v40, v39);
    }
    a1->f0x241_8 = v75;
    if (a1->f0x242_8 != 0) {
        v76 = 1;
    } else {
        v77 = *(uint128_t *)&local_128[32];
        v78 = *(uint128_t *)&local_128[16];
        v76 = 2.0f > as_f32((uint32_t)v_select32x4(insert128(v78, (uint32_t)-(int32_t)(as_f32((uint32_t)v78) < as_f32((uint32_t)v77)), 0, 32), v77, v78));
    }
    a1->f0x242_8 = v76;
    return v76;
}
