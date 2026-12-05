#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a743c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140037f30.h"
#include "unsorted/140040120.h"
#include "unsorted/14005c4d0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/1402a1900.h"
#include "unsorted/14044a690.h"
#include "unsorted/140761840.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/142d6f1c0.h"
#include "unsorted/143a73b30.h"
#include "unsorted/144e9e390.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"
#include "unsorted/145052960.h"
#include "unsorted/14511f970.h"
#include "unsorted/1452f0710.h"
#include "unsorted/1453b8850.h"
#include "unsorted/1453e3560.h"
#include "unsorted/1453e3640.h"
#include "unsorted/1455ae490.h"
#include "unsorted/1455db8cc.h"

int32_t sub_143a743c0(struct s_143a743c0_0 *a1, struct s_144e9fbf0_0 *a2)
{
    uint64_t r15;
    uint32_t v1, v24, v27, v29, v33, v50, v64, v65, v76, v90, v97, v103, v110, v112, v126, v130, v131,
        v135, v136, v140, v146, v161;
    struct s_143a73c80_0 *v2;
    uint128_t v3, v12, v13, v14, v16, v17, v22, v23, v25, v26, v31, v37, v39, v45, v46, v47, v54, v56,
        v57, v58, v59, v78, v81, v82, v83, v101, v104, v105, v106, v107, v117, v118, v119, v125, v132,
        v133, v134, v139, v141, v142, v143, v148, v153, v154, v155, v158;
    uint64_t v4, v11, v28, v35, v43, v44, v53, v55, v61, v66, v70, v72, v74, v80, v91, v93, v100, v111,
        v115, v116, v137, v138, v151, v152, v160;
    struct s_143a743c0_33 *v5;
    void *v6, *v8, *v9, *v30, *v40, *v75, *v98, *v122;
    struct s_143a743c0_34 *v7;
    struct s_140761840_1 *v10;
    int32_t v15, v41, v51, v69, v88, v113, v149;
    float v18, v19, v20, v21, v42, v48, v49, v62, v84, v85, v86, v87, v108, v109, v114, v120, v121, v123,
        v128, v144, v145, v150, v156, v157, v159;
    bool v32;
    int64_t v34, v73;
    uint8_t v36, v67, v92;
    struct s_144e9fea0_0 *v38;
    struct s_143a743c0_35 *v52, *v71;
    struct s_143a743c0_37 *v60;
    struct s_143a743c0_40 *v63;
    struct s_143a743c0_39 *v68;
    struct s_143a743c0_42 *v77;
    struct s_144f0dea0_0 *v79;
    struct s_143a743c0_43 *v89;
    struct s_143a743c0_44 *v94;
    struct s_143a743c0_46 *v95;
    struct s_143a743c0_47 *v96;
    struct s_145053c40_2 *v99;
    struct s_143a743c0_48 *v102;
    uint16_t v124;
    struct s_143a743c0_49 *v127;
    struct s_143a743c0_50 *v129;
    struct s_143a743c0_56 *v147;
    uint8_t local_5d8[192];
    uint8_t local_518[16];
    uint8_t local_508[40];
    uint64_t local_4e0;
    uint128_t local_4d8;
    uint8_t local_4bc[4];
    uint8_t local_4b8[160];
    uint64_t local_410;
    uint8_t local_408[124];
    uint8_t local_388[12];
    uint64_t local_378;
    uint128_t local_338;
    uint8_t local_328[124];
    uint8_t local_120[56];

    v1 = a1->f0x28_32;
    v2 = *(ptr_u *)&g_14924f9a0;
    local_4d8 = *(uint128_t *)((void *)a1 + 0x5590);
    sub_143a73c80(v2);
    sub_1452f0710(*(uint64_u *)&g_14924f9a0, a2);
    v3 = local_4d8;
    *(uint64_u *)local_508 = 0;
    local_4e0 = 0;
    *(uint32_u *)&local_388[8] = a1->f0x55ac_32;
    v4 = a1->f0x55a4_64;
    *(uint32_u *)&local_120[28] = 0x41200000;
    *(uint64_u *)&local_120[32] = 0;
    *(uint8_t *)&local_120[40] = 1;
    *(uint64_u *)&local_120[41] = 0;
    *(uint64_u *)local_388 = v4;
    local_410 = 0;
    *(uint64_u *)&local_120[48] = 0xffffffff00000000;
    *(uint64_u *)&local_120[8] = 0x40a0000040a00000;
    *(uint16_u *)&local_120[16] = 257;
    *(uint64_u *)&local_120[20] = 0x3f800000;
    *(ptr_u *)local_120 = local_388;
    local_338 = v3;
    if ((uint32_t)sub_14005c700(&local_410, &local_338, local_508, &local_4e0, &local_4d8, local_120) == 0) {
        v5 = (struct s_143a743c0_33 *)local_4e0;
        v6 = (void *)((uint64_t)a2 + 0x1dc808);
        *(ptr_u *)v6 = v5;
        v7 = (struct s_143a743c0_34 *)sub_144e9fbf0(a2, v5, 0);
        v8 = (void *)((uint64_t)a2 + 0x1ca070);
        *(uint16_u *)v8 = 0;
        v9 = (void *)((uint64_t)a2 + 0x1ca068);
        sub_145053c40(*(uint64_u *)((uint64_t)a2 + 0x1ca040), (void *)v5 + 12, v9, *(uint16_u *)((uint64_t)a2 + 0x1ca072), 3, a1->f0x55b0_32);
        if (*(uint16_u *)v8 != 0) {
            if ((uint8_t)sub_1455ae490(v5, v7) != 0) {
                v10 = *(ptr_u *)local_508;
                *(uint128_u *)&local_5d8[64] = 0;
                if ((uint32_t)sub_1453b8850((uint64_t)a2 + 0x168060, v10, v5, &local_4d8, 0, a2, v9, 0x3e99999a, __unset(stack_48), __unset(stack_50)) == 1) {
                    v5 = *(ptr_u *)v6;
                    local_4e0 = (uint64_t)v5;
                    if (v5 == NULL) {
                        a1->f0x18_32 = 4;
                        v11 = 0;
                        sub_1453e3560((uint64_t)a2 + 0x168060);
                        return v11;
                    }
                    *(uint64_u *)local_508 = sub_144f0eb80(v5->f0x0_32, a1->f0x28_32);
                    v7 = (struct s_143a743c0_34 *)sub_144e9fbf0(a2, v5, 0);
                }
            }
        }
        v12 = a1->f0x55a0_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = local_4d8;
        v15 = a1->f0x54d0_32;
        v11 = (r15 & 0xffffffffffffff00) | 1;
        v16 = v_fadd32x4(v13, v14);
        v17 = v_fsub32x4(v14, v13);
        v18 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        v19 = f32_round_ceil(v18);
        v20 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
        v21 = f32_round_ceil(v20);
        if (v15 == 0) {
            sub_1453e3560((uint64_t)a2 + 0x168060);
            return v11;
        }
        *(ptr_u *)&local_508[32] = v9;
        *(uint32_u *)&local_5d8[172] = v1;
        v22 = v_ftosi_rtz32x4(v_fround_rup32x4(v17));
        *(uint32_u *)&local_5d8[160] = f32_to_i32_trunc(v19) - (v19 > v18);
        v23 = v_fcmp_olt32x4(v17, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v22))));
        v24 = movemask64x2(v_shuffle32x4(v23, v23, 0, 0, 5, 5));
        *(uint32_u *)&local_5d8[168] = (uint32_t)v22 - (v24 & 1);
        *(ptr_u *)&local_5d8[136] = (void *)a1 + 208;
        v25 = v_ftosi_rtz32x4(v_fround_rup32x4(v16));
        *(uint32_u *)&local_5d8[164] = (uint16_t)(v22 >> 32) - (uint32_t)((uint8_t)v24 >> 1);
        v26 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v25))), v16);
        v27 = movemask64x2(v_shuffle32x4(v26, v26, 0, 0, 5, 5));
        *(uint32_u *)&local_5d8[156] = (uint32_t)v25 + (v27 & 1);
        *(uint32_u *)&local_5d8[152] = (uint16_t)(v25 >> 32) + (uint32_t)((uint8_t)v27 >> 1);
        v28 = 0;
        v29 = 0;
        do {
            v30 = (void *)a1 + v28;
            v31 = *(uint128_t *)(v30 + 240);
            v32 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v17, v31) & v_fcmp_ole32x4(v31, v16)) & 7) == 0;
            v33 = v29 + v32;
            *(uint32_u *)(v30 + 276) = *(uint32_u *)(g_146176830 + ((uint64_t)v32 << 2));
            *(uint32_u *)(v30 + 280) = 0xbf800000;
            *(uint64_u *)(v30 + 220) = a1->f0x55a4_64;
            *(uint32_u *)(v30 + 228) = a1->f0x55ac_32;
            v28 = v28 + 96;
            v29 = v33;
        } while ((uint64_t)(((int64_t)v15 << 5) + ((int64_t)v15 << 6)) != v28);
        if (v33 == 0) {
            sub_1453e3560((uint64_t)a2 + 0x168060);
            return v11;
        }
        v34 = (int32_t)a1->f0x54d0_32;
        v35 = *(uint64_u *)&local_5d8[136];
        *(uint32_u *)&local_5d8[148] = (v20 > v21) + f32_to_i32_trunc(v21);
        sub_142d6f1c0(v35, v34 * 96 + v35, v34);
        v36 = a1->f0x55c1_8;
        v37 = local_4d8;
        v38 = *(ptr_u *)local_508;
        v39 = insert128((uint128_t)v36, a1->f0x55b4_8, 8, 8);
        *(uint8_t *)&local_5d8[95] = a1->f0x55c0_8;
        sub_144e9fea0(v38, v5, local_518);
        v40 = (void *)((uint64_t)a2 + 0x1ca058);
        sub_14044a690(*(uint64_u *)v40);
        v7->f0x10_32 = v7->f0x10_32 | 0xf801;
        v41 = a1->f0x5580_32;
        if (v41 < 1) {
            v42 = 1.0f;
        } else {
            v43 = 0;
            v42 = 1.0f;
            do {
                v44 = v43 + 16;
                v45 = v_fsub32x4(*(uint128_t *)((void *)a1 + v43 + 0x54e0), v37);
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                v49 = as_f32(rsqrtss(as_u32(v48)));
                v42 = f32_max_x86(50.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * v48, 0.5f), v49, v49) * v48)), 0.0f) + v42;
                v43 = v44;
            } while ((uint64_t)((int64_t)v41 << 4) != v43);
        }
        *(uint64_u *)&local_508[24] = 0;
        v50 = *(uint32_u *)&local_518[8];
        *(uint64_u *)local_408 = *(uint64_u *)local_518;
        *(uint32_u *)&local_408[8] = v50;
        *(uint32_u *)&local_408[76] = 0;
        *(uint128_u *)&local_408[12] = 0;
        *(uint64_u *)&local_408[28] = 0;
        *(float_u *)&local_408[80] = v42;
        *(float_u *)&local_408[84] = v42;
        *(ptr_u *)&local_408[96] = v5;
        *(ptr_u *)&local_408[104] = v7;
        *(uint32_u *)&local_408[120] = 0xffff0000;
        *(uint32_u *)&local_408[88] = 0;
        *(uint64_u *)&local_408[112] = 0;
        sub_144f0e390(*(uint64_u *)v40, 0.0f, local_408);
        v51 = a1->f0x54d0_32;
        v52 = *(ptr_u *)&local_5d8[136];
        *(uint64_u *)&local_508[16] = (uint64_t)a2 + 0x168060;
        *(float_u *)&local_508[12] = 1.0f / v42;
        *(uint128_t *)&local_4b8[144] = v_sext8to32x4((uint32_t)v_eq8x16(pshufb(v39, 0x1010100) & 0x10040240, 0) ^ (uint32_t)v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        *(uint64_u *)&local_4b8[128] = 6;
        *(uint64_u *)&local_4b8[136] = 0;
        for (;;) {
            do {
                v53 = sub_144f0f5c0(*(uint64_u *)((uint64_t)a2 + 0x1ca058), local_4bc, local_408);
                v11 = (v11 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v53 == 0) {
                    sub_1453e3560((uint64_t)a2 + 0x168060);
                    return v11;
                }
            } while ((*(uint8_t *)(*(uint64_u *)&local_408[104] + 16) & 2) != 0);
            v54 = *(uint32_u *)local_408;
            v55 = *(uint64_u *)&local_408[96];
            *(uint32_u *)&local_5d8[132] = *(uint32_u *)&local_408[80];
            v56 = *(uint128_u *)&local_408[4];
            v57 = v_shuffle32x4(v_shuffle32x4(insert128(v54, (uint64_t)v56, 64, 64), v56, 0, 2, 5, 7), v54, 0, 1, 2, 4);
            v58 = *(uint32_u *)&local_408[12];
            *(uint128_t *)((uint64_t)a2 + 0x1dc780) = v57;
            v59 = *(uint128_u *)&local_408[16];
            *(uint128_t *)((uint64_t)a2 + 0x1dc790) = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v58, v58, 0, 0, 0, 0), (uint64_t)v59, 64, 64), v59, 0, 2, 5, 7), v56, 0, 1, 2, 6);
            if (v55 == 0) continue;
            *(uint64_u *)&local_5d8[112] = v55;
            *(uint16_u *)&local_5d8[110] = *(uint16_u *)&local_408[120];
            if ((uint8_t)sub_145053980(a1) != 0) {
                v11 = 0;
                sub_1453e3560((uint64_t)a2 + 0x168060);
                return v11;
            }
            v60 = *(ptr_u *)&local_5d8[112];
            v61 = sub_144f0eb80(v60->f0x0_32, *(uint32_u *)&local_5d8[172]);
            *(uint64_u *)&local_5d8[120] = v61;
            if (v61 == 0) continue;
            v62 = *(float_u *)&local_408[76];
            if ((v60->f0x9_8 & 0x10) != 0) {
                v63 = (struct s_143a743c0_40 *)sub_1402a1900(*(uint64_u *)&local_508[16], v60);
                v64 = v63->f0x0_32;
                v65 = v63->f0x4_16;
                sub_144f0eb80(v64, 0);
                v66 = v64;
            } else {
                v67 = v60->f0x24_8;
                v68 = *(ptr_u *)(*(uint64_u *)&local_5d8[120] + 152);
                v65 = (uint32_t)(((uint64_t)v60 - *(uint64_u *)(v68->f0x10_64 + ((uint32_t)v67 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v68->f0x18_64 + ((uint64_t)v67 << 2));
                v66 = v60->f0x0_32;
            }
            *(ptr_u *)&local_5d8[96] = a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v69 = a1->f0x54d0_32;
            v70 = v65;
            if (v69 < 1) {
                v71 = v52;
            } else {
                v72 = v69;
                v71 = v52;
                v73 = v69;
                do {
                    v74 = v72 >> 1;
                    v75 = (void *)v71 + ((v74 + (v72 & 0xfffffffffffffffe)) << 5);
                    if ((((uint64_t)*(uint32_u *)v75 << 32) | *(uint32_u *)(v75 + 4)) >= ((v66 << 32) | v70)) {
                        v72 = v74;
                    } else {
                        v72 = ~v74 + v73;
                        v71 = v75 + 96;
                    }
                    v73 = v72;
                } while (v73 > 0);
            }
            if ((uint64_t)v71 == (int64_t)v69 * 96 + (uint64_t)v52) {
                v76 = 0;
                v77 = *(ptr_u *)&local_5d8[112];
            } else {
                v78 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v42), (uint128_t)as_u32(*(float_u *)&local_5d8[132] * *(float_u *)&local_508[12]), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v77 = *(ptr_u *)&local_5d8[112];
                v76 = 0;
                for (;;) {
                    if ((((uint64_t)v71->f0x0_32 << 32) | v71->f0x4_32) != ((v66 << 32) | v70)) break;
                    if ((v77->f0x9_8 & 0x10) != 0) {
                        v79 = *(ptr_u *)&local_5d8[120];
                        *(uint128_t *)local_328 = *(uint128_t *)((void *)v71 + 32);
                        v80 = sub_144f0dea0(v79, local_328, v77->f0x4_32, 0.125f);
                        v77 = *(ptr_u *)&local_5d8[112];
                        if ((uint8_t)v80 == 0) goto continue_b43;
                    }
                    v81 = v_fsub32x4(v57, *(uint128_u *)((void *)v71 + 32));
                    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                    v85 = as_f32(rsqrtss(as_u32(v84)));
                    v86 = v71->f0x44_f32;
                    v87 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v84) & as_u32(f32_fma(f32_fma(-0.5f, v85 * v85 * v84, 0.5f), v85, v85) * v84)) + v62;
                    if (0.0f > v86 || v86 >= 100000000.0f) {
                        v71->f0x44_f32 = v87;
                        v71->f0x48_32 = v78;
                        v71->f0x50_8 = 0;
                        v76 = v76 + 1;
                    } else if (v86 > v87) {
                        v71->f0x44_f32 = v87;
                        v71->f0x50_8 = 0;
                        v71->f0x48_32 = v78;
                    }
                continue_b43:
                    v71 = (void *)v71 + 96;
                    if ((uint64_t)v71 == (int64_t)(int32_t)a1->f0x54d0_32 * 96 + (uint64_t)v52) break;
                }
            }
            v88 = (uint32_t)*(uint64_u *)&local_508[24] + v76;
            a2 = *(ptr_u *)&local_5d8[96];
            if (v88 >= v51) {
                sub_1453e3560((uint64_t)a2 + 0x168060);
                return v11;
            }
            v89 = *(ptr_u *)&local_408[104];
            *(uint32_u *)&local_5d8[144] = v51;
            *(uint64_u *)&local_508[24] = (uint32_t)v88;
            v89->f0x10_32 = v89->f0x10_32 | 2;
            if ((v77->f0x4_8 & 0xf) != 0) {
                *(uint32_u *)&local_508[8] = *(uint32_u *)&local_408[76];
                v90 = 0;
                do {
                    *(uint32_u *)&local_5d8[128] = v90 << 11;
                    for (;;) {
                        v91 = sub_144f0e7b0(a2, v77, *(uint64_u *)&local_5d8[120], v90, local_328, &local_378, 0, 0);
                        v92 = *(uint8_t *)&local_5d8[95];
                        if ((int32_t)v91 < 1) break;
                        v93 = 0;
                        for (;;) {
                            v94 = *(ptr_u *)(local_5d8 + (v93 << 3) + 688);
                            if (((v36 & 1) == 0 && (v94->f0x2a_8 & 0x20) != 0) || ((v92 & 8) != 0 && (int8_t)v94->f0x2a_8 < 0)) goto continue_b80;
                            if (a1->f0x55c3_8 == 1) {
                                if ((v94->f0x19_8 & 4) != 0 && (*(uint8_t *)(*(uint64_u *)&local_5d8[112] + 25) & 4) == 0) goto continue_b80;
                            }
                            if ((v94->f0x28_8 & 0x3e) != 0) goto continue_b80;
                            v95 = (struct s_143a743c0_46 *)sub_144f0eb80(v94->f0x0_32, *(uint32_u *)&local_5d8[172]);
                            v92 = *(uint8_t *)&local_5d8[95];
                            if ((int16_t)*(uint32_u *)&local_5d8[168] >= (int16_t)v94->f0xe_16 || (int16_t)*(uint32_u *)&local_5d8[164] >= (int16_t)v94->f0x12_16 || (int16_t)*(uint32_u *)&local_5d8[160] >= (int16_t)v94->f0x16_16) goto continue_b80;
                            if ((int16_t)v94->f0xc_16 >= (int16_t)*(uint32_u *)&local_5d8[156] || (int16_t)v94->f0x10_16 >= (int16_t)*(uint32_u *)&local_5d8[152] || (int16_t)v94->f0x14_16 >= (int16_t)*(uint32_u *)&local_5d8[148]) goto continue_b80;
                            v96 = (struct s_143a743c0_47 *)sub_144e9fbf0(*(uint64_u *)&local_5d8[96], v94, 0);
                            v92 = *(uint8_t *)&local_5d8[95];
                            if (v96 == NULL) goto continue_b80;
                            v97 = v95->f0xc8_32;
                            *(ptr_u *)&local_5d8[176] = v96;
                            if (v97 + 6 >= 5) {
                                v98 = *(ptr_u *)&local_5d8[96];
                                v99 = *(ptr_u *)&local_508[32];
                                *(uint16_u *)((uint64_t)v98 + 0x1ca070) = 0;
                                sub_145053c40(*(uint64_u *)((uint64_t)v98 + 0x1ca040), (void *)v94 + 12, v99, *(uint16_u *)((uint64_t)v98 + 0x1ca072), 3, a1->f0x55b0_32);
                                if (*(uint16_u *)(*(uint64_u *)&local_5d8[96] + 0x1ca070) == 0) {
                                    v96 = *(ptr_u *)&local_5d8[176];
                                    v92 = *(uint8_t *)&local_5d8[95];
                                } else if ((uint8_t)sub_1455ae490(v94, *(uint64_u *)&local_5d8[176]) == 0) {
                                    v96 = *(ptr_u *)&local_5d8[176];
                                    v92 = *(uint8_t *)&local_5d8[95];
                                } else {
                                    *(uint128_u *)&local_5d8[64] = 0;
                                    v100 = sub_1453b8850(*(uint64_u *)&local_508[16], v95, v94, 0, 0, *(uint64_u *)&local_5d8[96], *(uint64_u *)&local_508[32], 0x3e99999a, __unset(stack_48), __unset(stack_50));
                                    v96 = *(ptr_u *)&local_5d8[176];
                                    v92 = *(uint8_t *)&local_5d8[95];
                                    if ((uint32_t)v100 == 3) goto continue_b80;
                                    if ((uint32_t)v100 == 1) break;
                                }
                            }
                            if ((v96->f0x10_8 & 2) != 0) goto continue_b80;
                            sub_144e9fea0(v95, v94, local_518);
                            v101 = *(uint128_t *)local_518;
                            v102 = *(ptr_u *)&local_5d8[176];
                            v103 = v102->f0x10_32;
                            v104 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_5d8[96] + 0x1dc780), v101);
                            v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                            v108 = as_f32(rsqrtss((uint32_t)v107));
                            v109 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v107)), 0, 32) & insert128(v107, as_u32(f32_fma(f32_fma(-0.5f, v108 * v108 * as_f32((uint32_t)v107), 0.5f), v108, v108) * as_f32((uint32_t)v107)), 0, 32))) + *(float_u *)&local_508[8];
                            if (((uint8_t)v103 & 1) == 0) {
                                v110 = v103;
                            } else {
                                v111 = sub_144f0f940(*(uint64_u *)(*(uint64_u *)&local_5d8[96] + 0x1ca058), v94, v109);
                                v102 = *(ptr_u *)&local_5d8[176];
                                if ((uint8_t)v111 == 0) {
                                    v92 = *(uint8_t *)&local_5d8[95];
                                    goto continue_b80;
                                }
                                v110 = v102->f0x10_32;
                            }
                            v112 = (v110 & 0xffff07fe) | *(uint32_u *)&local_5d8[128];
                            v102->f0x0_64 = *(uint64_u *)&local_5d8[112];
                            v102->f0x10_32 = v112 | 1;
                            v113 = a1->f0x5580_32;
                            if (v113 < 1) {
                                v114 = 1.0f;
                            } else {
                                v115 = 0;
                                v114 = 1.0f;
                                do {
                                    v116 = v115 + 16;
                                    v117 = v_fsub32x4(*(uint128_t *)((void *)a1 + v115 + 0x54e0), v101);
                                    v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                                    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                                    v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
                                    v121 = as_f32(rsqrtss(as_u32(v120)));
                                    v114 = f32_max_x86(50.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v120) & as_u32(f32_fma(f32_fma(-0.5f, v121 * v121 * v120, 0.5f), v121, v121) * v120)), 0.0f) + v114;
                                    v115 = v116;
                                } while ((uint64_t)((int64_t)v113 << 4) != v115);
                            }
                            v122 = *(ptr_u *)&local_5d8[96];
                            v123 = f32_max_x86(v114, *(float_u *)&local_5d8[132]);
                            v124 = *(uint16_u *)&local_5d8[110];
                            v125 = v_fsub32x4(v101, *(uint128_u *)((uint64_t)v122 + 0x1dc780));
                            *(uint64_u *)local_4b8 = v101;
                            *(uint32_u *)&local_4b8[8] = v_shuffle64x2(v101, v101, 1, 2);
                            *(uint128_u *)&local_4b8[12] = v_shuffle32x4(v125, v125, 0, 1, 6, 4);
                            *(uint64_u *)&local_4b8[28] = v_shuffle32x4(v125, v125, 1, 2, 6, 7);
                            *(float_u *)&local_4b8[76] = v109;
                            *(float_u *)&local_4b8[80] = v123;
                            *(float_u *)&local_4b8[84] = v114;
                            *(ptr_u *)&local_4b8[96] = v94;
                            *(ptr_u *)&local_4b8[104] = v102;
                            *(uint16_u *)&local_4b8[120] = v124;
                            *(uint16_u *)&local_4b8[122] = 0xffff;
                            *(float_u *)&local_4b8[88] = v109;
                            *(uint64_u *)&local_4b8[112] = 0;
                            sub_144f0e390(*(uint64_u *)((uint64_t)v122 + 0x1ca058), v109, local_4b8);
                            v92 = *(uint8_t *)&local_5d8[95];
                        continue_b80:
                            v93 = v93 + 1;
                            if (v93 == (uint32_t)v91) goto break_143a7525a;
                        }
                        a2 = *(ptr_u *)&local_5d8[96];
                        v77 = *(ptr_u *)&local_5d8[112];
                    }
                break_143a7525a:
                    v77 = *(ptr_u *)&local_5d8[112];
                    a2 = *(ptr_u *)&local_5d8[96];
                    v126 = v90 + 1;
                    v90 = v126;
                } while (v90 < (v77->f0x4_32 & 0xf));
                v11 = v126;
            }
            v52 = *(ptr_u *)&local_5d8[136];
            if ((v77->f0x20_8 & 0x3f) == 0) {
                v51 = *(uint32_u *)&local_5d8[144];
                continue;
            }
            sub_143a757b0(local_4b8, v77, a2, a1->f0x28_32);
            local_378 = 0;
            v127 = (struct s_143a743c0_49 *)sub_143a75890(local_4b8, &local_378);
            if (v127 == NULL) {
                v11 = (uint64_t)local_4b8;
            } else {
                v128 = 40.0f + *(float_u *)&local_408[76];
                do {
                    v11 = local_378;
                    if (v11 == 0) goto continue_b119;
                    if ((v127->f0x18_32 & 0x4000004) != 0) goto continue_b119;
                    if ((uint8_t)sub_143a75900(local_4b8, v127->f0x10_32, v11) == 0) goto continue_b119;
                    v129 = (struct s_143a743c0_50 *)sub_143a75960(*(uint32_u *)(*(uint64_u *)local_4b8 + 0x168060), *(uint32_u *)&local_4b8[8], v127->f0x14_32, (uint8_t)*(uint32_u *)v11);
                    if (v129 == NULL) goto continue_b119;
                    if ((uint8_t)sub_143a75970(*(uint64_u *)&local_4b8[24], v129) == 0) goto continue_b119;
                    v130 = (v127->f0x18_32 >> 20) & 0xf;
                    v131 = v130 - 1;
                    if (v131 > 5 || (v132 = insert128(u128(0x200000002, 0x200000002), v130, 0, 32), v133 = v_shuffle32x4(v132, v132, 0, 1, 0, 3), v134 = insert128(insert128(insert128(*(uint128_t *)&local_4b8[128], v130 - 3, 32, 32), 5, 64, 32), v131, 96, 32), (v_shl32x4(v_shuffle32x4(v_eq32x4(v134, v133), ~v_eq32x4(v134, v_umax32x4(v134, v133)), 0, 5, 2, 7) & *(uint128_u *)&local_4b8[144], 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) goto continue_b119;
                    v135 = *(uint16_u *)(v11 + 6);
                    v136 = ((v135 >> 2) * 0x5817) >> 21;
                    v11 = *(uint64_u *)(*(uint64_u *)(v129->f0x98_64 + 16) + (v136 << 4));
                    v137 = v11 + (uint64_t)(v136 * 0xfffffe8c + v135) * 44;
                    if ((int16_t)*(uint32_u *)&local_5d8[168] >= *(int16_u *)(v137 + 14)) goto continue_b119;
                    if ((int16_t)*(uint32_u *)&local_5d8[164] >= *(int16_u *)(v137 + 18) || (int16_t)*(uint32_u *)&local_5d8[160] >= *(int16_u *)(v137 + 22) || *(int16_u *)(v137 + 12) >= (int16_t)*(uint32_u *)&local_5d8[156] || *(int16_u *)(v137 + 16) >= (int16_t)*(uint32_u *)&local_5d8[152] || *(int16_u *)(v137 + 20) >= (int16_t)*(uint32_u *)&local_5d8[148] || ((v36 & 1) == 0 && (*(uint8_t *)(v137 + 42) & 0x20) != 0) || ((*(uint8_t *)&local_5d8[95] & 8) != 0 && *(int8_t *)(v137 + 42) < 0)) {
                        v11 = v137;
                        goto continue_b119;
                    }
                    if (a1->f0x55c3_8 == 1) {
                        if ((*(uint8_t *)(v137 + 25) & 4) != 0 && (*(uint8_t *)(*(uint64_u *)&local_5d8[112] + 25) & 4) == 0) {
                            v11 = v137;
                            goto continue_b119;
                        }
                    }
                    v138 = sub_144e9fbf0(a2, v137, 0);
                    *(uint64_u *)&local_5d8[120] = v138;
                    if (v138 == 0 || (*(uint8_t *)(*(uint64_u *)&local_5d8[120] + 16) & 2) != 0) {
                        v11 = v137;
                        goto continue_b119;
                    }
                    sub_144e9fea0(v129, v137, local_518);
                    if (((v127->f0x18_32 & 0xf00000) == 0x500000 && *(float_u *)&local_518[8] > *(float_u *)((uint64_t)a2 + 0x1dc788)) || ((*(uint8_t *)(v137 + 40) & 0x3e) != 0 && (*(uint8_t *)(v137 + 9) & 0x10) == 0)) {
                        v11 = v137;
                        goto continue_b119;
                    }
                    v139 = *(uint128_t *)local_518;
                    v140 = *(uint32_u *)(*(uint64_u *)&local_5d8[120] + 16);
                    v141 = v_fsub32x4(*(uint128_t *)((uint64_t)a2 + 0x1dc780), v139);
                    *(uint128_t *)&local_5d8[176] = v139;
                    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                    v144 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)));
                    v145 = as_f32(rsqrtss(as_u32(v144)));
                    *(float_u *)&local_5d8[128] = v128 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v144) & as_u32(f32_fma(f32_fma(-0.5f, v145 * v145 * v144, 0.5f), v145, v145) * v144));
                    if (((uint8_t)v140 & 1) == 0) {
                        v146 = v140;
                    } else {
                        a2 = *(ptr_u *)&local_5d8[96];
                        if ((uint8_t)sub_144f0f940(*(uint64_u *)((uint64_t)a2 + 0x1ca058), v137, *(uint32_u *)&local_5d8[128]) == 0) {
                            v11 = v137;
                            v52 = *(ptr_u *)&local_5d8[136];
                            goto continue_b119;
                        }
                        v146 = *(uint32_u *)(*(uint64_u *)&local_5d8[120] + 16);
                    }
                    v147 = *(ptr_u *)&local_5d8[120];
                    v148 = *(uint128_t *)&local_5d8[176];
                    v147->f0x0_64 = *(uint64_u *)&local_5d8[112];
                    v147->f0x10_32 = v146 | 0xf801;
                    v149 = a1->f0x5580_32;
                    if (v149 < 1) {
                        v150 = 1.0f;
                    } else {
                        v151 = 0;
                        v150 = 1.0f;
                        do {
                            v152 = v151 + 16;
                            v153 = v_fsub32x4(*(uint128_t *)((void *)a1 + v151 + 0x54e0), v148);
                            v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
                            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                            v156 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)));
                            v157 = as_f32(rsqrtss(as_u32(v156)));
                            v150 = f32_max_x86(50.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v156) & as_u32(f32_fma(f32_fma(-0.5f, v157 * v157 * v156, 0.5f), v157, v157) * v156)), 0.0f) + v150;
                            v151 = v152;
                        } while ((uint64_t)((int64_t)v149 << 4) != v151);
                    }
                    v158 = v_fsub32x4(v148, v57);
                    *(uint64_u *)local_328 = v148;
                    v159 = f32_max_x86(v150, *(float_u *)&local_5d8[132]);
                    v160 = *(uint64_u *)&local_5d8[120];
                    a2 = *(ptr_u *)&local_5d8[96];
                    *(uint32_u *)&local_328[8] = v_shuffle64x2(v148, v148, 1, 2);
                    *(uint128_u *)&local_328[12] = v_shuffle32x4(v158, v158, 0, 1, 6, 4);
                    *(uint64_u *)&local_328[28] = v_shuffle32x4(v158, v158, 1, 2, 6, 7);
                    v161 = *(uint32_u *)&local_5d8[128];
                    *(uint32_u *)&local_328[76] = v161;
                    *(float_u *)&local_328[80] = v159;
                    *(float_u *)&local_328[84] = v150;
                    *(uint64_u *)&local_328[96] = v137;
                    *(uint64_u *)&local_328[104] = v160;
                    *(uint16_u *)&local_328[120] = *(uint16_u *)&local_5d8[110];
                    *(uint16_u *)&local_328[122] = 0xffff;
                    *(uint32_u *)&local_328[88] = v161;
                    *(uint64_u *)&local_328[112] = 0;
                    sub_144f0e390(*(uint64_u *)((uint64_t)a2 + 0x1ca058), v161, local_328);
                    v11 = v137;
                    v52 = *(ptr_u *)&local_5d8[136];
                continue_b119:
                    v127 = (struct s_143a743c0_49 *)sub_143a75890(local_4b8, &local_378);
                } while (v127 != NULL);
            }
            v51 = *(uint32_u *)&local_5d8[144];
        }
    }
    a1->f0x18_32 = 4;
    v11 = 0;
    sub_1453e3560((uint64_t)a2 + 0x168060);
    return v11;
}

