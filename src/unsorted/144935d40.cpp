#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144935d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1408c7210.h"
#include "unsorted/1412bbc30.h"
#include "unsorted/14133ea10.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/1416700e0.h"
#include "unsorted/1418812e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/145e851f0.h"

void sub_144935d40(struct class_146697800 *a1, struct s_144935d40_1 *a2, struct class_1466998a0 *a3)
{
    uint8_t v1, v3, v6, v11, v108;
    uint64_t v2, v4, v7, v9, v10, v13, v19, v20, v23, v26, v30, v44, v53, v91, v103, v110, v116, v118,
        v121, v128;
    uint32_t v5, v15, v16, v21, v24, v28, v41, v92, v93, v111;
    void *v8, *v115;
    uint128_t v12, v22, v25, v27, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v45, v46,
        v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v119,
        v120, v122, v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165;
    struct s_144935d40_38 *v14, *v18;
    float v17, v113, v114;
    struct s_144935d40_43 *v42;
    struct s_144935d40_44 *v90;
    int32_t v109, v112;
    struct class_146696f80 *v117;
    struct s_144935d40_50 *v154;
    uint8_t local_338[16];
    uint8_t local_320[12];
    uint8_t local_310[40];
    uint8_t local_2e8[12];
    uint8_t local_2d8[12];
    uint128_t local_2c8;
    uint8_t local_2b8[12];
    uint8_t local_2a8[28];
    uint8_t local_288[48];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = a1->f0x60_8;
    if (v1 < 2) {
        v2 = v1 == 0;
    } else {
        v2 = a1->f0x1060_32;
    }
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v2 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_288))->ctor_2(a2, v3, (uint32_t)v2);
    *(ptr_u *)local_288 = (void *)&g_14669b0e0;
    v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_288[8] + 0x3b30) + 8))));
    v5 = *(uint32_u *)(v4 + ((int64_t)*(int32_u *)&local_288[24] << 2) + 60);
    *(uint64_u *)local_118 = *(uint64_u *)&local_288[8];
    *(uint32_u *)&local_118[8] = v5;
    sub_1403a1c80(((struct s_1403a1c80_0 *)(local_118)), 1);
    v6 = a1->f0x60_8;
    if (v6 < 2) {
        v7 = v6 == 0;
    } else {
        v7 = a1->f0x1060_32;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v10 = (int32_t)(v7 + 4);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_310))->ctor_2(a2, *(uint8_t *)(v9 + v10 + 140), (uint32_t)v7);
    *(ptr_u *)local_310 = (void *)&g_14669b0e0;
    v11 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + v10 + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2a8))->ctor_2(a3, v11, (uint32_t)v7);
    *(ptr_u *)local_2a8 = (void *)&g_14669b0e0;
    v12 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)));
    local_128 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0x3f80000000000000;
    *(uint64_u *)&local_118[16] = 0;
    *(uint64_u *)&local_118[24] = 0x3f80000000000000;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f80000000000000;
    sub_14133ea10(((struct s_14133ea40_0 *)(((char *)((void *)a1)) + 1296)), ((struct s_14133ea40_1 *)(local_2a8)), &local_128, ((uint64_t)(local_118)));
    sub_1403a7030(local_118, ((struct s_1403a7030_1 *)(local_310)));
    v13 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_310[8] + 0x3b30) + 8))));
    v14 = ((struct class_146696f80 *)(*(ptr_u *)&local_310[8]));
    v15 = *(uint32_u *)(v13 + ((int64_t)*(int32_u *)&local_310[24] << 2) + 76);
    *(ptr_u *)local_320 = v14;
    *(uint32_u *)&local_320[8] = v15;
    if ((a1->f0xf78_8 & 1) == 0) {
        sub_1418812e0(a1, a2, a3);
        v16 = (uint32_t)a1->f0xf78_64 & 1;
        v17 = *(float_u *)(((char *)(v8)) + (v16 << 7) + 932);
        if (((f32_lessgreater(0.0f, v17) | f32_unordered(0.0f, v17)) & (v16 == 0)) != 0) {
            v18 = v14;
            v19 = v15;
            goto L_b19;
        }
    }
    v20 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2a8[8] + 0x3b30) + 8))));
    v21 = *(uint32_u *)(v20 + ((int64_t)*(int32_u *)&local_2a8[24] << 2) + 76);
    *(uint64_u *)local_338 = *(uint64_u *)&local_2a8[8];
    *(uint32_u *)&local_338[8] = v21;
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v22 = u128(0x3f80000000000000, 0x0);
    } else {
        v23 = VCALL(v14, 30)(v14, v15);
        VCALL(v14, 33)(v14, (uint32_t)v23, local_288);
        v22 = *(uint128_t *)local_288;
    }
    v24 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    if (v24 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v25 = u128(0x3f80000000000000, 0x0);
    } else {
        v26 = VCALL(a2, 30)(a2, v24);
        VCALL(a2, 33)(a2, (uint32_t)v26, local_288);
        v25 = *(uint128_t *)local_288;
    }
    v27 = v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25, 0, 1, 2, 7);
    v28 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    if (v28 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        v29 = u128(0x3f80000000000000, 0x0);
    } else {
        v30 = a3->vt->vf30(a3, v28);
        a3->vt->vf33(a3, (uint32_t)v30, local_288);
        v29 = *(uint128_t *)local_288;
    }
    v31 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = (uint32_t)v29;
    v33 = v_shuffle32x4(v31, v27, 0, 5, 2, 7);
    v34 = v_shuffle32x4(v31, v27, 4, 1, 2, 7);
    v35 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle64x2(v27, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fmul32x4(v27, v_shuffle32x4(v29, v29, 3, 3, 7, 7)))));
    v36 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_shuffle32x4(v36, v22, 0, 5, 2, 7);
    v38 = (uint32_t)v35;
    v39 = v_shuffle32x4(v36, v22, 4, 1, 2, 7);
    v40 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v22, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v22, v_shuffle32x4(v35, v35, 3, 3, 7, 7)))));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_338)), ((struct s_14001cf40_32 *)(local_2d8)));
    v41 = *(uint32_u *)&local_2d8[8];
    v42 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_2d8));
    if (v41 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v42->f0x8_64)))) {
        v43 = u128(0x3f80000000000000, 0x0);
    } else {
        v44 = VCALL(v42, 30)(v42, v41);
        VCALL(v42, 33)(v42, (uint32_t)v44, local_288);
        v43 = *(uint128_t *)local_288;
    }
    v45 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
    v46 = (uint32_t)v43;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v_shuffle32x4(v45, v40, 0, 5, 2, 7);
    v49 = v_shuffle32x4(v45, v40, 4, 1, 2, 7);
    v50 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle64x2(v40, v45, 1, 2), v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v40, v_shuffle32x4(v43, v43, 3, 3, 7, 7)))));
    v51 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6)), v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_fneg32x4(v50));
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v52 = u128(0x3f80000000000000, 0x0);
    } else {
        v53 = VCALL(v14, 30)(v14, v15, v50, v47);
        VCALL(v14, 34)(v14, (uint32_t)v53, local_288);
        v52 = *(uint128_t *)local_288;
    }
    v54 = v_fmul32x4(v51, v52);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), 0), v51 ^ u128(0x8000000080000000, 0x8000000080000000), v51);
    v57 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
    v58 = v_fmul32x4(v56, v52);
    v18 = ((struct class_146696f80 *)(*(ptr_u *)local_320));
    v19 = *(uint32_u *)&local_320[8];
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = (uint128_t)as_u32(as_f32((uint32_t)v57) + -0.5f);
    v62 = rcpps(v60);
    v63 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
    v64 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v60), v60, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v65 = rsqrtps(v64);
    v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v66);
    v68 = rcpps(v67);
    v69 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v70 = v_select32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)), v67);
    v71 = v_fmul32x4(v70, v70);
    v72 = v_fmul32x4(v71, v71);
    v73 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v69 & ((v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v70)));
    v74 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
    v75 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
    v76 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75), v_shuffle32x4(v61, v61, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v77 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v60, v63), v_select32x4(v_fcmp_olt32x4(v74, v66), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v60, v63), v_fadd32x4(v73, v_select32x4(v_fcmp_olt32x4(v66, v74), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v73)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76), v76, 0, 4, 1, 5));
    v78 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v77));
    v79 = v_fmuladd32x4(v78, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v77);
    v80 = v_fmul32x4(v79, v79);
    v81 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = rcpps(v66);
    v83 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v78) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v81, v79), v_fmuladd32x4(v_fneg32x4(v79), v81, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82));
    v84 = (uint32_t)v83;
    v85 = v_fmuladd32x4(v56, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v52));
    v86 = v_fmul32x4(v85, v85);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    local_138 = v_select32x4(v_fcmp_oeq32x4(v66, v74), v52, v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89)));
    sub_144e030b0(v18, v19, &local_138);
