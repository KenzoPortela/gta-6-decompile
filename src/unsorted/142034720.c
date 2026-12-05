#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142034720.h"
#include "unsorted/140b59e40.h"
#include "unsorted/140c8f730.h"
#include "unsorted/1411bdee0.h"
#include "unsorted/1411bf250.h"
#include "unsorted/1411bf2e0.h"
#include "unsorted/1411bf390.h"
#include "unsorted/145647140.h"

void sub_142034720(struct s_142034720_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v16, v22, v24, v28, v61, v65, v71, v75, v77, v81,
        v83, v84, v86, v93, v108, v120, v122, v123, v124, v128, v130, v139, v140, v141, v145, v146, v147,
        v148;
    uint32_t v2, v6, v7, v20, v21, v23, v29, v44, v46, v47, v57, v58, v63, v64, v66, v67, v68, v69, v70,
        v72, v73, v74, v76, v78, v79, v80, v82, v90, v91, v92, v117, v118, v119, v121, v126, v127, v129,
        v131, v133, v135, v136, v137, v138, v144, v149;
    float v13, v15, v17, v18, v31, v53, v113;
    uint128_t v14, v19, v26, v27, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v48,
        v49, v50, v51, v52, v54, v55, v56, v85, v88, v89, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v109, v110, v111, v112, v114, v115, v116;
    int32_t v25, v45, v87, v134;
    void *v59;
    uint16_t v60, v62, v125, v132, v143;
    struct s_142034720_32 *v142;
    uint64_t local_5d8;
    uint8_t local_4d0[472];
    uint8_t local_2f8[198];
    uint8_t local_230[200];
    uint8_t local_168[128];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint32_t)a2;
    *(uint32_u *)&local_168[108] = a3;
    v2 = a2 << 1;
    v3 = (a2 - 1) * v2 + 1;
    if (a3 != 0) {
        v4 = v1 << 2;
        a1->f0x4_32 = v3 + v4 + 1;
        v5 = (uint32_t)(v4 + 4) * a2;
    } else {
        v6 = a2 << 2;
        a1->f0x4_32 = v6 + (v3 << 1);
        v5 = v2 * v6;
    }
    a1->f0x0_32 = v5 * 3;
    *(v256_u *)&local_2f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[190] = 0;
    *(v256_u *)&local_2f8[160] = v256(0, 0, 0, 0);
    sub_1411bf250(local_2f8, 0, 10);
    a1->f0x18_64 = sub_140b5afd0(local_2f8, *(uint16_u *)&local_2f8[128], 0, 0);
    v7 = a1->f0x4_32;
    v8 = *(uint16_u *)&local_2f8[134] * v7;
    *(uint64_u *)&local_230[112] = v8;
    __chkstk();
    v9 = (uint64_t)&local_5d8 - ((v8 + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_230[128] = v9;
    local_5d8 = v9;
    sub_1411bf390(local_4d0, local_2f8, v7, &local_5d8);
    v10 = a1->f0x0_32;
    *(ptr_u *)&local_230[104] = a1;
    v11 = v10 << 1;
    *(uint64_u *)&local_230[120] = v11;
    __chkstk();
    v12 = v9 - ((v11 + 15) & 0xfffffffffffffff0);
    v13 = 1.0f / (float)a2;
    v14 = insert128(0x3f800000, as_u32(v13), 0, 32);
    v15 = 1.0f / as_f32((uint32_t)as_u128(cosf(v13 * 0.7853982f)));
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0xbf800000;
    *(float_u *)&local_168[120] = v15;
    *(float_u *)&local_168[12] = v15;
    ((void (*)(FD_ANYARGS))sub_1411bdee0)(local_4d0, 0, local_168,   &v16);
    v17 = v13 * -0.70710677f;
    v18 = v13 * 1.4142135f;
    *(uint128_t *)&local_230[168] = v14;
    *(uint64_u *)&local_168[80] = v1;
    *(uint64_u *)&local_168[40] = v12;
    *(uint32_u *)&local_168[124] = (v16 & 0xffffffffffff0000) | 1;
    *(uint64_u *)&local_230[136] = 0x8000000080000000;
    *(uint64_u *)&local_230[144] = 0x8000000080000000;
    *(uint64_u *)&local_230[56] = 0x3f0000003f000000;
    *(uint64_u *)&local_230[64] = 0x3f0000003f000000;
    *(uint128_t *)&local_230[184] = insert128(0x3f800000, as_u32(v17), 0, 32);
    v19 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
    *(uint128_t *)&local_230[40] = v19;
    *(uint128_t *)&local_168[48] = v_shuffle32x4(v19, v14, 0, 1, 4, 3);
    *(uint64_u *)&local_230[72] = 0x100000001;
    *(uint64_u *)&local_230[80] = 0x100000001;
    *(uint64_u *)&local_230[88] = 0x200000002;
    *(uint64_u *)&local_230[96] = 0x200000002;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = (r14 & 0xffffffffffff0000) | 1;
    v24 = 0;
    do {
        v25 = v20 + 1;
        *(uint32_u *)&local_168[96] = v21;
        *(uint64_u *)&local_230[152] = (uint32_t)v25;
        *(uint64_u *)&local_168[112] = v23;
        *(uint32_u *)&local_168[88] = v22;
        v26 = (uint128_t)as_u32((float)v25);
        v27 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)&local_168[48], u128(0xbf800000, 0x0));
        v28 = 0;
        v29 = (uint32_t)(uint16_t)v21 + 1;
        for (;;) {
            v30 = *(uint128_t *)&local_230[136];
            v31 = (float)(int32_t)(int16_t)v28;
            v32 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
            v33 = (uint128_t)as_u32(v31 * 1.5707964f);
            v34 = v_ftosi_rtz32x4(v_fadd32x4(v32, (v30 & v32) | *(uint128_u *)&local_230[56]));
            v35 = v_sitof32x4(v34);
            v36 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v35, v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v33, v33, 0, 0, 0, 0)));
            v37 = v_fmul32x4(v36, v36);
            v38 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v39 = *(uint128_t *)&local_230[88];
            v40 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
            v41 = v34 & *(uint128_u *)&local_230[72];
            v42 = v_select32x4(v_eq32x4(v41, 0), v40, v38);
            v43 = v_select32x4(v_sub32x4(0, v41), v40, v38);
            v44 = *(uint32_u *)&local_168[120];
            v45 = 0;
            v46 = v29;
            for (;;) {
                v47 = v23 + 1;
                v48 = insert128(0x3f800000, as_u32(v18 * (float)v45), 0, 32);
                v49 = v_fadd32x4(v27, v_shuffle32x4(v48, v48, 0, -1, -1, 4));
                v50 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v34, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v39, 0), v43, v30 ^ v43), v49);
                v51 = v_fmul32x4(v_select32x4(v_eq32x4(v34 & v39, 0), v42, v30 ^ v42), v49);
                v52 = v_shuffle64x2(v49, v49, 1, 2);
                v53 = as_f32((uint32_t)v52) * 10000.0f;
                v54 = v_shuffle32x4(v50, v50, 1, 0, 7, 7);
                v55 = v_shuffle32x4(v_fadd32x4(v51, v54), v_fsub32x4(v54, v51), 0, 5, 2, 3);
                v56 = v_fmul32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_shuffle32x4(v55, v55, 1, 0, 6, 7));
                *(uint64_u *)local_168 = v_fmul32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v56, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56)));
                *(float_u *)&local_168[8] = f32_round_trunc(as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v53) * 0.0001f;
                *(uint32_u *)&local_168[12] = v44;
                sub_1411bdee0(local_4d0, (uint16_t)v23, local_168);
                v29 = v46;
                v57 = v45 + 1;
                if (v46 != v57) {
                    v45 = v57;
                    v23 = v47;
                    v46 = v29;
                } else {
                    break;
                }
            }
            v58 = *(uint32_u *)&local_168[96];
            if ((uint16_t)v58 == 0) {
                v59 = *(ptr_u *)&local_168[40];
                v60 = (uint16_t)v28 == 3 ? *(uint32_u *)&local_168[112] : v47;
                *(uint16_u *)(v59 + ((uint64_t)(uint32_t)v24 << 1)) = 0;
                v61 = v24;
                v62 = v23;
                v28 = (uint32_t)(v28 + 1);
                v63 = v58;
            } else {
                v64 = (uint32_t)v28 * *(uint32_u *)&local_230[152];
                v65 = *(uint64_u *)&local_168[112];
                v59 = *(ptr_u *)&local_168[40];
                v66 = *(uint32_u *)&local_168[88];
                v67 = v64 + v65 + 1;
                if ((uint16_t)v67 >= (uint16_t)v47) {
                    v61 = v24;
                    v68 = v64 + (uint32_t)v65;
                    v63 = v58;
                    v69 = v66;
                    v60 = v67;
                } else {
                    v70 = *(uint32_u *)&local_168[124] * (uint32_t)v28 + (uint32_t)v65;
                    v71 = (uint32_t)v28 * v58 + v66;
                    v69 = v66;
                    do {
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)v24 << 1)) = v71;
                        v72 = v70 + 1;
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 1) << 1)) = v72;
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 2) << 1)) = v70;
                        v73 = v71 + 1;
                        v74 = v70 + 2;
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 3) << 1)) = (uint16_t)v73 >= (uint16_t)v65 ? v69 : v73;
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 4) << 1)) = v72;
                        v69 = *(uint32_u *)&local_168[88];
                        v61 = (uint32_t)v24 + 6;
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 5) << 1)) = v71;
                        v70 = v72;
                        v24 = v61;
                        v71 = v73;
                    } while ((uint16_t)v74 < (uint16_t)v47);
                    v68 = v72;
                    v63 = *(uint32_u *)&local_168[96];
                    v60 = v74;
                }
                v75 = (uint32_t)v61;
                if ((uint16_t)v28 == 3) {
                    *(uint16_u *)(v59 + (v75 << 1)) = v69;
                    v22 = *(uint64_u *)&local_168[112];
                    *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v61 + 1) << 1)) = v22;
                    *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v61 + 2) << 1)) = v23;
                    v24 = (uint32_t)v61 + 3;
                    break;
                }
                v76 = (uint32_t)v28 + 1;
                *(uint16_u *)(v59 + (v75 << 1)) = v76 * v63 + v69;
                v62 = v68;
                v28 = v76;
            }
            v24 = (uint32_t)v61 + 3;
            *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v61 + 1) << 1)) = v60;
            *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v61 + 2) << 1)) = v62;
            v22 = *(uint64_u *)&local_168[112];
            if ((uint16_t)v28 == 4) break;
            v23 = v47;
        }
        *(uint32_u *)&local_168[124] = *(uint32_u *)&local_168[124] + 1;
        v77 = *(uint64_u *)&local_168[80];
        v78 = v63 + 1;
        v20 = (uint16_t)v78;
        v21 = v78;
        v23 = v47;
    } while ((uint16_t)v21 < (uint32_t)v77);
    v79 = *(uint32_u *)&local_168[108];
    v80 = v79 == 0 ? 1 : (uint32_t)v77 - v79 + 1;
    *(uint32_u *)&local_168[76] = v80;
    if (v80 >= (uint32_t)v77) {
        v81 = v47;
        v82 = *(uint32_u *)&local_168[120];
        v83 = (uint32_t)v22;
    } else {
        v84 = *(uint128_t *)&local_230[168];
        v85 = *(uint128_t *)&local_230[40];
        v86 = *(uint128_u *)&local_230[136];
        *(uint64_u *)&local_168[48] = (uint32_t)v77;
        v82 = *(uint32_u *)&local_168[120];
        *(uint128_t *)&local_230[184] = v_shuffle32x4(insert128(v85, v84 ^ v86, 64, 64), (uint128_t)*(uint32_u *)&local_230[184], 0, 1, 2, 4);
        v81 = v47;
        do {
            v87 = v77 - 1;
            v88 = *(uint128_t *)&local_230[184];
            *(uint64_u *)&local_168[112] = v22;
            *(uint64_u *)&local_168[80] = v81;
            *(uint64_u *)&local_230[168] = (uint32_t)(v22 - 1);
            *(uint32_u *)&local_168[124] = v87;
            *(uint64_u *)&local_168[96] = ~(uint32_t)v81;
            *(uint32_u *)&local_168[108] = 1 - (uint32_t)v77;
            v89 = (uint128_t)as_u32((float)v87);
            *(uint64_u *)&local_168[88] = (uint32_t)v22;
            *(uint128_t *)&local_230[152] = v_fmuladd32x4(v88, v_shuffle32x4(v89, v89, 0, 0, 0, 0), u128(0x3f800000, 0x0));
            v90 = v87;
            v91 = 0;
            v83 = v81;
            v92 = 0;
            v93 = (uint32_t)v81;
            for (;;) {
                if (v90 != 0) {
                    v94 = *(uint128_t *)&local_230[136];
                    v95 = (uint128_t)as_u32(as_f32(v91) * 1.5707964f);
                    v96 = v91;
                    v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                    v98 = v_ftosi_rtz32x4(v_fadd32x4(v97, (v94 & v97) | *(uint128_u *)&local_230[56]));
                    v99 = v_sitof32x4(v98);
                    v100 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v99, v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v95, v95, 0, 0, 0, 0)));
                    v101 = v_fmul32x4(v100, v100);
                    v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v103 = *(uint128_t *)&local_230[88];
                    v104 = v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
                    v105 = v98 & *(uint128_u *)&local_230[72];
                    v106 = v_select32x4(v_eq32x4(v105, 0), v104, v102);
                    v107 = v_select32x4(v_sub32x4(0, v105), v104, v102);
                    v108 = 0;
                    do {
                        v109 = insert128(0x3f800000, as_u32(v18 * (float)(int64_t)(uint64_t)(uint32_t)v108), 0, 32);
                        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, -1, -1, 4), *(uint128_u *)&local_230[152]);
                        v111 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v98, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v103, 0), v107, v94 ^ v107), v110);
                        v112 = v_fmul32x4(v_select32x4(v_eq32x4(v98 & v103, 0), v106, v94 ^ v106), v110);
                        v113 = 10000.0f * as_f32((uint32_t)v_shuffle64x2(v110, v110, 1, 2));
                        v114 = v_shuffle32x4(v111, v111, 1, 0, 7, 7);
                        v115 = v_shuffle32x4(v_fadd32x4(v112, v114), v_fsub32x4(v114, v112), 0, 5, 2, 3);
                        v116 = v_fmul32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_shuffle32x4(v115, v115, 1, 0, 6, 7));
                        *(uint64_u *)local_168 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v116, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                        v117 = *(uint32_u *)&local_168[120];
                        *(float_u *)&local_168[8] = f32_round_trunc(as_f32((uint32_t)v_select32x4(insert128(0x461c4000, (uint32_t)-(int32_t)(v113 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v113) * 0.0001f;
                        *(uint32_u *)&local_168[12] = v117;
                        sub_1411bdee0(local_4d0, (uint16_t)((uint16_t)v81 + v108), local_168);
                        v118 = *(uint32_u *)&local_168[124];
                        v119 = (uint32_t)v108 + 1;
                        v108 = v119;
                    } while (v118 != v119);
                    v90 = v118;
                    v83 = *(uint64_u *)&local_168[80];
                    v81 = (uint32_t)v81 + v119;
                    v82 = *(uint32_u *)&local_168[120];
                }
                if ((uint16_t)(v92 * v90 + v83 + 1) > (uint16_t)v81) {
                    v120 = v24;
                } else {
                    v121 = (uint32_t)*(uint64_u *)&local_168[96] + (uint32_t)v81;
                    v122 = 0;
                    do {
                        v123 = v93 + v122;
                        v124 = *(uint64_u *)&local_168[88] + v122;
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)v24 << 1)) = v124;
                        v125 = v124 + 1;
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 1) << 1)) = v125;
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 2) << 1)) = v123;
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 3) << 1)) = ((uint16_t)(v121 ^ (uint32_t)v122) | (uint16_t)(v92 ^ 3)) == 0 ? (uint32_t)v83 : (uint32_t)(v123 + 1);
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 4) << 1)) = v123;
                        v120 = (uint32_t)v24 + 6;
                        *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 5) << 1)) = v125;
                        v24 = v120;
                        v122 = (uint32_t)v122 + 1;
                    } while ((uint16_t)(v123 + 2) <= (uint16_t)v81);
                }
                if ((uint16_t)v92 == 3) break;
                v126 = v92 + 1;
                v127 = *(uint64_u *)&local_168[48];
                v128 = v126 * v127 + *(uint64_u *)&local_168[112];
                *(uint16_u *)(v59 + ((uint64_t)(uint32_t)v120 << 1)) = v128;
                *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v120 + 1) << 1)) = v81;
                *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v120 + 2) << 1)) = v128 - 1;
                v129 = *(uint32_u *)&local_168[124];
                *(uint64_u *)&local_168[96] = (uint32_t)*(uint64_u *)&local_168[96] + *(uint32_u *)&local_168[108];
                *(uint64_u *)&local_168[88] = (uint32_t)*(uint64_u *)&local_168[88] + v127;
                v90 = v129;
                v91 = as_u32(as_f32(v91) + 1.0f);
                v92 = v126;
                v24 = (uint32_t)v120 + 3;
                v93 = (uint32_t)v93 + v129;
            }
            v130 = *(uint64_u *)&local_168[48];
            v131 = (uint32_t)v130 - 1;
            *(uint16_u *)(v59 + ((uint64_t)(uint32_t)v120 << 1)) = *(uint64_u *)&local_230[168] + (v130 << 2);
            v132 = *(uint64_u *)&local_168[112];
            v24 = (uint32_t)v120 + 3;
            *(uint64_u *)&local_168[48] = v131;
            *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v120 + 1) << 1)) = v132;
            *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v120 + 2) << 1)) = v83;
            v77 = (uint16_t)v131;
            v22 = (uint32_t)v83;
        } while ((uint16_t)v131 > *(uint16_u *)&local_168[76]);
    }
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0x3f800000;
    *(uint32_u *)&local_168[12] = v82;
    sub_1411bdee0(local_4d0, (uint16_t)v81, local_168);
    v133 = ((uint32_t)(v81 + 1) & 0xffff) - 1;
    v134 = (uint32_t)(v83 + 1) & 0xffff;
    if ((int32_t)v133 > v134) {
        v135 = v134;
        v136 = v83;
        for (;;) {
            v137 = v135 + 1;
            *(uint16_u *)(v59 + ((uint64_t)(uint32_t)v24 << 1)) = v133;
            *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 1) << 1)) = v136;
            v138 = v136 + 1;
            v139 = (uint32_t)v24 + 3;
            *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 2) << 1)) = v138;
            if (v133 > v137) {
                v24 = v139;
                v135 = v137;
                v136 = v138;
            } else {
                v24 = v139;
                break;
            }
        }
    }
    v140 = *(uint64_u *)&local_230[128];
    v141 = *(uint64_u *)&local_230[112];
    v142 = *(ptr_u *)&local_230[104];
    v143 = *(uint16_u *)&local_2f8[134];
    *(uint16_u *)(v59 + ((uint64_t)(uint32_t)v24 << 1)) = v133;
    *(uint16_u *)(v59 + ((uint64_t)(uint32_t)(v24 + 1) << 1)) = (uint32_t)v81 - 1;
    *(uint16_u *)(v59 + ((uint64_t)((uint32_t)v24 + 2) << 1)) = v83;
    *(uint64_u *)local_168 = v140;
    *(uint64_u *)&local_168[8] = v141;
    *(uint128_u *)&local_168[16] = 0;
    *(uint64_u *)&local_168[29] = 0;
    v144 = v142->f0x4_32;
    v145 = v12 - 8;
    *(uint8_t *)v145 = 0;
    v146 = v12 - 16;
    *(uint32_u *)v146 = 1;
    v147 = sub_1411bf2e0(v144, v143, 0, local_168, __unset(stack_28), __unset(stack_30));
    v148 = *(uint64_u *)&local_230[120];
    v142->f0x10_64 = v147;
    *(ptr_u *)local_230 = v59;
    *(uint64_u *)&local_230[8] = v148;
    *(uint128_u *)&local_230[16] = 0;
    *(uint64_u *)&local_230[29] = 0;
    v149 = v142->f0x0_32;
    *(uint8_t *)v145 = 0;
    *(uint32_u *)v146 = 2;
    v142->f0x8_64 = sub_1411bf2e0(v149, 2, 0, local_230, __unset(stack_28), __unset(stack_30));
    return;
}
