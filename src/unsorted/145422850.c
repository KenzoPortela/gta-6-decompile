#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145422850.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006c10.h"
#include "unsorted/140075fa0.h"
#include "unsorted/1400bdce0.h"
#include "unsorted/14013b300.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140229980.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/14053dce0.h"
#include "unsorted/140605a10.h"
#include "unsorted/140637d20.h"
#include "unsorted/1406ac110.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140938ac0.h"
#include "unsorted/14093a500.h"
#include "unsorted/14093a580.h"
#include "unsorted/14093a5d0.h"
#include "unsorted/14093a7a0.h"
#include "unsorted/14093a7f0.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/140eec590.h"
#include "unsorted/141da68b0.h"
#include "unsorted/144e4f5a0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ef6cb0.h"
#include "unsorted/144ef6cc0.h"
#include "unsorted/144ef6ce0.h"
#include "unsorted/144ef6d00.h"
#include "unsorted/144ef6d30.h"
#include "unsorted/145423820.h"
#include "unsorted/1454cffa0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456e07e0.h"

void sub_145422850(struct s_145422850_0 *a1, struct s_145422850_1 *a2, uint64_t a3)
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
    uint32_t v1, v5, v6, v7, v14, v15, v18, v34, v41, v67, v69, v71, v76, v77, v84, v92, v97, v102, v103,
        v105, v128, v129, v130;
    uint64_t v2, v19, v42, v45, v80, v86, v94, v98, v100, v108, v109, v111, v115, v116, v117, v120, v123,
        v125, v126, v127, v131, v132;
    struct s_145422850_45 *v3;
    struct s_14093a500_0 *v4;
    struct s_145422850_32 *v8;
    uint128_t v9, v17, v21, v22, v23, v24, v25, v26, v29, v40, v53, v54, v55, v58, v59, v60, v61, v62,
        v63, v64, v85, v90, v91, v118;
    float v10, v27, v28, v32, v33, v36, v37, v38, v39, v48, v49, v50, v72, v73, v75, v79, v83, v104, v112,
        v113, v114, v119, v121, v122, v124;
    struct s_145423410_2 *v11;
    struct s_145422850_46 *v12;
    struct s_145422850_33 *v13;
    uint8_t v16, v65, v68, v70, v81;
    struct s_145422850_34 *v20;
    void *v30, *v44, *v89, *v93, *v101, *v106;
    struct s_145422850_36 *v31;
    struct s_145422850_38 *v35;
    uint16_t v43, v95, v133;
    struct s_145422850_39 *v46;
    struct s_145422850_40 *v47, *v57;
    bool v51, v52, v74;
    int32_t v56, v87, v88;
    struct s_145422850_42 *v66;
    struct s_145422850_43 *v78;
    struct s_145422850_44 *v82;
    struct s_145422850_48 *v96, *v99;
    struct s_145422850_49 *v107;
    struct s_145422850_50 *v110;
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[188];
    uint8_t local_158[32];
    uint8_t local_138[48];
    uint8_t local_102[24];
    uint8_t local_ea[2];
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
    v1 = a1->f0x140c_32;
    *(ptr_u *)&local_102[2] = a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_14093a500_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    if ((uint8_t)sub_14093a500(v4) != 0) {
        return;
    }
    v7 = a2->f0xa4_32;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&local_102[2];
    if (v8->f0x1414_32 == v8->f0x1410_32) {
        return;
    }
    v9 = *(uint128_t *)((void *)a2 + 16);
    v10 = a2->f0x1c_f32;
    v11 = (struct s_145423410_2 *)a2->f0x0_64;
    *(uint16_u *)local_102 = 0;
    if ((uint32_t)v2 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v2 << 2));
            v13 = (struct s_145422850_33 *)((((v1 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v2 + v12->f0x0_64 : 0);
        }
    } else {
        v13 = NULL;
    }
    v16 = v13->f0x30_8;
    *(uint64_u *)&local_138[24] = a3;
    if (v16 != 3) {
        v17 = 0;
        v18 = v7;
        v19 = 0;
    } else {
        v20 = (struct s_145422850_34 *)sub_144e63d10(v13->f0x9c_32);
        if (v20 == NULL) {
            v17 = 0;
        } else {
            v21 = *(uint128_t *)((void *)v13 + 96);
            v22 = (uint128_t)*(uint32_u *)(v20->f0x928_64 + 40) ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = *(uint128_t *)((void *)v13 + 80);
            v24 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v21, v23, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32(rsqrtss(as_u32(v27)));
            v29 = insert128(v22, as_u32(as_f32((uint32_t)v22) / as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27), 0, 32)))), 0, 32);
            v17 = v_shuffle32x4(v29, v29, -1, -1, 4, -1);
        }
        v30 = (void *)v13->f0x28_64;
        if (v30 == NULL) {
            v18 = v7;
            v19 = 0;
        } else {
            v19 = VCALL(v30, 35)(v30);
            v18 = a2->f0xa4_32;
        }
    }
    *(ptr_u *)&local_138[40] = a2;
    if (v18 == -1) {
        local_238 = v17;
        local_228 = v9;
        v18 = (uint32_t)sub_145423350(*(uint64_u *)&local_102[2], &local_228, v11, v19, &local_238);
    }
    *(ptr_u *)&local_102[10] = v11;
    *(uint32_u *)&local_138[36] = v18;
    if (v18 == 0) {
        return;
    }
    if (*(uint64_u *)&local_102[10] != 0) {
        v31 = *(ptr_u *)&local_102[10];
        v32 = v31->f0x4c_f32;
        v33 = v31->f0x50_f32;
        if (v32 > 0.0f || v33 > 0.0f) {
            v34 = *(uint32_u *)(*(uint64_u *)&local_102[2] + 5140);
            if (v34 != 0) {
                v35 = *(ptr_u *)&local_138[40];
                v36 = v10 * v32;
                v37 = v10 * v33;
                v38 = v36 * v36;
                v39 = v37 * v37;
                v40 = *(uint128_t *)((void *)v35 + 32);
                v41 = v35->f0xb8_32;
                *(uint8_t *)&local_ea[1] = v35->f0x66_8;
                *(uint64_u *)&local_138[16] = (uint64_t)v41 << 1;
                v42 = 0;
                do {
                    v43 = *(uint16_u *)(*(uint64_u *)&local_102[2] + (v42 << 1) + 5144);
                    if (v41 != 0) {
                        v44 = *(ptr_u *)(*(uint64_u *)&local_138[40] + 176);
                        v45 = 0;
                        for (;;) {
                            if (*(uint16_u *)(v44 + v45) == v43) goto continue_b28;
                            v45 = v45 + 2;
                            if (*(uint64_u *)&local_138[16] == v45) break;
                        }
                    }
                    *(uint16_u *)&local_102[22] = v43;
                    v46 = (struct s_145422850_39 *)sub_144ef6cc0(v43);
                    v47 = (struct s_145422850_40 *)sub_144ef6cb0(v46->f0x270_32);
                    v48 = v46->f0xc_f32;
                    v49 = v48 * v47->f0x4c_f32;
                    v50 = v49 * v49;
                    v51 = (v46->f0x81_8 & 1) != 0;
                    if (v51) {
                        v52 = !(v38 > v50);
                    } else {
                        v52 = !(v50 > v38);
                    }
                    v53 = v_fmul32x4(v40, *(uint128_u *)((void *)v46 + 16));
                    v54 = *(uint128_t *)v46;
                    if (v52) {
                        v55 = (uint128_t)as_u32(v50);
                    } else {
                        v55 = (uint128_t)as_u32(v38);
                    }
                    v56 = v46->f0x274_32;
                    if (v56 > -1) {
                        v57 = (struct s_145422850_40 *)sub_144ef6ce0((uint32_t)v56);
                    } else {
                        v57 = v47;
                    }
                    v58 = v_fsub32x4(v54, v9);
                    v59 = v_shuffle32x4(v53, 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v65 = v_fcmp_olt32x4(0, v63) & v_fcmp_olt32x4(v64, v55);
                    if ((v65 & 1) != 0) {
                        v66 = *(ptr_u *)&local_102[10];
                        v67 = v47->f0xc_32;
                        v68 = ((void *)v57 == v66) | ((void *)v47 == v66);
                        if ((v66->f0xc_32 & v67 & 0x406) == 0) {
                            if (v68 == 0) goto L_b38;
                            v69 = v67;
                            goto L_b43;
                        }
                        v70 = v68;
                        v69 = v67;
                    } else {
                        v71 = v47->f0xc_32;
                        if ((*(uint32_u *)(*(uint64_u *)&local_102[10] + 12) & v71 & 0x406) == 0) goto continue_b28;
                        v70 = 0;
                        v69 = v71;
                    }
                    v72 = v48 * v47->f0x50_f32;
                    v73 = v72 * v72;
                    if (v51) {
                        v74 = !(v39 > v73);
                    } else {
                        v74 = !(v73 > v39);
                    }
                    if (v70 == 0) {
                        if (v74) {
                            v75 = v73;
                        } else {
                            v75 = v39;
                        }
                        if (as_f32((uint32_t)v63) > 0.0f && v75 > as_f32((uint32_t)v64)) {
                            return;
                        }
                    L_b38:
                        if ((v65 & *(uint8_t *)&local_ea[1] & 1) == 0) goto continue_b28;
                        goto L_b39;
                    }
                L_b43:
                    if ((uint8_t)sub_144ef6d00(v46) == 0) {
                        v76 = *(uint32_u *)&local_138[36];
                        v77 = ctz32(v76);
                        if (v77 > 2) {
                            v78 = *(ptr_u *)&local_102[10];
                            v79 = 0.0f;
                        } else {
                            v78 = *(ptr_u *)&local_102[10];
                            v80 = v77;
                            v81 = 1;
                            v79 = 0.0f;
                            do {
                                v82 = *(ptr_u *)((void *)v78 + ((uint64_t)(uint32_t)v80 << 3) + 176);
                                if (v82 != NULL) {
                                    v83 = v82->f0x50_f32;
                                    if ((v81 & 1) == 0) {
                                        v83 = f32_max_x86(v83, v79);
                                    }
                                    v79 = v83;
                                    v81 = 0;
                                }
                                v84 = ctz32(v76 >> ((uint8_t)(v80 + 1) & 0x1f)) + v80 + 1;
                                v80 = v84;
                            } while (v84 < 3);
                        }
                        ((void (*)(FD_ANYARGS))sub_14093a580)(v46,   &v85);
                        if ((void *)v47 == v78 && (v69 & 0x100) != 0) {
                            if ((uint8_t)sub_144ef6d30(v46, 1) == 0) {
                                v86 = sub_144ef6d30(v46, 2);
                                if (as_f32((uint32_t)v85) > v79 && (uint8_t)v86 != 0) {
                                    sub_14093a5d0(v46);
                                }
                            }
                        }
                        v87 = v46->f0x278_32;
                        v88 = v87 + 1;
                        v46->f0x278_32 = v88;
                        v89 = (void *)v46 + 640;
                        v90 = *(uint128_t *)v89;
                        v91 = v_fmuladd32x4(v_fsub32x4(v9, v90), u128(0x3f0000003f000000, 0x3f0000003f000000), v90);
                        *(uint128_t *)v89 = v91;
                        *(uint8_t *)local_ea = 0;
                        v92 = v78->f0x5c_32;
                        if (v92 == 0) {
                            return;
                        }
                        v93 = (void *)v78->f0x60_64;
                        v94 = v92;
                        for (; v88 < *(int32_u *)v93 || v87 >= *(int32_u *)(v93 + 4); v93 = (uint64_t)v93 + 12, v94 = v94 - 1) {
                            if (v94 == 1) {
                                return;
                            }
                        }
                        v95 = *(uint16_u *)&g_14aaf4130;
                        if (v95 != 0) {
                            v96 = *(ptr_u *)&g_14aaf4128;
                            v97 = *(uint32_u *)(v93 + 8);
                            v98 = v95;
                            v99 = v96;
                            do {
                                v100 = v98 >> 1;
                                v101 = (void *)v99 + ((v100 + (v98 & 0xfffffffffffffffe)) << 3);
                                v102 = *(uint32_u *)v101;
                                v98 = v102 >= v97 ? v100 : ~v100 + v98;
                                v99 = (struct s_145422850_48 *)(v102 < v97 ? (uint64_t)v101 + 24 : (uint64_t)v99);
                            } while ((int64_t)v98 > 0);
                            if ((uint64_t)v99 != (uint64_t)v96 + (uint64_t)v95 * 24 && v99->f0x0_32 == v97) {
                                v103 = v99->f0xc_32;
                                if ((int32_t)v46->f0x260_32 > 1) {
                                    v104 = 0.5f;
                                } else {
                                    v104 = 0.0f;
                                }
                                if (v103 == 0) {
                                    return;
                                }
                                v105 = v103;
                                v106 = (void *)v99->f0x10_64;
                                goto L_b89;
                            }
                        }
                        if ((int32_t)v46->f0x260_32 > 1) {
                            v104 = 0.5f;
                            v105 = 1;
                            v106 = v93 + 8;
                        } else {
                            v104 = 0.0f;
                            v105 = 1;
                            v106 = v93 + 8;
                        }
                    L_b89:
                        v107 = *(ptr_u *)&local_138[40];
                        *(uint64_u *)&local_102[10] = v105;
                        v108 = 0;
                        v109 = (uint64_t)local_258;
                        do {
                            v110 = (struct s_145422850_50 *)sub_140eed560(*(uint32_u *)(v106 + (v108 << 2)));
                            if (v110 != NULL) {
                                v111 = *(uint64_u *)&g_1490a2c60;
                                v112 = v110->f0x18_f32;
                                v113 = v110->f0x20_f32;
                                v114 = v110->f0x30_f32;
                                v115 = (uint64_t)(uint32_t)v111 * 0x5cdcfaa7 + (v111 >> 32);
                                v116 = (uint64_t)(uint32_t)v115 * 0x5cdcfaa7 + (v115 >> 32);
                                v117 = (uint64_t)(uint32_t)v116 * 0x5cdcfaa7 + (v116 >> 32);
                                v118 = (uint128_t)as_u32(f32_fma(f32_fma(f32_fma(-v104, 1.1920929e-7f, 1.1920929e-7f), (float)(int32_t)((uint32_t)v115 & 0x7fffff), v104), v110->f0x1c_f32 - v112, v112));
                                v119 = v110->f0x28_f32;
                                v120 = (uint64_t)(uint32_t)v117 * 0x5cdcfaa7 + (v117 >> 32);
                                v121 = f32_fma((float)(int32_t)((uint32_t)v116 & 0x7fffff), 1.1920929e-7f * (v110->f0x2c_f32 - v119), v119);
                                v122 = v110->f0x24_f32 - v113;
                                v123 = (uint64_t)(uint32_t)v120 * 0x5cdcfaa7 + (v120 >> 32);
                                *(uint64_u *)&g_1490a2c60 = v123;
                                v124 = v110->f0x34_f32;
                                memcpy(local_218, v107, 192);
                                *(ptr_u *)local_218 = v110;
                                v125 = sub_1454cffa0(v110->f0x0_32);
                                *(uint8_t *)&local_218[100] = v114 > 1.1920929e-7f * (float)(int32_t)((uint32_t)v120 & 0x7fffff);
                                *(uint32_u *)&local_218[120] = v125;
                                *(float_u *)&local_218[96] = f32_fma((float)(int32_t)((uint32_t)v117 & 0x7fffff), 1.1920929e-7f * v122, v113);
                                *(uint8_t *)&local_218[101] = v124 > 1.1920929e-7f * (float)(int32_t)((uint32_t)v123 & 0x7fffff);
                                *(uint8_t *)&local_218[104] = 1;
                                *(uint128_t *)&local_218[16] = v_shuffle32x4(v91, v118, 0, 1, 2, 4);
                                *(float_u *)&local_218[80] = v121;
                                v126 = v110->f0x38_64;
                                v127 = (uint64_t)(uint32_t)v123 * 0x5cdcfaa7 + (v123 >> 32);
                                *(uint32_u *)&local_218[84] = (uint32_t)(v126 >> 32);
                                *(uint32_u *)&local_218[88] = v126;
                                v128 = v110->f0x48_32;
                                *(uint64_u *)&g_1490a2c60 = v127;
                                *(uint32_u *)&local_218[92] = v128;
                                *(uint8_t *)&local_218[144] = v127;
                                v129 = v107->f0xb8_32;
                                v130 = v129 + 1;
                                __chkstk();
                                v109 = v109 - ((((uint64_t)v130 << 1) + 15) & 0xfffffffffffffff0);
                                v131 = (uint64_t)v129 << 1;
                                memcpy(v109, v107->f0xb0_64, v131);
                                v132 = *(uint64_u *)&local_138[24];
                                v133 = *(uint16_u *)&local_102[22];
                                *(uint64_u *)&local_218[176] = v109;
                                *(uint32_u *)&local_218[184] = v130;
                                *(ptr_u *)local_138 = local_ea;
                                *(ptr_u *)local_158 = local_138;
                                *(uint64_u *)&local_138[8] = v132;
                                *(ptr_u *)&local_158[8] = (void *)sub_1456e07e0;
                                *(ptr_u *)&local_158[16] = (void *)sub_1408d04c0;
                                *(uint16_u *)(v109 + v131) = v133;
                                *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                                sub_145422850(*(uint64_u *)&local_102[2], local_218, local_158);
                            }
                            v108 = v108 + 1;
                        } while (*(uint64_u *)&local_102[10] != v108);
                        if ((*(uint8_t *)local_ea & 1) == 0) {
                            return;
                        }
                        sub_14093a7a0(*(uint64_u *)&local_102[2], *(uint16_u *)&local_102[22]);
                        return;
                    }
                    if ((*(uint8_t *)&local_ea[1] & 1) == 0) goto continue_b28;
                L_b39:
                    if (v46->f0x84_32 == 0) {
                        return;
                    }
                continue_b28:
                    v42 = v42 + 1;
                } while (v42 != v34);
            }
        }
    }
    *(v256_u *)local_258 = *(v256_u *)*(uint64_u *)&local_138[24];
    sub_14093a7f0(*(uint64_u *)&local_102[2], local_102, *(uint64_u *)&local_138[40], local_258);
    return;
}

