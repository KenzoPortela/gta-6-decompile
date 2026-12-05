#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14476cc30.h"
#include "unsorted/140007f90.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140238170.h"
#include "unsorted/14026e850.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14056d9a0.h"
#include "unsorted/1406965c0.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/14507cd50.h"
#include "unsorted/1453aebc0.h"
#include "unsorted/145647140.h"

void sub_14476cc30(struct s_14476cc30_0 *a1, void *a2, void *a3)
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
    float v1, v28;
    uint32_t v2, v3, v6, v7, v18, v26, v30, v125;
    uint64_t v4, v5, v8, v9, v24, v25, v33, v35, v37, v49, v61, v62, v69, v70, v82, v90, v133, v134;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v27, v29, v39, v41, v42,
        v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v57, v59, v60, v66, v67, v71, v72,
        v73, v74, v77, v78, v79, v83, v84, v85, v86, v87, v88, v89, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v117, v118, v119, v120, v121, v122, v123, v124, v129, v130;
    void *v31, *v34, *v135;
    struct s_14476cc30_33 *v32;
    struct s_14476cc30_34 *v36;
    struct s_14476cc30_35 *v38;
    struct s_14476cc30_32 *v40;
    uint8_t v56, v80, v128, v131, v132;
    struct s_14476cc30_36 *v58;
    struct s_14476cc30_38 *v63;
    struct s_14476cc30_40 *v64, *v76;
    uint16_t v65, v68, v81;
    struct s_14476cc30_39 *v75;
    struct s_14026e850_1 *v116;
    struct s_14476cc30_42 *v126, *v127;
    uint8_t local_2b8[12];
    uint8_t local_2a8[12];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[336];
    uint8_t local_108[32];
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
    v1 = a1->f0xa0_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = v2 & 0xff;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = v3;
        v8 = (uint64_t)local_2b8;
    } else {
        v9 = (uint32_t)(uint8_t)v2 << 4;
        __chkstk();
        v5 = (uint64_t)local_2b8 - v9;
        __chkstk();
        v4 = v5 - v9;
        v6 = __clobbered_r10;
        v7 = __clobbered_r10;
        v8 = v4;
    }
    v10 = *(uint128_t *)a3;
    *(uint64_u *)local_2b8 = v4;
    *(uint64_u *)local_2a8 = v5;
    *(uint32_u *)&local_2b8[8] = v6;
    *(uint32_u *)&local_2a8[8] = v7;
    local_298 = v10;
    sub_1453aebc0(a1, local_2a8, local_2b8, &local_298);
    v11 = a1->f0xcc_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = a1->f0xc4_32;
    v14 = a1->f0xd0_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    local_278 = *(uint128_t *)a1->f0x18_64;
    VCALL(a1, 6)(a1, &local_288, &local_278);
    v16 = local_288;
    v17 = *(uint128_t *)a2;
    v18 = a1->f0x14_32;
    v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v22, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
    if ((uint8_t)v18 == 0) {
        v24 = 0;
        v25 = 0;
    } else {
        v26 = (uint32_t)(uint8_t)v18 << 3;
        __chkstk();
        v8 = v8 - ((v26 + 15) & 0xfffffff0);
        v24 = v8;
        v25 = v26;
    }
    v27 = v_fmul32x4(v_fmul32x4(v17, v17), *(uint128_u *)&g_146dd5290);
    v28 = a1->f0xc0_f32;
    v29 = a1->f0xc8_32;
    *(uint128_t *)&local_258[16] = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v23, v21), *(uint128_u *)a3);
    memset(v24, 0, v25);
    v30 = a1->f0x164_32;
    if (v30 != 0) {
        v31 = (void *)a1->f0x38_64;
        v32 = (struct s_14476cc30_33 *)a1->f0x168_64;
        v33 = (uint64_t)v30 << 6;
        do {
            v34 = v31 + ((uint64_t)v32->f0x3c_8 << 3);
            v35 = v24 + ((uint64_t)*(uint8_t *)(v34 + 4) << 3);
            v36 = *(ptr_u *)v35;
            if (v36 == NULL) {
                *(ptr_u *)v35 = v32;
            } else if (v32->f0x1c_f32 > v36->f0x1c_f32) {
                *(ptr_u *)v35 = v32;
            }
            v37 = v24 + ((uint64_t)*(uint8_t *)(v34 + 5) << 3);
            v38 = *(ptr_u *)v37;
            if (v38 != NULL) {
                if (!(v32->f0x1c_f32 > v38->f0x1c_f32)) goto continue_b16;
            }
            *(ptr_u *)v37 = v32;
        continue_b16:
            v32 = (void *)v32 + 64;
            v33 = v33 - 64;
        } while (v33 != 0);
    }
    v39 = v_fmul32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
    *(ptr_u *)&local_258[280] = a3;
    if (v18 != 0) {
        v40 = (struct s_14476cc30_32 *)a1->f0x18_64;
        *(uint64_u *)&local_258[264] = v5;
        *(uint64_u *)&local_258[272] = v4;
        *(uint128_t *)&local_258[160] = v12;
        *(uint128_t *)&local_258[176] = v15;
        *(uint128_t *)&local_258[192] = v39;
        v41 = v_shuffle32x4(v13, v13, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint64_u *)&local_258[208] = 0x8000000080000000;
        *(uint64_u *)&local_258[216] = 0x8000000080000000;
        v42 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v23, v16);
        v43 = a1->f0xdc_32;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        *(uint128_t *)&local_258[240] = v41;
        *(uint128_t *)&local_258[224] = v42;
        v45 = rcpps(v44);
        v46 = (uint128_t)as_u32(v28 * 0.5f);
        *(uint128_t *)&local_258[48] = v_fmul32x4(v42, v_shuffle32x4(v46, v46, 0, 0, 0, 0));
        *(uint128_t *)&local_258[32] = v_select32x4(v_fcmp_oeq32x4(v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v17, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45)));
        v47 = rcpps(v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)&local_258[64] = v_fsub32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v12);
        *(uint128_t *)&local_258[80] = v_fmuladd32x4(v_fmuladd32x4(v41, v47, u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v48);
        *(uint32_u *)&local_258[332] = (uint32_t)(uint16_t)v48 | 0x10000;
        v49 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
        do {
            v50 = *(uint128_t *)v40;
            v51 = *(uint128_t *)((void *)v40 + 16);
            if (f32_lessgreater(as_f32((uint32_t)v15), 0.0f) || f32_unordered(as_f32((uint32_t)v15), 0.0f)) {
                v40->f0x44_32 = v40->f0x48_32;
                local_268 = v50;
                if ((uint8_t)VCALL(a1, 5)(a1, &local_268, local_108)   == 0) {
                    v52 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v53 = v12;
                } else {
                    v54 = *(uint128_t *)local_108;
                    v40->f0x48_32 = v54;
                    v55 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v54, v41), *(uint128_u *)&local_258[80]), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v52 = v_fmuladd32x4(v_fneg32x4(v55), v15, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v53 = v_fmuladd32x4(v55, *(uint128_u *)&local_258[64], v12);
                }
            } else {
                v40->f0x44_64 = 0xc61c4000c61c4000;
                v52 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v53 = v12;
            }
            if (v40->f0x40_8 != 0) goto continue_b51;
            v56 = v40->f0x41_8;
            v57 = v_fmul32x4(v_fsub32x4(v50, v51), *(uint128_u *)&local_258[32]);
            v58 = *(ptr_u *)(v24 + ((uint64_t)v56 << 3));
            v59 = *(uint128_t *)(v5 + ((uint32_t)v56 << 4));
            if (v58 == NULL) {
                v60 = 0;
            } else {
                v61 = v58->f0x30_64;
                v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v61 << 4);
                if (*(uint16_u *)(v62 + 8) != (uint16_t)(v61 >> 16)) {
                    v60 = 0;
                } else {
                    v63 = *(ptr_u *)v62;
                    if (v63 == NULL) {
                        v60 = 0;
                    } else {
                        v64 = *(ptr_u *)(v63->f0x8_64 + 32);
                        if (v64 == NULL) {
                            v60 = 0;
                        } else {
                            v65 = v61 >> 32;
                            if ((uint16_t)(v61 >> 32) == 0xfffe) {
                                v66 = *(uint128_t *)((void *)v58 + 16);
                                v67 = *(uint128_t *)((void *)v58 + 32);
                            } else {
                                if (v64->f0x10_8 == 6) {
                                    v68 = (uint16_t)sub_1403dc2f0(v63, (uint16_t)(uint32_t)(v61 >> 32));
                                    if (v68 == 0xffff || v68 >= v64->f0x9a_16 || *(uint64_u *)(v64->f0x70_64 + ((uint64_t)v68 << 3)) == 0) {
                                        v60 = 0;
                                        goto L_b50;
                                    }
                                    v66 = *(uint128_t *)((void *)v58 + 16);
                                    v67 = *(uint128_t *)((void *)v58 + 32);
                                    v69 = v58->f0x30_64;
                                    v70 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v69 << 4);
                                    if (*(uint16_u *)(v70 + 8) == (uint16_t)(v69 >> 16)) {
                                        v63 = *(ptr_u *)v70;
                                        if (v63 != NULL) {
                                            v65 = v69 >> 32;
                                            goto L_b38;
                                        }
                                    }
                                    *(uint128_t *)&local_258[288] = v66;
                                    *(uint64_u *)&local_108[16] = 0x3f800000;
                                    *(uint64_u *)&local_108[24] = 0;
                                    v71 = 0;
                                    v72 = 0x4200000042000000;
                                    v73 = 0x3f80000000000000;
                                    v74 = u128(0x3f800000, 0x0);
                                    goto L_b47;
                                }
                                v66 = *(uint128_t *)((void *)v58 + 16);
                                v67 = *(uint128_t *)((void *)v58 + 32);
                            }
                        L_b38:
                            v75 = (struct s_14476cc30_39 *)v63->f0x8_64;
                            *(uint128_t *)&local_258[288] = v66;
                            *(uint128_t *)&local_258[96] = v67;
                            v76 = (struct s_14476cc30_40 *)v75->f0x20_64;
                            if (v76 == NULL || v65 == 0xfffe) {
                                *(uint128_t *)&local_258[304] = 0;
                                v77 = u128(0x3f800000, 0x0);
                                v78 = 0x3f800000;
                                v79 = 0x3f80000000000000;
                            } else {
                                v80 = v76->f0x10_8;
                                *(uint128_t *)&local_258[304] = 0;
                                if (v80 != 6) {
                                    v77 = u128(0x3f800000, 0x0);
                                    v78 = 0x3f800000;
                                    v79 = 0x3f80000000000000;
                                } else {
                                    *(ptr_u *)&local_108[16] = v63;
                                    v81 = (uint16_t)sub_1403dc2f0(v63, v65);
                                    if (v81 == 0xffff) {
                                        v63 = *(ptr_u *)&local_108[16];
                                        v77 = u128(0x3f800000, 0x0);
                                        v78 = 0x3f800000;
                                        v79 = 0x3f80000000000000;
                                    } else {
                                        v63 = *(ptr_u *)&local_108[16];
                                        if (v81 >= v76->f0x9a_16) {
                                            v77 = u128(0x3f800000, 0x0);
                                            v78 = 0x3f800000;
                                            v79 = 0x3f80000000000000;
                                        } else {
                                            v82 = v76->f0x78_64 + ((uint32_t)v81 << 6);
                                            v78 = *(uint128_t *)v82;
                                            v79 = *(uint128_t *)(v82 + 16);
                                            v77 = *(uint128_t *)(v82 + 32);
                                            *(uint128_t *)&local_258[304] = *(uint128_t *)(v82 + 48);
                                        }
                                    }
                                }
                            }
                            v83 = *(uint128_t *)((void *)v63 + 128);
                            *(uint128_t *)&local_108[16] = v77;
                            v84 = *(uint128_t *)((void *)v63 + 80);
                            v69 = v58->f0x30_64;
                            v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v86 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v83);
                            v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v88 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87);
                            *(uint128_t *)&local_258[112] = v88;
                            v89 = v_fround_rtz32x4(v_fmul32x4(v86, v88));
                            v90 = v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
                            v91 = ((uint128_t)v90 << 64) | v90;
                            v92 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                            v93 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v91, 0, 1, 2, 4);
                            *(uint128_t *)&local_258[128] = v91;
                            v94 = v_shuffle32x4(0, *(uint128_u *)((void *)v63 + 96), 4, 5, 6, 3);
                            v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                            *(uint128_t *)&local_258[144] = v93;
                            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                            v97 = rsqrtps(v96);
                            v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96);
                            v99 = rcpps(v98);
                            v100 = v_select32x4(v_fcmp_oeq32x4(v98 ^ *(uint128_u *)&local_258[208], v98), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99));
                            v101 = *(uint128_t *)&local_258[304];
                            v102 = v_fmul32x4(v100, v78);
                            v103 = v_fmul32x4(v100, v79);
                            v104 = v_fmul32x4(v100, *(uint128_u *)&local_108[16]);
                            v105 = (uint32_t)v102;
                            v106 = (uint32_t)v103;
                            v107 = (uint32_t)v104;
                            v108 = (uint32_t)v101;
                            v109 = v_shuffle32x4(0, *(uint128_u *)((void *)v63 + 112), 4, 5, 6, 3);
                            v12 = *(uint128_t *)&local_258[160];
                            v41 = *(uint128_t *)&local_258[240];
                            v42 = *(uint128_t *)&local_258[224];
                            v110 = v_fmuladd32x4(v109, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmuladd32x4(v84, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v93)));
                            v111 = v_shuffle32x4(v110, (uint128_t)*(uint32_u *)&local_258[128], 0, 1, 2, 4);
                            v67 = *(uint128_t *)&local_258[96];
                            *(uint128_t *)&local_108[16] = v_fmuladd32x4(v109, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v84)));
                            v112 = v_fround_rtz32x4(v_fmul32x4(v111, *(uint128_u *)&local_258[112]));
                            v113 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
                            v71 = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v_fneg32x4(v112), u128(0x4200000042000000, 0x4200000042000000), v111), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)&local_258[144]), 0, 1, 2, 7);
                            v72 = 0x4200000042000000;
                            v73 = v_shuffle32x4(v_fmuladd32x4(v109, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v84))), 0, 0, 1, 2, 7);
                            v74 = v_shuffle32x4(v_fmuladd32x4(v109, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v84))), 0, 0, 1, 2, 7);
                            v39 = *(uint128_t *)&local_258[192];
                            v15 = *(uint128_t *)&local_258[176];
                        L_b47:
                            v114 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v115 = (uint32_t)v67;
                            *(uint128_t *)local_258 = v_fmuladd32x4(v74, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle64x2(v114, v114, 1, 3), v72, v71))));
                            v116 = (struct s_14026e850_1 *)sub_14507deb0(v69);
                            *(uint32_u *)(v8 - 16) = *(uint32_u *)&local_258[332];
                            sub_14026e850(local_108, v116, v69, local_258, __unset(stack_28));
                            v117 = *(uint128_t *)&local_258[288];
                            v118 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)local_108), *(uint128_u *)*(uint64_u *)&local_258[280], v57);
                            v119 = v_shuffle32x4(v_fmul32x4(v118, v117), 0, 0, 1, 2, 7);
                            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v121, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v60 = 0;
                            } else {
                                v122 = v58->f0xc_32;
                                v60 = v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v117, v121, v_fneg32x4(v118)));
                            }
                        }
                    }
                }
            }
        L_b50:
            v123 = v_shuffle32x4(v_fmul32x4(v57, v42), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            *(uint128_t *)local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v57, v50), v_fmul32x4(v52, v39)), v_fmul32x4(v_fsub32x4(v59, v57), v53)), v60), v_fmul32x4(v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)&local_258[16], v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))), 0), *(uint128_u *)&local_258[48])), *(uint128_u *)(*(uint64_u *)&local_258[272] + ((uint32_t)v40->f0x41_8 << 4)));
            sub_14507d5e0(v40, 0, local_108);
            *(uint128_t *)local_108 = v50;
            sub_14507d5e0(v40, 1, local_108);
            v5 = *(uint64_u *)&local_258[264];
        continue_b51:
            v40 = (void *)v40 + 80;
            v49 = v49 - 80;
        } while (v49 != 0);
    }
    v125 = a1->f0x54_32;
    if (v125 == 0) {
        return;
    }
    v126 = (struct s_14476cc30_42 *)a1->f0x58_64;
    v127 = v126;
    v128 = (uint64_t)v125 * 9;
    do {
        v129 = v127->f0x1c_32;
        v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
        if ((v_fcmp_une32x4(v130, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b63;
        v131 = v127->f0x14_8;
        v128 = v131;
        v132 = v127->f0xc_8 + 1;
        if (v132 >= v131) goto continue_b63;
        v133 = v132;
        v134 = (uint64_t)((uint32_t)v132 << 4) * 5;
        do {
            if (v133 < a1->f0x14_8) {
                v135 = (void *)(a1->f0x18_64 + v134);
                *(uint128_t *)local_108 = v_fsub32x4(*(uint128_t *)v135, v_fmul32x4(v39, v130));
                sub_14507d5e0(v135, 0, local_108);
                v128 = v127->f0x14_8;
            }
            v133 = v133 + 1;
            v134 = v134 + 80;
        } while (v133 < v128);
    continue_b63:
        v127 = (void *)v127 + 36;
    } while ((uint64_t)v127 != (uint64_t)v126 + (uint64_t)v125 * 36);
    return;
}
