#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a75d80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140075480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7900.h"
#include "unsorted/144e8abd0.h"

void sub_142a75d80(struct s_142a75d80_0 *a1, struct s_142a75d80_1 *a2)
{
    int32_t v1;
    float v2, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v50, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61;
    uint32_t v3, v4, v6, v62, v64, v65, v67, v68, v69, v71, v76, v77, v78, v80, v83, v94, v98;
    void *v5, *v8, *v11, *v97, *v100;
    uint64_t v7, v10, v63, v66, v70, v72, v73, v74, v75, v79, v81, v90, v99, v101;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v36, v44, v45, v46, v47, v48, v49, v51;
    uint8_t v82;
    uint16_t v84, v86, v87, v88, v89;
    bool v85;
    struct s_142a75d80_32 *v91;
    struct s_142a75d80_33 *v92;
    struct s_142a75d80_34 *v93;
    struct s_142a75d80_35 *v95;
    struct s_142a75d80_36 *v96;
    uint8_t local_2b1;
    uint8_t local_2b0[4];
    uint32_t local_2ac;
    uint8_t local_2a8[4];
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint8_t local_280[48];
    uint8_t local_250[20];
    uint8_t local_23c[20];
    uint8_t local_228[20];
    uint8_t local_214[20];
    uint8_t local_200[20];
    uint8_t local_1ec[20];
    uint8_t local_1d8[20];
    uint8_t local_1c4[20];
    uint8_t local_1b0[20];
    uint8_t local_198[112];
    uint8_t local_128[61];

    a1->f0x64_32 = 0;
    *(uint128_u *)&local_198[12] = 0;
    *(uint128_t *)local_198 = 0;
    *(uint128_t *)&local_198[32] = 0;
    *(uint128_u *)&local_198[44] = 0;
    *(uint128_u *)&local_128[12] = 0;
    *(uint128_t *)local_128 = 0;
    *(uint128_t *)&local_128[32] = 0;
    *(uint128_u *)&local_128[44] = 0;
    *(uint8_t *)&local_198[60] = 1;
    *(uint8_t *)&local_128[60] = 1;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x6c_f32;
    v3 = v1 * 9;
    *(ptr_u *)&local_280[16] = a1;
    *(uint64_u *)local_280 = 0;
    *(uint64_u *)&local_280[8] = sub_144d9c140(4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4));
    *(uint32_u *)local_280 = v3;
    v4 = v1 * 24;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (void *)sub_144d9c140(2, (uint64_t)v4 << 1);
    }
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)a2->f0x8_64;
        v9 = (uint128_t)as_u32(v2 + v2);
        *(uint128_t *)&local_198[96] = v9;
        *(ptr_u *)&local_280[32] = v8;
        *(ptr_u *)&local_280[24] = v8 + (uint64_t)v6 * 48;
        *(uint64_u *)&local_198[80] = 0x8000000080000000;
        *(uint64_u *)&local_198[88] = 0x8000000080000000;
        *(uint128_t *)&local_198[64] = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = 0;
        do {
            v11 = v8 + (v10 << 1);
            v12 = *(uint128_t *)v11;
            v13 = *(uint128_t *)(v11 + 16);
            v14 = *(uint128_t *)(v11 + 32);
            v15 = v_fsub32x4(v13, v12);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            v21 = v_fsub32x4(v14, v13);
            v22 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
            v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21);
            v28 = v_fsub32x4(v14, v12);
            v29 = v_shuffle32x4(v27, v27, 1, 1, 3, 3);
            v30 = v_fmul32x4(v_shuffle32x4(v28, v28, 1, 0, 6, 7), v15);
            v31 = as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3));
            local_2b1 = as_f32((uint32_t)v30) > v31;
            if (!(as_f32((uint32_t)v30) > v31)) {
                v32 = as_f32((uint32_t)v22 ^ 0x80000000);
                v33 = as_f32((uint32_t)v20);
                v34 = as_f32((uint32_t)v29 ^ 0x80000000);
                v35 = as_f32((uint32_t)v27);
            } else {
                v32 = as_f32((uint32_t)v22);
                v33 = as_f32((uint32_t)v20 ^ 0x80000000);
                v34 = as_f32((uint32_t)v29);
                v35 = as_f32((uint32_t)v27 ^ 0x80000000);
            }
            v36 = *(uint128_t *)&local_198[96];
            v37 = *(float_u *)(v11 + 4);
            v38 = *(float_u *)(v11 + 20);
            *(ptr_u *)&local_280[40] = v11;
            v39 = *(float_u *)(v11 + 36);
            v40 = v32 * as_f32((uint32_t)v36);
            v41 = v33 * as_f32((uint32_t)v36);
            v42 = v34 * as_f32((uint32_t)v36);
            v43 = v35 * as_f32((uint32_t)v36);
            local_2ac = as_u32(as_f32((uint32_t)v12) + v40);
            local_298 = as_u32(v41 + v37);
            *(float_u *)local_2b0 = v37 - v41;
            *(float_u *)local_2a8 = as_f32((uint32_t)v13) + v40;
            local_2a4 = as_u32(as_f32((uint32_t)v12) - v40);
            local_294 = as_u32(v38 + v41);
            v44 = v_fsub32x4(v12, v13);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            local_29c = as_u32(as_f32((uint32_t)v13) + v42);
            local_2a0 = as_u32(v38 + v43);
            local_288 = as_u32(v43 + v39);
            local_284 = as_u32(v39 - v43);
            v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
            v50 = f32_fma(as_f32((uint32_t)v29), as_f32((uint32_t)v49), -(as_f32((uint32_t)v27) * as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3))));
            local_290 = as_u32(as_f32((uint32_t)v14) + v42);
            local_28c = as_u32(as_f32((uint32_t)v14) - v42);
            v51 = asinf(v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v50 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v50)), 0, 32)));
            v52 = as_f32((uint32_t)v27) + as_f32((uint32_t)v20);
            v53 = as_f32((uint32_t)v29) + as_f32((uint32_t)v22);
            v54 = f32_fma(v53, v53, v52 * v52);
            v55 = as_f32(rsqrtss(as_u32(v54)));
            v56 = v55 * -0.5f * f32_fma(v55, v54 * v55, -3.0f);
            v57 = v56 * as_f32(as_u32(v53) ^ (uint32_t)*(uint128_u *)&local_198[80]);
            v58 = v56 * v52;
            v59 = as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < 0.0f), 0, 32), v36, *(uint128_t *)&local_198[64])) / f32_fma(v58, as_f32((uint32_t)v20), -(v57 * as_f32((uint32_t)v22)));
            *(uint32_u *)local_1c4 = local_2a4;
            v60 = v59 * v57;
            v61 = v59 * v58;
            *(uint32_u *)&local_1c4[4] = *(uint32_u *)local_2b0;
            v62 = v_shuffle64x2(v12, v12, 1, 2);
            *(uint32_u *)&local_1c4[8] = v62;
            *(uint64_u *)&local_1c4[12] = 0x3f8000003f800000;
            v63 = sub_142a76680(local_1c4, local_280);
            v64 = local_2ac;
            v65 = local_298;
            *(uint16_u *)local_2b0 = v63;
            *(uint32_u *)local_1d8 = v64;
            *(uint32_u *)&local_1d8[4] = v65;
            *(uint32_u *)&local_1d8[8] = v62;
            *(uint64_u *)&local_1d8[12] = 0;
            v66 = sub_142a76680(local_1d8, local_280);
            v67 = *(uint32_u *)local_2a8;
            v68 = local_294;
            local_2ac = v66;
            *(uint32_u *)local_1ec = v67;
            *(uint32_u *)&local_1ec[4] = v68;
            v69 = v_shuffle64x2(v13, v13, 1, 2);
            *(uint32_u *)&local_1ec[8] = v69;
            *(uint64_u *)&local_1ec[12] = 0;
            v70 = sub_142a76680(local_1ec, local_280);
            v71 = local_2a0;
            *(uint32_u *)local_200 = local_29c;
            *(uint32_u *)&local_200[4] = v71;
            *(uint32_u *)&local_200[8] = v69;
            *(uint64_u *)&local_200[12] = 0;
            v72 = sub_142a76680(local_200, local_280);
            *(float_u *)local_214 = as_f32((uint32_t)v13) + v60;
            *(float_u *)&local_214[4] = v38 + v61;
            *(uint32_u *)&local_214[8] = v69;
            *(uint64_u *)&local_214[12] = 0x3f8000003f800000;
            v73 = sub_142a76680(local_214, local_280);
            *(uint64_u *)local_1b0 = v13;
            *(uint32_u *)&local_1b0[8] = v69;
            *(uint64_u *)&local_1b0[12] = 0x3f0000003f000000;
            v74 = sub_142a76680(local_1b0, local_280);
            *(float_u *)local_228 = as_f32((uint32_t)v13) - v60;
            *(float_u *)&local_228[4] = v38 - v61;
            *(uint32_u *)&local_228[8] = v69;
            *(uint64_u *)&local_228[12] = 0;
            v75 = sub_142a76680(local_228, local_280);
            v76 = local_290;
            v77 = local_288;
            *(uint16_u *)local_2a8 = v75;
            *(uint32_u *)local_23c = v76;
            *(uint32_u *)&local_23c[4] = v77;
            v78 = v_shuffle64x2(v14, v14, 1, 2);
            *(uint32_u *)&local_23c[8] = v78;
            *(uint64_u *)&local_23c[12] = 0;
            v79 = sub_142a76680(local_23c, local_280);
            v80 = local_284;
            *(uint32_u *)local_250 = local_28c;
            *(uint32_u *)&local_250[4] = v80;
            *(uint32_u *)&local_250[8] = v78;
            *(uint64_u *)&local_250[12] = 0x3f8000003f800000;
            v81 = sub_142a76680(local_250, local_280);
            v82 = local_2b1;
            v83 = local_2ac;
            v84 = *(uint16_u *)local_2a8;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)v10 << 1)) = *(uint16_u *)local_2b0;
            v85 = v82 != 0;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 1) << 1)) = v85 ? v83 : (uint32_t)v73;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 2) << 1)) = v85 ? (uint32_t)v73 : v83;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 3) << 1)) = v83;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 4) << 1)) = v85 ? (uint32_t)v70 : (uint32_t)v73;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 5) << 1)) = v85 ? (uint32_t)v73 : (uint32_t)v70;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 6) << 1)) = v73;
            v86 = v85 ? (uint32_t)v74 : (uint32_t)v72;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 7) << 1)) = v86;
            v87 = v85 ? (uint32_t)v72 : (uint32_t)v74;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 8) << 1)) = v87;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 9) << 1)) = v73;
            v88 = v85 ? (uint32_t)v70 : (uint32_t)v74;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 10) << 1)) = v88;
            v89 = v85 ? (uint32_t)v74 : (uint32_t)v70;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 11) << 1)) = v89;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 12) << 1)) = v84;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 13) << 1)) = v89;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 14) << 1)) = v88;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 15) << 1)) = v84;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 16) << 1)) = v87;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 17) << 1)) = v86;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 18) << 1)) = v73;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 19) << 1)) = v85 ? (uint32_t)v72 : (uint32_t)v79;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 20) << 1)) = v85 ? (uint32_t)v79 : (uint32_t)v72;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 21) << 1)) = v73;
            v7 = v10 + 24;
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 22) << 1)) = v85 ? (uint32_t)v79 : (uint32_t)v81;
            v90 = *(uint64_u *)&local_280[40];
            v8 = *(ptr_u *)&local_280[32];
            *(uint16_u *)(v5 + ((uint64_t)(uint32_t)(v10 + 23) << 1)) = v85 ? (uint32_t)v81 : (uint32_t)v79;
            v10 = v7;
        } while (v90 + 48 != *(uint64_u *)&local_280[24]);
    }
    v91 = *(ptr_u *)&local_280[16];
    v91->f0x64_32 = v7;
    v92 = (struct s_142a75d80_33 *)v91->f0x48_64;
    if ((uint8_t)sub_144db7900(v92, local_198) != 0) {
        v93 = (struct s_142a75d80_34 *)v92->f0x0_64;
        v94 = ((uint32_t)v93->f0xc_16 & 0xfff) * v93->f0x8_32;
        *(uint32_u *)&local_198[12] = v94;
        *(uint32_u *)&local_198[8] = v94;
        v95 = (struct s_142a75d80_35 *)v91->f0x50_64;
        if ((uint8_t)sub_144db7900(v95, local_128) != 0) {
            v96 = (struct s_142a75d80_36 *)v95->f0x0_64;
            v97 = *(ptr_u *)&local_280[8];
            v98 = ((uint32_t)v96->f0xc_16 & 0xfff) * v96->f0x8_32;
            v99 = *(uint32_u *)&local_280[4];
            *(uint32_u *)&local_128[12] = v98;
            *(uint32_u *)&local_128[8] = v98;
            v100 = *(ptr_u *)local_128;
            memcpy(*(uint64_u *)local_198, v97, (v99 << 2) + (v99 << 4));
            memcpy(v100, v5, (uint64_t)(uint32_t)v7 << 1);
            sub_144e8abd0(local_198);
            sub_144e8abd0(local_128);
            v91->f0x68_8 = 1;
        }
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    v101 = *(uint64_u *)&local_280[8];
    if (v101 != 0) {
        sub_144d9c130(v101);
    }
    return;
}