int32_t sub_145423350(struct s_145423350_0 *a1, void *a2, struct s_145423410_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x1400_32 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = (void *)a1 + (int64_t)(int32_t)v2 * 40;
            local_58 = *(uint128_t *)a5;
            local_68 = *(uint128_t *)a2;
            v4 = sub_145423410(a1, &local_68, a3, v3, a4, &local_58, 0xffffffff, 0);
            if ((uint8_t)v4 != 0) {
                v1 = v1 | ((uint32_t)1 << ((uint32_t)((v4 & 0xffffffffffffff00) | *(uint8_t *)(v3 + 12)) & 0x1f));
            }
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < a1->f0x1400_32);
    }
    return v1;
}

int32_t sub_145423410(struct s_145423410_0 *a1, void *a2, struct s_145423410_2 *a3, struct s_145423410_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v5;
    uint128_t v2, v3, v17, v18, v19, v20, v21;
    uint32_t v4, v7, v8, v9, v10, v12, v15, v16, v22, v24, v25, v26;
    struct s_145423410_32 *v6;
    void *v11;
    uint8_t v13, v14;
    struct s_145423410_33 *v23;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    if (a4->f0x0_64 == 0) {
        return 0;
    }
    v1 = a5;
    local_88 = *(uint128_t *)a6;
    sub_1454236b0(a4, &local_68, &local_78, &local_88, v1);
    v2 = local_78;
    v3 = local_68;
    v4 = a1->f0x140c_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = v6->f0x30_32;
        v9 = (v7 >> 17) & 0x3ff;
        v10 = (v7 & v8) ^ v8;
        v11 = (void *)((((v4 >> 22) ^ v9) | v10) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
        if (*(uint8_t *)(v11 + 48) == 4) {
            VCALL(v11, 70)(v11, local_58, v10, v9);
            v2 = *(uint128_t *)&local_58[16];
            v3 = *(uint128_t *)local_58;
        }
    }
    v12 = a7;
    if (a3 == NULL) {
        v13 = 0;
        v14 = 0;
    } else {
        v15 = a3->f0xc_32;
        v13 = (v15 & 2) >> 1;
        v14 = (v15 >> 10) & 1;
    }
    v16 = ~a3->f0x10_32 & v12;
    if (v16 == -1 || (~v16 & a4->f0x20_32) == 0) {
        if ((v13 | v14) == 1 && (a4->f0x23_8 & 1) != 0) {
            return 0;
        }
        v17 = *(uint128_t *)a2;
        v18 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v3, v2), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v2, v3), v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fmul32x4(v17, v17);
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if (a1->f0x1400_32 != 1) {
                return 0;
            }
            v22 = a1->f0x140c_32;
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
            v24 = v22 & 0x1ffff;
            v25 = v23->f0x30_32;
            v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            if (*(uint8_t *)(((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) != 0 ? 0 : v24 * v23->f0x8_32 + v23->f0x0_64) + 48) == 4) {
                return 0;
            }
        }
        if (!(((uint32_t)((a3->f0xb0_64 != 0) + ((uint64_t)(a3->f0xb8_64 != 0) << 1) + ((uint64_t)(a3->f0xc0_64 != 0) << 2)) >> (a4->f0xc_32 & 0x1f)) & 1)) {
            return 0;
        }
        if ((v14 | (a8 ^ 1)) != 0 || (a4->f0x23_8 & 2) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1454236b0(struct s_1454236b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1454236b0_33 *v1;
    bool v2;
    uint8_t v3, v5, v7;
    uint64_t v4, v8, v13;
    void *v6, *v12;
    uint16_t v9;
    uint128_t v10, v11, v16, v17, v18, v19, v20;
    struct s_145423820_0 *v14;
    struct s_1454236b0_32 *v15;

    v1 = (struct s_1454236b0_33 *)a5;
    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a3 = 0xff7fffffff7fffff;
    *(uint64_u *)(a3 + 8) = 0xff7fffffff7fffff;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = a1->f0x24_8;
        v4 = (uint32_t)v3 >> 5;
        if ((*(uint32_u *)((void *)v1 + (v4 << 2) + 908) >> ((uint32_t)v3 & 0x1f)) & 1) {
            v5 = v3;
            goto L_b4;
        }
    }
    v6 = (void *)a1->f0x0_64;
    *(uint128_t *)a2 = *(uint128_t *)(v6 + 48);
    *(uint128_t *)a3 = *(uint128_t *)(v6 + 64);
    *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a4);
    if (v2) {
        return;
    }
    v7 = a1->f0x24_8;
    v5 = v7;
    v4 = (uint32_t)v7 >> 5;
