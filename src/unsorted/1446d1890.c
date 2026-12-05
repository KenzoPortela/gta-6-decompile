#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446d1890.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140560460.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140901c60.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/14116eaf0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144f99170.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/145047db0.h"
#include "unsorted/145058cd0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145229b60.h"
#include "unsorted/14526a080.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2530.h"
#include "unsorted/1452a2590.h"
#include "unsorted/14541a710.h"

void sub_1446d1890(struct class_14666b350 *a1, struct s_1446d1890_1 *a2)
{
    uint64_t v1;
    struct s_1402d49d0_0 *v2;
    struct s_1446d1890_32 *v3, *v37, *v76, *v79, *v90;
    uint128_t v4, v9, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v73, v74, v75, v77, v80,
        v81, v82, v83, v84, v86, v89, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119;
    uint32_t v5;
    float v6, v7, v8, v10, v11, v12, v13, v18, v19, v33, v69, v70, v71, v72, v87, v88;
    struct s_1446d1890_33 *v14;
    uint8_t v34, v78, v85;
    void *v91, *v112, *v121;
    int64_t v120;
    uint8_t local_560[8];
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint8_t local_528[64];
    uint8_t local_4e8[64];
    uint8_t local_360[216];
    uint8_t local_288[148];
    uint8_t local_100[24];

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v1), 0x3c2a6ee66) != 0) {
            sub_14541a710(a2->f0x9c_32, (void *)a1 + 520, 0); return;
        }
    }
    v2 = (struct s_1402d49d0_0 *)sub_1450718b0(a2, 1);
    v3 = (struct s_1446d1890_32 *)a1->f0x118_64;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        sub_1402d49d0(v2, local_4e8, v3->f0xfa_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_4e8), v5);
    }
    v6 = a1->f0x1a4_f32;
    v7 = *(float_u *)&g_14abbef4c;
    v8 = as_f32((uint32_t)v4) - v6;
    v9 = (uint128_t)as_u32(v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v10 = as_f32((uint32_t)v4 & 0x7fffffff);
    if (v10 > as_f32((uint32_t)v9)) {
        v11 = -6.0f;
    } else {
        v11 = -1.5f;
    }
    v12 = v7 * v11;
    v13 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v8 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v7 * as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v10), 0, 32), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3fc000003fc00000, 0x3fc000003fc00000))), v8)))) + v6;
    a1->f0x1a4_f32 = v13;
    v14 = (struct s_1446d1890_33 *)sub_145048680(v3->f0x9c_32);
    if ((uint8_t)sub_140560b60(v3, a2, 43) == 0) {
        v15 = 0x425c0000;
    } else {
        if (v14 == NULL) {
            v16 = 0;
        } else {
            v16 = v14->f0x54_32;
        }
        v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = as_f32((uint32_t)v17) * 2.0000002f;
        v19 = v18 + -0.80000013f;
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(4, v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v19), 0, 32) & insert128(0x3fe66668, as_u32(1.8000002f - v18), 0, 32)),   &v20);
        v3 = (struct s_1446d1890_32 *)a1->f0x118_64;
        v15 = insert128(v20, as_u32(as_f32((uint32_t)v20) * 55.0f), 0, 32);
        v13 = a1->f0x1a4_f32;
    }
    v21 = *(uint128_t *)((void *)v3 + 80);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    if (v14 == NULL) {
        v26 = *(uint128_t *)((void *)v3 + 96);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    } else {
        v31 = *(uint128_t *)((void *)v14 + 112);
    }
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    v33 = as_f32((uint32_t)v15) * -0.017453292f * v13;
    v34 = (uint8_t)sub_140fe1490(v3, 0.1f);
    if (v34 == 0) {
        v35 = insert128(v15, as_u32(v33), 0, 32);
        v36 = v32;
    } else {
        *(float_u *)&local_560[4] = v33;
        *(v256_u *)local_4e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_4e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_4e8 = 0x3f800000;
        *(uint32_u *)&local_4e8[20] = 0x3f800000;
        *(uint32_u *)&local_4e8[40] = 0x3f800000;
        v37 = (struct s_1446d1890_32 *)a1->f0x118_64;
        v38 = *(uint128_t *)((void *)v37 + 96);
        v39 = *(uint128_t *)((void *)v37 + 80);
        *(uint128_t *)local_288 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_shuffle32x4(v32, v32, 1, 2, 4, 7)));
        v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v38);
        v45 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
        v46 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
        v47 = (uint32_t)v44;
        v48 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(v45, v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        v53 = v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
        v54 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v46, v_shuffle32x4(v53, v53, 2, 0, 5, 7)));
        v55 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
        v56 = rcpps(v55);
        v57 = v_fmuladd32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56));
        v58 = (uint32_t)v54;
        v59 = v_fmuladd32x4(v_fneg32x4(v53), v53, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v60 = rsqrtps(v59);
        v61 = v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v62 = v_fcmp_ugt32x4(v_fadd32x4(v61, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v61));
        v63 = v_select32x4(v62, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59), v44, 1, 3), v_shuffle64x2(v44, v53, 1, 2), 2, 0, 6, 4), v_fmul32x4(v57, v_shuffle32x4(v47, v47, 0, 0, 0, 0)));
        v64 = v_select32x4(v62, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v54, v53, 1, 3), v53, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v57));
        v65 = rcpps(v63);
        v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v64);
        v67 = rcpps(v66);
        v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v69 = as_f32((uint32_t)v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66));
        v70 = v69 * v69;
        v71 = v70 * v70;
        v72 = f32_fma(v71 * v71 * v69, f32_fma(v70, f32_fma(v70, f32_fma(v70, f32_fma(v70, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v70 * v69, f32_fma(v70, f32_fma(v70, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v68 & (((uint32_t)v66 & 0x80000000) | 0x3fc90fdb)) + v69));
        v35 = *(uint32_u *)&local_560[4];
        sub_145058cd0(local_4e8, local_288, v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v64)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v72 + as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v72), 0, 32))) ^ u128(0x8000000080000000, 0x8000000080000000));
        v73 = (uint32_t)v32;
        v36 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), *(uint128_u *)&local_4e8[32], v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)&local_4e8[16], v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_t *)local_4e8, *(uint128_u *)&local_4e8[48])));
    }
    *(v256_u *)local_528 = v256(0, 0, 0, 0);
    *(v256_u *)&local_528[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_528 = 0x3f800000;
    *(uint32_u *)&local_528[20] = 0x3f800000;
    *(uint32_u *)&local_528[40] = 0x3f800000;
    *(uint128_t *)local_4e8 = v31;
    sub_145058cd0(local_528, local_4e8, v35);
    v74 = (uint32_t)v36;
    v75 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
    v76 = (struct s_1446d1890_32 *)a1->f0x118_64;
    v77 = v_fmuladd32x4(v75, *(uint128_u *)&local_528[32], v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), *(uint128_u *)&local_528[16], v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_t *)local_528, *(uint128_u *)&local_528[48])));
    if ((uint8_t)VCALL(v76, 144)(v76, 1, v75)   == 0) {
        v78 = 0;
    } else {
        v79 = (struct s_1446d1890_32 *)a1->f0x118_64;
        if (!(v79->f0x68_f32 > 0.5f)) {
            v78 = 0;
        } else {
            sub_144e409c0(sub_144db7a10(v79->f0x9c_32), local_4e8);
            v80 = v_shuffle32x4(0, *(uint128_u *)local_4e8, 4, 5, 2, 7);
            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            if (as_f32((uint32_t)v83) > 4.0f) {
                v84 = rsqrtps(v83);
                v77 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v83), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80), v32);
            }
            v78 = 1;
        }
    }
    sub_145225c60(sub_144fa1020(a2->f0x9c_32), &local_538, 0);
    local_558 = v_fmuladd32x4(v77, u128(0x4040000040400000, 0x4040000040400000), local_538);
    v85 = (uint8_t)sub_1446d2410(a1, &local_558, &local_538, v15);
    if (v85 != 0) {
        v86 = 0;
    } else {
        v86 = 0x40000000;
    }
    if (v78 == 0) {
        v86 = 0;
    }
    v87 = a1->f0x1a8_f32;
    v88 = f32_fma(*(float_u *)&g_14abbef4c * 0.5f, as_f32((uint32_t)v86) - v87, v87);
    v89 = insert128(v86, as_u32(v88), 0, 32);
    a1->f0x1a8_f32 = v88;
    v90 = (struct s_1446d1890_32 *)a1->f0x118_64;
    v91 = (void *)a1 + 432;
    v92 = *(uint128_t *)v91;
    v93 = *(uint128_t *)((void *)v90 + 112);
    v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v95 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v94, v94, 1, 3)), 0x4200000042000000, v_fneg32x4(v93)), v_shuffle32x4(v89, v89, -1, -1, 4, -1)), local_558);
    v96 = v_shuffle32x4(v_fmul32x4(v95, *(uint128_u *)((void *)v90 + 64)), 0, 0, 1, 2, 7);
    v97 = v_shuffle32x4(v_fmul32x4(v95, *(uint128_u *)((void *)v90 + 80)), 0, 0, 1, 2, 7);
    v98 = v_shuffle32x4(v_fmul32x4(v95, *(uint128_u *)((void *)v90 + 96)), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v97, 0, 2, 4, 6), v_shuffle32x4(v98, v97, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v96, v97, 0, 2, 4, 6), v_shuffle32x4(v96, v97, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v92, 0)) & 7) != 0 && (v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7), v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)), v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)), v105 = rsqrtps(v104), v106 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7), v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)), v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)), v109 = rsqrtps(v108), v110 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v108), v_fmul32x4(v92, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109)), v32), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v104), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101), v32)), 0, 0, 1, 2, 7), v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), 0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))))) {
        v112 = (void *)sub_144f99170(a2->f0x9c_32);
        if (v112 != NULL) {
            if ((uint8_t)sub_140d90500(v112, a1->f0x208_32) != 0) {
                v101 = v_fmuladd32x4(v_fsub32x4(v101, v92), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), v92);
            }
        }
    }
    v113 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = rsqrtps(v115);
    v117 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v101);
    v118 = v_select32x4(v_fcmp_olt32x4(u128(0x4ade79204ade7920, 0x4ade79204ade7920), v115), v_fmul32x4(v117, u128(0x4528c0004528c000, 0x4528c0004528c000)), v_select32x4(v_fcmp_olt32x4(v115, 0), v_fmul32x4(v117, 0), v101));
    *(uint128_t *)v91 = v118;
    sub_1452a2590(local_288);
    *(uint32_u *)&local_288[144] = 0xbbd0def6;
    local_548 = v118;
    sub_14096b6e0(local_288, v90, &local_548, 1);
    v119 = a1->f0x1a4_32;
    *(uint32_u *)local_560 = 0xffffffff;
    if ((v85 | (v34 | v78) | (as_f32((uint32_t)(v119 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.09090909f)) != 0) {
        v120 = 1000;
    } else {
        v121 = (void *)sub_144f99170(a2->f0x9c_32);
        if (v121 == NULL) {
            sub_1452a2430(local_100);
            return;
        }
        if ((uint8_t)sub_14177a3b0(v121, a1->f0x208_32, local_560) == 0) {
            sub_1452a2430(local_100);
            return;
        }
        v120 = *(uint32_u *)local_560;
    }
    sub_140908a10(local_4e8, 0, 64, v120, local_288, 1, 1);
    sub_1452a2530(a2, (void *)a1 + 520, local_4e8, 1);
    sub_1452a2430(local_360);
    sub_1452a2430(local_100);
    return;
}

int8_t sub_1446d23c0(uint32_t a1)
{
    struct s_1446d23c0_32 *v1;
    struct s_1446d23c0_33 *v2;

    v1 = (struct s_1446d23c0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1446d23c0_33 *)sub_144f3ea40(v1->f0x650_64, 153);
        if (v2 != NULL) {
            return (v2->f0xd0_32 & 0x1fc0000) == 0xc0000;
        }
    }
    return 0;
}

