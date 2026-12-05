#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a26060.h"
#include "unsorted/140005030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/143ddc830.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144f96b80.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452a1570.h"
#include "unsorted/1453e6220.h"
#include "unsorted/1453e9e70.h"
#include "unsorted/14548ee10.h"

int8_t sub_144a26060(struct s_144a26060_0 *a1)
{
    if (a1->f0x10_f32 >= a1->f0x30_f32) {
        if (a1->f0x14_f32 >= a1->f0x34_f32) {
            if (a1->f0x40_f32 >= a1->f0x20_f32) {
                return a1->f0x44_f32 >= a1->f0x24_f32;
            }
        }
    }
    return 0;
}

int8_t sub_144a260a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6;
    uint8_t v4;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f0000003f000000, 0x3f0000003f000000)) & v_fcmp_ole32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v3, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 3) != 0) {
        v4 = 1;
    } else {
        v5 = v_fsub32x4(v1, v2);
        v6 = v_fmul32x4(v5, v5);
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 9.999999e-9f;
    }
    return v4;
}

uint64_t sub_144a26110(void *a1, struct s_144a26110_1 *a2)
{
    float v1;
    uint128_t v2, v4;
    uint32_t v3;

    v1 = a2->f0x8_f32;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if (!(v1 > -1.0f)) {
        v4 = 0xbfc90fdb;
    } else if (!(1.0f > v1)) {
        v4 = 0x3fc90fdb;
    } else {
        v4 = asinf(v1);
    }
    sub_1453e9e70(a1 + 80, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) + -1.0f) & as_u128(atan2f(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v3)));
    sub_1453e9e70(a1 + 108, v4);
    return ((uint64_t (*)(FD_ANYARGS))sub_1453e9e70)(a1 + 136, 0.0f);
}