struct s_143a757b0_0 *sub_143a757b0(struct s_143a757b0_0 *a1, struct s_143a757b0_1 *a2, void *a3, uint32_t a4)
{
    struct s_143a757b0_32 *v1;
    struct s_143a757b0_1 *v2;
    struct s_143a757b0_34 *v3;
    uint8_t v4;
    struct s_143a757b0_35 *v5;
    uint32_t v6, v7;

    a1->f0x10_64 = (uint64_t)a2;
    v1 = (struct s_143a757b0_32 *)sub_144f0eb80(a2->f0x0_32, a4);
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_32 = a4;
    v2 = (struct s_143a757b0_1 *)a1->f0x10_64;
    if ((v2->f0x9_8 & 0x10) != 0) {
        v3 = *(ptr_u *)(sub_145120140(*(uint32_u *)((uint64_t)a3 + 0x168060)) + 152);
        v4 = a2->f0x24_8;
        v5 = (struct s_143a757b0_35 *)sub_1453e3640(*(uint64_u *)((uint64_t)a3 + 0x168068), (uint32_t)(((uint64_t)a2 - *(uint64_u *)(v3->f0x10_64 + ((uint32_t)v4 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v3->f0x18_64 + ((uint64_t)v4 << 2)));
        v1 = (struct s_143a757b0_32 *)sub_144f0eb80(v5->f0x0_32, a4);
        v6 = v5->f0x4_16;
        v7 = ((v6 >> 2) * 0x5817) >> 21;
        v2 = (struct s_143a757b0_1 *)((uint64_t)(v7 * 0xfffffe8c + v6) * 44 + *(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + (v7 << 4)));
    }
    a1->f0x20_64 = (uint64_t)v2;
    a1->f0x28_64 = (uint64_t)v1;
    a1->f0x30_32 = 0;
    return a1;
}

void *sub_143a75890(struct s_143a75890_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    struct s_143a75890_33 *v4;

    v1 = a1->f0x30_32;
    v2 = *(uint32_u *)(a1->f0x20_64 + 32);
    if (v1 >= (int32_t)(v2 & 0x3f)) {
        v3 = NULL;
    } else {
        v4 = (struct s_143a75890_33 *)a1->f0x28_64;
        v3 = (void *)(((uint32_t)*(uint16_u *)(v4->f0xb0_64 + ((uint64_t)(((v2 >> 6) & 0x1ffff) + v1) << 1)) << 5) + v4->f0xa8_64);
        *(uint64_u *)a2 = sub_144f0f480(a1->f0x0_64, v3);
        a1->f0x30_32 = a1->f0x30_32 + 1;
    }
    return v3;
}

int8_t sub_143a75900(struct s_143a75900_0 *a1, uint64_t a2, struct s_143a75900_2 *a3)
{
    struct s_143a75900_32 *v1;
    struct s_143a75900_33 *v2;
    struct s_143a75900_34 *v3;
    uint8_t v4;

    v1 = (struct s_143a75900_32 *)a1->f0x18_64;
    if ((a3->f0x0_8 & 1) != 0) {
        a2 = *(uint32_u *)(a1->f0x0_64 + 0x168060);
    }
    if ((uint32_t)a2 != v1->f0xc8_32) {
        return 0;
    }
    v2 = (struct s_143a75900_33 *)a1->f0x10_64;
    v3 = (struct s_143a75900_34 *)v1->f0x98_64;
    v4 = v2->f0x24_8;
    return (uint32_t)(((uint64_t)v2 - *(uint64_u *)(v3->f0x10_64 + ((uint32_t)v4 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v3->f0x18_64 + ((uint64_t)v4 << 2)) == a3->f0x4_16;
}

uint64_t sub_143a75960(uint32_t a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    return sub_144f0eb80((a4 & 2) == 0 ? a3 : a1, (uint32_t)a2);
}

int8_t sub_143a75970(struct s_143a75970_0 *a1, struct s_143a75970_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0xc8_32 + 6;
    if (v1 > 4) {
        if (*(uint32_u *)(a1->f0xe0_64 + 20) == *(uint32_u *)(a2->f0xe0_64 + 20)) {
            v2 = sub_144f0edb0(a1, a2);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
        return 0;
    }
    v2 = v1;
    return 1;
}
