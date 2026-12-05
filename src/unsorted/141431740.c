#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141431740.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/140178600.h"
#include "unsorted/1401c0010.h"
#include "unsorted/140238170.h"
#include "unsorted/140db6c50.h"
#include "unsorted/14132fc50.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/145162950.h"
#include "unsorted/145647140.h"
#include "unsorted/1458073f0.h"
#include "unsorted/145e71620.h"

uint64_t sub_141431740(void *a1, struct s_141431760_1 *a2, uint32_t a3, struct s_141431760_3 *a4, uint64_t a5)
{
    return sub_141431760(a1, a2, a3, a4, a5, 1);
}

int64_t sub_141431760(void *a1, struct s_141431760_1 *a2, uint32_t a3, struct s_141431760_3 *a4, uint64_t a5, uint8_t a6)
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
    struct s_141431760_32 *v1;
    uint64_t v2, v5, v6, v8, v9, v13, v15, v17, v18, v20, v21, v31, v32, v42, v48, v50, v55;
    uint8_t v3, v7, v45, v51;
    uint16_t v4, v41;
    uint32_t v10, v11, v35, v40, v44;
    void *v12;
    struct s_141431760_33 *v14;
    uint128_t v16, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v36, v37, v38, v39;
    float v19;
    struct s_141431760_34 *v43;
    int32_t v46;
    int64_t v47, v53, v54;
    struct s_141431760_35 *v49;
    struct s_141431760_37 *v52;
    uint64_t local_118;
    uint8_t local_110[16];
    uint8_t local_100[24];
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
    v1 = (struct s_141431760_32 *)a5;
    sub_144daa2b0(local_110);
    v2 = a3;
    v3 = a4->f0x1c_8 & 8;
    v4 = *(uint16_u *)((void *)a2 + (v2 << 1) + 40);
    *(uint64_u *)&local_100[8] = v2;
    if (v3 == 0) {
        v5 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint8_t)v4 >> 5) << 2) + 1096;
        *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    }
    *(uint32_u *)local_100 = 0xffff;
    VCALL(a4, 61)(a4, v4, local_100);
    if (v1 == NULL) {
        *(uint16_u *)&local_100[20] = 0xffff;
        *(uint8_t *)&local_100[23] = 1;
        v6 = 1 - a3;
    } else {
        *(uint8_t *)&local_100[23] = v1->f0x20_64 == 0;
        v6 = 1 - a3;
        *(uint16_u *)&local_100[20] = (uint16_t)sub_1401c0010(v1, *(uint16_u *)((void *)a2 + (v6 << 1) + 40));
    }
    v7 = a2->f0x8b_8;
    *(ptr_u *)&local_110[8] = a1;
    *(uint32_u *)&local_100[4] = v7;
    if (v7 == 0) {
        v8 = (uint64_t)&local_118;
        v9 = 0;
    } else {
        v10 = *(uint32_u *)((void *)a2 + (v6 << 2) + 68);
        v11 = *(uint32_u *)((void *)a2 + (*(uint64_u *)&local_100[8] << 2) + 68);
        __chkstk();
        v8 = (uint64_t)&local_118 - ((uint32_t)v7 << 6);
        v12 = (void *)a2 + 112;
        v13 = 0;
        do {
            v14 = (struct s_141431760_33 *)sub_145165400();
            v15 = v8 + (v13 << 1);
            v16 = *(uint128_t *)v15;
            v17 = v14->f0x8_64 + *(uint16_u *)v12 * v14->f0x14_32;
            v18 = ((uint32_t)(a3 != 0) << 4) + v17;
            *(uint128_t *)v15 = v_shuffle32x4(v16, *(uint128_u *)v18, 4, 5, 6, 3);
            v19 = *(float_u *)(v17 + 44);
            *(uint8_t *)(v15 + 12) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19) * 255.0f)));
            v20 = v15 + 16;
            *(uint128_t *)v20 = v_shuffle32x4(*(uint128_t *)(v17 + 64), *(uint128_u *)v20, 0, 1, 2, 7);
            v21 = *(uint64_u *)&local_100[8];
            *(uint32_u *)(v15 + 28) = *(uint32_u *)(v17 + 12);
            v22 = *(uint128_t *)v20;
            v23 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v24 = (uint32_t)v23;
            v25 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
            v31 = v15 + 32;
            *(uint128_t *)v31 = v_shuffle32x4(v30, *(uint128_u *)v31, 0, 1, 2, 7);
            v32 = v15 + 48;
            *(uint128_t *)v32 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_shuffle32x4(v22, v22, 1, 2, 4, 7))), *(uint128_u *)v32, 0, 1, 2, 7);
            *(uint32_u *)(v15 + 44) = v11;
            *(uint32_u *)(v15 + 60) = v10;
            *(uint16_u *)(v15 + 14) = *(uint16_u *)(v17 + (v21 << 1) + 248);
            if (a3 == 1) {
                v22 = v_shuffle32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22, 0, 1, 2, 7);
                *(uint128_t *)v20 = v22;
                v33 = *(uint128_t *)v31;
                v34 = *(uint128_t *)v32;
                *(uint128_t *)v31 = v_shuffle32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33, 0, 1, 2, 7);
                *(uint128_t *)v32 = v_shuffle32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34, 0, 1, 2, 7);
                v35 = *(uint32_u *)(v17 + 124);
            } else {
                v35 = *(uint32_u *)(v18 + 108);
            }
            v36 = v35;
            v37 = v_fmul32x4(u128(0x3c0102043c010204, 0x3c0102043c010204), v_sitof32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0x800000010), 24)));
            v38 = v_shuffle32x4(v_fmul32x4(v22, v_shuffle32x4(insert128(insert128(0x3c010204, as_u32(0.007874016f * (float)(int32_t)(int8_t)v35), 0, 32), (uint64_t)v37, 64, 64), v37, 0, 2, 5, 7)), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            *(uint8_t *)(v15 + 13) = ((uint8_t)(v16 >> 104) & 0xfe) | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) >= 0.003921569f * (float)(int32_t)(v35 >> 24));
            v13 = v13 + 32;
            v12 = v12 + 2;
        } while ((uint32_t)v7 << 5 != v13);
        v9 = v8;
    }
    v40 = *(uint32_u *)local_100;
    *(uint8_t *)(v8 - 32) = ((uint32_t)a2->f0x8c_16 >> 9) & 1;
    v41 = *(uint16_u *)&local_100[20];
    v42 = a5;
    v43 = *(ptr_u *)&local_110[8];
    v44 = *(uint32_u *)&local_100[4];
    *(uint8_t *)(v8 - 40) = *(uint8_t *)&local_100[23];
    v45 = a6;
    *(uint64_u *)(v8 - 24) = v42;
    *(uint16_u *)(v8 - 16) = v41;
    *(uint8_t *)(v8 - 48) = v45;
    v46 = (uint32_t)sub_141431c80(v43, v40, v44, v9, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v47 = (int32_t)v43->f0x41c_32 - (int64_t)v46;
    if ((int32_t)v47 >= 1) {
        v48 = 0;
        do {
            v49 = (struct s_141431760_35 *)sub_145165400();
            v50 = v48 + 1;
            *(uint16_u *)(*(uint16_u *)((void *)a2 + (v48 << 1) + 112) * v49->f0x14_32 + v49->f0x8_64 + (*(uint64_u *)&local_100[8] << 1) + 244) = (uint32_t)v46 + v48;
            v48 = v50;
        } while ((uint32_t)v47 != v48);
    }
    v51 = a2->f0x8b_8;
    if ((int32_t)v47 < v51) {
        for (;;) {
            v52 = (struct s_141431760_37 *)sub_145165400();
            v53 = v47 + 1;
            *(uint16_u *)(*(uint16_u *)((void *)a2 + (v47 << 1) + 112) * v52->f0x14_32 + v52->f0x8_64 + (*(uint64_u *)&local_100[8] << 1) + 244) = 0xffff;
            if (v53 >= v51) break;
            v47 = v53;
        }
    }
    QueryPerformanceCounter(&local_118);
    v54 = local_118 - *(uint64_u *)local_110;
    v55 = v43->f0x0_64 + 28;
    *(float_u *)v55 = f32_fma((float)v54, *(float_u *)&g_149e4f5c4, *(float_u *)v55);
    return v54;
}