uint128_t sub_144a261f0(struct s_144a261f0_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint64_t a12, uint64_t a13)
{
    void *v1, *v3, *v19;
    struct s_144a261f0_32 *v2;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v20, v21, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v38, v39, v40, v43, v44, v45, v46, v47, v52, v54, v55, v56, v57, v58, v59,
        v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v90, v91, v92, v93, v96, v97, v98, v100, v101, v102, v104,
        v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v127, v128, v130, v131, v134, v135, v137, v138, v139, v140, v141, v142, v144,
        v146, v147, v148, v149, v151, v152, v154, v155, v157, v158, v160, v161, v164, v166, v167, v168,
        v169, v170;
    uint8_t v5, v22, v41, v42, v49, v51, v62, v125, v143, v162, v165;
    float v16, v17, v33, v35, v36, v37;
    v256_t v18, v53, v94, v95, v99, v103, v107, v126, v129, v133, v136, v150, v153, v156, v159;
    uint32_t v34, v48, v50, v132, v145;
    uint64_t v88, v163;
    struct s_144a261f0_33 *v89;
    uint8_t local_459;
    uint128_t local_458;
    uint8_t local_448[8];
    uint8_t local_438[128];
    uint8_t local_3b8[16];
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[64];
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[16];
    uint128_t local_218;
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
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a5;
    v2 = (struct s_144a261f0_32 *)a12;
    v3 = v1 + 48;
    v4 = *(uint128_t *)v3;
    v5 = v2->f0xe5_8;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v4);
    v8 = *(uint128_t *)a4;
    local_459 = (v5 >> 1) & 1;
    v9 = v_fsub32x4(v8, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    ((void (*)(FD_ANYARGS))sub_144a27110)(a1, &local_459, v5 & 1, v2->f0xcc_32, v2->f0xd0_32, v2->f0xd4_32,   &v15);
    v16 = a1->f0xb8_f32;
    v17 = a1->f0xbc_f32;
    local_f8 = *(uint128_t *)a4;
    v18 = *(v256_u *)v1;
    v19 = v1 + 16;
    *(v256_u *)&local_388[16] = *(v256_u *)v19;
    *(v256_u *)local_388 = v18;
    v20 = *(uint128_t *)v3;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_388[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
    sub_144fa0300(local_448, local_388, &local_f8);
    v22 = 64;
    if (f32_lessgreater(v16, 0.0f) || f32_unordered(v16, 0.0f) || v17 != 0.0f) {
        v23 = v_fsub32x4(*(uint128_t *)a3, v7);
        v24 = v_fmul32x4(v23, v23);
        if ((a1->f0xc4_8 & 1) == 0) {
            v25 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_fsub32x4(v14, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27));
        } else {
            v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = rsqrtps(v31);
            v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
        }
        v33 = a1->f0xbc_f32;
        if (!(v33 > as_f32((uint32_t)v29))) {
            v34 = 0;
        } else {
            v35 = a1->f0xb8_f32;
            v36 = v33 - v35;
            if (v36 >= 1e-6f) {
                v37 = (as_f32((uint32_t)v29) - v35) / v36;
                v34 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v37), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v37), 0, 32));
            } else {
                v34 = (uint32_t)~(int32_t)-(int32_t)(v33 <= as_f32((uint32_t)v29)) & 0x3f800000;
            }
            v22 = 0;
        }
    } else {
        v34 = 0;
    }
    v38 = a1->f0x20_64;
    v39 = a1->f0x10_64;
    v40 = v_shuffle32x4((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0);
    v41 = a9;
    v42 = a7;
    *(uint128_t *)&local_438[112] = v40;
    v43 = v_fmuladd32x4(v_fneg32x4(v40), v39, v39);
    v44 = v_fmuladd32x4(v40, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38), v38);
    if (as_f32((uint32_t)v15) > 1e-5f) {
        v45 = (uint32_t)v15;
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v_fmul32x4(v_fadd32x4(v39, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v44 = v_fmuladd32x4(v46, v_fsub32x4(v47, v44), v44);
        v43 = v_fmuladd32x4(v46, v_fsub32x4(v47, v43), v43);
    }
    v48 = a1->f0xc0_32;
    if (((v42 ^ 1) | v41 | (v48 == 0)) == 0) {
        v49 = a1->f0xc4_8;
    } else {
        v50 = v22;
        v51 = (a1->f0xc4_8 & 0xbf) | (uint8_t)(a8 != 0 ? v50 : (v41 != 0 ? v50 : 0));
        a1->f0xc4_8 = v51;
        v49 = v51;
    }
    v52 = v_fmul32x4(v_fadd32x4(v44, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if ((v49 & 0x40) != 0) {
        local_108 = v52;
        local_118 = v7;
        v53 = *(v256_u *)v1;
        *(v256_u *)&local_388[16] = *(v256_u *)v19;
        *(v256_u *)local_388 = v53;
        v54 = *(uint128_t *)v3;
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_388[48] = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
        sub_144a271e0(local_438, local_388, v14, &local_118, &local_108);
        v56 = *(uint128_t *)local_438;
    } else {
        v57 = *(uint128_t *)v19;
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
    }
    v62 = a10;
    v63 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    v67 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v56);
    v68 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    v69 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
    v70 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v67, v67, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v69, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v68, 0x3f800000)));
    v71 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 2, 4, 7), v69));
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = rsqrtps(v74);
    v76 = v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
    v77 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
    v78 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    *(uint128_t *)&local_388[32] = v76;
    v79 = v_fmuladd32x4(v_fneg32x4(v78), v69, v_fmul32x4(v77, v68));
    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = rsqrtps(v82);
    v84 = v_fmul32x4(v79, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83));
    *(uint128_t *)local_388 = v84;
    v85 = *(uint32_u *)&local_448[4];
    *(uint128_t *)&local_388[16] = v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v78));
    *(uint128_t *)&local_388[48] = v7;
    v86 = v_shuffle32x4(v44, v85, 0, 4, 2, 3);
    v87 = v_shuffle32x4(v43, v85, 0, 4, 2, 3);
    if (v48 == 0) {
        if ((a2 | v41) != 1) {
            local_138 = *(uint128_t *)a13;
            v88 = (uint64_t)&local_138;
        } else {
            local_128 = v56;
            v88 = (uint64_t)&local_128;
        }
        sub_144a26110(a1, v88);
        if ((a1->f0xc4_8 & 0x48) == 64) {
            v89 = (struct s_144a261f0_33 *)a6;
            v90 = v89->f0x0_32;
            v91 = v_shuffle32x4(v90, v90, 0, 1, 5, 4);
            v92 = v_fadd32x4(v52, v91);
            *(uint128_t *)&local_438[64] = v92;
            v93 = v_shuffle32x4(v92, (uint128_t)v89->f0x4_32, -1, 4, -1, -1);
            local_158 = v7;
            local_148 = v_fsub32x4(v52, v91);
            v94 = *(v256_u *)v19;
            *(uint128_t *)&local_438[96] = v_fadd32x4(v52, v93);
            v95 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = v94;
            *(uint128_t *)&local_438[80] = v_fsub32x4(v52, v93);
            *(v256_u *)local_438 = v95;
            v96 = *(uint128_t *)v3;
            v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v97, v97, 1, 3), v96);
            sub_144a271e0(&local_458, local_438, v14, &local_158, &local_148);
            v98 = *(uint128_t *)&local_438[64];
            local_188 = v7;
            local_178 = v98;
            v99 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v99;
            v100 = *(uint128_t *)v3;
            v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v101, v101, 1, 3), v100);
            sub_144a271e0(&local_168, local_438, v14, &local_188, &local_178);
            v102 = *(uint128_t *)&local_438[80];
            local_1a8 = v7;
            local_198 = v102;
            v103 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v103;
            v104 = *(uint128_t *)v3;
            v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v105, v105, 1, 3), v104);
            sub_144a271e0(&local_398, local_438, v14, &local_1a8, &local_198);
            v106 = *(uint128_t *)&local_438[96];
            local_1c8 = v7;
            local_1b8 = v106;
            v107 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v107;
            v108 = *(uint128_t *)v3;
            v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v109, v109, 1, 3), v108);
            sub_144a271e0(&local_3a8, local_438, v14, &local_1c8, &local_1b8);
            v110 = v_shuffle32x4(v_fmul32x4(v84, local_458), 0, 0, 1, 2, 7);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = v_shuffle32x4(v_fmul32x4(v84, local_168), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = *(uint128_t *)a13;
            v115 = v_shuffle32x4(v_fmul32x4(v84, v114), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), v117) & (uint32_t)v_fcmp_olt32x4(v117, v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)))) & 1) != 0 && (v118 = v_shuffle32x4(v_fmul32x4(v76, v114), 0, 0, 1, 2, 7), v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)), v120 = v_shuffle32x4(v_fmul32x4(v76, local_3a8), 0, 0, 1, 2, 7), v121 = v_shuffle32x4(v_fmul32x4(v76, local_398), 0, 0, 1, 2, 7), v122 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)), v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), v124 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)), (((uint8_t)((uint32_t)v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), v124) | (uint32_t)v_fcmp_uge32x4(v124, v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)))) | v41) & 1) == 0)) {
                a1->f0xc4_8 = a1->f0xc4_8 & 0xbf;
            }
        }
    }
    v125 = a11;
    local_1e8 = v86;
    local_1f8 = v7;
    v126 = *(v256_u *)v1;
    *(v256_u *)&local_438[16] = *(v256_u *)v19;
    *(v256_u *)local_438 = v126;
    v127 = *(uint128_t *)v3;
    v128 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v127, v127, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v128, v128, 1, 3), v127);
    sub_144a271e0(local_1d8, local_438, v14, &local_1f8, &local_1e8);
    local_208 = v87;
    local_218 = v7;
    v129 = *(v256_u *)v1;
    *(v256_u *)&local_438[16] = *(v256_u *)v19;
    *(v256_u *)local_438 = v129;
    v130 = *(uint128_t *)v3;
    v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v130, v130, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v131, v131, 1, 3), v130);
    sub_144a271e0(local_3b8, local_438, v14, &local_218, &local_208);
    v132 = *(uint32_u *)local_448;
    local_248 = v7;
    local_238 = v_shuffle32x4(v_shuffle32x4(v86, (uint128_t)v132, 4, 5, 2, 3), v44, 0, 5, 2, 3);
    v133 = *(v256_u *)v1;
    *(v256_u *)&local_438[16] = *(v256_u *)v19;
    *(v256_u *)local_438 = v133;
    v134 = *(uint128_t *)v3;
    v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v135, v135, 1, 3), v134);
    sub_144a271e0(local_228, local_438, v14, &local_248, &local_238);
    local_268 = v_shuffle32x4(v_shuffle32x4(v87, (uint128_t)v132, 4, 5, 2, 3), v43, 0, 5, 2, 3);
    local_278 = v7;
    v136 = *(v256_u *)v1;
    *(v256_u *)&local_438[16] = *(v256_u *)v19;
    *(v256_u *)local_438 = v136;
    v137 = *(uint128_t *)v3;
    v138 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v138, v138, 1, 3), v137);
    sub_144a271e0(local_258, local_438, v14, &local_278, &local_268);
    if (((local_459 ^ 1) | v62) != 1) {
        v139 = 0;
        v140 = 0;
        v141 = 0;
        v142 = 0;
        v143 = 0;
    } else if (a1->f0x40_f32 - a1->f0x30_f32 > 1e-6f || a1->f0x44_f32 - a1->f0x34_f32 > 1e-6f) {
        if ((uint8_t)sub_144a26060(a1) == 0) {
            v139 = 0;
            v140 = 0;
            v141 = 0;
            v142 = 0;
            v143 = 0;
        } else {
            v144 = a1->f0x40_64;
            v145 = *(uint32_u *)&local_448[4];
            v146 = a1->f0x30_64;
            local_298 = v7;
            v147 = *(uint128_t *)&local_438[112];
            v148 = v_fmuladd32x4(v147, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v144), v144);
            v149 = v_fmuladd32x4(v_fneg32x4(v147), v146, v146);
            *(uint32_u *)local_288 = v148;
            *(uint32_u *)&local_288[4] = v145;
            *(uint64_u *)&local_288[8] = (uint64_t)(v148 >> 64);
            v150 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v150;
            v151 = *(uint128_t *)v3;
            v152 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v151, v151, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v152, v152, 1, 3), v151);
            sub_144a271e0(&local_458, local_438, v14, &local_298, local_288);
            v141 = local_458;
            *(uint32_u *)local_2a8 = v149;
            *(uint32_u *)&local_2a8[4] = v145;
            *(uint64_u *)&local_2a8[8] = (uint64_t)(v149 >> 64);
            local_2b8 = v7;
            v153 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v153;
            v154 = *(uint128_t *)v3;
            v155 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v154, v154, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v155, v155, 1, 3), v154);
            sub_144a271e0(&local_458, local_438, v14, &local_2b8, local_2a8);
            v142 = local_458;
            *(uint32_u *)local_2c8 = v132;
            *(uint32_u *)&local_2c8[4] = (uint32_t)(v148 >> 32);
            *(uint64_u *)&local_2c8[8] = (uint64_t)(v148 >> 64);
            local_2d8 = v7;
            v156 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v156;
            v157 = *(uint128_t *)v3;
            v158 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v157, v157, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v158, v158, 1, 3), v157);
            sub_144a271e0(&local_458, local_438, v14, &local_2d8, local_2c8);
            v139 = local_458;
            *(uint32_u *)local_2e8 = v132;
            *(uint32_u *)&local_2e8[4] = (uint32_t)(v149 >> 32);
            *(uint64_u *)&local_2e8[8] = (uint64_t)(v149 >> 64);
            local_2f8 = v7;
            v159 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v159;
            v160 = *(uint128_t *)v3;
            v161 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v160, v160, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v161, v161, 1, 3), v160);
            sub_144a271e0(&local_458, local_438, v14, &local_2f8, local_2e8);
            v140 = local_458;
            v143 = 1;
        }
    } else {
        v139 = 0;
        v140 = 0;
        v141 = 0;
        v142 = 0;
        v143 = 0;
    }
    v162 = a1->f0xc4_8;
    v163 = a13;
    local_308 = v139;
    local_318 = v140;
    local_328 = v141;
    local_338 = v142;
    v164 = *(uint128_t *)v19;
    v165 = a7;
    v166 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
    v169 = rsqrtps(v168);
    local_348 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v164);
    v170 = sub_144a27290(a1, local_388, &local_348, local_3b8, local_1d8, &local_338, &local_328, local_258, local_228, &local_318, &local_308, v165, v143, v125, (v162 & 8) >> 3, v163);
    a1->f0xc0_32 = a1->f0xc0_32 + 1;
    return v170;
}

