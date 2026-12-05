#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b92a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140084d70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1403d2d10.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1404f15a0.h"
#include "unsorted/140771450.h"
#include "unsorted/14077ae70.h"
#include "unsorted/1407cc710.h"
#include "unsorted/1409fc8b0.h"
#include "unsorted/140b27800.h"
#include "unsorted/1411a5670.h"
#include "unsorted/1413653f0.h"
#include "unsorted/1416670a0.h"
#include "unsorted/14178d820.h"
#include "unsorted/142074c90.h"
#include "unsorted/142074d90.h"
#include "unsorted/1420804a0.h"
#include "unsorted/142080740.h"
#include "unsorted/143ad8f20.h"
#include "unsorted/143ad9540.h"
#include "unsorted/143ad9550.h"
#include "unsorted/143ad9590.h"
#include "unsorted/143bb74e0.h"
#include "unsorted/143bb9ce0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1452bc290.h"
#include "unsorted/1452bc2a0.h"
#include "unsorted/1453bd530.h"
#include "unsorted/1453bdff0.h"
#include "unsorted/145647140.h"

int8_t sub_1416b92a0(void)
{
    sub_1416b92b0();
    return 1;
}

void sub_1416b92b0(void)
{
    struct s_1416b92b0_32 *v1;
    struct s_1416b92b0_33 *v2;
    struct s_1416b92b0_34 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1416b92b0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1416b92b0_34 *)v2->f0x2148_64;
            if (v3 != NULL) {
                sub_1416b9300(v1, v3);
                v3->f0x3049c_32 = 1;
            }
        }
    }
    return;
}

void sub_1416b9300(struct s_1416b9430_1 *a1, struct s_1416b9300_1 *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[336];

    a2->f0x2aa84_32 = 0;
    sub_1416b9430(local_198, a1, a2);
    *(uint128_t *)((void *)a2 + 0x30780) = *(uint128_t *)&local_198[112];
    local_1b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_1b8, &local_1a8);
    *(uint128_t *)((void *)a2 + 0x30790) = v_fsub32x4(*(uint128_t *)&local_198[112], local_1a8);
    v1 = *(v256_u *)&local_198[192];
    *(v256_u *)((void *)a2 + 0x307e0) = *(v256_u *)&local_198[224];
    *(v256_u *)((void *)a2 + 0x307c0) = v1;
    *(uint128_t *)((void *)a2 + 0x307b0) = *(uint128_t *)&local_198[320];
    v2 = *(uint128_t *)&local_198[32];
    v3 = *(uint128_t *)&local_198[48];
    v4 = *(uint128_t *)local_198;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    a2->f0x307a0_f32 = f32_sqrt(f32_max_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))));
    sub_1416b9530(a1, a2, local_198, (void *)a2 + 0x15b00, (void *)a2 + 0x16980);
    return;
}

void sub_1416b9430(struct s_14178d820_0 *a1, struct s_1416b9430_1 *a2, struct s_1416b9430_2 *a3)
{
    struct s_1416b9430_32 *v1;
    uint32_t v2;
    struct s_1416b9430_33 *v3;
    int32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_1416b9430_34 *v8;
    uint8_t v9;

    v1 = (struct s_1416b9430_32 *)sub_14077b010(a3->f0x15348_64, a3->f0x15350_16, 0xeedcf721);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_1416b9430_33 *)v1->f0xb8_64;
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v4 = v3->f0x13c0_32;
            if (v4 == 0) {
                v2 = 1;
            } else {
                v5 = (void *)v3 + 16;
                v6 = 0;
                v7 = (int64_t)v4 * 1008;
                do {
                    v6 = *(uint32_u *)(v5 + 16) == 0xfa1e0442 ? (uint64_t)v5 : v6;
                    v5 = v5 + 1008;
                    v7 = v7 - 1008;
                } while (v7 != 0);
                if (v6 == 0) {
                    v2 = 1;
                } else {
                    v2 = *(uint32_u *)(v6 + 952);
                }
            }
        }
    }
    v8 = (struct s_1416b9430_34 *)sub_1450bd950(a2->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x12_8 & 1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a3 + 0x35bb0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~v9 & (a3->f0x35bdc_8 != 2)) != 0) {
        sub_14178d820(a1, a2, a3, v2); return;
    }
    sub_143ad8f50(a1, a3); return;
}