int32_t sub_141431c80(struct s_141431c80_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint16_t a9)
{
    uint64_t v1, v8, v13, v18, v19, v22, v35, v39, v41, v42, v47, v49, v54, v58, v60, v62, v64, v65, v67,
        v69, v70, v113, v114, v133, v134;
    uint8_t v2, v4, v5, v17, v20, v21, v24, v29, v43, v44, v46, v50, v51, v59;
    uint16_t v3, v15;
    struct s_141431c80_32 *v6;
    void *v7, *v14, *v16, *v40, *v48, *v55, *v57, *v66, *v71, *v72, *v74, *v75, *v76, *v115, *v116, *v123,
        *v127, *v131, *v135;
    uint32_t v9, v11, v30, v32, v34, v36, v38, v45, v52, v53, v61, v63, v68, v112, v132;
    int32_t v10, v12;
    bool v23, v31, v33, v56;
    uint128_t v25, v26, v27, v28, v73, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v117, v118, v119, v120, v121, v122, v124, v125, v126, v128, v129, v130;
    struct s_1458073f0_0 *v37;
    float v93;

    v1 = a8;
    v2 = a6;
    v3 = a9;
    v4 = a7;
    v5 = a5;
    v6 = (struct s_141431c80_32 *)a1->f0x0_64;
    v7 = (void *)a1->f0x38_64;
    v8 = sub_1447f6220(v6, v7, a2);
    a1->f0x410_16 = a1->f0x410_16 + (uint16_t)a3;
    v9 = a1->f0x41c_32;
    v10 = a3 + v9;
    v11 = v10 < 1024 ? v10 : 1024;
    ((fn_t)v6->f0x80_64)(__noarg, v7);
    if (a1->f0x41c_32 < v11) {
        if (a1->f0x418_32 < v11) {
            sub_145e71620((void *)a1 + 1048, v11);
        }
    }
    a1->f0x41c_32 = v11;
    v12 = v11 - v9;
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))();
    if ((uint32_t)v8 != 0xffff) {
        v13 = a1->f0x38_64;
        v14 = (void *)(uint64_t)(uint32_t)v8;
        v15 = a1->f0x8_16;
        v16 = (void *)(v13 + ((uint64_t)v14 << 2));
        v17 = *(uint8_t *)(v16 + 1);
        v18 = *(uint8_t *)v16;
        v19 = v18 * 608 + a1->f0x48_64;
        v20 = v17 & 3;
        v21 = v20 == 3;
        v22 = (__clobbered_r9 & 0xffffffffffffff00) | (v5 & v4);
        v23 = v20 != 3;
        if (v23) {
            v24 = v21;
            v14 = (void *)v18;
            v25 = 0x3f800000;
            v26 = u128(0x3f800000, 0x0);
            v27 = 0x3f80000000000000;
            v28 = 0;
        } else {
            v13 = sub_140db71e0(a1, (uint32_t)v8);
            v24 = v21;
            v22 = (uint32_t)v22;
            if (v13 == 0) {
                v25 = 0x3f800000;
                v26 = u128(0x3f800000, 0x0);
                v27 = 0x3f80000000000000;
                v28 = 0;
            } else {
                v25 = *(uint128_t *)(v13 + 112);
                v26 = *(uint128_t *)(v13 + 144);
                v27 = *(uint128_t *)(v13 + 128);
                v28 = *(uint128_t *)(v13 + 160);
            }
        }
        v29 = (uint8_t)v22 & v24;
        v30 = (v22 & 0xffffffffffffff00) | v29;
        v31 = (uint32_t)v8 != v15;
        if (v31 && !v23) {
            v13 = (v13 & 0xffffffffffffff00) | 1;
            if (a1->f0x360_32 == 3) goto L_b18;
        }
        if ((~v17 & 7) != 0) {
            v13 = 0;
        } else {
            v13 = (v13 & 0xffffffffffffff00) | (uint8_t)(a1->f0x360_32 == 3);
        }
    L_b18:
        v32 = (uint8_t)v13;
        v33 = v1 == 0;
        v34 = v33 ? v32 : (v3 != 0xffff ? v32 : (v2 != 0 ? v32 : 1));
        v35 = ((uint64_t)v30 & 0xffffffffffffff00) | 255;
        if ((((v11 == v9) | (uint8_t)v34 | v33 | v2 | ~v29) & 1) == 0) {
            v36 = a1->f0x46c_32;
            if (v36 == 0) {
                if (a1->f0x468_32 == 0) {
                    v37 = (void *)a1 + 1128;
                    v38 = 0;
                    goto L_b37;
                }
                v39 = 0;
                v40 = (void *)a1->f0x470_64;
            } else {
                v40 = (void *)a1->f0x470_64;
                v14 = v40 + 8;
                v35 = 0;
                do {
                    if (*(uint64_u *)(v14 - 8) != v1 || *(uint16_u *)v14 != v3) goto continue_141431ef4;
                    v41 = (uint64_t)(uint32_t)v35 << 4;
                    v42 = (uint64_t)v40 + v41 + 10;
                    v43 = *(uint8_t *)v42;
                    if (v31) {
                        v44 = v43 | 2;
                    } else {
                        v44 = v43 | 1;
                    }
                    *(uint8_t *)v42 = v44;
                    v45 = v12;
                    v46 = v34;
                    goto L_b41;
                continue_141431ef4:
                    v35 = v35 + 1;
                    v14 = v14 + 16;
                } while (v36 != v35);
                if (v36 >= a1->f0x468_32) {
                    if (v36 > 254) {
                        a1->f0x412_16 = a1->f0x412_16 + 1;
                        v45 = v12;
                        v46 = 1;
                        v35 = ((uint64_t)v36 & 0xffffffffffffff00) | 255;
                        goto L_b41;
                    }
                    v37 = (void *)a1 + 1128;
                    v35 = v36;
                    v38 = v36;
                    goto L_b37;
                }
                v39 = v36;
            }
            v47 = v39 << 4;
            a1->f0x46c_32 = v36 + 1;
            v48 = v40 + v47;
            *(uint64_u *)v48 = v1;
            *(uint16_u *)(v48 + 8) = v3;
            *(uint16_u *)(v48 + 10) = 0xff00;
            a1->f0x412_16 = a1->f0x412_16 + 1;
            v49 = a1->f0x470_64 + v47 + 10;
            v50 = *(uint8_t *)v49;
            if (v31) {
                v51 = v50 | 2;
            } else {
                v51 = v50 | 1;
            }
            *(uint8_t *)v49 = v51;
            v52 = v36;
            v45 = v12;
            v46 = v34;
            v35 = v52;
            goto L_b41;
        L_b37:
            ((fn_t)*(uint64_u *)(a1->f0x0_64 + 128))(v35, v14, v15, v29);
            v53 = a1->f0x46c_32;
            if (v53 != a1->f0x468_32) {
                v54 = v53;
            } else {
                sub_1458073f0(v37, (v53 > 1 ? v53 >> 1 : 1) + v53);
                v54 = a1->f0x46c_32;
            }
            v55 = (void *)a1->f0x470_64;
            a1->f0x46c_32 = v54 + 1;
            v56 = (uint32_t)v8 == v15;
            v57 = v55 + ((uint64_t)(uint32_t)v54 << 4);
            *(uint64_u *)v57 = v1;
            *(uint16_u *)(v57 + 8) = v3;
            *(uint16_u *)(v57 + 10) = 0xff00;
            a1->f0x412_16 = a1->f0x412_16 + 1;
            v58 = (uint64_t)v38 << 4;
            v59 = 2 - v56;
            v60 = a1->f0x470_64 + v58 + 10;
            *(uint8_t *)v60 = *(uint8_t *)v60 | v59;
            ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))(v56, v58, v59, v3);
            v30 = (__clobbered_r9 & 0xffffffffffffff00) | v29;
            v45 = v12;
            v46 = v34;
            v35 = v38;
        } else {
            v45 = v12;
            v46 = v34;
        }
    L_b41:
        if ((int32_t)v45 < 1) {
            return v9;
        }
        v61 = ((uint32_t)v31 << 3) + ((uint64_t)v2 << 1) + ((uint64_t)(uint8_t)v30 << 2) + 1;
        v62 = v45;
        if (v46 != 0) {
            v63 = v9;
            v64 = 0;
            do {
                v65 = a1->f0x420_64 + (uint64_t)v63 * 144;
                v66 = (void *)(v65 + 12);
                *(uint16_u *)v66 = ((uint32_t)*(uint16_u *)v66 & 0xfffff000) | v61 | 0x10;
                *(uint16_u *)(v65 + 14) = v8;
                v67 = (uint64_t)a4 + 16 + v64;
                *(uint128_t *)v65 = v_shuffle32x4(*(uint128_t *)(v67 - 16), *(uint128_u *)v65, 0, 1, 2, 7);
                v64 = v64 + 64;
                *(uint128_t *)(v65 + 16) = *(uint128_t *)v67;
                *(uint16_u *)(v65 + 32) = v63;
                v63 = v63 + 1;
            } while (v62 << 6 != v64);
        } else {
            if ((uint8_t)v30 == 0) {
                v68 = v9;
                v69 = 0;
                for (;;) {
                    v70 = a1->f0x420_64 + (uint64_t)v68 * 144;
                    v71 = (void *)(v70 + 12);
                    *(uint16_u *)v71 = ((uint32_t)*(uint16_u *)v71 & 0xfffff000) | v61;
                    *(uint16_u *)(v70 + 14) = v8;
                    v72 = a4 + v69;
                    v73 = v_shuffle32x4(*(uint128_t *)v72, *(uint128_u *)v70, 0, 1, 2, 7);
                    *(uint128_t *)v70 = v73;
                    *(float_u *)(v70 + 96) = (float)(int32_t)(uint32_t)*(uint8_t *)(v72 + 12) * 0.003921569f;
                    v74 = (void *)(v70 + 16);
                    *(uint128_t *)v74 = *(uint128_t *)(v72 + 16);
                    v75 = (void *)(v70 + 32);
                    *(uint128_t *)v75 = *(uint128_t *)(v72 + 32);
                    v69 = v69 + 64;
                    v76 = (void *)(v70 + 48);
                    *(uint128_t *)v76 = *(uint128_t *)(v72 + 48);
                    v77 = v_fsub32x4(v73, *(uint128_u *)(v19 + 288));
                    *(uint128_t *)(v70 + 64) = v77;
                    *(uint16_u *)(v70 + 100) = v68;
                    v78 = *(uint32_u *)(v19 + 232);
                    v79 = *(uint32_u *)(v19 + 228);
                    v80 = *(uint32_u *)(v19 + 224);
                    v81 = *(uint32_u *)(v19 + 208);
                    v82 = *(uint128_t *)v74;
                    v83 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v81, v78, 0, 4, 2, 3), v79, 0, 1, 4, 3), v81, 0, 1, 2, 4);
                    v84 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                    v85 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v78, (uint128_t)*(uint32_u *)(v19 + 212), 0, 4, 2, 3), v80, 0, 1, 4, 3), v78, 0, 1, 2, 4);
                    v86 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v79, v80, 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v19 + 216), 0, 1, 4, 3), v79, 0, 1, 2, 4);
                    v87 = v_fneg32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7));
                    v88 = v_fmuladd32x4(v87, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v84));
                    v89 = (uint32_t)v88;
                    v90 = v_fmuladd32x4(v86, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v83)));
                    v91 = v_shuffle32x4(v_fmul32x4(v82, v_fmuladd32x4(v87, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v84))), 0, 0, 1, 2, 7);
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v93 = *(float_u *)(v19 + 220);
                    *(float_u *)(v70 + 80) = v93 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
                    v94 = *(uint128_t *)v75;
                    v95 = v_fmuladd32x4(v87, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v84));
                    v96 = (uint32_t)v95;
                    v97 = v_fmuladd32x4(v86, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v83)));
                    v98 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v87, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v84)), v94), 0, 0, 1, 2, 7);
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    *(float_u *)(v70 + 84) = v93 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
                    v100 = *(uint128_t *)v76;
                    v101 = v_fmuladd32x4(v87, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v84));
                    v102 = (uint32_t)v101;
                    v103 = v_fmuladd32x4(v86, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v83)));
                    v104 = v_shuffle32x4(v_fmul32x4(v100, v_fmuladd32x4(v87, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v84))), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    *(float_u *)(v70 + 88) = v93 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                    if (v62 << 6 == v69) {
                        return v9;
                    }
                    v68 = v68 + 1;
                }
            }
            v106 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
            v107 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
            v108 = (uint32_t)v28;
            v109 = v_shuffle32x4(v106, v107, 0, 4, 1, 5);
            v110 = v_shuffle32x4(v106, v107, 2, 6, 3, 7);
            v111 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v112 = v9;
            v113 = 0;
            do {
                v114 = a1->f0x420_64 + (uint64_t)v112 * 144;
                v115 = (void *)(v114 + 12);
                *(uint16_u *)v115 = ((uint32_t)*(uint16_u *)v115 & 0xfffff000) | v61;
                *(uint16_u *)(v114 + 14) = v8;
                v116 = a4 + v113;
                v117 = *(uint32_u *)v116;
                v118 = *(uint32_u *)(v116 + 4);
                v119 = *(uint32_u *)(v116 + 8);
                *(uint128_t *)v114 = v_shuffle32x4(v_fmuladd32x4(v111, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v110, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v111), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v110, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v109, v_shuffle32x4(v108, v108, 0, 0, 0, 0)))))))), *(uint128_u *)v114, 0, 1, 2, 7);
                v120 = *(uint32_u *)(v116 + 16);
                v121 = *(uint32_u *)(v116 + 20);
                v122 = *(uint32_u *)(v116 + 24);
                v123 = (void *)(v114 + 16);
                *(uint128_t *)v123 = v_shuffle32x4(v_fmuladd32x4(v111, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v110, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v109))), *(uint128_u *)v123, 0, 1, 2, 7);
                *(uint32_u *)(v114 + 28) = *(uint32_u *)(v116 + 28);
                v124 = *(uint32_u *)(v116 + 32);
                v125 = *(uint32_u *)(v116 + 36);
                v126 = *(uint32_u *)(v116 + 40);
                v127 = (void *)(v114 + 32);
                *(uint128_t *)v127 = v_shuffle32x4(v_fmuladd32x4(v111, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v110, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v109))), *(uint128_u *)v127, 0, 1, 2, 7);
                v128 = *(uint32_u *)(v116 + 48);
                v129 = *(uint32_u *)(v116 + 52);
                v130 = *(uint32_u *)(v116 + 56);
                v131 = (void *)(v114 + 48);
                *(uint128_t *)v131 = v_shuffle32x4(v_fmuladd32x4(v111, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(v110, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v109))), *(uint128_u *)v131, 0, 1, 2, 7);
                *(uint32_u *)(v114 + 44) = *(uint32_u *)(v116 + 44);
                *(uint32_u *)(v114 + 60) = *(uint32_u *)(v116 + 60);
                *(uint8_t *)(v114 + 76) = f32_to_i32_trunc(f32_min_x86(1.0f, (float)(int32_t)(uint32_t)*(uint8_t *)(v116 + 12) * 0.003921569f) * 255.0f);
                *(uint8_t *)(v114 + 77) = v35;
                *(uint16_u *)(v114 + 78) = v112;
                v113 = v113 + 64;
                *(uint16_u *)(v114 + 80) = *(uint16_u *)(v116 + 14);
                v112 = v112 + 1;
            } while (v62 << 6 != v113);
        }
    } else if (v12 >= 1) {
        v132 = v9;
        v133 = (uint32_t)v12;
        do {
            v134 = a1->f0x420_64 + (uint64_t)v132 * 144;
            v135 = (void *)(v134 + 12);
            *(uint16_u *)v135 = *(uint16_u *)v135 & 0xf000;
            *(uint16_u *)(v134 + 14) = 0xffff;
            v132 = v132 + 1;
            v133 = v133 - 1;
        } while (v133 != 0);
    }
    return v9;
}
