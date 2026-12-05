#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204d330.h"
#include "unsorted/140004550.h"
#include "unsorted/140005a50.h"
#include "unsorted/14010feb0.h"
#include "unsorted/140a2e250.h"

int8_t sub_14204d330(struct s_14204d330_0 *a1, struct s_14204d330_1 *a2, void *a3, struct s_14204d330_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11)
{
    struct s_14204d330_32 *v1;
    struct s_14204d330_33 *v2;
    struct s_140a2e270_0 *v3;
    uint32_t v4, v5, v6, v15, v16, v24, v25, v52, v53, v54, v55, v56, v57, v87, v88, v89, v120, v121,
        v122, v123, v125, v128;
    int32_t v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23;
    float v17, v36, v60;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119;
    uint8_t v124, v126, v127, v129;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_12c[68];

    v1 = (struct s_14204d330_32 *)a10;
    v2 = (struct s_14204d330_33 *)a5;
    v3 = (struct s_140a2e270_0 *)a6;
    v4 = a9;
    a1->f0x0_32 = v1->f0x0_32;
    a1->f0x4_32 = v1->f0x4_32;
    a1->f0x8_32 = v1->f0x8_32;
    a1->f0xc_32 = v1->f0xc_32;
    a1->f0x10_32 = v1->f0x10_32;
    v5 = a4->f0x20_32;
    v6 = a4->f0x10_32;
    a1->f0x14_32 = a4->f0x0_32;
    a1->f0x18_32 = v6;
    a1->f0x1c_32 = v5;
    v7 = f32_to_i32_trunc(f32_fma(as_f32(a11), 255.0f, 0.5f));
    v8 = v7 > 254 ? 255 : v7;
    v9 = f32_to_i32_trunc(f32_fma(a2->f0x50_f32, 255.0f, 0.5f));
    v10 = v9 > 254 ? 255 : v9;
    v11 = f32_to_i32_trunc(f32_fma(a2->f0x1c_f32, 255.0f, 0.5f));
    v12 = v11 > 254 ? 255 : v11;
    v13 = f32_to_i32_trunc(f32_fma(a2->f0x18_f32, 255.0f, 0.5f));
    v14 = v13 > 254 ? 255 : v13;
    a1->f0x20_32 = ((~(v8 >> 31) & v8) << 24) | (~(v14 >> 31) & v14) | (((~(v10 >> 31) & v10) << 16) | ((~(v12 >> 31) & v12) << 8));
    v15 = a4->f0x24_32;
    v16 = a4->f0x14_32;
    a1->f0x24_32 = a4->f0x4_32;
    a1->f0x28_32 = v16;
    a1->f0x2c_32 = v15;
    v17 = 255.0f * as_f32(a8);
    v18 = f32_to_i32_trunc(f32_fma(a2->f0x60_f32, 255.0f, 0.5f));
    v19 = f32_to_i32_trunc(f32_fma(a2->f0x5c_f32, 85.0f, 0.5f));
    v20 = f32_to_i32_trunc(f32_fma(a2->f0x58_f32, 51.0f, 0.5f));
    v21 = v18 > 254 ? 255 : v18;
    v22 = v19 > 254 ? 255 : v19;
    v23 = v20 < 255 ? v20 : 255;
    a1->f0x30_32 = ((~(v21 >> 31) & v21) << 16) | (~(v23 >> 31) & v23) | ((~(v22 >> 31) & v22) << 8);
    v24 = a2->f0x64_8 | (((uint32_t)f32_to_i64_trunc(v17) << 8) | (a2->f0xc_32 << 16));
    sub_140a2e270(v3, local_12c, v2->f0x0_32, v4);
    v25 = *(uint32_u *)local_12c;
    local_158 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_12c[36] = 0xff000000ff;
    *(uint64_u *)&local_12c[44] = 0xff000000ff;
    *(uint64_u *)&local_12c[20] = 0xffffff81ffffff81;
    *(uint64_u *)&local_12c[28] = 0xffffff81ffffff81;
    *(uint64_u *)&local_12c[4] = 0x7fffff007fffff;
    *(uint64_u *)&local_12c[12] = 0x7fffff007fffff;
    v26 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v25)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v27 = (uint32_t)v26;
    v28 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v27, v27, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v29 = v_fmuladd32x4(v28, v_shuffle32x4(v26, v26, 1, 1, 5, 5), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)local_168 = v28;
    v30 = v_fmul32x4(v29, v_shuffle32x4(v26, v26, 2, 2, 6, 6));
    v31 = v_fmuladd32x4(v30, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v32 = (v31 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v33 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v31), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v31, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v34 = v_ftosi_rne32x4(v_fadd32x4(v33, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v35 = v_fsub32x4(v33, v_sitof32x4(v34));
    v36 = as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2));
    local_148 = v_select32x4(v_fcmp_ole32x4(v30, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v30, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v34, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    v37 = (uint128_t)as_u32(v36 * 0.1f);
    v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v29);
    v39 = v_fmuladd32x4(v38, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v40 = (v39 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v41 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v39, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v39, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v42 = v_ftosi_rne32x4(v_fadd32x4(v41, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v43 = v_fsub32x4(v41, v_sitof32x4(v42));
    v44 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)) * 0.55f);
    v45 = (uint128_t)as_u32(f32_fma(0.55f, v36, 0.45f));
    v46 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)local_168, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v45, v45, 0, 0, 0, 0));
    v47 = v_fmuladd32x4(v46, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v48 = (v47 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v49 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v47, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v48), v_sitof32x4(v_add32x4(v_lshr32x4(v47, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v50 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v49));
    v51 = v_fsub32x4(v49, v_sitof32x4(v50));
    v52 = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(local_148, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v25 & 0xff000000);
    v53 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v38, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v38, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v42, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    a1->f0x34_32 = v53;
    v54 = a7;
    a1->f0x38_32 = v52;
    v55 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v46, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v46, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v50, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    a1->f0x3c_32 = v55;
    a1->f0x40_32 = v54;
    v56 = *(uint32_u *)a3;
    sub_140a2e270((void *)v3 + 16, &local_130, v2->f0x4_32, v4);
    v57 = local_130;
    v58 = *(uint128_t *)&local_12c[20];
    v59 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v57)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v60 = as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2));
    v61 = (uint32_t)v59;
    v62 = (uint128_t)as_u32(f32_fma(0.55f, v60, 0.45f));
    v63 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v61, v61, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & local_158, u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v64 = *(uint128_t *)&local_12c[36];
    v65 = v_fmuladd32x4(v63, v_shuffle32x4(v59, v59, 1, 1, 5, 5), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = v_fmul32x4(v65, v_shuffle32x4(v59, v59, 2, 2, 6, 6));
    v67 = (uint128_t)as_u32(v60 * 0.1f);
    v68 = v_fmul32x4(v65, v_shuffle32x4(v67, v67, 0, 0, 0, 0));
    v69 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 3, 3)) * 0.55f);
    local_148 = v_fmul32x4(v_fmuladd32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v62, v62, 0, 0, 0, 0));
    v70 = *(uint128_t *)&local_12c[4];
    v71 = v_fmuladd32x4(v66, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v72 = (v71 & v70) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v73 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v71), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v72), v_sitof32x4(v_add32x4(v58, v_lshr32x4(v71, 23) & v64))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v74 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v73));
    v75 = v_fsub32x4(v73, v_sitof32x4(v74));
    v76 = v_fmuladd32x4(v68, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    *(uint128_t *)local_168 = v_select32x4(v_fcmp_ole32x4(v66, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v66, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v74, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    v77 = (v76 & v70) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v78 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v76, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v58, v_lshr32x4(v76, 23) & v64))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v79 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v78));
    v80 = v_fsub32x4(v78, v_sitof32x4(v79));
    *(uint128_t *)&local_12c[52] = v_select32x4(v_fcmp_ole32x4(v68, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v68, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v79, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    v81 = local_148;
    v82 = v_fmuladd32x4(v81, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v83 = (v82 & v70) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v84 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v82, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v83), v_sitof32x4(v_add32x4(v58, v_lshr32x4(v82, 23) & v64))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v85 = v_ftosi_rne32x4(v_fadd32x4(v84, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v86 = v_fsub32x4(v84, v_sitof32x4(v85));
    v87 = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(*(uint128_t *)local_168, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v57 & 0xff000000);
    a1->f0x44_32 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(*(uint128_t *)&local_12c[52], 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    a1->f0x48_32 = v87;
    v88 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v81, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v81, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v85, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    a1->f0x4c_32 = v88;
    a1->f0x50_32 = v56;
    sub_140a2e270((void *)v3 + 32, &local_134, v2->f0x8_32, v4);
    v89 = local_134;
    v90 = *(uint128_t *)&local_12c[36];
    v91 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v89)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v92 = (uint32_t)v91;
    v93 = v_shuffle64x2(v91, v91, 1, 2);
    v94 = v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v92, v92, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & local_158, u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000));
    *(uint128_t *)local_168 = insert128(v93, as_u32(as_f32((uint32_t)v93) * 0.1f), 0, 32);
    v95 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v94, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v96 = *(uint128_t *)&local_12c[4];
    v97 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v91, v91, 1, 1, 3, 3)) * 0.55f);
    v98 = v_fmuladd32x4(v95, v_shuffle32x4(v91, v91, 1, 1, 5, 5), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v99 = v_fmul32x4(v98, v_shuffle32x4(v91, v91, 2, 2, 6, 6));
    v100 = v_fmuladd32x4(v99, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v101 = *(uint128_t *)&local_12c[20];
    v102 = (v100 & v96) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v103 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v100, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v102, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v100, 23) & v90, v101))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v104 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v103));
    v105 = v_fsub32x4(v103, v_sitof32x4(v104));
    v106 = *(uint32_u *)local_168;
    v107 = v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v98);
    local_158 = v_select32x4(v_fcmp_ole32x4(v99, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v99, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v104, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    v108 = v_fmuladd32x4(v107, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v109 = (v108 & v96) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v110 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v108, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x4019999a4019999a, 0x4019999a4019999a), v_fmuladd32x4(v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v109), v_sitof32x4(v_add32x4(v_lshr32x4(v108, 23) & v90, v101))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v111 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v110));
    v112 = v_fsub32x4(v110, v_sitof32x4(v111));
    v113 = (uint128_t)as_u32(f32_fma(0.55f, as_f32((uint32_t)v93), 0.45f));
    v114 = v_fmul32x4(v_fmuladd32x4(v95, v_shuffle32x4(v97, v97, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v113, v113, 0, 0, 0, 0));
    v115 = v_fmuladd32x4(v114, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v116 = (v96 & v115) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v117 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v115, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x4019999a4019999a, 0x4019999a4019999a), v_fmuladd32x4(v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v116), v_sitof32x4(v_add32x4(v_lshr32x4(v115, 23) & v90, v101))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v118 = v_ftosi_rne32x4(v_fadd32x4(v117, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v119 = v_fsub32x4(v117, v_sitof32x4(v118));
    v120 = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(local_158, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v89 & 0xff000000);
    v121 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v107, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v107, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v111, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    a1->f0x54_32 = v121;
    a1->f0x58_32 = v120;
    v122 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v114, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v114, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v119, v_fmuladd32x4(v119, v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v118, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    a1->f0x5c_32 = v122;
    a1->f0x60_32 = v24;
    v123 = movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)a4));
    v124 = ~(uint8_t)v123;
    if ((v124 & 7) == 0) {
        v125 = movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)&a4->f0x10_32));
        v126 = ~(uint8_t)v125;
        if ((v126 & 7) != 0) {
            v127 = v126;
        } else {
            v128 = movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)&a4->f0x20_32));
            v129 = ~(uint8_t)v128;
            v127 = v129;
            if ((v129 & 7) == 0) {
                return v127;
            }
        }
    } else {
        v127 = v124;
    }
    a1->f0x51_8 = a1->f0x51_8 | 1;
    return v127;
}