void sub_1416b9530(void *a1, void *a2, struct s_1416b9530_2 *a3, void *a4, uint64_t a5)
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
    void *v1, *v3, *v17, *v30, *v34, *v49, *v50, *v53, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v79, *v82, *v89, *v111, *v114, *v127, *v139,
        *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155,
        *v156, *v157, *v159, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172,
        *v173, *v174, *v175, *v176, *v177;
    struct s_1416b9530_32 *v2;
    uint32_t v4, v5, v27, v29, v32, v48, v52, v76, v80, v81, v83, v84, v85, v87, v88, v91, v92, v93, v94,
        v104, v105, v106, v109, v110, v112, v113, v116, v117, v118, v119, v120, v122, v123, v124, v125,
        v126, v128, v129, v130, v140, v160;
    uint64_t v6, v7, v8, v12, v14, v18, v25, v28, v33, v37, v42, v45, v46, v54, v108, v121, v131, v132,
        v136, v137, v138, v141, v158, v161;
    struct s_1416b9530_33 *v9;
    struct s_1409fccc0_0 *v10;
    struct s_1416b9530_34 *v11;
    uint8_t v13, v39, v40, v41, v107;
    uint128_t v15, v16, v19, v20, v21, v22, v23, v24, v36, v44, v71, v73, v74, v77, v86, v90, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v115, v133, v134, v135;
    struct s_1416b9530_35 *v26;
    struct s_1416b9530_39 *v31;
    struct s_1453bdff0_0 *v35;
    struct s_1416b9530_41 *v38;
    bool v43;
    struct s_1416b9530_43 *v47;
    struct s_1453bd530_0 *v51;
    float v72, v75;
    struct s_1416b9530_38 *v78;
    uint8_t local_bcc8[576];
    uint64_t local_ba88;
    uint8_t local_860[16];
    uint8_t local_850[168];
    uint8_t local_5a8[24];
    uint8_t local_588[576];
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint8_t local_2e8[41];
    uint8_t local_2b8[48];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[12];
    uint8_t local_248[80];
    uint8_t local_1f8[12];
    uint8_t local_1e8[40];
    uint8_t local_1c0[88];
    uint8_t local_168[32];
    uint8_t local_148[42];
    uint8_t local_118[48];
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
    __chkstk();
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
    *(ptr_u *)&local_118[16] = a1;
    *(ptr_u *)&local_168[24] = a2;
    *(ptr_u *)&local_248[56] = a4;
    *(uint128_t *)local_2e8 = 0;
    *(uint128_t *)local_168 = 0;
    *(ptr_u *)&local_2e8[16] = &local_ba88;
    local_ba88 = 1900;
    *(ptr_u *)&local_2e8[24] = local_168;
    *(uint8_t *)&local_2e8[40] = 0;
    *(ptr_u *)&local_2e8[32] = a4;
    *(ptr_u *)&local_860[8] = local_850;
    *(uint64_u *)local_860 = 10;
    *(uint64_u *)&local_850[160] = 32;
    v1 = (void *)a3 + 192;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a3 + 208) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a3 + 224) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a3 + 240) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    sub_14045cd90(local_860, v1, (void *)a3 + 320, 2);
                }
            }
        }
    }
    v2 = (struct s_1416b9530_32 *)a5;
    *(v256_u *)&local_2b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
    __chkstk();
    sub_142074c90(local_2b8, local_bcc8, local_860);
    v3 = *(ptr_u *)&local_860[8];
    v4 = *(uint32_u *)&local_860[4];
    *(uint64_u *)&local_168[16] = v4;
    v5 = (uint32_t)sub_142080740(v4, v3);
    v6 = (uint32_t)(((uint64_t)v5 << 1) + 15) & 0xfffffff0;
    __chkstk();
    v7 = (uint64_t)local_bcc8 - v6;
    __chkstk();
    v8 = v7 - v6;
    *(v256_u *)&local_1c0[36] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c0[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c0[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1c0[16] = v7;
    v9 = *(ptr_u *)&g_149975a58;
    *(uint32_u *)local_1c0 = v5;
    *(uint64_u *)&local_1c0[40] = v8;
    *(uint32_u *)&local_1c0[24] = v5;
    *(ptr_u *)&local_1c0[48] = a3;
    *(ptr_u *)&local_1c0[56] = local_2b8;
    *(ptr_u *)&local_1c0[80] = local_2e8;
    v10 = (struct s_1409fccc0_0 *)v9->f0x8_64;
    v11 = (struct s_1416b9530_34 *)sub_142074d90(*(uint64_u *)&local_118[16], *(uint64_u *)&local_168[24]);
    *(ptr_u *)&local_118[40] = v11;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0xe0_32;
        v14 = sub_1409fccc0(v10, v11->f0x80_32, 0);
        *(uint64_u *)&local_1c0[72] = v14;
        if (v14 == 0) {
            v12 = 0;
        } else {
            *(ptr_u *)(v8 - 16) = local_1c0;
            *(ptr_u *)(v8 - 8) = local_2b8;
            sub_140b27800(v11, a3, v2, v13, __unset(stack_28), __unset(stack_30));
            v12 = 1;
        }
    }
    sub_143bb78e0(&local_288);
    v15 = local_288;
    v16 = *(uint128_t *)&a3->f0x30_64;
    v17 = *(ptr_u *)&local_118[16];
    sub_141365f20(a3, v17, local_258, local_1f8);
    local_2f8 = *(uint128_t *)(v17 + 112);
    sub_144dc3790(&local_2f8, &local_278);
    v18 = *(uint64_u *)&local_168[16];
    *(ptr_u *)&local_5a8[16] = local_588;
    *(uint64_u *)local_5a8 = 8;
    *(uint64_u *)local_588 = 0x8080808080808080;
    *(uint64_u *)&local_588[8] = 0x8080808080808080;
    *(uint64_u *)&local_588[80] = 0x8080808080808080;
    *(uint64_u *)&local_588[88] = 0x8080808080808080;
    *(uint64_u *)&local_588[160] = 0x8080808080808080;
    *(uint64_u *)&local_588[168] = 0x8080808080808080;
    *(uint64_u *)&local_588[240] = 0x8080808080808080;
    *(uint64_u *)&local_588[248] = 0x8080808080808080;
    *(uint64_u *)&local_588[320] = 0x8080808080808080;
    *(uint64_u *)&local_588[328] = 0x8080808080808080;
    *(uint64_u *)&local_588[400] = 0x8080808080808080;
    *(uint64_u *)&local_588[408] = 0x8080808080808080;
    *(uint64_u *)&local_588[480] = 0x8080808080808080;
    *(uint64_u *)&local_588[488] = 0x8080808080808080;
    *(uint64_u *)&local_588[560] = 0x8080808080808080;
    *(uint64_u *)&local_588[568] = 0x8080808080808080;
    if (v18 != 0) {
        v19 = v_fmul32x4(v15, v15);
        *(uint64_u *)&local_248[16] = v12;
        *(ptr_u *)&local_118[32] = a3;
        *(ptr_u *)&local_248[32] = v3;
        *(ptr_u *)&local_248[40] = v10;
        *(ptr_u *)&local_248[48] = (void *)v2 + 0x14100;
        *(ptr_u *)&local_248[64] = (void *)v2 + 0x14108;
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = v_fmul32x4(v16, v16);
        v25 = 0;
        for (;;) {
            if (v2->f0x14104_32 == v2->f0x14100_32) break;
            *(uint64_u *)&local_248[24] = v25;
            v26 = v3 + (v25 << 4);
            sub_1411a6c10(local_308, *(uint32_u *)v26);
            v27 = *(uint32_u *)v26;
            v28 = sub_1409fccc0(v10, v27, 0);
            *(uint64_u *)&local_1c0[72] = v28;
            if (v28 == 0) goto continue_b110;
            sub_143ad9540(*(uint64_u *)&local_2b8[16], *(uint8_t *)&local_2b8[40], v27);
            v29 = *(uint32_u *)((void *)v26 + 12);
            v30 = *(ptr_u *)&local_118[40];
            *(ptr_u *)&local_118[24] = v26;
            if (v29 != 1) {
                *(uint64_u *)&local_1c0[64] = 0;
                if ((uint32_t)sub_1403d3a30() != 0 && v2->f0x14104_32 != v2->f0x14100_32) {
                    v31 = *(ptr_u *)&local_1c0[72];
                    *(ptr_u *)&local_118[8] = v31;
                    v32 = v31->f0x4_32;
                    if (v32 != 0) {
                        *(uint64_u *)&local_248[72] = ((uint64_t)v32 << 5) + ((uint64_t)v32 << 7);
                        v33 = 0;
                        while (v2->f0x14104_32 != v2->f0x14100_32) {
                            v34 = (void *)(*(uint64_u *)(*(uint64_u *)&local_118[8] + 8) + v33);
                            if ((uint8_t)sub_1403d3a40(v34) == 0) goto continue_b135;
                            v35 = *(ptr_u *)&local_1c0[48];
                            local_268 = *(uint128_u *)(v34 + 56);
                            if ((uint8_t)sub_1453bdff0(v35, &local_268) == 0) goto continue_b135;
                            v36 = *(uint128_u *)&local_1c0[72];
                            v37 = *(uint64_u *)&local_1c0[64];
                            v38 = *(ptr_u *)&local_1c0[56];
                            *(ptr_u *)local_148 = v34;
                            *(uint128_u *)&local_148[8] = v36;
                            *(uint8_t *)&local_148[24] = *(uint8_t *)&local_148[24] | 1;
                            *(uint64_u *)&local_148[32] = v37;
                            *(uint16_u *)&local_148[40] = 0xffff;
                            v39 = v38->f0x28_8;
                            if ((v39 & 1) == 0) {
                                v40 = v39;
                                v41 = 0;
                            } else {
                                v42 = ((fn_t)*(uint64_u *)v38->f0x0_64)(local_148, &local_268);
                                v38 = *(ptr_u *)&local_1c0[56];
                                v40 = v38->f0x28_8;
                                v41 = v42;
                            }
                            if ((v40 & 4) != 0) {
                                v41 = v41 | (uint8_t)sub_143bbfad0(*(uint64_u *)(v38->f0x10_64 + 16), *(uint16_u *)&local_148[40], __noarg, __noarg);
                            }
                            if ((v40 & 8) != 0) {
                                v43 = (v41 | (uint8_t)sub_143bbe5f0(v38->f0x18_64, local_148)) == 0;
                            } else {
                                v43 = v41 == 0;
                            }
                            v26 = *(ptr_u *)&local_118[24];
                            if (v43) goto continue_b135;
                            v44 = *(uint128_u *)&local_1c0[64];
                            v45 = *(uint64_u *)&local_1c0[80];
                            *(ptr_u *)local_1e8 = v34;
                            *(uint128_u *)&local_1e8[8] = v_shuffle32x4(v44, v44, 2, 3, 0, 1);
                            *(uint8_t *)&local_1e8[24] = 1;
                            *(uint64_u *)&local_1e8[32] = v45;
                            sub_140771450(local_148, local_1e8);
                            v46 = sub_144eae720(local_148);
                            if (v46 == 0) goto continue_b135;
                            v47 = *(ptr_u *)v46;
                            if (v47 == NULL) goto continue_b135;
                            if ((v47->f0x18_32 != -1 && (v47->f0x1c_32 != -1 || v47->f0x10_64 != -1)) || (v47->f0x28_32 != -1 && (v47->f0x2c_32 != -1 || v47->f0x20_64 != -1))) {
                                v48 = v2->f0x14104_32;
                                v49 = *(ptr_u *)&local_248[64];
                                v2->f0x14104_32 = v48 + 1;
                                v50 = v49 + (uint64_t)v48 * 40;
                                *(uint64_u *)(v50 + 32) = *(uint64_u *)&local_148[32];
                                *(v256_u *)v50 = *(v256_u *)local_148;
                            }
                        continue_b135:
                            v30 = *(ptr_u *)&local_118[40];
                            v33 = v33 + 160;
                            if (*(uint64_u *)&local_248[72] == v33) break;
                        }
                    }
                }
                v51 = *(ptr_u *)(*(uint64_u *)&local_1c0[72] + 1744);
                if (v51 != NULL) {
                    sub_1453bd530(v51, local_1c0, *(uint64_u *)&local_248[48]);
                }
            }
            if (v26->f0x4_32 == 0) {
                if (*(uint32_u *)(*(uint64_u *)&local_118[24] + 8) == 0) goto L_b109;
            }
            v52 = *(uint32_u *)local_5a8;
            if (v52 != 0) {
                v53 = *(ptr_u *)&local_5a8[16];
                v54 = 0;
                do {
                    v55 = v53 + v54;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = v55 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = v55 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = v55 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = v55 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = v55 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = v55 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = v55 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = v55 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = v55 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = v55 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = v55 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = v55 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = v55 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = v55 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = v55 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v54 = v54 + 80;
                } while (((uint64_t)v52 << 4) + ((uint64_t)v52 << 6) != v54);
            }
            v71 = *(uint32_u *)local_1f8;
            v72 = *(float_u *)&local_1f8[4];
            v73 = *(uint32_u *)local_258;
            v74 = *(uint64_u *)&local_258[4];
            v75 = *(float_u *)&local_1f8[8];
            *(uint32_u *)&local_5a8[4] = 0;
            v76 = 0;
            v77 = __clobbered_xmm2;
            do {
                if (v2->f0x14104_32 == v2->f0x14100_32) break;
                sub_1407cc710(local_118);
                sub_1420804a0(*(uint64_u *)&local_1c0[72], v76, local_118);
                sub_1404b3170(*(uint64_u *)local_118, local_1e8);
                v78 = *(ptr_u *)local_1e8;
                *(uint32_u *)&local_118[8] = (uint32_t)1 << ((uint8_t)v76 & 0x1f);
                for (;;) {
                    sub_1452bc290(*(uint64_u *)local_118, local_148);
                    if (*(uint64_u *)local_148 == (uint64_t)v78) break;
                    if (v2->f0x14104_32 == v2->f0x14100_32) break;
                    if (v78 != NULL) {
                        v79 = (void *)(v78->f0x8_64 & 0xfffffffffffffff0);
                        if ((((v30 == v78) & *(uint8_t *)&local_248[16]) | (v79 == NULL)) == 0) {
                            if ((*(uint32_u *)(*(uint64_u *)&local_118[24] + ((uint64_t)(v76 >> 5) << 2) + 4) & *(uint32_u *)&local_118[8]) == 0) {
                                v80 = v78->f0x84_32;
                                v81 = *(uint32_u *)local_5a8;
                                if (v81 != 0) {
                                    v82 = *(ptr_u *)&local_5a8[16];
                                    v83 = ((v80 >> 16) ^ v80) * 0x85ebca6b;
                                    v84 = ((v83 >> 13) ^ v83) * 0xc2b2ae35;
                                    v85 = (v84 >> 16) ^ v84;
                                    v86 = (uint8_t)v85 & 0x7f;
                                    v87 = v85 >> 7;
                                    for (;;) {
                                        v88 = v87 & (v81 - 1);
                                        v89 = v82 + (uint64_t)v88 * 80;
                                        v90 = *(uint128_t *)v89;
                                        v77 = v_eq8x16(v90, v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
                                        v91 = movemask8x16(v77);
                                        if (v91 != 0) {
                                            v92 = (uint16_t)v91;
                                            do {
                                                v93 = ctz32(v92);
                                                if (*(uint32_u *)(v89 + ((uint64_t)v93 << 2) + 16) == v80) {
                                                    if ((v93 | (v88 << 4)) != -1) goto L_b98;
                                                    goto break_b73;
                                                }
                                                v94 = (v92 - 1) & v92;
                                                v92 = v94;
                                            } while (v92 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0)) != 0) break;
                                        v87 = v88 + 1;
                                    }
                                }
                            break_b73:
                                sub_1404f15a0(local_248, v80, v77);
                                v95 = *(uint32_u *)&local_248[8];
                                v96 = local_278;
                                v97 = v_fsub32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_288, v_shuffle32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fadd32x4(*(uint128_t *)local_248, *(uint128_u *)(*(uint64_u *)&local_1c0[72] + 1728)), 4, 5, 2, 3)), v96);
                                v98 = v_fmul32x4(v97, v97);
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) > as_f32((uint32_t)v_fmul32x4(v23, v23)))) {
                                    *(uint64_u *)local_148 = 0x7f7fffff7f7fffff;
                                    *(uint64_u *)&local_148[8] = 0x7f7fffff7f7fffff;
                                    *(uint64_u *)&local_148[16] = 0xff7fffffff7fffff;
                                    *(uint64_u *)&local_148[24] = 0xff7fffffff7fffff;
                                    sub_144f412b0(v79, local_148);
                                    v99 = *(uint128_t *)local_148;
                                    v100 = *(uint128_t *)&local_148[16];
                                    v101 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v100, v99), v_fneg32x4(v96));
                                    v102 = v_fmul32x4(v101, v101);
                                    v77 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v77) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
                                        v103 = v_shuffle32x4(v_shuffle32x4(v73, v99, 0, 0, 4, 4), v74, 0, 3, 4, 5);
                                        v77 = v_shuffle32x4(v103, v103, 0, 2, 7, 5);
                                        if ((v_fcmp_olt32x4(v_shuffle32x4(v100, v71, 0, 1, 2, 4), v77) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            if (!(as_f32((uint32_t)v_shuffle32x4(v99, v99, 1, 1, 3, 3)) > v72)) {
                                                if (!(as_f32((uint32_t)v_shuffle64x2(v99, v99, 1, 2)) > v75)) {
                                                    a3 = *(ptr_u *)&local_118[32];
                                                    v30 = *(ptr_u *)&local_118[40];
                                                    goto L_b63;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v104 = ((v80 >> 16) ^ v80) * 0x85ebca6b;
                                    v105 = ((v104 >> 13) ^ v104) * 0xc2b2ae35;
                                    v106 = (v105 >> 16) ^ v105;
                                    v107 = (uint8_t)v106 & 0x7f;
                                    v108 = v81;
                                    v109 = ((uint64_t)v106 & 0xffffffffffffff00) | v107;
                                    for (;;) {
                                        if ((uint32_t)v108 == 0) {
                                            v110 = 0;
                                        } else {
                                            v111 = *(ptr_u *)&local_5a8[16];
                                            v112 = v108 - 1;
                                            v113 = (v106 >> 7) & v112;
                                            for (;;) {
                                                v114 = v111 + (uint64_t)v113 * 80;
                                                v115 = *(uint128_t *)v114;
                                                v116 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v107, (uint128_t)v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v115));
                                                if (v116 != 0) {
                                                    v117 = (uint16_t)v116;
                                                    for (;;) {
                                                        v118 = ctz32(v117);
                                                        if (*(uint32_u *)(v114 + ((uint64_t)v118 << 2) + 16) == v80) {
                                                            v119 = (uint32_t)v108 << 4;
                                                            v120 = v118 | (v113 << 4);
                                                            if (v120 == v119) {
                                                                v77 = __clobbered_xmm2;
                                                                goto L_b98;
                                                            }
                                                            v121 = v120;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v111 + (uint64_t)((uint32_t)v121 >> 4) * 80 + ((uint32_t)v121 & 0xf)))) {
                                                                    v77 = __clobbered_xmm2;
                                                                    goto L_b98;
                                                                }
                                                                if (v119 - 1 == (uint32_t)v121) {
                                                                    v77 = __clobbered_xmm2;
                                                                    goto L_b98;
                                                                }
                                                                v121 = (uint32_t)(v121 + 1);
                                                            }
                                                        }
                                                        v122 = (v117 - 1) & v117;
                                                        if (v122 == 0) break;
                                                        v117 = v122;
                                                    }
                                                }
                                                v123 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                                                if (v123 != 0) break;
                                                v113 = (v113 + 1) & v112;
                                            }
                                            v124 = *(uint32_u *)&local_5a8[4];
                                            if (v124 != (uint32_t)v108 * 1392 / 100) break;
                                            v110 = v124;
                                        }
                                        sub_143ad9590(local_5a8, v110 << 1);
                                        v108 = *(uint32_u *)local_5a8;
                                        v109 = v109;
                                    }
                                    v125 = ctz32(v123);
                                    *(uint8_t *)(v114 + v125) = v109;
                                    *(uint32_u *)&local_5a8[4] = *(uint32_u *)&local_5a8[4] + 1;
                                    v126 = (v113 << 4) | v125;
                                    v127 = *(ptr_u *)&local_5a8[16];
                                    v128 = *(uint32_u *)local_5a8 << 4;
                                    if (v126 == v128) {
                                        v129 = v126;
                                    } else {
                                        v129 = v126;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v127 + (uint64_t)(v129 >> 4) * 80 + (v129 & 0xf)))) break;
                                            v130 = v129 + 1;
                                            if (v128 == v130) {
                                                v129 = v128;
                                                break;
                                            }
                                            v129 = v130;
                                        }
                                    }
                                    *(uint32_u *)(v127 + (uint64_t)(v129 >> 4) * 80 + ((uint64_t)(v129 & 0xf) << 2) + 16) = v80;
                                    v77 = __clobbered_xmm2;
                                }
                            L_b98:
                                v30 = *(ptr_u *)&local_118[40];
                                a3 = *(ptr_u *)&local_118[32];
                                goto L_b99;
                            }
                        L_b63:
                            *(ptr_u *)(v8 - 16) = local_1c0;
                            *(ptr_u *)(v8 - 8) = local_2b8;
                            sub_140b27800(v78, a3, v2, (uint8_t)v76, __unset(stack_28), __unset(stack_30));
                            v78 = *(ptr_u *)local_1e8;
                            v77 = __clobbered_xmm2;
                        L_b99:
                            if (v78 == NULL) goto L_b101;
                        }
                        v78 = (struct s_1416b9530_38 *)v78->f0x10_64;
                        *(ptr_u *)local_1e8 = v78;
                        continue;
                    }
                L_b101:
                    v131 = *(uint64_u *)&local_1e8[8];
                    if (((((uint8_t)v131 & 1) == 0) | (v131 < 2)) != 0) {
                        v78 = NULL;
                    } else {
                        v132 = v131 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_1e8[8] = v132;
                        v78 = *(ptr_u *)v132;
                        *(ptr_u *)local_1e8 = v78;
                    }
                }
                sub_1452bc2a0(*(uint64_u *)local_118);
                v76 = v76 + 1;
            } while (v76 != 53);
        L_b109:
            sub_143ad9550(local_2b8);
            v3 = *(ptr_u *)&local_248[32];
            v10 = *(ptr_u *)&local_248[40];
        continue_b110:
            v25 = *(uint64_u *)&local_248[24] + 1;
            if (v25 == *(uint64_u *)&local_168[16]) break;
        }
    }
    if (v2->f0x14104_32 == v2->f0x14100_32) {
        if (a3->f0x160_8 == 0) {
            v2->f0x14104_32 = 0;
            v133 = v_fmul32x4((uint128_t)a3->f0x20_64, u128(0x3f4000003f000000, 0x3f4000003f000000));
            v134 = v_fmul32x4((uint128_t)a3->f0x10_64, u128(0x3f4000003f000000, 0x3f4000003f000000));
            v135 = v_fmul32x4((uint128_t)a3->f0x0_64, u128(0x3f4000003f000000, 0x3f4000003f000000));
            a3->f0x30_64 = v_fmul32x4((uint128_t)a3->f0x30_64, u128(0x3f4000003f000000, 0x3f4000003f000000));
            a3->f0x20_64 = v133;
            a3->f0x10_64 = v134;
            a3->f0x0_64 = v135;
            a3->f0x160_8 = 1;
            v136 = *(uint64_u *)&local_118[16];
            v137 = *(uint64_u *)&local_168[24];
            v138 = *(uint64_u *)&local_248[56];
            *(ptr_u *)(v8 - 16) = v2;
            sub_1416b9530(v136, v137, a3, v138, __unset(stack_28));
        }
    }
    v139 = *(ptr_u *)&local_5a8[16];
    v140 = *(uint32_u *)local_5a8;
    if (v140 != 0) {
        v141 = 0;
        do {
            v142 = v139 + v141;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v142 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v142 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v142 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v142 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v142 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v142 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v142 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v142 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v142 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v142 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v142 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v142 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v142 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v142 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v142 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v141 = v141 + 80;
        } while (((uint64_t)v140 << 4) + ((uint64_t)v140 << 6) != v141);
        v139 = *(ptr_u *)&local_5a8[16];
    }
    *(uint32_u *)&local_5a8[4] = 0;
    if ((void *)local_588 != v139 && v139 != NULL) {
        sub_144d9c130(v139);
    }
    *(uint64_u *)&local_850[160] = 32;
    *(uint32_u *)&local_860[4] = 0;
    v158 = *(uint64_u *)&local_860[8];
    if ((uint64_t)local_850 != v158 && v158 != 0) {
        sub_144d9c130(v158);
    }
    v159 = *(ptr_u *)&local_168[8];
    v160 = *(uint32_u *)local_168;
    if (v160 != 0) {
        v161 = 0;
        do {
            v162 = v159 + v161;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v162 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v162 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v162 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v162 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v162 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v162 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v162 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v162 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v162 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v162 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v162 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v162 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v162 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v162 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v162 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v161 = v161 + 528;
        } while ((uint64_t)v160 * 528 != v161);
        v159 = *(ptr_u *)&local_168[8];
    }
    *(uint32_u *)&local_168[4] = 0;
    if (v159 != NULL) {
        sub_144d9c130(v159);
    }
    return;
}
