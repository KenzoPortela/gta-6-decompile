#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145498f00.h"
#include "unsorted/14005c4d0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1402a1900.h"
#include "unsorted/140873760.h"
#include "unsorted/140e1daf0.h"
#include "unsorted/1432ae380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"
#include "unsorted/145052960.h"
#include "unsorted/145200f60.h"
#include "unsorted/1452017b0.h"
#include "unsorted/1455c3ce0.h"
#include "unsorted/1456f7540.h"

int32_t sub_145498f00(struct s_145498f00_0 *a1)
{
    struct s_145498f00_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v18, v19, v20, v26, v27, v29, v30, v44, v50, v51, v60, v61, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v112, v114, v115, v116, v123, v128, v130, v134;
    float v7, v8, v9, v10, v22, v43, v56;
    struct s_145498f00_33 *v11;
    uint64_t v12, v13, v14, v15, v16, v33, v46, v55, v62, v94, v98, v100, v101, v102, v103, v106, v111,
        v117, v118, v119, v120, v122, v124, v125, v126, v127, v131, v133, v136;
    struct s_145499c20_1 *v17;
    void *v21, *v24, *v25, *v37, *v41, *v48, *v52, *v105, *v113;
    int32_t v23, v110, v135;
    uint32_t v28, v31, v32, v35, v38, v39, v40, v49, v53, v54, v97, v121, v129;
    int16_t v34;
    struct s_145498f00_35 *v36;
    struct s_145498f00_36 *v42;
    uint16_t v45, v47;
    struct s_145498f00_38 *v57, *v109, *v132;
    v256_t v58, v59, v87, v88, v89, v90, v91, v92, v93, v95, v96;
    uint8_t v99;
    struct s_145498f00_39 *v104;
    struct s_145498f00_40 *v107;
    struct s_144e9fea0_0 *v108;
    uint8_t local_928[88];
    uint8_t local_8c9[25];
    uint8_t local_8b0[12];
    uint8_t local_8a0[24];
    uint8_t local_888[48];
    uint8_t local_850[8];
    uint8_t local_848[32];
    uint64_t local_828;
    uint8_t local_820[40];
    uint8_t local_7f8[48];
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint64_t local_750;
    uint128_t local_748;
    uint8_t local_730[56];
    uint128_t local_6f8;
    uint8_t local_4f8[524];
    uint8_t local_2ec[516];

    v1 = (struct s_145498f00_32 *)a1->f0x0_64;
    v2 = v1->f0xe0_64;
    v3 = *(uint128_t *)((void *)v1 + 208);
    *(uint16_u *)&local_8b0[8] = 0;
    v4 = v_shuffle32x4(v2, v2, 0, 0, 5, 4);
    v5 = v_fsub32x4(v3, v4);
    v6 = v_fadd32x4(v4, v3);
    v7 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    v8 = f32_round_ceil(v7);
    v9 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    v10 = f32_round_ceil(v9);
    v11 = (struct s_145498f00_33 *)sub_144d9c140(8, 0x10000);
    *(uint16_u *)&local_8b0[10] = 4096;
    *(ptr_u *)local_8b0 = v11;
    v12 = *(int32_u *)(a1->f0x0_64 + 40);
    *(uint32_u *)&local_2ec[512] = 0;
    *(uint64_u *)&local_8c9[9] = v12;
    sub_140873760(*(uint64_u *)(g_14a9e8898 + (v12 << 3)), local_2ec);
    *(uint64_u *)local_8a0 = 0;
    local_828 = 0;
    v13 = a1->f0x0_64 + 208;
    *(uint128_t *)local_7f8 = *(uint128_t *)v13;
    v14 = a1->f0x8_64;
    *(uint64_u *)local_730 = 0;
    local_750 = v14;
    *(uint64_u *)&local_730[8] = 0x40400000;
    *(uint16_u *)&local_730[16] = 256;
    *(uint64_u *)&local_730[20] = 0;
    *(uint32_u *)&local_730[28] = 0x41200000;
    *(uint64_u *)&local_730[32] = 0;
    *(uint8_t *)&local_730[40] = 1;
    *(uint64_u *)&local_730[41] = 0;
    *(uint64_u *)&local_730[48] = 0xffffffff00000000;
    local_748 = *(uint128_t *)v13;
    v15 = sub_14005c700(&local_750, &local_748, &local_828, local_8a0, local_7f8, local_730);
    *(ptr_u *)&local_928[80] = a1;
    if ((uint32_t)v15 != 0) {
        v16 = 0;
    } else {
        v17 = *(ptr_u *)local_8a0;
        if ((uint8_t)sub_145499c20(local_828, v17, a1->f0x0_64) != 0) {
            v18 = v_fsub32x4(*(uint128_t *)local_7f8, *(uint128_u *)(*(uint64_u *)*(uint64_u *)&local_928[80] + 208));
            *(uint16_u *)&local_8b0[8] = 1;
            v11->f0x0_64 = (uint64_t)v17;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v11->f0x8_32 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v16 = 1;
        } else {
            v16 = 0;
        }
    }
    v21 = *(ptr_u *)&local_928[80];
    *(ptr_u *)&local_8c9[1] = v11;
    v22 = *(float_u *)(*(uint64_u *)v21 + 240);
    v23 = *(uint32_u *)&local_2ec[512];
    *(uint64_u *)&local_848[16] = v23;
    if (v23 < 1) {
        v24 = *(ptr_u *)&local_8c9[1];
        *(uint16_u *)&local_928[78] = 4096;
    } else {
        v25 = *(ptr_u *)local_8a0;
        *(uint16_u *)&local_928[78] = 4096;
        v26 = v_ftosi_rtz32x4(v_fround_rup32x4(v5));
        v27 = v_ftosi_rtz32x4(v_fround_rup32x4(v6));
        v28 = (v9 > v10) + f32_to_i32_trunc(v10);
        *(uint32_u *)&local_8a0[20] = f32_to_i32_trunc(v8) - (v8 > v7);
        *(uint32_u *)&local_8a0[16] = v28;
        v29 = v_fcmp_olt32x4(v5, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v26))));
        v30 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v27))), v6);
        v31 = movemask64x2(v_shuffle32x4(v29, v29, 0, 0, 5, 5));
        v32 = movemask64x2(v_shuffle32x4(v30, v30, 0, 0, 5, 5));
        *(uint32_u *)&local_820[8] = (uint32_t)v26 - (v31 & 1);
        *(uint32_u *)&local_7f8[16] = (uint16_t)(v26 >> 32) - (uint32_t)((uint8_t)v31 >> 1);
        *(uint32_u *)&local_8c9[17] = (uint16_t)(v27 >> 32) + (uint32_t)((uint8_t)v32 >> 1);
        *(uint32_u *)&local_888[16] = (uint32_t)v27 + (v32 & 1);
        *(uint32_u *)&local_8a0[12] = (uint8_t)(v_fcmp_olt32x4(v6, v5) >> 32);
        v33 = 0;
        v34 = v28;
        while ((uint16_t)v16 < *(uint16_u *)&local_928[78]) {
            v35 = *(uint32_u *)(local_928 + (v33 << 2) + 1596);
            *(uint64_u *)&local_848[24] = v33;
            if (v35 != -1) {
                sub_1456f7540(v35, local_820, local_850);
                if ((((*(float_u *)local_820 > as_f32((uint32_t)v6)) | (uint8_t)(v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_850, v5) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_850[4], v_shuffle32x4(v5, v5, 1, 1, 3, 3))) | *(uint8_t *)&local_8a0[12]) & 1) == 0) {
                    v36 = (struct s_145498f00_35 *)sub_144f0eb80(v35, *(uint64_u *)&local_8c9[9]);
                    if (v36 != NULL) {
                        v37 = *(ptr_u *)&local_928[80];
                        if (v36->f0xc4_32 != 0) {
                            v38 = *(uint32_u *)(*(uint64_u *)v37 + 416) + 1;
                            v39 = 0;
                            do {
                                if ((uint8_t)sub_145053980(*(uint64_u *)v37) != 0) {
                                    v40 = 0;
                                    goto L_b57;
                                }
                                v41 = (void *)((uint64_t)(v39 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v36->f0x98_64 + 16) + ((v39 / 372) << 4)));
                                v37 = *(ptr_u *)&local_928[80];
                                if (v41 == v25 || *(int16_u *)(v41 + 12) >= (int16_t)*(uint32_u *)&local_888[16] || *(int16_u *)(v41 + 16) >= (int16_t)*(uint32_u *)&local_8c9[17] || *(int16_u *)(v41 + 20) >= v34 || (int16_t)*(uint32_u *)&local_820[8] >= *(int16_u *)(v41 + 14) || (int16_t)*(uint32_u *)&local_7f8[16] >= *(int16_u *)(v41 + 18) || (int16_t)*(uint32_u *)&local_8a0[20] >= *(int16_u *)(v41 + 22)) goto continue_b21;
                                if ((uint8_t)sub_145499c20(v36, v41, *(uint64_u *)v37) != 0) {
                                    v37 = *(ptr_u *)&local_928[80];
                                    v42 = *(ptr_u *)v37;
                                    v43 = v42->f0xe0_f32;
                                    if (v43 != 0.0f) {
                                        sub_144e9fea0(v36, v41, &local_6f8);
                                        v42 = *(ptr_u *)v37;
                                    } else {
                                        local_6f8 = *(uint128_t *)((void *)v42 + 208);
                                    }
                                    v34 = *(uint32_u *)&local_8a0[16];
                                    v44 = v_fsub32x4(local_6f8, *(uint128_u *)((void *)v42 + 208));
                                    if ((uint16_t)v16 == *(uint16_u *)&local_928[78]) {
                                        v45 = *(uint16_u *)&local_928[78];
                                        sub_1432ae990(local_8b0, (uint64_t)v45 + 16, v45);
                                        v16 = *(uint16_u *)&local_8b0[8];
                                        v37 = *(ptr_u *)&local_928[80];
                                        v46 = *(uint64_u *)local_8b0;
                                        *(uint16_u *)&local_928[78] = *(uint16_u *)&local_8b0[10];
                                        *(uint64_u *)&local_8c9[1] = v46;
                                    }
                                    v47 = *(uint16_u *)&local_928[78];
                                    v48 = *(ptr_u *)&local_8c9[1];
                                    v49 = v16 + 1;
                                    *(uint16_u *)&local_8b0[8] = v49;
                                    v50 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                    v52 = v48 + ((uint32_t)(uint16_t)v16 << 4);
                                    *(ptr_u *)v52 = v41;
                                    *(uint32_u *)(v52 + 8) = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                    if ((uint16_t)v49 == v47) {
                                        v53 = v47;
                                        goto continue_b30;
                                    }
                                    v16 = v49;
                                } else {
                                    v37 = *(ptr_u *)&local_928[80];
                                }
                            continue_b21:
                                v54 = v39 + v38;
                                v39 = v54;
                            } while (v39 < v36->f0xc4_32);
                            v53 = v16;
                            goto continue_b30;
                        }
                    }
                }
            }
            v53 = v16;
        continue_b30:
            v33 = *(uint64_u *)&local_848[24] + 1;
            if (v33 == *(uint64_u *)&local_848[16]) {
                v16 = *(uint16_u *)&local_8b0[8];
                v24 = *(ptr_u *)local_8b0;
                goto L_b32;
            }
            v16 = v53;
        }
        v16 = *(uint16_u *)&local_8b0[8];
        v24 = *(ptr_u *)local_8b0;
    }