L_b19:
    v90 = ((struct s_144935d40_44 *)(*(ptr_u *)&local_310[8]));
    *(ptr_u *)&local_310[32] = v18;
    v91 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v90->f0x3b30_64 + 8))));
    v92 = *(uint32_u *)(v91 + ((int64_t)*(int32_u *)&local_310[24] << 2) + 60);
    *(uint64_u *)local_2d8 = *(uint64_u *)&local_310[8];
    *(uint32_u *)&local_2d8[8] = v92;
    v93 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)local_2b8 = a3;
    *(uint32_u *)&local_2b8[8] = v93;
    v94 = a1->f0x40_32;
    sub_1412bc1d0(((struct s_14001cf40_32 *)(local_2b8)), &local_148);
    v95 = v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), local_148 ^ u128(0x8000000080000000, 0x8000000080000000));
    v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = rsqrtps(v98);
    v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98);
    v101 = rcpps(v100);
    local_208 = v100;
    local_1f8 = v_fcmp_une32x4(v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101), v95);
    sub_1408c89f0(((struct s_14001cf40_32 *)(local_2d8)), &local_1f8, &local_208);
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v102 = 0;
    } else {
        v103 = VCALL(v14, 30)(v14, v15);
        VCALL(v14, 33)(v14, (uint32_t)v103, local_288);
        v102 = *(uint128_t *)&local_288[16];
    }
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_158);
    local_178 = v102;
    sub_1415f9490(((struct s_14001cf40_32 *)(local_2b8)), &local_168, &local_178);
    v104 = a1->f0x40_32;
    v105 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), local_168), local_158), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v107, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_188 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
        sub_1415d4170(((struct class_146699020 *)(a3)), &local_1a8);
        local_198 = v_fmuladd32x4(v_fneg32x4(v107), local_1a8, v102);
        sub_1403a3400(local_310, &local_198, &local_188, 0);
    }
    v108 = a1->f0x60_8;
    if (v108 < 2) {
        v109 = v108 == 0;
    } else {
        v109 = a1->f0x1060_32;
    }
    sub_144e065a0(local_288, ((struct s_14001cf40_32 *)(local_2d8)), ((struct s_1401a1530_0 *)(((char *)((void *)a1)) + ((int64_t)v109 << 7) + 2128)));
    v110 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_310[8] + 0x3b30) + 8))));
    v111 = *(uint32_u *)(v110 + ((int64_t)*(int32_u *)&local_310[24] << 2) + 68);
    *(uint64_u *)local_2e8 = *(uint64_u *)&local_310[8];
    *(uint32_u *)&local_2e8[8] = v111;
    sub_14536c310(((struct s_1401a1530_0 *)(local_288)));
    *(uint64_u *)local_338 = 0;
    *(uint64_u *)&local_338[8] = 0x3f80000000000000;
    sub_1408ca820(((struct s_1401a1530_0 *)(local_288)), 2, -2.9670596f, 0.0, 0x3e32b8c2, ((uint64_t)(local_338)));
    sub_144e065a0(local_338, ((struct s_14001cf40_32 *)(local_2e8)), ((struct s_1401a1530_0 *)(local_288)));
    sub_144e065a0(local_288, ((struct s_14001cf40_32 *)(local_320)), ((struct s_1401a1530_0 *)(((char *)((void *)a1)) + 2384)));
    if ((a1->f0xf78_8 & 1) != 0) {
        return;
    }
    v112 = a1->f0x840_32;
    if (v112 > 1 || (a1->f0x84c_8 & 0x20) != 0) {
        return;
    }
    v113 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(1 - v112) << 2) + 2072);
    if (v113 == 0.0f) {
        return;
    }
    v114 = f32_max_x86(as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)))) / v113, 0.0f);
    if (!(1.0f > v114)) {
        return;
    }
    v115 = *(ptr_u *)&local_310[8];
    v116 = VCALL(v115, 4)(v115, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_310[24] << 2)));
    v117 = ((struct class_146696f80 *)(*(ptr_u *)&local_310[32]));
    v118 = (uint32_t)v19;
    *(uint64_u *)local_2e8 = (uint32_t)v116 != -1 ? (uint64_t)v115 : 0;
    *(uint32_u *)&local_2e8[8] = v116;
    sub_1451e9330(v117, (uint32_t)v19, ((struct s_14031f560_33 *)(local_338)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_338)), *(uint64_u *)&local_338[8], ((struct s_14029a420_1 *)(local_288)));
    v119 = *(uint128_t *)local_288;
    if ((uint32_t)v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v117->f0x8_64)))) {
        v120 = u128(0x3f80000000000000, 0x0);
    } else {
        v121 = v117->vt->vf30(v117, v118);
        v117->vt->vf33(v117, (uint32_t)v121, local_288);
        v120 = *(uint128_t *)local_288;
    }
    v122 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
    v123 = v_fneg32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7));
    v124 = v_fmuladd32x4(v123, v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v122, v_shuffle32x4(v119, v119, 2, 0, 5, 7)));
    v125 = v_fadd32x4(v124, v124);
    sub_1451e9330(v117, (uint32_t)v19, ((struct s_14031f560_33 *)(local_338)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_338)), *(uint64_u *)&local_338[8], ((struct s_14029a420_1 *)(local_288)));
    v126 = *(uint128_t *)&local_288[16];
    if ((uint32_t)v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v117->f0x8_64)))) {
        v127 = u128(0x3f80000000000000, 0x0);
    } else {
        v128 = v117->vt->vf30(v117, v118);
        v117->vt->vf33(v117, (uint32_t)v128, local_288);
        v127 = *(uint128_t *)local_288;
    }
    v129 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
    v130 = v_fneg32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7));
    v131 = v_fmuladd32x4(v130, v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v129, v_shuffle32x4(v126, v126, 2, 0, 5, 7)));
    v132 = v_fadd32x4(v131, v131);
    v133 = v_fadd32x4(v_fmuladd32x4(v132, v_shuffle32x4(v127, v127, 3, 3, 7, 7), v126), v_fmuladd32x4(v130, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v129)));
    sub_141571840(((struct s_141571630_0 *)(local_320)), local_1d8);
    local_1c8 = v_fadd32x4(v_fmuladd32x4(v125, v_shuffle32x4(v120, v120, 3, 3, 7, 7), v119), v_fmuladd32x4(v123, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v122)));
    sub_1416700e0(&local_1b8, local_1d8, &local_1c8);
    v134 = local_1b8;
    v135 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    v138 = v_shuffle32x4(v_fmul32x4(v133, v134), 0, 0, 1, 2, 7);
    v139 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
    v140 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
    v141 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)));
    v142 = rsqrtps(v141);
    v143 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v144 = v143 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v145 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v144);
    v146 = rsqrtps(v145);
    v147 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v145) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v145);
    v148 = v_fmul32x4(v143, v143);
    v149 = v_fmul32x4(v148, v148);
    v150 = v_fmuladd32x4(v149, v_fmuladd32x4(v144, v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v144, v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v151 = v_fmul32x4(v150, v147);
    v152 = (uint128_t)as_u32(1.0f - v114);
    VCALL(a2, 60)(a2, &local_2c8, v151, v149);
    a3->vt->vf22(a3, local_338);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
        v153 = *(uint128_t *)local_338;
    } else {
        v154 = (struct s_144935d40_50 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v155 = v154->f0x40_32;
        v156 = v154->f0x44_32;
        v157 = v154->f0x48_32;
        a3->vt->vf17(a3, local_288);
        v158 = *(uint128_t *)&local_288[16];
        v159 = *(uint128_t *)local_288;
        v160 = *(uint128_t *)&local_288[32];
        v161 = v_shuffle32x4(v159, v160, 0, 4, 1, 5);
        v162 = v_shuffle32x4(v158, 0, 0, 4, 1, 5);
        v153 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v159, v160, 2, 6, 3, 7), v_shuffle32x4(v158, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle32x4(v161, v162, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_shuffle32x4(v161, v162, 0, 4, 1, 5))))), *(uint128_u *)local_338);
    }
    v163 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
    v164 = v_shuffle32x4(v_fmul32x4(v153, local_2c8), 0, 0, 1, 2, 7);
    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
    local_1e8 = v_fmul32x4(v_fmul32x4(v_select32x4(v143, v_fmuladd32x4(v_fneg32x4(v150), v147, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v151), v_shuffle32x4(v152, v152, 0, 0, 0, 0)), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v163, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v163, v163), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)), u128(0xbf000000bf000000, 0xbf000000bf000000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_145e851f0(((struct s_14001cf40_32 *)(local_2e8)), &local_1e8);
    return;
}
