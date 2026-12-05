#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454664f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140526b10.h"
#include "unsorted/140aaba00.h"
#include "unsorted/140aabe60.h"
#include "unsorted/144ec11b0.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144fc5fd0.h"
#include "unsorted/144fc6580.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/145465b30.h"
#include "unsorted/145466270.h"
#include "unsorted/145466360.h"
#include "unsorted/145466370.h"
#include "unsorted/145466450.h"
#include "unsorted/145647140.h"

void sub_1454664f0(struct s_1454664f0_0 *a1)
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
    uint64_t v1, v20, v29, v31, v35, v38, v66, v68, v69, v70, v72, v79, v82, v88, v93;
    void *v2, *v5, *v6, *v7, *v14, *v15, *v16, *v21, *v33, *v34, *v40, *v42, *v73, *v74, *v75, *v80, *v86,
        *v102, *v117, *v118, *v121;
    uint8_t v3, v4, v8, v12, v41, v77, v78;
    struct s_1454664f0_32 *v9, *v25, *v125;
    float v10, v11, v13, v47, v49, v64, v76, v85, v98, v101;
    int32_t v17, v18, v19, v32, v39;
    uint128_t v22, v23, v24, v26, v27, v43, v44, v45, v46, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v71, v83, v84, v87, v90, v91, v94, v95, v96, v97, v99, v100, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v122, v123, v124, v126, v127;
    uint16_t v28, v30;
    uint32_t v36, v37, v65, v67, v81, v92, v116;
    bool v48;
    struct s_1454664f0_33 *v89;
    struct s_1454664f0_34 *v119;
    struct s_1450bc1b0_0 *v120;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[48];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[80];
    uint8_t local_178[64];
    uint128_t local_138;
    uint8_t local_128[64];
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
    v1 = sub_144ec11b0(a1->f0x12f8_32, 4);
    v2 = ((char *)((void *)a1)) + 3568;
    if ((uint8_t)v1 == 0) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), 0);
        *(v256_u *)(((char *)((void *)a1)) + 3648) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3584) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3616) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3660) = v256(0, 0, 0, 0);
        a1->f0xe6c_64 = 0x7f7fffff;
        a1->f0xe78_8 = a1->f0xe78_8 & 0xf0;
        a1->f0xe74_32 = 0;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3712)), 0);
        *(v256_u *)(((char *)((void *)a1)) + 3792) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3728) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3760) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3804) = v256(0, 0, 0, 0);
        a1->f0xefc_64 = 0x7f7fffff;
        a1->f0xf08_8 = a1->f0xf08_8 & 0xf0;
        a1->f0xf04_32 = 0;
    } else {
        if ((a1->f0xe78_8 & 1) != 0) {
            local_308 = *(uint128_t *)(((char *)((void *)a1)) + 3584);
            sub_140ab2210(a1, &local_308, ((char *)((void *)a1)) + 3688, ((char *)((void *)a1)) + 3684);
            if ((a1->f0xe78_8 & 4) == 0) {
                if ((uint8_t)sub_140ab8a50(a1) == 0) {
                    return;
                }
            }
        }
        if ((a1->f0xf08_8 & 1) != 0) {
            if (*(uint32_u *)&g_14abbef40 - a1->f0xf04_32 > 1000) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3712)), 0);
                v3 = a1->f0xf08_8;
                *(v256_u *)(((char *)((void *)a1)) + 3804) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)a1)) + 3792) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)a1)) + 3760) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)a1)) + 3728) = v256(0, 0, 0, 0);
                a1->f0xefc_64 = 0x7f7fffff;
                a1->f0xf08_8 = v3 & 0xf0;
                a1->f0xf04_32 = 0;
            } else {
                local_2f8 = *(uint128_t *)(((char *)((void *)a1)) + 3728);
                sub_140ab2210(a1, &local_2f8, ((char *)((void *)a1)) + 3832, ((char *)((void *)a1)) + 3828);
            }
        }
        if ((uint8_t)sub_145466360(a1, 3) == 0) {
            return;
        }
        sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), 0);
        v4 = a1->f0xe78_8;
        v5 = ((char *)((void *)a1)) + 3648;
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        v6 = ((char *)((void *)a1)) + 3584;
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        v7 = ((char *)((void *)a1)) + 3616;
        *(v256_u *)v7 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3660) = v256(0, 0, 0, 0);
        v8 = v4 & 0xf0;
        a1->f0xe6c_64 = 0x7f7fffff;
        a1->f0xe78_8 = v8;
        a1->f0xe74_32 = 0;
        v9 = (struct s_1454664f0_32 *)a1->f0x12d8_64;
        if (v9 == NULL) {
            v9 = (struct s_1454664f0_32 *)a1->f0x12d0_64;
        }
        v10 = v9->f0x74_f32;
        v11 = v9->f0x78_f32;
        *(ptr_u *)&local_178[48] = v6;
        *(ptr_u *)&local_178[40] = ((char *)((void *)a1)) + 3600;
        *(ptr_u *)&local_128[24] = v7;
        *(ptr_u *)&local_178[32] = ((char *)((void *)a1)) + 3632;
        *(ptr_u *)&local_178[16] = ((char *)((void *)a1)) + 3684;
        *(ptr_u *)&local_178[24] = ((char *)((void *)a1)) + 3688;
        if ((uint8_t)sub_145466270(a1) != 0) {
            v12 = a1->f0x840_8;
            if ((v12 & 1) != 0) {
                if ((v12 & 2) == 0) {
                    return;
                }
                v13 = a1->f0x808_f32;
                if (!(v13 >= v10) || !(v11 >= v13)) {
                    return;
                }
                v14 = ((char *)((void *)a1)) + 2064;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) == 0) {
                    return;
                }
                a1->f0xe74_32 = *(uint32_u *)&g_14abbef40;
                a1->f0xe78_8 = v8 | 3;
                a1->f0xe60_f32 = v13;
                *(uint128_t *)v5 = *(uint128_t *)v14;
                v15 = *(ptr_u *)&local_178[48];
                v16 = ((char *)((void *)a1)) + 2080;
                *(uint128_t *)(((char *)((void *)a1)) + 3664) = *(uint128_t *)v16;
                *(uint128_t *)v15 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
                *(uint128_t *)*(uint64_u *)&local_178[40] = *(uint128_t *)(((char *)((void *)a1)) + 2000);
                sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x768_64)));
                v17 = (uint32_t)a1->f0x38_16 - 1;
                v18 = a1->f0x830_32 + 1;
                v19 = v18 >= v17 ? v17 : v18;
                v20 = a1->f0x30_64 + ((uint64_t)(uint32_t)v19 << 7);
                if ((*(uint8_t *)(v20 + 112) & 1) == 0) {
                    *(uint128_t *)*(uint64_u *)&local_128[24] = *(uint128_t *)v14;
                } else {
                    *(uint128_t *)*(uint64_u *)&local_128[24] = *(uint128_t *)(v20 + 80);
                    v16 = (void *)(v20 + 96);
                }
                *(uint128_t *)*(uint64_u *)&local_178[32] = *(uint128_t *)v16;
                sub_140ab9670(a1, (uint32_t)v19);
                local_2e8 = *(uint128_t *)v6;
                sub_140ab2210(a1, &local_2e8, ((void *)(*(uint64_u *)&local_178[24])), ((void *)(*(uint64_u *)&local_178[16])));
                v21 = ((char *)((void *)a1)) + 1488;
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v21))->vf1();
                sub_144f7ac60(local_178);
                ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v22);
                v23 = (uint32_t)v22;
                v24 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_t *)local_178, *(uint128_u *)v5);
                sub_140aad320(a1, local_178);
                v25 = (struct s_1454664f0_32 *)a1->f0x12d8_64;
                if (v25 == NULL) {
                    v25 = (struct s_1454664f0_32 *)a1->f0x12d0_64;
                }
                v26 = v25->f0x64_32;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                local_318 = v24;
                local_328 = v_fmuladd32x4(v27, *(uint128_u *)local_178, v24);
                sub_140ab9410(a1, ((struct class_1461f5e20 *)(v21)), &local_318, &local_328, (uint32_t)v27);
                if ((uint8_t)sub_145466370(a1) == 0) {
                    return;
                }
                sub_140ab8a50(a1); return;
            }
        }
        *(uint32_u *)&local_178[4] = 0;
        v28 = a1->f0x38_16;
        __chkstk();
        v29 = (uint64_t)&local_328 - ((uint32_t)(((uint64_t)v28 << 2) + 15) & 0xfffffff0);
        *(uint64_u *)&local_178[8] = v29;
        *(uint32_u *)local_178 = v28;
        sub_145465b30(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 48)), ((struct s_1400095e0_32 *)(local_178)));
        v30 = a1->f0x38_16;
        __chkstk();
        v31 = v29 - ((uint32_t)(((uint64_t)v30 << 2) + 15) & 0xfffffff0);
        v32 = *(uint32_u *)&local_178[4];
        *(uint64_u *)&local_128[56] = v31;
        if (v32 < 1) {
            sub_140aad320(a1, &local_1e8);
        } else {
            v33 = *(ptr_u *)&local_178[8];
            v34 = (void *)a1->f0x30_64;
            *(ptr_u *)&local_1c8[24] = ((char *)((void *)a1)) + 48;
            v35 = 0;
            v36 = 0;
            v37 = 0xffffffff;
            v38 = 0;
            do {
                v39 = *(uint32_u *)(((char *)(v33)) + (v35 << 2));
                v40 = ((char *)(v34)) + ((uint64_t)(uint32_t)v39 << 7);
                v41 = *(uint8_t *)(((char *)(v40)) + 112);
                if ((v41 & 1) == 0) goto continue_b24;
                if (v39 < 1 || v39 >= (int32_t)((uint32_t)v30 - 1)) {
                    *(uint32_u *)(*(uint64_u *)&local_128[56] + ((uint64_t)(uint32_t)v38 << 2)) = v39;
                    v38 = (uint32_t)v38 + 1;
                } else {
                    v42 = ((char *)(v34)) + ((uint64_t)v36 << 7);
                    if ((*(uint8_t *)(((char *)(v42)) + 112) & 1) != 0 && (*(uint8_t *)(((char *)(v40)) + 240) & 1) != 0 && (v41 & 0x30) == 0) {
                        v43 = *(uint128_t *)(((char *)(v42)) + 80);
                        v44 = v_fsub32x4(*(uint128_t *)(((char *)(v40)) + 208), v43);
                        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                        if (1e-6f > v47) goto continue_b24;
                        v48 = (int32_t)v37 < 0;
                        if (v48) {
                            v49 = 0.0f;
                        } else {
                            v50 = *(uint128_t *)(((char *)(v34)) + ((uint64_t)v37 << 7) + 80);
                            v51 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v50, v43), v44), 0, 0, 1, 2, 7);
                            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                            v53 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) / v47);
                            v54 = v_fadd32x4(v50, v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fneg32x4(v43)));
                            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                        }
                        v57 = *(uint128_t *)(((char *)(v40)) + 80);
                        v58 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v57, v43), v44), 0, 0, 1, 2, 7);
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v60 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) / v47);
                        v61 = v_fadd32x4(v57, v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fneg32x4(v43)));
                        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                        if (!(v64 >= 0.0025000002f) && !(v49 >= 0.0025000002f)) {
                            if (v64 > v49) {
                                v65 = v39;
                            } else {
                                v65 = v37;
                            }
                            v37 = v48 ? (uint32_t)v39 : v65;
                            goto continue_b24;
                        }
                    }
                    *(uint32_u *)(*(uint64_u *)&local_128[56] + ((uint64_t)(uint32_t)v38 << 2)) = v39;
                    v36 = v39;
                    v37 = 0xffffffff;
                    v38 = (uint32_t)v38 + 1;
                }
            continue_b24:
                v35 = v35 + 1;
            } while ((uint64_t)v32 != v35);
            *(ptr_u *)&local_1c8[40] = v2;
            sub_140aad320(a1, &local_1e8);
            if ((int32_t)v38 < 3) {
                return;
            }
            v66 = 0;
            v67 = *(uint32_u *)*(uint64_u *)&local_128[56];
            v68 = 2;
            v69 = 1;
            v70 = (uint32_t)(v38 - 2);
            v71 = local_1e8;
            for (;;) {
                v72 = *(uint32_u *)(*(uint64_u *)&local_128[56] + (v66 << 2) + 4);
                v73 = *(ptr_u *)*(uint64_u *)&local_1c8[24];
                *(uint64_u *)&local_1c8[32] = v72;
                v74 = ((char *)(v73)) + (v72 << 7);
                v75 = ((char *)(v73)) + ((uint64_t)v67 << 7);
                v76 = *(float_u *)(((char *)(v74)) + 88) - *(float_u *)(((char *)(v75)) + 88);
                if (v10 > v76 || v76 > v11) {
                    v77 = 0;
                } else {
                    *(ptr_u *)&local_128[32] = v74;
                    v78 = *(uint8_t *)(((char *)(v75)) + 112);
                    *(ptr_u *)&local_1c8[72] = v75;
                    if ((v78 & 2) != 0 && (*(uint8_t *)(*(uint64_u *)&local_128[32] + 112) & 2) != 0) {
                        v77 = 0;
                    } else if ((v78 & 4) != 0 && (*(uint8_t *)(*(uint64_u *)&local_128[32] + 112) & 4) != 0) {
                        v77 = 0;
                    } else {
                        *(ptr_u *)&local_1c8[64] = ((char *)(v74)) + 80;
                        v79 = a1->f0x8_64;
                        *(ptr_u *)&local_178[56] = ((char *)(v75)) + 80;
                        *(uint64_u *)&local_1c8[56] = v79;
                        v80 = *(ptr_u *)&local_128[56];
                        *(uint64_u *)&local_128[40] = v69;
                        *(uint64_u *)&local_128[48] = v70;
                        *(float_u *)&local_128[16] = v10;
                        *(uint128_t *)&local_218[16] = v71;
                        v81 = *(uint32_u *)(((char *)(v80)) + (v69 << 2));
                        v82 = v68;
                        v83 = 0;
                        v84 = 0;
                        v85 = 0.0f;
                        do {
                            v86 = ((char *)(v73)) + ((uint64_t)v81 << 7);
                            if ((*(uint8_t *)(((char *)(v86)) + 112) & 0x30) != 0) {
                                return;
                            }
                            v87 = *(uint128_t *)(((char *)(v86)) + 80);
                            v88 = *(uint32_u *)(*(uint64_u *)&local_128[56] + (v82 << 2));
                            *(uint64_u *)&local_1c8[48] = v88;
                            v89 = ((struct s_140001440_32 *)(*(ptr_u *)&local_1c8[56]));
                            v90 = *(uint128_t *)(((char *)(v73)) + (v88 << 7) + 80);
                            v91 = *(uint128_t *)(((char *)((void *)v89)) + 112);
                            v92 = v89->f0x9c_32;
                            local_2b8 = v87;
                            *(uint128_t *)&local_218[32] = v91;
                            *(uint128_t *)local_1c8 = v91;
                            *(uint128_t *)local_128 = v90;
                            v93 = v31 - 16;
                            *(ptr_u *)v93 = local_128;
                            *(uint32_u *)&local_128[20] = v92;
                            sub_144fc6580(&local_138, local_1c8, v92, &local_2b8, __unset(stack_28));
                            v94 = v_fsub32x4(v90, v87);
                            v95 = local_138;
                            v96 = v_fmul32x4(v94, v94);
                            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                            v98 = as_f32(rsqrtss((uint32_t)v97));
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v83)) & 7) == 0) {
                                v83 = v95;
                            }
                            v71 = *(uint128_t *)&local_218[16];
                            v10 = *(float_u *)&local_128[16];
                            v69 = *(uint64_u *)&local_128[40];
                            v70 = *(uint64_u *)&local_128[48];
                            v81 = *(uint64_u *)&local_1c8[48];
                            v99 = v_shuffle32x4(v96, 0, 0, 1, 2, 7);
                            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v84 = v_fmuladd32x4(v95, v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), v84);
                            if ((int32_t)((uint32_t)v38 - 1) <= (int32_t)v82) break;
                            v101 = v85 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v97)), 0, 32) & insert128(v97, as_u32(f32_fma(f32_fma(-0.5f, v98 * v98 * as_f32((uint32_t)v97), 0.5f), v98, v98) * as_f32((uint32_t)v97)), 0, 32)));
                            v82 = v82 + 1;
                            v85 = v101;
                        } while (0.25f > v85);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v83, 0)) & 7) == 0) {
                            v77 = 0;
                        } else {
                            v102 = *(ptr_u *)&local_1c8[64];
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v84, 0)) & 7) == 0) {
                                v70 = *(uint64_u *)&local_128[48];
                                v69 = *(uint64_u *)&local_128[40];
                                v77 = 0;
                            } else {
                                v103 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                                v106 = rsqrtps(v105);
                                v107 = v_fcmp_olt32x4(0, v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v84);
                                v108 = *(uint128_t *)v102;
                                local_298 = *(uint128_t *)*(uint64_u *)&local_178[56];
                                local_2a8 = *(uint128_t *)&local_218[32];
                                local_288 = v108;
                                *(ptr_u *)v93 = &local_288;
                                sub_144fc6580(&local_138, &local_2a8, *(uint32_u *)&local_128[20], &local_298, __unset(stack_28));
                                v109 = local_138;
                                v110 = v_shuffle32x4(v_fmul32x4(v83, v109), 0, 0, 1, 2, 7);
                                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) > 0.8f && (v112 = v_shuffle32x4(v_fmul32x4(v107, v109), 0, 0, 1, 2, 7), v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) > 0.8f)) {
                                    v77 = 0;
                                } else {
                                    local_268 = v109;
                                    local_278 = v71;
                                    v114 = sub_144fc5fd0(&local_278, &local_268);
                                    local_248 = v83;
                                    local_258 = v71;
                                    v115 = sub_144fc5fd0(&local_258, &local_248);
                                    local_228 = v107;
                                    local_238 = v71;
                                    v116 = v_fcmp_olt32x4(v115, v114) & v_fcmp_olt32x4(sub_144fc5fd0(&local_238, &local_228), v114);
                                    v77 = v116;
                                    if (((uint8_t)v116 & 1) != 0) {
                                        a1->f0xe78_8 = a1->f0xe78_8 | 1;
                                        v117 = *(ptr_u *)&local_178[56];
                                        v118 = *(ptr_u *)&local_1c8[72];
                                        a1->f0xe74_32 = *(uint32_u *)&g_14abbef40;
                                        a1->f0xe60_f32 = v76;
                                        v119 = ((struct s_14000a5e0_0 *)(*(ptr_u *)&local_128[32]));
                                        *(uint128_t *)*(uint64_u *)&local_178[48] = *(uint128_t *)v117;
                                        v120 = ((struct s_140030be0_0 *)(*(ptr_u *)&local_1c8[40]));
                                        *(uint128_t *)*(uint64_u *)&local_178[40] = *(uint128_t *)(((char *)(v118)) + 96);
                                        *(uint128_t *)*(uint64_u *)&local_128[24] = *(uint128_t *)v102;
                                        *(uint128_t *)*(uint64_u *)&local_178[32] = *(uint128_t *)(((char *)((void *)v119)) + 96);
                                        if ((void *)v120 != v119) {
                                            sub_1450bc1b0(v120, ((struct s_1400016d0_33 *)(v119->f0x8_64)));
                                        }
                                        v121 = ((char *)((void *)a1)) + 1488;
                                        sub_140ab9670(a1, v67);
                                        *(uint128_t *)local_218 = *(uint128_t *)v6;
                                        sub_140ab2210(a1, local_218, ((void *)(*(uint64_u *)&local_178[24])), ((void *)(*(uint64_u *)&local_178[16])));
                                        ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v121))->vf1();
                                        sub_144f7ac60(&local_1d8);
                                        ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v122);
                                        v123 = (uint32_t)v122;
                                        v124 = v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), local_1d8, *(uint128_u *)v7);
                                        sub_140aad320(a1, &local_1d8);
                                        v125 = (struct s_1454664f0_32 *)a1->f0x12d8_64;
                                        if (v125 == NULL) {
                                            v125 = (struct s_1454664f0_32 *)a1->f0x12d0_64;
                                        }
                                        v126 = v125->f0x64_32;
                                        v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
                                        local_2c8 = v124;
                                        local_2d8 = v_fmuladd32x4(v127, local_1d8, v124);
                                        *(uint32_u *)v93 = v127;
                                        sub_140ab9410(a1, ((struct class_1461f5e20 *)(v121)), &local_2c8, &local_2d8, __unset(stack_28));
                                        if ((uint8_t)sub_145466370(a1) != 0) {
                                            sub_140ab8a50(a1);
                                        }
                                    }
                                }
                                v70 = *(uint64_u *)&local_128[48];
                                v69 = *(uint64_u *)&local_128[40];
                            }
                        }
                    }
                }
                v66 = v66 + 1;
                if (v66 >= v70) break;
                v67 = *(uint64_u *)&local_1c8[32];
                if ((v77 & 1) != 0) break;
                v68 = v68 + 1;
                v69 = v69 + 1;
            }
        }
    }
    return;
}
