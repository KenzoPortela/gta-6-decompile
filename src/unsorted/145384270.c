#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145384270.h"
#include "unsorted/140019db0.h"
#include "unsorted/1406e3340.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/142902a30.h"
#include "unsorted/144e58060.h"

float sub_145384270(void)
{
    uint64_t v1, v23, v24, v26, v32, v34, v50, v54, v55;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v27,
        v36, v39, v41, v42, v44, v48, v57, v59, v61, v62, v63, v64, v65, v66, v67, v69, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v82, v84, v85, v86, v87, v89, v92, v93, v96;
    uint32_t v20, v21;
    float v25, v28, v33, v35, v37, v38, v40, v45, v46, v49, v52, v56, v58, v60, v68, v70, v71, v81, v83,
        v88, v90, v91, v94, v95;
    uint8_t v29, v30, v31;
    bool v43, v47, v51;
    v256_t v53;

    v1 = *(int32_u *)&g_14a210d10;
    if (*(uint8_t *)&g_14ab467fc == 1) {
        v2 = sub_1406e3340(1, 3);
        *(uint64_u *)g_14ab4677c = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(1, 2), v2, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v3 = sub_1406e3340(2, 3);
        *(uint64_u *)&g_14ab46784 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(2, 2), v3, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v4 = sub_1406e3340(3, 3);
        *(uint64_u *)&g_14ab4678c = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(3, 2), v4, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v5 = sub_1406e3340(4, 3);
        *(uint64_u *)&g_14ab46794 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(4, 2), v5, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v6 = sub_1406e3340(5, 3);
        *(uint64_u *)&g_14ab4679c = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(5, 2), v6, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v7 = sub_1406e3340(6, 3);
        *(uint64_u *)&g_14ab467a4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(6, 2), v7, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v8 = sub_1406e3340(7, 3);
        *(uint64_u *)&g_14ab467ac = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(7, 2), v8, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v9 = sub_1406e3340(8, 3);
        *(uint64_u *)&g_14ab467b4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(8, 2), v9, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v10 = sub_1406e3340(9, 3);
        *(uint64_u *)&g_14ab467bc = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(9, 2), v10, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v11 = sub_1406e3340(10, 3);
        *(uint64_u *)&g_14ab467c4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(10, 2), v11, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v12 = sub_1406e3340(11, 3);
        *(uint64_u *)&g_14ab467cc = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(11, 2), v12, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v13 = sub_1406e3340(12, 3);
        *(uint64_u *)&g_14ab467d4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(12, 2), v13, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v14 = sub_1406e3340(13, 3);
        *(uint64_u *)&g_14ab467dc = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(13, 2), v14, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v15 = sub_1406e3340(14, 3);
        *(uint64_u *)&g_14ab467e4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(14, 2), v15, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v16 = sub_1406e3340(15, 3);
        *(uint64_u *)&g_14ab467ec = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(15, 2), v16, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v17 = sub_1406e3340(16, 3);
        *(uint64_u *)&g_14ab467f4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(16, 2), v17, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint8_t *)&g_14ab467fc = 0;
    }
    if (*(uint8_t *)&g_14ab46648 != 1 || *(uint8_t *)&g_14ab46814 != 1) {
        *(uint128_u *)&g_14ab46658 = 0;
        v18 = 0;
        v19 = 0;
        v20 = *(uint32_u *)&g_14ab46654;
    } else {
        v21 = (*(uint32_u *)&g_14ab46654 + 1) % *(uint32_u *)&g_14ab4664c;
        *(uint32_u *)&g_14ab46654 = v21;
        v22 = *(uint32_u *)&g_14ab46650;
        v23 = *(uint64_u *)&g_14ab46660;
        v18 = v_fmul32x4((uint128_t)*(uint64_u *)(g_14ab4677c + ((uint64_t)v21 << 3)), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        *(uint64_u *)&g_14ab46658 = v23;
        *(uint64_u *)((void *)&g_14ab46658 + 8) = v18;
        v19 = v23;
        v20 = v21;
    }
    v24 = v1 * 76;
    v25 = as_f32((uint32_t)v18) * -0.5f;
    v26 = v24 + (uint64_t)g_14ab46668;
    v27 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
    v28 = as_f32((uint32_t)v27) * 0.5f;
    *(uint128_u *)v26 = insert128(v_fmul32x4(v_fsub32x4(v18, v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint64_t)v18, 64, 64);
    *(uint32_u *)(g_14ab466b0 + v24) = v20;
    v29 = *(uint8_t *)&g_14ab46821;
    v30 = *(uint8_t *)&g_14ab46823;
    v31 = *(uint8_t *)&g_14ab46822;
    v32 = 0;
    v33 = 0.0f;
    do {
        v34 = v32 << 3;
        v35 = *(float_u *)(g_1462ff080 + v34) - v25;
        v36 = (uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = f32_max_x86(as_f32((uint32_t)v36), v35);
        v38 = *(float_u *)(g_1462ff084 + v34) - v28;
        v39 = (uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000);
        v40 = f32_max_x86(as_f32((uint32_t)v39), v38);
        v41 = sub_145384bb0(v37);
        v42 = sub_145384bb0(v40);
        v43 = v29 != 0;
        if (v43) {
            v44 = sub_1429032a0(v37);
            v45 = as_f32((uint32_t)sub_1429032a0(v40));
            v46 = as_f32((uint32_t)v44);
        } else {
            v46 = as_f32((uint32_t)v41);
            v45 = as_f32((uint32_t)v42);
        }
        v47 = v30 != 0;
        if (v47) {
            v48 = sub_142903300(v37);
            v49 = as_f32((uint32_t)v48) * as_f32((uint32_t)sub_142903300(v40));
        } else {
            v49 = v46 * v45;
        }
        v50 = v26 + (v32 << 2) + 36;
        *(float_u *)v50 = v49;
        v51 = v31 == 0;
        if (!v51) {
            v49 = as_f32((uint32_t)sub_145384bd0(insert128(v36, as_u32(v37), 0, 32), insert128(v39, as_u32(v40), 0, 32), *(uint32_u *)&g_14ab46824));
            *(float_u *)v50 = v49;
        }
        v52 = v33 + v49;
        v32 = v32 + 1;
        v33 = v52;
    } while (v32 != 9);
    if (*(uint8_t *)&g_14ab4684c == 0) {
        v53 = zext256_32(as_u32(1.0f / v52));
        v54 = v24 + (uint64_t)g_14ab4668c;
        *(v256_u *)v54 = v_fmul32x8(v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)v54);
        v55 = v24 + (uint64_t)g_14ab466ac;
        *(float_u *)v55 = *(float_u *)v55 / v52;
    }
    v56 = f32_max_x86(v25, as_f32(as_u32(v25) ^ 0x80000000));
    v57 = insert128(v18, as_u32(v56), 0, 32);
    v58 = -1.0f - v28;
    v59 = insert128(0xbf800000, as_u32(v58), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = f32_max_x86(as_f32((uint32_t)v59), v58);
    v61 = sub_145384bb0(v56);
    v62 = sub_145384bb0(v60);
    if (v43) {
        v63 = sub_1429032a0(v56);
        v64 = sub_1429032a0(v60);
        v65 = insert128(v64, as_u32(as_f32((uint32_t)v64) * as_f32((uint32_t)v63)), 0, 32);
    } else {
        v65 = insert128(v61, as_u32(as_f32((uint32_t)v61) * as_f32((uint32_t)v62)), 0, 32);
    }
    if (v47) {
        v66 = sub_142903300(v56);
        v67 = sub_142903300(v60);
        v65 = insert128(v67, as_u32(as_f32((uint32_t)v67) * as_f32((uint32_t)v66)), 0, 32);
    }
    if (!v51) {
        v65 = sub_145384bd0(v57, insert128(v59, as_u32(v60), 0, 32), *(uint32_u *)&g_14ab46824);
    }
    v68 = -1.0f - v25;
    v69 = insert128(0xbf800000, as_u32(v68), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v70 = f32_max_x86(as_f32((uint32_t)v69), v68);
    v71 = f32_max_x86(v28, as_f32(as_u32(v28) ^ 0x80000000));
    v72 = insert128(v27, as_u32(v71), 0, 32);
    v73 = sub_145384bb0(v70);
    v74 = sub_145384bb0(v71);
    if (v43) {
        v75 = sub_1429032a0(v70);
        v76 = insert128(v75, as_u32(as_f32((uint32_t)v75) * as_f32((uint32_t)sub_1429032a0(v71))), 0, 32);
    } else {
        v76 = insert128(v74, as_u32(as_f32((uint32_t)v74) * as_f32((uint32_t)v73)), 0, 32);
    }
    if (v47) {
        v77 = sub_142903300(v70);
        v76 = insert128(v77, as_u32(as_f32((uint32_t)v77) * as_f32((uint32_t)sub_142903300(v71))), 0, 32);
    }
    if (!v51) {
        v76 = sub_145384bd0(insert128(v69, as_u32(v70), 0, 32), v72, *(uint32_u *)&g_14ab46824);
    }
    if (v43) {
        v78 = sub_1429032a0(v56);
        v79 = insert128(v78, as_u32(as_f32((uint32_t)v78) * as_f32((uint32_t)sub_1429032a0(v71))), 0, 32);
    } else {
        v79 = insert128(v74, as_u32(as_f32((uint32_t)v74) * as_f32((uint32_t)v61)), 0, 32);
    }
    if (v47) {
        v80 = sub_142903300(v56);
        v79 = insert128(v80, as_u32(as_f32((uint32_t)v80) * as_f32((uint32_t)sub_142903300(v71))), 0, 32);
    }
    if (!v51) {
        v79 = sub_145384bd0(v57, v72, *(uint32_u *)&g_14ab46824);
    }
    v81 = 1.0f - v25;
    v82 = insert128(0x3f800000, as_u32(v81), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v83 = f32_max_x86(as_f32((uint32_t)v82), v81);
    v84 = sub_145384bb0(v83);
    if (v43) {
        v85 = sub_1429032a0(v83);
        v86 = insert128(v85, as_u32(as_f32((uint32_t)v85) * as_f32((uint32_t)sub_1429032a0(v71))), 0, 32);
    } else {
        v86 = insert128(v74, as_u32(as_f32((uint32_t)v74) * as_f32((uint32_t)v84)), 0, 32);
    }
    if (v47) {
        v87 = sub_142903300(v83);
        v86 = insert128(v87, as_u32(as_f32((uint32_t)v87) * as_f32((uint32_t)sub_142903300(v71))), 0, 32);
    }
    if (!v51) {
        v86 = sub_145384bd0(insert128(v82, as_u32(v83), 0, 32), v72, *(uint32_u *)&g_14ab46824);
    }
    v88 = 1.0f - v28;
    v89 = insert128(0x3f800000, as_u32(v88), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v90 = f32_max_x86(as_f32((uint32_t)v89), v88);
    v91 = as_f32((uint32_t)sub_145384bb0(v90));
    if (v43) {
        v61 = sub_1429032a0(v56);
        v91 = as_f32((uint32_t)sub_1429032a0(v90));
    }
    if (v47) {
        v92 = sub_142903300(v56);
        v93 = insert128(v92, as_u32(as_f32((uint32_t)v92) * as_f32((uint32_t)sub_142903300(v90))), 0, 32);
    } else {
        v93 = insert128(v61, as_u32(as_f32((uint32_t)v61) * v91), 0, 32);
    }
    if (!v51) {
        v93 = sub_145384bd0(v57, insert128(v89, as_u32(v90), 0, 32), *(uint32_u *)&g_14ab46824);
    }
    v94 = as_f32((uint32_t)v93) + (as_f32((uint32_t)v86) + as_f32((uint32_t)v79) + (as_f32((uint32_t)v76) + as_f32((uint32_t)v65)));
    v95 = as_f32((uint32_t)v93) / v94;
    v96 = (uint128_t)as_u32(1.0f / v94);
    *(uint128_u *)(g_14ab46678 + v24) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v65, v76, 0, 4, 2, 3), v79, 0, 1, 4, 3), v86, 0, 1, 2, 4), v_shuffle32x4(v96, v96, 0, 0, 0, 0));
    *(float_u *)(g_14ab46688 + v24) = v95;
    return v95;
}

uint128_t sub_145384bb0(float a1)
{
    float v1;

    v1 = 1.0f - a1;
    return ~insert128(0x3f800000, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

float sub_145384bd0(uint128_t a1, uint128_t a2, float a3)
{
    uint128_t v1, v2, v3;

    v1 = (uint128_t)as_u32(f32_fma(a3, 0.5f, 1.0f));
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(a1, a2, 0, 4, 2, 3));
    v3 = v_fmul32x4(v2, v2);
    return exp2f(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) * -2.29f);
}