L_b4:
    if ((*(uint32_u *)((void *)v1 + (v4 << 2) + 900) & ((uint32_t)1 << (v5 & 0x1f))) == 0) {
        return;
    }
    v8 = v1->f0xe0_64 + ((uint32_t)v5 << 4);
    v9 = *(uint16_u *)(v8 + 8);
    if (v9 == 0) {
        v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v12 = *(ptr_u *)v8;
        v13 = 0;
        v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v14 = (struct s_145423820_0 *)sub_144e4f780(*(uint32_u *)(v12 + v13));
            if (v14 == NULL) goto continue_b11;
            v15 = (struct s_1454236b0_32 *)sub_145423820(v14);
            if (v15 != NULL) {
                v16 = v15->f0xea_16;
                v17 = *(uint128_t *)((void *)v15 + 48);
                __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0),   &v18);
                v19 = (uint32_t)v18;
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v10 = v_fmin_x86_32x4(v_fsub32x4(v17, v20), v10);
                v11 = v_fmax_x86_32x4(v_fadd32x4(v20, *(uint128_u *)((void *)v15 + 64)), v11);
            }
        continue_b11:
            v13 = v13 + 4;
        } while ((uint32_t)v9 << 2 != v13);
    }
    *(uint128_t *)a2 = v_fmin_x86_32x4(*(uint128_t *)a2, v10);
    *(uint128_t *)a3 = v_fmax_x86_32x4(*(uint128_t *)a3, v11);
    return;
}
