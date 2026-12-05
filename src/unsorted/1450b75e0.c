#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450b75e0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/140034860.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401f2f50.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1402969b0.h"
#include "unsorted/1450b8120.h"
#include "unsorted/145647140.h"

void sub_1450b75e0(struct s_1450b75e0_0 *a1, struct s_1450b75e0_1 *a2, uint64_t a3, struct s_1450b75e0_3 *a4)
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
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v52, v53, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v142, v143, v144, v145, v146, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v176, v182;
    struct s_1450b75e0_32 *v2;
    struct s_1450b75e0_33 *v3;
    struct s_1450b75e0_34 *v4, *v46;
    uint16_t v13, v47, v69, v70;
    uint64_t v14, v15, v16, v42, v43, v48, v49, v54, v72, v73, v74, v75, v76, v77, v78, v141, v147, v174,
        v175, v178, v179, v180, v181, v186;
    struct s_1450b75e0_35 *v45;
    uint32_t v50, v184, v185;
    void *v51, *v148;
    struct s_1450b75e0_38 *v177;
    struct s_1450b75e0_39 *v183;
    uint8_t local_1f8[176];
    uint8_t local_148[12];
    uint8_t local_138[80];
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
    v1 = *(uint128_t *)((void *)a1 + 96);
    v2 = (struct s_1450b75e0_32 *)a1->f0x8_64;
    v3 = (struct s_1450b75e0_33 *)a1->f0x1a8_64;
    v4 = (struct s_1450b75e0_34 *)a1->f0x170_64;
    *(uint64_u *)&local_138[56] = a3;
    v5 = v_shuffle32x4(v1, *(uint128_u *)((void *)a1 + 112), 3, 0, 7, 4);
    *(uint64_u *)&local_138[32] = v2->f0x20_64;
    v6 = v_fadd32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = v_fadd32x4(v_shuffle32x4(v1, v5, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = v_fmul32x4(v6, v6);
    v9 = (uint32_t)v7;
    v10 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
    v11 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v10), v_shuffle32x4(v7, v7, 2, 2, 6, 6));
    v12 = v_fmul32x4(v11, v_shuffle32x4(v8, v8, 3, 3, 7, 7));
    if (v4 == NULL) {
        v13 = (uint16_t)sub_1401f2f50(0, v3);
        if (v13 != 0) {
            v14 = 0;
            v15 = 32;
            do {
                v16 = *(uint64_u *)(*(uint64_u *)&local_138[32] + 120) + (v14 << 2);
                v17 = *(uint128_t *)v16;
                v18 = *(uint128_t *)(v16 + 16);
                v19 = *(uint128_t *)(v16 + 32);
                v20 = *(uint32_u *)(v16 + 40);
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = *(uint128_t *)(v16 + 48);
                v23 = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
                v25 = v_fadd32x4(v24, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
                v26 = (uint32_t)v_fcmp_olt32x4(0, v25);
                v27 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v23, v24), v25, 0, 1, 2, 7));
                v28 = rsqrtps(v27);
                v29 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 2, 0, 5, 4);
                v30 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v19, 0, 5, 2, 3);
                v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
                v32 = v_fadd32x4(v29, v31);
                v33 = v_fsub32x4(v29, v31);
                v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v35 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
                v36 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
                v37 = (uint32_t)v34;
                v38 = *(uint32_u *)v16;
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = *(uint32_u *)(v16 + 20);
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v42 = *(uint64_u *)*(uint64_u *)&local_138[56] + (v14 << 1);
                *(uint128_t *)v42 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v41, v21) & v_fcmp_olt32x4(v39, v21), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 4), v27, 4, 1, 2, 3), v_shuffle32x4(v37, v37, 0, 0, 0, 0)))));
                *(uint128_t *)(v42 + 16) = v22;
                v43 = v3->f0x28_64 + v15;
                v44 = *(uint32_u *)(v43 + 12);
                v10 = v_fmul32x4(v12, *(uint128_u *)v43);
                *(uint128_t *)(a4->f0x0_64 + v14) = v_shuffle32x4(v10, v_fmul32x4(v11, v_shuffle32x4(v44, v44, 0, 0, 0, 0)), 0, 1, 2, 4);
                v14 = v14 + 16;
                v15 = v15 + 80;
            } while ((uint32_t)v13 << 4 != v14);
        }
    } else {
        v45 = (struct s_1450b75e0_35 *)v4->f0x100_64;
        if (v45->f0x1a0_64 != 0 || v4->f0x468_64 != 0 || v4->f0x4a0_64 != 0) {
            v46 = (struct s_1450b75e0_34 *)v4->f0x4a0_64;
            v47 = *(uint16_u *)((v46 == NULL ? (uint64_t)v4 : (uint64_t)v46) + 468);
            if (v47 == 0) {
                *(uint64_u *)&local_138[64] = 0;
                v48 = (uint64_t)local_1f8;
            } else {
                __chkstk();
                v48 = (uint64_t)local_1f8 - (uint32_t)v47 * 48;
                *(uint64_u *)&local_138[64] = v48;
            }
            if (v46 != NULL) {
                *(uint64_u *)local_1f8 = *(uint64_u *)&local_138[64];
                *(uint32_u *)&local_1f8[8] = v47;
                v49 = v48 - 48;
            } else {
                *(uint64_u *)local_1f8 = *(uint64_u *)&local_138[64];
                *(uint32_u *)&local_1f8[8] = v47;
                v49 = v48 - 48;
                v46 = v4;
            }
            *(uint64_u *)(v49 + 32) = 0;
            sub_140034860(v46, 1, local_1f8, v4, 0);
            *(uint32_u *)&local_138[72] = 0;
        } else {
            *(uint64_u *)&local_138[64] = 0;
            *(uint32_u *)&local_138[72] = ((uint64_t)v45 & 0xffffffffffffff00) | 1;
        }
        v50 = v4->f0x154_32;
        *(uint128_t *)&local_1f8[160] = v12;
        *(uint128_t *)&local_1f8[144] = v11;
        *(ptr_u *)&local_138[48] = v3;
        *(ptr_u *)&local_138[24] = a4;
        *(ptr_u *)&local_138[40] = a1;
        if (v50 != 0) {
            v51 = (void *)v4->f0x158_64;
            *(ptr_u *)&local_138[16] = v51 + (uint64_t)v50 * 24;
            *(uint8_t *)&local_138[79] = ~(uint8_t)*(uint32_u *)&local_138[72];
            do {
                if (*(uint8_t *)&local_138[72] == 0) {
                    v52 = *(uint128_t *)((void *)a2 + 32);
                    v53 = *(uint128_t *)a2;
                    v54 = *(uint64_u *)&local_138[64] + ((uint32_t)((uint64_t)*(uint16_u *)(v51 + 18) * 3) << 4);
                    v55 = v_fmul32x4(v52, *(uint128_u *)(v54 + 16));
                    *(uint128_t *)&local_1f8[16] = v_fmul32x4(v52, *(uint128_u *)(v54 + 32));
                    v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                    v57 = v_fneg32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7));
                    v58 = v_fmuladd32x4(v57, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v56, v_shuffle32x4(v55, v55, 2, 0, 5, 7)));
                    v59 = v_fadd32x4(v58, v58);
                    v60 = a2->f0x4_32;
                    v61 = a2->f0xc_32;
                    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                    v63 = a2->f0x8_32;
                    v64 = a2->f0x0_32;
                    *(uint128_t *)&local_1f8[32] = v_fadd32x4(v_fmuladd32x4(v62, v59, v_fadd32x4(v55, *(uint128_u *)((void *)a2 + 16))), v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v56)));
                    v65 = *(uint128_t *)v54;
                    v66 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v67 = v_shuffle32x4(v66, v65, 0, 5, 2, 7);
                    v68 = v_shuffle32x4(v66, v65, 4, 1, 2, 7);
                    xmm15 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle64x2(v65, v66, 1, 2), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v67, v67, 3, 2, 5, 4), v_fmul32x4(v65, v62))));
                }
                v69 = *(uint16_u *)(v51 + 10);
                v70 = *(uint16_u *)(v51 + 12);
                if (v69 >= v70) goto continue_b19;
                v71 = (uint32_t)xmm15;
                *(uint128_t *)&local_1f8[48] = v_shuffle32x4(xmm15, xmm15, 1, 2, 4, 7);
                *(uint128_t *)&local_1f8[80] = v_shuffle32x4(xmm15, xmm15, 3, 3, 7, 7);
                *(uint128_t *)&local_1f8[96] = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                *(uint128_t *)&local_1f8[112] = v_shuffle32x4(xmm15, xmm15, 1, 1, 5, 5);
                *(uint128_t *)&local_1f8[128] = v_shuffle32x4(xmm15, xmm15, 2, 2, 6, 6);
                *(uint128_t *)&local_1f8[64] = v_shuffle32x4(xmm15, xmm15, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v72 = (uint64_t)v69 * 3 + 2;
                v73 = (uint64_t)((uint32_t)v69 << 5) | 0x10;
                v74 = v70 - (uint64_t)v69;
                do {
                    v75 = v4->f0x168_64 + (v72 << 1);
                    if (*(uint8_t *)v75 == 0) {
                        v76 = *(uint16_u *)(v75 - 4);
                        v77 = sub_1450b8120(*(uint64_u *)(*(uint64_u *)&local_138[40] + 368));
                        if ((*(uint8_t *)&local_138[79] & (v77 == 0)) != 0) {
                            v78 = *(uint64_u *)(*(uint64_u *)&local_138[48] + 40) + ((uint32_t)(v76 * 5) << 4);
                            v79 = *(uint128_t *)v78;
                            v80 = *(uint32_u *)(v78 + 12);
                            v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                            v82 = v_fadd32x4(v79, v79);
                            v83 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                            v84 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                            v85 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
                            v86 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
                            v87 = v_fmuladd32x4(v84, v82, v_fmul32x4(v85, v81));
                            v88 = v_fmuladd32x4(v_fneg32x4(v81), v86, v_fmul32x4(v83, v82));
                            v89 = v_fmuladd32x4(v_fneg32x4(v86), v84, v_fneg32x4(v_fmuladd32x4(v83, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v90 = v_shuffle32x4(v87, v88, 0, 5, 2, 3);
                            v91 = v_shuffle32x4(v89, v87, 0, 5, 2, 3);
                            v92 = v_shuffle32x4(v91, v90, 0, 4, 1, 5);
                            v93 = v_shuffle32x4(v88, v89, 0, -1, 5, -1);
                            v94 = v_shuffle32x4(v_shuffle32x4(v88, v89, 2, 6, 3, 7), v_shuffle32x4(v87, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v95 = v_shuffle32x4(v92, v93, 0, 4, 1, 5);
                            v96 = v_shuffle32x4(v92, v93, 2, 6, 3, 7);
                            v97 = v_fmuladd32x4(v94, v94, v_fmuladd32x4(v96, v96, v_fmul32x4(v95, v95)));
                            v98 = rsqrtps(v97);
                            v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v101 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98);
                            v102 = (uint32_t)v101;
                            v103 = v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v88, v91, 4, 5, 2, 3));
                            v104 = v_fmul32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle32x4(v87, v_shuffle32x4(v88, v89, 0, 5, 2, 3), 4, 5, 2, 3));
                            v105 = v_fmul32x4(v_shuffle32x4(v89, v90, 4, 5, 2, 3), v_shuffle32x4(v101, v101, 2, 2, 6, 6));
                            v106 = v_shuffle32x4(v105, v_shuffle32x4(v103, v104, 0, 5, 2, 3), 4, 5, 2, 3);
                            v107 = v_shuffle32x4(v_shuffle32x4(v103, v104, 4, 5, 2, 3), v105, 0, 5, 2, 3);
                            v108 = v_shuffle32x4(v107, v107, 1, 2, 4, 4);
                            v109 = v_fadd32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 6), v_shuffle32x4(v106, v106, 1, 2, 4, 5));
                            v110 = v_fadd32x4(v109, v_shuffle32x4(v106, v106, 0, 1, 6, 4));
                            v111 = *(uint128_t *)&local_1f8[64];
                            v112 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v106, v109), v110, 0, 1, 2, 7));
                            v113 = (uint32_t)v_fcmp_olt32x4(0, v110);
                            v114 = rsqrtps(v112);
                            v115 = v_shuffle32x4(v104, v104, 1, 1, 5, 5);
                            v116 = v_shuffle32x4(v105, v105, 2, 2, 6, 6);
                            v117 = v_shuffle32x4(v_shuffle32x4(v104, v105, 4, 5, 2, 3), v103, 2, 0, 5, 4);
                            v118 = (uint32_t)v103;
                            v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
                            v120 = v_fadd32x4(v117, v108);
                            v121 = v_fsub32x4(v117, v108);
                            v122 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v123 = v_shuffle32x4(v120, v121, 4, 1, 2, 3);
                            v124 = v_shuffle32x4(v120, v121, 0, 5, 2, 3);
                            v125 = (uint32_t)v122;
                            v126 = *(uint128_t *)&local_1f8[80];
                            v127 = *(uint128_t *)&local_1f8[48];
                            v128 = v_select32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v122, v122, 3, 3, 7, 7), v_shuffle32x4(v121, v112, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v119, v116) & v_fcmp_olt32x4(v115, v116), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v120, v121, 1, 0, 6, 6), v112, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v119, v115), v_fmul32x4(v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v124, v124, 1, 2), v112, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v123, v123, 0, 2, 5, 4), v112, 4, 1, 2, 3)))));
                            v129 = v_fmul32x4(v128, v128);
                            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                            v132 = rsqrtps(v131);
                            v133 = v_select32x4(v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), 0), v_fmul32x4(v128, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132)), u128(0x3f80000000000000, 0x0));
                            v134 = v_fmul32x4(*(uint128_t *)&local_1f8[16], *(uint128_u *)(v78 + 16));
                            v135 = v_fmuladd32x4(v111, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v127));
                            v136 = v_fadd32x4(v135, v135);
                            v137 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v138 = v_shuffle32x4(v137, v133, 0, 5, 2, 7);
                            v139 = v_fmuladd32x4(v_shuffle32x4(v138, v138, 3, 2, 5, 4), *(uint128_u *)&local_1f8[96], v_fmul32x4(v126, v133));
                            v140 = v_shuffle32x4(v137, v133, 4, 1, 2, 7);
                            v141 = *(uint64_u *)*(uint64_u *)&local_138[56] + v73;
                            *(uint128_t *)v141 = v_fmuladd32x4(v111, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmuladd32x4(v127, v_shuffle32x4(v136, v136, 2, 0, 5, 7), v_fmuladd32x4(v126, v136, v_fadd32x4(v134, *(uint128_u *)&local_1f8[32]))));
                            v142 = v_fmuladd32x4(v_shuffle32x4(v140, v140, 1, 0, 7, 6), *(uint128_u *)&local_1f8[128], v_fmuladd32x4(v_shuffle64x2(v133, v137, 1, 2), *(uint128_u *)&local_1f8[112], v139));
                            v143 = v_fmul32x4(v142, v142);
                            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                            v146 = rsqrtps(v145);
                            *(uint128_t *)(v141 - 16) = v_fmul32x4(v142, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146));
                            goto continue_b18;
                        }
                    }
                    v147 = *(uint64_u *)(*(uint64_u *)&local_138[32] + 120) + (v73 << 1);
                    v148 = (void *)(v147 - 32);
                    v149 = *(uint128_t *)v148;
                    v150 = *(uint128_t *)(v147 - 16);
                    v151 = *(uint128_t *)v147;
                    v152 = *(uint32_u *)(v147 - 12);
                    v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
                    v154 = *(uint128_t *)(v147 + 16);
                    v155 = v_shuffle32x4(v151, v_shuffle32x4(v149, v150, 0, 5, 2, 3), 4, 5, 2, 3);
                    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 6), v_shuffle32x4(v155, v155, 1, 2, 4, 5));
                    v157 = v_fadd32x4(v156, v_shuffle32x4(v155, v155, 0, 1, 6, 4));
                    v158 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v155, v156), v157, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v159 = rsqrtps(v158);
                    v160 = v_shuffle32x4(v_shuffle32x4(v150, v151, 4, 5, 2, 3), v149, 2, 0, 5, 4);
                    v161 = v_shuffle32x4(v_shuffle32x4(v149, v150, 4, 5, 2, 3), v151, 0, 5, 2, 3);
                    v162 = v_shuffle32x4(v161, v161, 1, 2, 4, 4);
                    v163 = v_fadd32x4(v160, v162);
                    v164 = v_fsub32x4(v160, v162);
                    v165 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v166 = v_shuffle32x4(v163, v164, 4, 1, 2, 3);
                    v167 = v_shuffle32x4(v163, v164, 0, 5, 2, 3);
                    v168 = (uint32_t)v165;
                    v169 = *(uint32_u *)(v147 + 8);
                    v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
                    v171 = *(uint32_u *)v148;
                    v172 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
                    v173 = (uint32_t)v_fcmp_olt32x4(0, v157);
                    v174 = *(uint64_u *)*(uint64_u *)&local_138[56] + v73;
                    *(uint128_t *)(v174 - 16) = v_select32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v165, v165, 3, 3, 7, 7), v_shuffle32x4(v164, v158, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v153, v170) & v_fcmp_olt32x4(v172, v170), v_fmul32x4(v_shuffle32x4(v165, v165, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v163, v164, 1, 0, 6, 6), v158, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v172, v153), v_fmul32x4(v_shuffle32x4(v165, v165, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v167, v167, 1, 2), v158, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v166, v166, 0, 2, 5, 4), v158, 4, 1, 2, 3), v_shuffle32x4(v168, v168, 0, 0, 0, 0)))));
                    *(uint128_t *)v174 = v154;
                continue_b18:
                    v72 = v72 + 3;
                    v73 = v73 + 32;
                    v74 = v74 - 1;
                } while (v74 != 0);
            continue_b19:
                v51 = v51 + 24;
            } while ((uint64_t)v51 != *(uint64_u *)&local_138[16]);
        }
        a1 = *(ptr_u *)&local_138[40];
        v175 = sub_1401f2f50(a1->f0x170_64, a1->f0x1a8_64);
        v176 = *(uint128_t *)&local_1f8[144];
        v10 = *(uint128_t *)&local_1f8[160];
        a4 = *(ptr_u *)&local_138[24];
        v177 = *(ptr_u *)&local_138[48];
        if ((uint16_t)v175 != 0) {
            v178 = 0;
            v179 = 0;
            v180 = (uint16_t)v175;
            do {
                v181 = v177->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v4->f0x168_64 + v178) * 5) << 4);
                v182 = *(uint32_u *)(v181 + 44);
                *(uint128_t *)(a4->f0x0_64 + v179) = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(v181 + 32)), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v176), 0, 1, 2, 4);
                v178 = v178 + 6;
                v179 = v179 + 16;
                v180 = v180 - 1;
            } while (v180 != 0);
        }
    }
    v183 = *(ptr_u *)&local_138[56];
    v184 = v183->f0x8_32;
    *(uint64_u *)local_148 = v183->f0x0_64;
    *(uint32_u *)&local_148[8] = v184;
    v185 = a4->f0x8_32;
    *(uint64_u *)local_138 = a4->f0x0_64;
    *(uint32_u *)&local_138[8] = v185;
    v186 = *(uint64_u *)(a1->f0x0_64 + 1520);
    if (v186 != (uint64_t)class_146535930__vf190) {
        ((fn_t)v186)(a1, local_138, local_148, v10);
    } else {
        class_146535930__vf190((struct class_146535930 *)a1, local_138, local_148);
    }
    return;
}