void sub_144a27110(void *a1, void *a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint8_t v1, v7;
    struct s_144a27110_32 *v2;
    float v3;
    uint128_t v4, v5, v6, v9;
    uint32_t v8;
    uint128_t local_38;

    if (a3 == 0) {
        v1 = *(uint8_t *)a2;
    } else {
        v2 = (struct s_144a27110_32 *)sub_144f96b80();
        if (v2 == NULL) {
            v2 = (struct s_144a27110_32 *)sub_14520d610();
            if (v2 == NULL) {
                v3 = a4;
                v4 = 0;
                goto L_b8;
            }
            v3 = a4;
        } else {
            v3 = as_f32(a5);
        }
        v2 = (struct s_144a27110_32 *)sub_1450bb780(v2->f0x9c_32);
        if (v2 == NULL) {
            v4 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v2, &local_38,   &v2);
            v4 = local_38;
        }
    L_b8:
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v3 * v3) | *(uint8_t *)a2;
        *(uint8_t *)a2 = v7;
        v1 = v7;
    }
    v8 = a6;
    if ((v1 & 1) != 0) {
        v9 = 0x3f800000;
    } else {
        v9 = 0;
    }
    sub_1453e6220(a1 + 136, v9, v8, 1.0f, 0);
    return;
}

uint64_t sub_144a271e0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a5;
    v1 = sub_143ddcbb0(&local_28, a2, &local_38, a3);
    v2 = local_28;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), *(uint128_u *)a4);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    return v1;
}