L_b32:
    v55 = (uint16_t)v16;
    v56 = v22 * v22;
    *(uint64_u *)&local_8c9[17] = v55;
    qsort(v24, v55, 16, sub_1455c3ce0);
    v57 = *(ptr_u *)*(uint64_u *)&local_928[80];
    v58 = zext256_32(v57->f0xe8_32);
    *(v256_u *)&local_7f8[16] = v_shuffle32x8(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0);
    v59 = *(v256_t *)&g_1461768a0;
    v60 = trunc128_256(v59);
    v61 = extract128_256(v59, 128);
    v62 = 0;
    do {
        *(v256_u *)&local_888[16] = concat256_128(v61, v60);
        v63 = sinf(v61);
        v64 = v_shuffle32x4(v61, v61, 1, 1, 3, 3);
        v65 = v_shuffle32x4(v63, as_u128(sinf(v64)), 0, 4, 2, 3);
        v66 = v_shuffle64x2(v61, v61, 1, 2);
        v67 = v_shuffle32x4(v65, as_u128(sinf(v66)), 0, 1, 4, 3);
        v68 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
        v69 = v_shuffle32x4(v67, as_u128(sinf(v68)), 0, 1, 2, 4);
        v70 = sinf(trunc128_256(*(v256_u *)&local_888[16]));
        v71 = *(uint128_u *)&local_888[16];
        v72 = v_shuffle32x4(v71, v71, 1, 1, 3, 3);
        v73 = v_shuffle32x4(v70, as_u128(sinf(v72)), 0, 4, 2, 3);
        v74 = *(uint128_u *)&local_888[16];
        v75 = v_shuffle64x2(v74, v74, 1, 0);
        v76 = v_shuffle32x4(v73, as_u128(sinf(v75)), 0, 1, 4, 3);
        v77 = *(uint128_u *)&local_888[16];
        v78 = v_shuffle32x4(v77, v77, 3, 3, 3, 3);
        *(v256_u *)&local_820[8] = concat256_128(v69, v_shuffle32x4(v76, as_u128(sinf(v78)), 0, 1, 2, 4));
        v79 = cosf(v61);
        v80 = v_shuffle32x4(v79, as_u128(cosf(v64)), 0, 4, 2, 3);
        v81 = v_shuffle32x4(v80, as_u128(cosf(v66)), 0, 1, 4, 3);
        v82 = v_shuffle32x4(v81, as_u128(cosf(v68)), 0, 1, 2, 4);
        v83 = cosf(trunc128_256(*(v256_u *)&local_888[16]));
        v84 = v_shuffle32x4(v83, as_u128(cosf(v72)), 0, 4, 2, 3);
        v85 = v_shuffle32x4(v84, as_u128(cosf(v75)), 0, 1, 4, 3);
        v86 = cosf(v78);
        v87 = *(v256_u *)&local_820[8];
        v88 = *(v256_u *)&local_7f8[16];
        v89 = concat256_128(v82, v_shuffle32x4(v85, v86, 0, 1, 2, 4));
        v90 = v_fmuladd32x8(v89, v88, v_fneg32x8(v_fmul32x8(v87, v256(0, 0, 0, 0))));
        v91 = v_fmuladd32x8(v88, v87, v_fmul32x8(v89, v256(0, 0, 0, 0)));
        v92 = v_shuffle32x8(v90, v91, 2, 10, 3, 11, 6, 14, 7, 15);
        v93 = v_shuffle32x8(v90, v91, 0, 8, 1, 9, 4, 12, 5, 13);
        v94 = (uint64_t)local_928 + (v62 << 3);
        *(v256_u *)(v94 + 1104) = v_shuffle128x2(v93, v92, 1, 3);
        v95 = *(v256_u *)&local_888[16];
        *(v256_u *)(v94 + 1072) = v_shuffle128x2(v93, v92, 0, 2);
        v96 = v_fadd32x8(v95, v256(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        v60 = trunc128_256(v96);
        v61 = extract128_256(v96, 128);
        v62 = v62 + 8;
    } while (v62 != 32);
    v97 = v57->f0x5c0_32;
    *(ptr_u *)&local_8c9[1] = v24;
    v98 = (((v97 & 4) >> 2) ^ ((v97 & 2) >> 1)) << 12;
    v99 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v97, (uint128_t)v97, 0, 0, 0, 0) & u128(0x1000000008, 0x4000000080), 0));
    v100 = (v99 & 8) == 0 ? v98 : v98 + 8192;
    v101 = (v99 & 4) == 0 ? v100 : v100 + 128;
    v102 = (v99 & 2) == 0 ? v101 : v101 | 0x80000000;
    v103 = (v99 & 1) == 0 ? v102 : v102 | 0x10000;
    if (*(uint64_u *)&local_8c9[17] != 0) {
        v104 = *(ptr_u *)&local_928[80];
        v105 = (void *)v104 + 16;
        *(uint64_u *)&local_820[8] = *(uint64_u *)local_8a0;
        *(ptr_u *)&local_888[16] = (void *)v104 + 8240;
        v106 = 0;
        for (;;) {
            v57 = (struct s_145498f00_38 *)v104->f0x0_64;
            if ((int32_t)v57->f0x5b0_32 >= (int32_t)v57->f0xf4_32) break;
            if ((uint8_t)sub_145053980(v57) != 0) {
                v40 = 0;
                goto L_b57;
            }
            v107 = *(ptr_u *)(*(uint64_u *)&local_8c9[1] + (v106 << 4));
            v108 = (struct s_144e9fea0_0 *)sub_144f0eb80(v107->f0x0_32, *(uint64_u *)&local_8c9[9]);
            if ((uint64_t)v107 == *(uint64_u *)&local_820[8]) {
                *(uint128_t *)local_888 = *(uint128_t *)local_7f8;
            } else {
                sub_144e9fea0(v108, v107, local_888);
            }
            v104 = *(ptr_u *)&local_928[80];
            if (v56 > 0.0f) {
                v109 = (struct s_145498f00_38 *)v104->f0x0_64;
                v110 = v109->f0x5b0_32;
                if (v110 < 1) {
                    v111 = 0;
                } else {
                    v112 = *(uint128_t *)local_888;
                    v113 = (void *)v109 + 432;
                    v111 = 0;
                    for (;;) {
                        v114 = v_fsub32x4(v112, *(uint128_u *)v113);
                        v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                        if (v56 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)))) break;
                        v104 = *(ptr_u *)&local_928[80];
                        v111 = v111 + 1;
                        if ((uint64_t)v110 == v111) goto L_b41;
                        v113 = v113 + 16;
                    }
                }
                v104 = *(ptr_u *)&local_928[80];
                if ((uint32_t)v111 != (uint32_t)v110) goto continue_b54;
            }
        L_b41:
            v117 = (uint64_t)local_4f8;
            v118 = (uint64_t)&local_6f8;
            v119 = 0;
            do {
                v120 = v104->f0x8_64 + 0x1ca060;
                *(uint32_u *)v120 = *(uint32_u *)v120 + 1;
                v121 = *(uint64_u *)&local_8c9[9];
                local_778 = *(uint128_t *)local_888;
                v122 = sub_140e1daf0(v105, &local_778, v117, v118, v107, v103, 0, v121, local_848);
                if (v122 == 0) {
                    v104 = *(ptr_u *)&local_928[80];
                    goto continue_b54;
                }
                if ((*(uint8_t *)(*(uint64_u *)*(uint64_u *)&local_928[80] + 1472) & 1) == 0) goto continue_145499876;
                v123 = *(uint128_t *)local_888;
                local_788 = *(uint128_t *)v118;
                local_798 = v123;
                *(uint128_u *)&local_928[32] = 0;
                if ((uint8_t)sub_145200f60(*(uint64_u *)&local_888[16], &local_798, &local_788, sub_1452017b0, *(uint64_u *)&local_928[32], *(uint64_u *)&local_928[40], 0, 0x3e99999a) == 0) {
                    v104 = *(ptr_u *)&local_928[80];
                    goto continue_b54;
                }
            continue_145499876:
                v104 = *(ptr_u *)&local_928[80];
                *(uint64_u *)(local_928 + (v119 << 3) + 1328) = v122;
                v117 = v117 + 8;
                v118 = v118 + 16;
                v119 = v119 + 1;
            } while (v119 != 32);
            v124 = 1;
            v125 = (uint64_t)&local_6f8;
            for (;;) {
                v126 = v104->f0x8_64 + 0x1ca060;
                *(uint32_u *)v126 = *(uint32_u *)v126 + 1;
                v127 = *(uint64_u *)(local_928 + (v124 << 3) + 1320);
                v128 = v_fsub32x4(*(uint128_t *)(local_928 + (((uint32_t)v124 & 0x1f) << 4) + 560), *(uint128_u *)v125);
                v129 = *(uint64_u *)&local_8c9[9];
                local_7a8 = *(uint128_t *)v125;
                *(uint64_u *)local_848 = v128;
                if (sub_140e1daf0(v105, &local_7a8, local_848, &local_768, v127, v103, 0, v129, local_8c9) == 0) break;
                if ((*(uint8_t *)(v104->f0x0_64 + 1472) & 1) == 0) {
                    v104 = *(ptr_u *)&local_928[80];
                } else {
                    v130 = *(uint128_t *)v125;
                    local_7b8 = local_768;
                    local_7c8 = v130;
                    *(uint128_u *)&local_928[32] = 0;
                    v131 = sub_145200f60(*(uint64_u *)&local_888[16], &local_7c8, &local_7b8, sub_1452017b0, *(uint64_u *)&local_928[32], *(uint64_u *)&local_928[40], 0, 0x3e99999a);
                    v104 = *(ptr_u *)&local_928[80];
                    if ((uint8_t)v131 == 0) break;
                }
                if (v124 == 32) {
                    v132 = (struct s_145498f00_38 *)v104->f0x0_64;
                    v132->f0x18_32 = 0;
                    v133 = v132->f0x188_64;
                    if (v133 == 0) {
                        v134 = *(uint128_t *)local_888;
                        v135 = v132->f0x5b0_32;
                        v132->f0x5b0_32 = v135 + 1;
                        *(uint128_t *)((void *)v132 + ((int64_t)v135 << 4) + 432) = v134;
                        break;
                    }
                    *(uint128_t *)local_848 = *(uint128_t *)local_888;
                    ((fn_t)v133)(((uint64_t)v132 + 383) & 0xfffffffffffffff0, local_848);
                    v104 = *(ptr_u *)&local_928[80];
                    break;
                }
                v124 = v124 + 1;
                v125 = v125 + 16;
            }
        continue_b54:
            v106 = v106 + 1;
            if (v106 == *(uint64_u *)&local_8c9[17]) {
                v57 = (struct s_145498f00_38 *)v104->f0x0_64;
                break;
            }
        }
    }
    if (v57->f0x18_32 != 0) {
        v57->f0x18_32 = 1;
        v40 = 0;
    } else {
        v40 = (v103 & 0xffffffffffffff00) | 1;
    }