uint64_t sub_142a76680(struct s_142a76680_0 *a1, struct s_142a76680_1 *a2)
{
    uint128_t xmm4;
    struct s_142a76680_32 *v1, *v7;
    uint32_t v2;
    float v3, v4, v5, v9, v10, v11;
    uint128_t v6, v12;
    uint64_t v8, v13;
    void *v14;

    v1 = (struct s_142a76680_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x0_f32;
        v4 = a1->f0x4_f32;
        v5 = a1->f0x8_f32;
        v6 = a1->f0xc_64;
        v7 = v1;
        v8 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4);
        do {
            v9 = v7->f0x0_f32;
            if (v9 != v3) goto continue_142a766f3;
            v10 = v7->f0x4_f32;
            if (v10 != v4) goto continue_142a766f3;
            v11 = v7->f0x8_f32;
            if (f32_lessgreater(v11, v5) || f32_unordered(v11, v5) || (v12 = v_fcmp_oeq32x4((uint128_t)v7->f0xc_64, v6), (~v_shuffle32x4(v12, v12, 0, 0, 5, 5) & v_eq32x4(xmm4, xmm4) & u128(0x8000000000000000, 0x8000000000000000)) != 0)) goto continue_142a766f3;
            v13 = ((int64_t)((uint64_t)v7 - (uint64_t)v1) >> 2) * -3689348814741910323;
            if ((uint16_t)v13 == 0xffff) break;
            return v13;
        continue_142a766f3:
            v7 = (void *)v7 + 20;
            v8 = v8 - 20;
        } while (v8 != 0);
    }
    a2->f0x4_32 = v2 + 1;
    v14 = (void *)v1 + (uint64_t)v2 * 20;
    *(uint32_u *)(v14 + 16) = a1->f0x10_32;
    *(uint128_u *)v14 = *(uint128_u *)a1;
    return v2;
}