uint128_t sub_144a27290(struct s_144a27290_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint64_t a16)
{
    uint8_t v1, v2, v3, v9, v20, v22, v27, v55, v56, v57, v58, v59, v61, v62, v63, v64, v190, v250;
    void *v4, *v5, *v7, *v8, *v10, *v12, *v14;
    struct s_144a27290_32 *v6;
    uint64_t v11, v21, v28, v197;
    uint128_t v13, v15, v16, v17, v18, v19, v23, v24, v25, v26, v29, v30, v31, v33, v34, v35, v36, v37,
        v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v114, v115, v116, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v170, v171, v172, v180, v181, v182,
        v183, v184, v185, v186, v188, v189, v192, v194, v195, v196, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v242, v243, v244, v246, v247, v248, v249, v253, v254, v255,
        v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303,
        v304, v305, v306, v307, v316, v317, v318, v319, v320, v321, v322, v323, v325;
    bool v32, v53, v54, v60, v191, v193, v251;
    float v39, v40, v52, v113, v169, v173, v174, v175, v176, v177, v178, v179, v252, v308, v309, v310,
        v311, v312, v313, v314, v315, v324;
    uint32_t v117, v245;
    struct s_1453e9e70_0 *v187;
    uint8_t local_158[16];
    uint32_t local_13c;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a15;
    v2 = a12;
    v3 = a14;
    v4 = (void *)a6;
    v5 = (void *)a7;
    v6 = (struct s_144a27290_32 *)a16;
    v7 = (void *)a10;
    v8 = (void *)a11;
    v9 = a13;
    v10 = (void *)a9;
    v11 = a8;
    v12 = (void *)a5;
    v13 = *(uint128_t *)a2;
    v14 = a2 + 32;
    v15 = *(uint128_t *)v14;
    v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)v12), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = a1->f0xc4_8;
    v21 = (uint32_t)((v11 & 0xffffffffffffff00) | v20);
    v22 = ((v20 >> 1) | v20) & 4;
    v23 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)v11), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmul32x4(v15, *(uint128_u *)v10);
    v27 = (v20 & 0xfb) | ((v20 >> 2) & 2);
    v28 = (v21 & 0xffffffffffffff00) | v27;
    a1->f0xc4_8 = v28 + ((v21 & 0xffffffffffffff00) | v22);
    v29 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v9 == 0;
    if (!v32 && (v27 & 2) == 0) {
        v33 = *(uint128_t *)v14;
        v34 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)v7), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)v8), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    }
    v38 = *(uint128_t *)a2;
    *(uint64_u *)local_158 = v28;
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (!v32 && v22 == 0) {
        v41 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)v4), 0, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)v5), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    }
    v45 = *(uint128_t *)v6;
    v46 = v_shuffle64x2(v45, v45, 1, 2);
    v47 = v_shuffle32x4(v_fmul32x4(v38, v45), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v45, *(uint128_u *)v14), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
    v53 = v39 > v52;
    v54 = v52 > v40;
    v55 = as_f32((uint32_t)v51) > as_f32((uint32_t)v31);
    v56 = v53 & v54;
    v57 = v55;
    v58 = (-0.76f > as_f32((uint32_t)v46)) & ~(~v56 | ((v20 & 0x30) == 0) | v55);
    v59 = v55 | v58;
    v60 = v58 == 0;
    v61 = v60 ? (uint32_t)v54 : (uint32_t)((v20 & 0x10) == 0);
    v62 = v60 ? (uint32_t)v53 : (uint32_t)((v20 & 0x20) == 0);
    if (!f32_lessgreater(as_f32((uint32_t)v25), as_f32((uint32_t)v31)) && !f32_unordered(as_f32((uint32_t)v25), as_f32((uint32_t)v31))) {
        if (!f32_lessgreater(v40, v39) && !f32_unordered(v40, v39) && v58 == 0) {
            if (((v56 | (uint8_t)((uint32_t)v_fcmp_uge32x4(v46, 0xbf774bc7) | (uint32_t)v_fcmp_olt32x4(v31, v51))) & 1) != 0) {
                v61 = v54;
                v62 = v53;
                v59 = v57;
            } else {
                v61 = 1;
                v62 = 1;
                v59 = 1;
            }
        }
    }
    v63 = v61 & v62;
    v64 = (as_f32((uint32_t)v25) > as_f32((uint32_t)v51)) & v59;
    a1->f0xc4_8 = ((v63 ^ 1) << 2) | ((v20 & 0xf9) | ((v64 ^ 1) << 1));
    v65 = *(uint128_t *)v6;
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fcmp_olt32x4(0, v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
    v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    v72 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
    v73 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v70, v70, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v72, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v71)));
    v74 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v73, v73, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 2, 4, 7), v72));
    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = rsqrtps(v77);
    v79 = v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78));
    v80 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
    v81 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
    v82 = v_fmuladd32x4(v_fneg32x4(v81), v72, v_fmul32x4(v80, v71));
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = rsqrtps(v85);
    v87 = v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86));
    v88 = *(uint128_t *)a3;
    v89 = v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v81));
    v90 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    v94 = v_fcmp_olt32x4(0, v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v88);
    v95 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
    v96 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
    v97 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v94, v94, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v96, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v95)));
    v98 = v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v97, v97, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 1, 2, 4, 7), v96));
    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = rsqrtps(v101);
    v103 = v_fmul32x4(v98, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102));
    v104 = v_shuffle32x4(v103, v103, 2, 0, 5, 7);
    v105 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
    v106 = v_fmuladd32x4(v_fneg32x4(v105), v96, v_fmul32x4(v104, v95));
    v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = rsqrtps(v109);
    v111 = v_fmul32x4(v106, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110));
    v112 = v_fmuladd32x4(v_fneg32x4(v104), v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7), v105));
    if ((v20 & 0x40) != 0) {
        *(uint128_t *)v6 = v_fsub32x4(v_fadd32x4(v112, v89), *(uint128_u *)(a2 + 16));
        a1->f0xc4_8 = (uint8_t)(v9 != 0 ? (uint32_t)0 : 6) | (a1->f0xc4_8 & 0xf1);
        v113 = v6->f0x8_f32;
        v114 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v113) ^ 0x80000000), v113) + -1.0f) & as_u128(atan2f((uint128_t)v6->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v6->f0x4_32));
        if (!(v113 > -1.0f)) {
            v115 = 0xbfc90fdb;
        } else if (!(1.0f > v113)) {
            v115 = 0x3fc90fdb;
        } else {
            v115 = asinf(v113);
        }
        if (v1 == 0) {
            sub_1453e9e70((void *)a1 + 108, v115);
        } else {
            v116 = v_shuffle64x2(v112, v112, 1, 2);
            if (!(as_f32((uint32_t)v116) > -1.0f)) {
                v117 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v116))) {
                v117 = 0x3fc90fdb;
            } else {
                v117 = (uint32_t)as_u128(asinf(v116));
            }
            *(uint32_u *)local_138 = v117;
            *(uint128_t *)local_158 = v114;
            local_118 = v51;
            v118 = v_fadd32x4(v112, v_fsub32x4(v89, *(uint128_u *)v10));
            v119 = v_fadd32x4(v112, v_fsub32x4(v89, *(uint128_u *)v11));
            v120 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v123 = rsqrtps(v122);
            v124 = v_fcmp_olt32x4(0, v122) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v118);
            v125 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
            v126 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
            v127 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v124, v124, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v126, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v125)));
            v128 = v_fmuladd32x4(v_fneg32x4(v125), v_shuffle32x4(v127, v127, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 1, 2, 4, 7), v126));
            v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = rsqrtps(v131);
            v133 = v_fmul32x4(v128, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132));
            v134 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
            v135 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
            v136 = v_fmuladd32x4(v_fneg32x4(v135), v126, v_fmul32x4(v134, v125));
            v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = rsqrtps(v139);
            v141 = v_fmul32x4(v136, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140));
            v142 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
            v143 = v_fmuladd32x4(v_fneg32x4(v134), v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v135));
            v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v146 = rsqrtps(v145);
            v147 = v_fcmp_olt32x4(0, v145) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v119);
            v148 = v_shuffle32x4(v147, v147, 1, 2, 4, 7);
            v149 = v_shuffle32x4(v147, v147, 2, 0, 5, 7);
            v150 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v147, v147, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v149, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v148)));
            v151 = v_fmuladd32x4(v_fneg32x4(v148), v_shuffle32x4(v150, v150, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v150, v150, 1, 2, 4, 7), v149));
            v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
            v155 = rsqrtps(v154);
            v156 = v_fmul32x4(v151, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155));
            v157 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
            v158 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
            v159 = v_fmuladd32x4(v_fneg32x4(v158), v149, v_fmul32x4(v157, v148));
            v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
            v163 = rsqrtps(v162);
            v164 = v_fmul32x4(v159, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163));
            v165 = v_shuffle64x2(v143, v143, 1, 2);
            v166 = v_fmuladd32x4(v_fneg32x4(v157), v_shuffle32x4(v164, v164, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v164, v164, 2, 0, 5, 7), v158));
            if (!(as_f32((uint32_t)v165) > -1.0f)) {
                v167 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v165))) {
                v167 = 0x3fc90fdb;
            } else {
                v167 = asinf(v165);
            }
            v168 = v_shuffle64x2(v166, v166, 1, 2);
            v114 = *(uint128_t *)local_158;
            v169 = *(float_u *)local_138;
            if (!(as_f32((uint32_t)v168) > -1.0f)) {
                v170 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v168))) {
                v170 = 0x3fc90fdb;
            } else {
                v170 = asinf(v168);
            }
            if (v59 != 0) {
                v167 = (uint128_t)as_u32(v169);
            }
            v171 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < as_f32((uint32_t)v25)), 0, 32), v167, v170);
            v172 = sub_1452a1570(insert128(v171, as_u32(as_f32((uint32_t)v171) - v169), 0, 32));
            v173 = a1->f0xb4_f32;
            v174 = a1->f0xb0_f32;
            v175 = v173 - v174;
            v176 = f32_max_x86(as_f32((uint32_t)v172 ^ 0x80000000), as_f32((uint32_t)v172));
            v177 = a1->f0xa8_f32;
            v178 = a1->f0xac_f32;
            if (v175 >= 1e-6f) {
                v179 = (v176 - v174) / v175;
                v180 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v179 < 0.0f) & as_u32(f32_min_x86(1.0f, v179))), v178 - v177, v177));
            } else {
                v180 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v173 <= v176), (uint128_t)as_u32(v178), (uint128_t)as_u32(v177));
            }
            ((void (*)(FD_ANYARGS))sub_14548ee10)((void *)a1 + 108, v171, v180, 1.0f, 0,   &v181);
            v182 = sinf(v114);
            v183 = cosf(v114);
            v184 = sinf(v181);
            v185 = cosf(v181);
            v186 = insert128(v185, as_u32(as_f32((uint32_t)v185) * as_f32((uint32_t)v182 ^ 0x80000000)), 0, 32);
            *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v186, insert128(v183, as_u32(as_f32((uint32_t)v183) * as_f32((uint32_t)v185)), 0, 32), 0, 4, 2, 3), v184, 0, 1, 4, 3), v186, 0, 1, 2, 4);
        }
        v187 = (void *)a1 + 80;
    } else {
        if ((v64 & v63) != 1) {
            v188 = v_shuffle64x2(v88, v88, 1, 2);
            *(uint128_t *)local_138 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v188 ^ 0x80000000), as_f32((uint32_t)v188)) + -1.0f) & as_u128(atan2f(v88 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v88, v88, 1, 1, 3, 3)));
            if (!(as_f32((uint32_t)v188) > -1.0f)) {
                v189 = 0xbfc90fdb;
                v190 = *(uint64_u *)local_158;
            } else {
                v190 = *(uint64_u *)local_158;
                if (!(1.0f > as_f32((uint32_t)v188))) {
                    v189 = 0x3fc90fdb;
                } else {
                    v189 = asinf(v188);
                }
            }
            *(uint32_u *)local_158 = v189;
            v191 = v22 == 0;
            if (!v191) {
                v192 = v_fsub32x4(v89, *(uint128_u *)a4);
                v193 = v3 != 0;
                if (!v193) {
                    v192 = v192 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v194 = v_fadd32x4(v112, v192);
                local_f8 = v25;
                local_118 = v51;
                local_108 = u128(0x8000000080000000, 0x8000000080000000);
                v195 = v_fsub32x4(v89, *(uint128_u *)v12);
                if (!v193) {
                    v195 = v195 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v196 = v_fadd32x4(v112, v195);
                v197 = *(uint64_u *)atan2f;
                v198 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                v201 = rsqrtps(v200);
                v202 = v_fcmp_olt32x4(0, v200) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v196);
                v203 = v_shuffle32x4(v202, v202, 1, 2, 4, 7);
                v204 = v_shuffle32x4(v202, v202, 2, 0, 5, 7);
                v205 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v202, v202, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v204, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v203)));
                v206 = v_fmuladd32x4(v_fneg32x4(v203), v_shuffle32x4(v205, v205, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v205, v205, 1, 2, 4, 7), v204));
                v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                v210 = rsqrtps(v209);
                v211 = v_fmul32x4(v206, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210));
                v212 = v_shuffle32x4(v211, v211, 2, 0, 5, 7);
                *(uint128_t *)local_128 = v211;
                v213 = v_shuffle32x4(v211, v211, 1, 2, 4, 7);
                v214 = v_fmuladd32x4(v_fneg32x4(v213), v204, v_fmul32x4(v212, v203));
                v215 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                v218 = rsqrtps(v217);
                v219 = v_fmul32x4(v214, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218));
                v220 = v_fmuladd32x4(v_fneg32x4(v212), v_shuffle32x4(v219, v219, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v219, v219, 2, 0, 5, 7), v213));
                v221 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
                v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                v224 = rsqrtps(v223);
                v225 = v_fcmp_olt32x4(0, v223) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v224, v224), v223), u128(0x3f0000003f000000, 0x3f0000003f000000)), v224, v224), v194);
                v226 = v_shuffle32x4(v225, v225, 1, 2, 4, 7);
                v227 = v_shuffle32x4(v225, v225, 2, 0, 5, 7);
                v228 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v225, v225, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v227, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v226)));
                v229 = v_fmuladd32x4(v_fneg32x4(v226), v_shuffle32x4(v228, v228, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v228, v228, 1, 2, 4, 7), v227));
                v230 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
                v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                v233 = rsqrtps(v232);
                v234 = v_fmul32x4(v229, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v233, v233), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v233, v233));
                v235 = v_shuffle32x4(v234, v234, 2, 0, 5, 7);
                v236 = v_shuffle32x4(v234, v234, 1, 2, 4, 7);
                v237 = v_fmuladd32x4(v_fneg32x4(v236), v227, v_fmul32x4(v235, v226));
                v238 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
                v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                v241 = rsqrtps(v240);
                v242 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v241, v241), v240), u128(0x3f0000003f000000, 0x3f0000003f000000)), v241, v241);
                v243 = v_fmul32x4(v237, v242);
                v244 = v_fmuladd32x4(v_fneg32x4(v235), v_shuffle32x4(v243, v243, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v243, v243, 2, 0, 5, 7), v236));
                v245 = (uint32_t)((fn_t)v197)(v220 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v220, v220, 1, 1, 3, 3), v236, v242);
                local_13c = v245;
                *(uint32_u *)local_128 = (uint32_t)((fn_t)v197)(*(uint128_t *)local_128, v219);
                v246 = ((fn_t)v197)(v244 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v244, v244, 1, 1, 3, 3));
                v247 = ((fn_t)v197)(v234, v243);
                v248 = v_shuffle32x4(v_shuffle64x2(v244, v244, 1, 2), v220, 0, 6, -1, -1);
                v249 = v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v248 ^ u128(0x8000000080000000, 0x8000000080000000), v248), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                v250 = movemask64x2(v_shuffle32x4(v249, v249, 0, 0, 5, 5));
                if ((v250 & 2) == 0) {
                    *(uint32_u *)local_128 = v245;
                }
                v189 = *(uint32_u *)local_158;
                if ((v250 & 1) == 0) {
                    v247 = v246;
                }
                if (v61 == 0) {
                    *(uint128_t *)local_138 = v247;
                }
                if (v62 == 0) {
                    *(uint128_t *)local_138 = *(uint32_u *)local_128;
                }
            }
            v251 = (v190 & 2) == 0;
            if (v251) {
                v252 = as_f32((uint32_t)v189);
            } else {
                v253 = v_fadd32x4(v112, v_fsub32x4(v89, *(uint128_u *)v10));
                v254 = v_fadd32x4(v112, v_fsub32x4(v89, *(uint128_u *)v11));
                v255 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
                v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                v258 = rsqrtps(v257);
                v259 = v_fcmp_olt32x4(0, v257) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v258, v258), v257), u128(0x3f0000003f000000, 0x3f0000003f000000)), v258, v258), v253);
                v260 = v_shuffle32x4(v259, v259, 1, 2, 4, 7);
                v261 = v_shuffle32x4(v259, v259, 2, 0, 5, 7);
                v262 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v259, v259, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v261, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v260)));
                v263 = v_fmuladd32x4(v_fneg32x4(v260), v_shuffle32x4(v262, v262, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v262, v262, 1, 2, 4, 7), v261));
                v264 = v_shuffle32x4(v_fmul32x4(v263, v263), 0, 0, 1, 2, 7);
                v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
                v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                v267 = rsqrtps(v266);
                v268 = v_fmul32x4(v263, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v267, v267), v266), u128(0x3f0000003f000000, 0x3f0000003f000000)), v267, v267));
                v269 = v_shuffle32x4(v268, v268, 2, 0, 5, 7);
                v270 = v_shuffle32x4(v268, v268, 1, 2, 4, 7);
                v271 = v_fmuladd32x4(v_fneg32x4(v270), v261, v_fmul32x4(v269, v260));
                v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
                v275 = rsqrtps(v274);
                v276 = v_fmul32x4(v271, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v275, v275), v274), u128(0x3f0000003f000000, 0x3f0000003f000000)), v275, v275));
                v277 = v_shuffle32x4(v_fmul32x4(v254, v254), 0, 0, 1, 2, 7);
                v278 = v_fmuladd32x4(v_fneg32x4(v269), v_shuffle32x4(v276, v276, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v276, v276, 2, 0, 5, 7), v270));
                v279 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                v281 = rsqrtps(v280);
                v282 = v_fcmp_olt32x4(0, v280) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v281, v281), v280), u128(0x3f0000003f000000, 0x3f0000003f000000)), v281, v281), v254);
                v283 = v_shuffle32x4(v282, v282, 1, 2, 4, 7);
                v284 = v_shuffle32x4(v282, v282, 2, 0, 5, 7);
                v285 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v282, v282, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v284, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v283)));
                v286 = v_fmuladd32x4(v_fneg32x4(v283), v_shuffle32x4(v285, v285, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v285, v285, 1, 2, 4, 7), v284));
                v287 = v_shuffle32x4(v_fmul32x4(v286, v286), 0, 0, 1, 2, 7);
                v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7));
                v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
                v290 = rsqrtps(v289);
                v291 = v_fmul32x4(v286, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v290, v290), v289), u128(0x3f0000003f000000, 0x3f0000003f000000)), v290, v290));
                v292 = v_shuffle32x4(v291, v291, 2, 0, 5, 7);
                v293 = v_shuffle32x4(v291, v291, 1, 2, 4, 7);
                v294 = v_fmuladd32x4(v_fneg32x4(v293), v284, v_fmul32x4(v292, v283));
                v295 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7);
                v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
                v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
                v298 = rsqrtps(v297);
                v299 = v_fmul32x4(v294, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v298, v298), v297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v298, v298));
                v300 = v_shuffle64x2(v278, v278, 1, 2);
                v301 = v_fmuladd32x4(v_fneg32x4(v292), v_shuffle32x4(v299, v299, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v299, v299, 2, 0, 5, 7), v293));
                if (!(as_f32((uint32_t)v300) > -1.0f)) {
                    v302 = 0xbfc90fdb;
                } else if (!(1.0f > as_f32((uint32_t)v300))) {
                    v302 = 0x3fc90fdb;
                } else {
                    v302 = asinf(v300);
                }
                v303 = v_shuffle64x2(v301, v301, 1, 2);
                v252 = *(float_u *)local_158;
                if (!(as_f32((uint32_t)v303) > -1.0f)) {
                    v304 = 0xbfc90fdb;
                } else if (!(1.0f > as_f32((uint32_t)v303))) {
                    v304 = 0x3fc90fdb;
                } else {
                    v304 = asinf(v303);
                }
                if (v59 != 0) {
                    v302 = (uint128_t)as_u32(v252);
                }
                v189 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < as_f32((uint32_t)v25)), 0, 32), v302, v304);
            }
            v305 = sub_1452a1570(insert128(v189, as_u32(as_f32((uint32_t)v189) - v252), 0, 32));
            if (v32) {
                v306 = 0;
                v307 = 0;
            } else {
                if (v191) {
                    v306 = 0;
                } else {
                    v308 = a1->f0xa4_f32;
                    if (v2 == 0) {
                        v306 = (uint128_t)as_u32(v308);
                    } else {
                        v306 = (uint128_t)as_u32(f32_min_x86(v308 * 3.0f, 200.0f));
                    }
                }
                if (v251) {
                    v307 = 0;
                } else {
                    v309 = a1->f0xb4_f32;
                    v310 = a1->f0xb0_f32;
                    v311 = a1->f0xac_f32;
                    v312 = f32_max_x86(as_f32((uint32_t)v305 ^ 0x80000000), as_f32((uint32_t)v305));
                    v313 = a1->f0xa8_f32;
                    v314 = v309 - v310;
                    if (v314 >= 1e-6f) {
                        v315 = (v312 - v310) / v314;
                        v307 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v315 < 0.0f) & as_u32(f32_min_x86(1.0f, v315))), v311 - v313, v313));
                    } else {
                        v307 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v309 <= v312), (uint128_t)as_u32(v311), (uint128_t)as_u32(v313));
                    }
                    if (v2 != 0) {
                        v307 = (uint128_t)as_u32(v311);
                    }
                }
            }
            ((void (*)(FD_ANYARGS))sub_14548ee10)((void *)a1 + 80, *(uint128_t *)local_138, v306, 1.0f, 0,   &v316);
            ((void (*)(FD_ANYARGS))sub_14548ee10)((void *)a1 + 108, v189, v307, 1.0f, 0,   &v317);
            v318 = sinf(v316);
            v319 = cosf(v316);
            v320 = sinf(v317);
            v321 = cosf(v317);
            v322 = insert128(v321, as_u32(as_f32((uint32_t)v321) * as_f32((uint32_t)v318 ^ 0x80000000)), 0, 32);
            *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v322, insert128(v321, as_u32(as_f32((uint32_t)v321) * as_f32((uint32_t)v319)), 0, 32), 0, 4, 2, 3), v320, 0, 1, 4, 3), v322, 0, 1, 2, 4);
            v323 = *(uint128_t *)v6;
            *(uint128_t *)a1 = v323;
            return v323;
        }
        *(uint128_t *)v6 = *(uint128_t *)a3;
        a1->f0xc4_8 = (uint8_t)(v9 != 0 ? (uint32_t)0 : 6) | (a1->f0xc4_8 & 0xf1);
        v324 = v6->f0x8_f32;
        v325 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v324) ^ 0x80000000), v324) + -1.0f) & as_u128(atan2f((uint128_t)v6->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v6->f0x4_32));
        if (!(v324 > -1.0f)) {
            v114 = 0xbfc90fdb;
        } else if (!(1.0f > v324)) {
            v114 = 0x3fc90fdb;
        } else {
            v114 = asinf(v324);
        }
        sub_1453e9e70((void *)a1 + 80, v325);
        v187 = (void *)a1 + 108;
    }
    sub_1453e9e70(v187, v114);
    v323 = *(uint128_t *)v6;
    *(uint128_t *)a1 = v323;
    return v323;
}