int8_t sub_1446d2410(struct class_14666b350 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_1446d2410_32 *v1, *v11;
    struct s_144e409c0_0 *v2;
    uint128_t v3, v4, v5, v13, v14, v15, v16, v17, v18, v19, v20, v21, v37, v39, v40, v41, v42, v43, v45,
        v49, v50, v51, v52, v53, v54;
    uint32_t v6, v8, v22, v28, v30, v34;
    int32_t v7;
    uint64_t v9, v12, v24, v31, v48;
    void *v10, *v23, *v25, *v36, *v38;
    struct s_1446d2410_33 *v26;
    uint16_t v27, v33;
    bool v29, v35;
    struct s_1446d2410_34 *v32;
    float v44;
    struct s_1446d2930_0 *v46;
    struct s_1446d2930_0 *v47;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[104];

    v1 = (struct s_1446d2410_32 *)a1->f0x118_64;
    v2 = (struct s_144e409c0_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_144e409c0(v2, &local_118);
        v3 = local_118;
        v1 = (struct s_1446d2410_32 *)a1->f0x118_64;
    }
    v4 = v_fmul32x4(v3, v3);
    if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        v5 = *(uint128_t *)((void *)v1 + 80);
        if (a1->f0x18c_8 == 1) {
            if (a1->f0x18d_8 == 0) {
                v6 = a1->f0x184_32;
                v7 = *(uint32_u *)&g_14abbef40;
            } else {
                v8 = *(uint32_u *)&g_14abbef40;
                a1->f0x184_32 = v8;
                a1->f0x18d_8 = 0;
                v6 = v8;
                v7 = v8;
            }
            if ((int32_t)(v6 + a1->f0x188_32) > v7) {
                return 0;
            }
        }
        v9 = sub_144e24670(v1->f0x9c_32);
        if (v9 != 0) {
            v10 = (void *)(v9 + 4288);
            if ((uint8_t)sub_14522b240(v10, 0, 0.0f) != 0) goto L_1446d2624;
        }
        sub_14014cfe0(local_108);
        v11 = (struct s_1446d2410_32 *)a1->f0x118_64;
        local_138 = *(uint128_t *)((void *)v11 + 112);
        sub_144dc3790(&local_138, local_108);
        *(uint32_u *)&local_108[16] = 0x41200000;
        *(uint8_t *)&local_108[52] = *(uint8_t *)&local_108[52] | 0x20;
        *(uint32_u *)&local_108[100] = 0x40400000;
        if ((uint8_t)(v11->f0xfa_8 - 9) < 3) {
            v12 = ((uint64_t)local_108 & 0xffffffffffffff00) | 1;
        } else {
            v12 = (uint32_t)sub_144dd09f0(v11->f0x9c_32);
        }
        sub_1403fc0d0(local_108, v12);
        if ((uint8_t)sub_14014cec0(local_108) == 0) {
            return 0;
        }
        if (*(float_u *)&local_108[96] >= 2.0f) {
            return 0;
        }
    L_1446d2624:
        v13 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_select32x4(v_fcmp_olt32x4(u128(0x4120000041200000, 0x4120000041200000), v19), v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)));
        sub_14116eb70(local_108);
        *(uint128_t *)local_108 = *(uint128_t *)a3;
        *(uint128_t *)&local_108[16] = v21;
        *(uint8_t *)&local_108[64] = *(uint8_t *)&local_108[64] | 0x20;
        *(uint32_u *)&local_108[68] = 0x41200000;
        *(uint8_t *)&local_108[75] = 1;
        if ((uint8_t)sub_14116eaf0(local_108) == 0) {
            return 0;
        }
        v22 = *(uint32_u *)&local_108[92];
        v23 = *(ptr_u *)&g_14a9e88c0;
        v24 = (uint64_t)v22 & 0xffff;
        if (v24 == 0xffff) {
            v25 = NULL;
        } else if ((uint32_t)v24 > 4799) {
            v25 = NULL;
        } else {
            v26 = *(ptr_u *)(v23 + (v24 << 3) + 3120);
            if (v26 == NULL) {
                v25 = NULL;
            } else {
                v27 = v26->f0x8_16;
                v28 = v22 >> 16;
                v29 = v26->f0x48_16 != 0;
                if (v28 >= v27 || ((v27 != 0) | v29) == 0) {
                    v25 = NULL;
                } else {
                    v25 = (void *)((uint64_t)v28 * 52 + v26->f0x0_64);
                }
            }
        }
        v30 = *(uint32_u *)&local_108[96];
        v31 = (uint64_t)v30 & 0xffff;
        if (v31 == 0xffff || (uint32_t)v31 > 4799) {
            return 0;
        }
        v32 = *(ptr_u *)(v23 + (v31 << 3) + 3120);
        if (v32 == NULL) {
            return 0;
        }
        v33 = v32->f0x8_16;
        v34 = v30 >> 16;
        v35 = v32->f0x48_16 != 0;
        if (v34 >= v33 || ((v33 != 0) | v35) == 0 || v25 == NULL) {
            return 0;
        }
        v36 = (void *)v32->f0x0_64;
        if (v36 == NULL) {
            return 0;
        }
        v37 = *(uint128_u *)v25;
        v38 = v36 + (uint64_t)v34 * 52;
        v39 = v_fsub32x4(*(uint128_u *)v38, v37);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = as_f32((uint32_t)a4) * 0.0055555557f;
        v45 = v_fmul32x4(v_fcmp_olt32x4(0, v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v42, v_fmul32x4(v43, v43)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), v21);
        if (as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v44), -2.0f, 1.0f)), 0, 32))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
            return 0;
        }
        local_148 = v21;
        v46 = (struct s_1446d2930_0 *)sub_1446d2930(v38, v25, &local_148);
        if (v46 != NULL) {
            local_158 = v21;
            v47 = (struct s_1446d2930_0 *)sub_1446d2930(v46, v38, &local_158);
            if (v47 != NULL) {
                local_168 = v21;
                v48 = sub_1446d2930(v47, v46, &local_168);
                if (v48 != 0) {
                    v49 = rcpps(v42);
                    v50 = *(uint128_u *)v47;
                    v51 = v_shuffle32x4(v_fmul32x4(v39, v_fsub32x4(*(uint128_t *)a3, v37)), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = (uint32_t)v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v42) & (uint32_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v54 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fsub32x4(*(uint128_u *)v48, v50), v50);
                    sub_144f7ac60(&local_128);
                    *(uint128_t *)a2 = v_fadd32x4(v54, local_128);
                    return 1;
                }
            }
        }
    } else {
        a1->f0x184_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x188_32 = 2000;
        a1->f0x18c_8 = 1;
    }
    return 0;
}

