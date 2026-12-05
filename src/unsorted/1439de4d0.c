#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439de4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400032b0.h"
#include "unsorted/140003300.h"
#include "unsorted/1402e3800.h"
#include "unsorted/140fd82c0.h"
#include "unsorted/14131a300.h"
#include "unsorted/1414b0d60.h"
#include "unsorted/141785ae0.h"
#include "unsorted/1439dde90.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a20c0.h"

int8_t sub_1439de4d0(struct s_1439de4d0_0 *a1)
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
    uint32_t v1, v3, v4, v15, v29, v30, v33, v42, v45, v46, v50, v58, v61, v62;
    uint64_t v2, v6, v14, v16, v20, v28, v35, v36, v37, v38, v39, v41, v43, v47, v51, v52, v53, v54, v55,
        v57, v59, v63, v67, v73, v74, v75, v79, v80, v81;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v19, v21, v22, v23, v24, v25, v26, v64;
    void *v17, *v49, *v65, *v66, *v70, *v78;
    float v18, v27, v31, v32, v34, v48, v68, v69, v72, v76, v77;
    struct s_1439de4d0_35 *v40;
    struct s_1439de4d0_36 *v44;
    struct s_1439de4d0_33 *v56;
    struct s_1439de4d0_34 *v60;
    uint8_t v71;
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
    v1 = a1->f0x30_32;
    v2 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = *(uint32_u *)&g_14a226be4;
    *(ptr_u *)&local_128[40] = (void *)local_128 - v2;
    *(uint64_u *)&local_128[8] = v1;
    if (v3 == 0) {
        *(uint32_u *)&local_128[60] = 0;
    } else {
        v4 = a1->f0x10_32;
        v5 = *(uint128_t *)((void *)a1 + 96);
        v6 = a1->f0x28_64;
        *(uint32_u *)&local_128[60] = 0;
        *(uint64_u *)&local_128[48] = v6;
        *(uint64_u *)local_128 = v6 + 64;
        *(uint32_u *)&local_128[36] = v4;
        v7 = *(uint128_t *)((void *)a1 + 112);
        *(uint32_u *)&local_128[56] = 0x800000;
        v8 = v_fsub32x4(v7, v5);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rcpps(v11);
        v13 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11);
        *(uint128_t *)&local_128[16] = v13;
        v14 = 0;
        v15 = 0;
        do {
            v16 = v14 * 656;
            v17 = (void *)g_14a226bf0 + v16;
            if (a1->f0x16_8 != 1) {
                v18 = f32_max_x86(*(float_u *)(g_14a226ca0 + v16), *(float_u *)(g_14a226ca4 + v16)) * 0.5f;
            } else {
                v18 = *(float_u *)(*(uint64_u *)(g_14a226c00 + v16) + 116);
                if (!(v18 > 0.0f)) {
                    v18 = f32_max_x86(*(float_u *)(g_14a226ca0 + v16), *(float_u *)(g_14a226ca4 + v16)) * 0.5f;
                }
            }
            v19 = *(uint128_t *)(g_14a226c60 + v16);
            v20 = v16 + (uint64_t)g_14a226cec;
            v21 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(v19, v5)), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fsub32x4(v19, v_fmuladd32x4(v8, v13 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32(rsqrtss((uint32_t)v26));
            if (!((a1->f0x1c_32 >> (*(uint32_u *)v20 & 0x1f)) & 1)) goto continue_b28;
            v28 = v16 + (uint64_t)g_14a226cf0;
            v29 = *(uint32_u *)v28;
            if (v29 == 0) goto continue_b28;
            v30 = a1->f0x20_32;
            if ((v30 >> ((uint32_t)sub_140003300(v29) & 0x1f)) & 1) {
                v31 = *(float_u *)(g_14a226cc0 + v16);
                if (((uint8_t)(v_fcmp_une32x4((uint128_t)as_u32(v31), 0xbf800000) & v_fcmp_ole32x4((uint128_t)as_u32(v31 - *(float_u *)(g_14a226ccc + v16)), (uint128_t)*(uint32_u *)(g_14a226cc4 + v16))) & 1) != 0) {
                    v13 = *(uint128_t *)&local_128[16];
                } else {
                    v32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v26) * (v27 * v27), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32))) - v18;
                    if (!(v32 > *(float_u *)&local_128[36])) {
                        v33 = *(uint64_u *)&local_128[8];
                        if (v33 == 0) {
                            return 1;
                        }
                        v34 = v32 * v32;
                        if (*(uint32_u *)&local_128[60] < v33) {
                            v35 = *(uint32_u *)&local_128[60];
                            v36 = v35 * 112;
                            v37 = *(uint64_u *)&local_128[48] + v36;
                            *(uint128_t *)v37 = v19;
                            *(uint128_t *)(v37 + 16) = *(uint128_t *)(g_14a226c80 + v16);
                            *(uint128_t *)(v37 + 32) = *(uint128_t *)(g_14a226c90 + v16);
                            v38 = v16 + (uint64_t)g_14a226ca0;
                            v39 = v16 + (uint64_t)g_14a226ca4;
                            *(float_u *)(v37 + 56) = f32_max_x86(*(float_u *)v38, *(float_u *)v39) * 0.5f;
                            *(float_u *)(v37 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v16) * *(float_u *)(g_14a226d2c + v16) * f32_max_x86(*(float_u *)v38, *(float_u *)v39);
                            v40 = *(ptr_u *)v17;
                            if (v40 == NULL) {
                                v41 = 0;
                            } else {
                                v42 = v40->f0x4_32;
                                v43 = (uint64_t)v42 & 0x1ffff;
                                if (v43 == 0x1ffff) {
                                    v41 = 0;
                                } else {
                                    v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
                                    if (v44 != NULL) {
                                        v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                                        v46 = v44->f0x30_32;
                                        v41 = (((v42 >> 22) ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v46) ^ v46)) != 0 ? 0 : v44->f0x8_32 * (uint32_t)v43 + v44->f0x0_64;
                                    } else {
                                        v41 = 0;
                                    }
                                }
                            }
                            v47 = v36 + *(uint64_u *)&local_128[48];
                            *(uint64_u *)(v47 + 48) = v41;
                            *(float_u *)(v47 + 64) = v34;
                            *(uint8_t *)(v47 + 72) = *(uint8_t *)v20;
                            *(uint32_u *)(v47 + 76) = *(uint32_u *)v28;
                            *(uint32_u *)(v47 + 68) = (uint32_t)sub_1456a20c0(v17);
                            v48 = *(float_u *)&local_128[56];
                            v49 = *(ptr_u *)&local_128[40];
                            *(uint8_t *)(v47 + 80) = 1;
                            *(uint32_u *)(v49 + (v35 << 2)) = v14;
                            v50 = *(uint32_u *)&local_128[60];
                            *(float_u *)&local_128[56] = f32_max_x86(v34, v48);
                            *(uint32_u *)&local_128[60] = v50 + 1;
                            v15 = v34 > v48 ? v50 : v15;
                        } else {
                            if (!(*(float_u *)&local_128[56] > v34)) {
                                v13 = *(uint128_t *)&local_128[16];
                                goto continue_b28;
                            }
                            v51 = v15;
                            v52 = v51 * 112;
                            v53 = *(uint64_u *)&local_128[48] + v52;
                            *(uint128_t *)v53 = v19;
                            *(uint128_t *)(v53 + 16) = *(uint128_t *)(g_14a226c80 + v16);
                            *(uint128_t *)(v53 + 32) = *(uint128_t *)(g_14a226c90 + v16);
                            v54 = v16 + (uint64_t)g_14a226ca0;
                            v55 = v16 + (uint64_t)g_14a226ca4;
                            *(float_u *)(v53 + 56) = f32_max_x86(*(float_u *)v54, *(float_u *)v55) * 0.5f;
                            *(float_u *)(v53 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v16) * *(float_u *)(g_14a226d2c + v16) * f32_max_x86(*(float_u *)v54, *(float_u *)v55);
                            v56 = *(ptr_u *)v17;
                            if (v56 == NULL) {
                                v57 = 0;
                            } else {
                                v58 = v56->f0x4_32;
                                v59 = (uint64_t)v58 & 0x1ffff;
                                if (v59 == 0x1ffff) {
                                    v57 = 0;
                                } else {
                                    v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3));
                                    if (v60 != NULL) {
                                        v61 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
                                        v62 = v60->f0x30_32;
                                        v57 = (((v58 >> 22) ^ ((v61 >> 17) & 0x3ff)) | ((v61 & v62) ^ v62)) != 0 ? 0 : v60->f0x8_32 * (uint32_t)v59 + v60->f0x0_64;
                                    } else {
                                        v57 = 0;
                                    }
                                }
                            }
                            v63 = v52 + *(uint64_u *)&local_128[48];
                            *(uint64_u *)(v63 + 48) = v57;
                            *(float_u *)(v63 + 64) = v34;
                            *(uint8_t *)(v63 + 72) = *(uint8_t *)v20;
                            *(uint32_u *)(v63 + 76) = *(uint32_u *)v28;
                            v64 = sub_1456a20c0(v17);
                            v65 = *(ptr_u *)&local_128[40];
                            *(uint32_u *)(v63 + 68) = v64;
                            *(uint8_t *)(v63 + 80) = 1;
                            *(uint32_u *)(v65 + (v51 << 2)) = v14;
                            v66 = *(ptr_u *)local_128;
                            v67 = 0;
                            do {
                                v68 = *(float_u *)v66;
                                v69 = f32_max_x86(v68, v34);
                                v15 = v68 > v34 ? (uint32_t)v67 : v15;
                                v67 = v67 + 1;
                                v66 = v66 + 112;
                                v34 = v69;
                            } while (v1 + (v1 == 0) != v67);
                            *(float_u *)&local_128[56] = v69;
                        }
                    }
                    v13 = *(uint128_t *)&local_128[16];
                }
            } else {
                v13 = *(uint128_t *)&local_128[16];
            }
        continue_b28:
            v2 = *(uint32_u *)&g_14a226be4;
            v14 = v14 + 1;
        } while (v14 < v2);
    }
    if (*(uint32_u *)&local_128[8] == 0) {
        return 0;
    }
    if (a1->f0x14_8 != 1) {
        v70 = *(ptr_u *)&local_128[40];
        v71 = (*(uint32_u *)&local_128[60] != 0) & a1->f0x15_8;
        if (v71 != 1) {
            v2 = (v2 & 0xffffffffffffff00) | v71;
            return *(uint32_u *)&local_128[60] != 0;
        }
        v72 = a1->f0x18_f32;
        v2 = *(uint32_u *)&local_128[60];
        v73 = 0;
        do {
            v74 = (uint64_t)*(uint32_u *)(v70 + (v73 << 2)) * 656;
            *(float_u *)(g_14a226ccc + v74) = v72;
            v75 = v74 + (uint64_t)g_14a226cc0;
            v76 = *(float_u *)v75;
            v77 = v76 - v72;
            if (v76 != -1.0f && *(float_u *)(g_14a226cc4 + v74) >= v77) goto continue_1439deb66;
            if (0.0f >= v76) {
                *(float_u *)v75 = v72;
                v77 = v72 - v72;
            }
            *(float_u *)(g_14a226cc4 + v74) = v77;
        continue_1439deb66:
            v73 = v73 + 1;
        } while (v2 != v73);
    } else {
        v78 = *(ptr_u *)&local_128[40];
        if (*(uint32_u *)&local_128[60] == 0) {
            return *(uint32_u *)&local_128[60] != 0;
        }
        v2 = *(uint32_u *)&local_128[60];
        v79 = 0;
        do {
            v80 = (uint64_t)*(uint32_u *)(v78 + (v79 << 2)) * 656;
            if ((*(uint8_t *)(g_14a226cb7 + v80) & 0xfe) != 2) {
                v81 = v80 + (uint64_t)g_14a226e4c;
                *(uint8_t *)v81 = *(uint8_t *)v81 | 1;
            }
            v79 = v79 + 1;
        } while (v2 != v79);
    }
    return *(uint32_u *)&local_128[60] != 0;
}