L_b57:
    if (*(uint16_u *)&local_928[78] != 0) {
        v136 = *(uint64_u *)local_8b0;
        if (v136 != 0) {
            sub_144d9c130(v136);
        }
    }
    return v40;
}

int8_t sub_145499c20(struct s_144e9fea0_0 *a1, struct s_145499c20_1 *a2, struct s_145499c20_2 *a3)
{
    int8_t v1;
    uint8_t v2;
    uint32_t v3;
    float v4, v5;
    uint128_t v6, v7;
    uint64_t v8, v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a3->f0x5c0_32;
    v2 = a2->f0x8_32;
    if ((int8_t)v2 < 0 && (v1 & 8) == 0) {
        return 0;
    }
    v3 = a2->f0x18_32;
    if ((v3 >> 9) & 1) {
        if ((v1 & 2) == 0) {
            return 0;
        }
    } else if ((v1 & 4) == 0) {
        return 0;
    }
    if (((v2 >> 3) & ((v1 & 0x10) == 0)) != 0) {
        return 0;
    }
    if ((((v1 & 0x20) == 0) | (uint8_t)((v3 >> 12) & 1)) != 1) {
        return 0;
    }
    if (!((v3 >> 24) & 1) || v1 < 0) {
        sub_144e9fea0(a1, a2, &local_38);
        v4 = a3->f0xec_f32;
        v5 = v4 * v4;
        if (v5 > 0.0f) {
            v6 = v_fsub32x4(local_38, *(uint128_u *)((void *)a3 + 208));
            v7 = v_fmul32x4(v6, v6);
            if (v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        v8 = a3->f0x128_64;
        if (v8 != 0) {
            local_28 = local_38;
            if ((uint8_t)((fn_t)v8)(((uint64_t)a3 + 263) & 0xfffffffffffffff0, &local_28, &local_38)   != 0) {
                return 0;
            }
        }
        v9 = a3->f0x158_64;
        if (v9 != 0) {
            v9 = ((fn_t)v9)(((uint64_t)a3 + 335) & 0xfffffffffffffff0, a2);
            if ((uint8_t)v9 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