void *sub_1446d2930(struct s_1446d2930_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v14;
    uint128_t v2, v17, v18, v19, v20, v21, v22;
    void *v3, *v4, *v15;
    uint64_t v5, v7, v8, v10, v16;
    float v6, v23;
    uint32_t v9, v13;
    struct s_1446d2930_33 *v11;
    uint16_t v12;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return NULL;
    }
    v1 = a1->f0x2c_8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint128_t *)a3;
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(*(uint64_u *)(v3 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16);
    v5 = (int16_t)a1->f0x26_16;
    v6 = -1.0f;
    v7 = 0;
    v8 = v1;
    do {
        v9 = *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v5 << 5) + 4);
        v10 = (uint64_t)v9 & 0xffff;
        if (v10 == 0xffff || (uint32_t)v10 > 4799) goto continue_b12;
        v11 = *(ptr_u *)(v3 + (v10 << 3) + 3120);
        if (v11 == NULL) goto continue_b12;
        v12 = v11->f0x8_16;
        v13 = v9 >> 16;
        v14 = v11->f0x48_16 != 0;
        if (v13 >= v12 || ((v12 != 0) | v14) == 0) goto continue_b12;
        v15 = (void *)v11->f0x0_64;
        v16 = (uint64_t)v13 * 52 + (uint64_t)v15;
        if (v16 != (uint64_t)a1 && v15 != NULL && v16 != (uint64_t)a2) {
            v17 = v_fsub32x4(*(uint128_u *)v16, *(uint128_u *)a1);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fmul32x4(v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), v2);
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v7 = v23 > v6 ? v16 : v7;
            v6 = f32_max_x86(v23, v6);
        }
    continue_b12:
        v5 = v5 + 1;
        v8 = v8 - 1;
    } while (v8 != 0);
    return (void *)v7;
}
