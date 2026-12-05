#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439dde90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400032b0.h"
#include "unsorted/140003300.h"
#include "unsorted/1402e3800.h"
#include "unsorted/140fd82c0.h"
#include "unsorted/14131a300.h"
#include "unsorted/1414b0d60.h"
#include "unsorted/141785ae0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a20c0.h"

int8_t sub_1439dde90(struct s_1439dde90_0 *a1)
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
    uint32_t v1, v3, v4, v8, v20, v21, v24, v33, v36, v37, v41, v49, v52, v53;
    uint64_t v2, v6, v7, v9, v13, v19, v26, v27, v28, v29, v30, v32, v34, v38, v42, v43, v44, v45, v46,
        v48, v50, v54, v58, v64, v65, v66, v70, v71, v72;
    uint128_t v5, v12, v14, v15, v16, v17, v55;
    void *v10, *v40, *v56, *v57, *v61, *v69;
    float v11, v18, v22, v23, v25, v39, v59, v60, v63, v67, v68;
    struct s_1439dde90_35 *v31;
    struct s_1439dde90_36 *v35;
    struct s_1439dde90_33 *v47;
    struct s_1439dde90_34 *v51;
    uint8_t v62;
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
    *(ptr_u *)&local_118[24] = (void *)local_118 - v2;
    *(uint64_u *)&local_118[8] = v1;
    if (v3 == 0) {
        *(uint32_u *)&local_118[44] = 0;
    } else {
        v4 = a1->f0x10_32;
        v5 = *(uint128_t *)((void *)a1 + 96);
        v6 = a1->f0x28_64;
        *(uint32_u *)&local_118[44] = 0;
        *(uint64_u *)&local_118[32] = v6;
        *(uint64_u *)local_118 = v6 + 64;
        *(uint32_u *)&local_118[20] = v4;
        *(uint32_u *)&local_118[40] = 0x7f7fffff;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v7 * 656;
            v10 = (void *)g_14a226bf0 + v9;
            if (a1->f0x16_8 != 1) {
                v11 = 0.5f * f32_max_x86(*(float_u *)(g_14a226ca0 + v9), *(float_u *)(g_14a226ca4 + v9));
            } else {
                v11 = *(float_u *)(*(uint64_u *)(g_14a226c00 + v9) + 116);
                if (!(v11 > 0.0f)) {
                    v11 = 0.5f * f32_max_x86(*(float_u *)(g_14a226ca0 + v9), *(float_u *)(g_14a226ca4 + v9));
                }
            }
            v12 = *(uint128_t *)(g_14a226c60 + v9);
            v13 = v9 + (uint64_t)g_14a226cec;
            v14 = v_fsub32x4(v12, v5);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32(rsqrtss((uint32_t)v17));
            if (!((a1->f0x1c_32 >> (*(uint32_u *)v13 & 0x1f)) & 1)) goto continue_b21;
            v19 = v9 + (uint64_t)g_14a226cf0;
            v20 = *(uint32_u *)v19;
            if (v20 == 0) goto continue_b21;
            v21 = a1->f0x20_32;
            if ((v21 >> ((uint32_t)sub_140003300(v20) & 0x1f)) & 1) {
                v22 = *(float_u *)(g_14a226cc0 + v9);
                if (((uint8_t)(v_fcmp_une32x4((uint128_t)as_u32(v22), 0xbf800000) & v_fcmp_ole32x4((uint128_t)as_u32(v22 - *(float_u *)(g_14a226ccc + v9)), (uint128_t)*(uint32_u *)(g_14a226cc4 + v9))) & 1) != 0) goto continue_b21;
                v23 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(as_f32((uint32_t)v17) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v17) * (v18 * v18), 0.5f), v18, v18)), 0, 32))) - v11;
                if (v23 > *(float_u *)&local_118[20]) goto continue_b21;
                v24 = *(uint64_u *)&local_118[8];
                if (v24 == 0) {
                    return 1;
                }
                v25 = v23 * v23;
                if (*(uint32_u *)&local_118[44] < v24) {
                    v26 = *(uint32_u *)&local_118[44];
                    v27 = v26 * 112;
                    v28 = *(uint64_u *)&local_118[32] + v27;
                    *(uint128_t *)v28 = v12;
                    *(uint128_t *)(v28 + 16) = *(uint128_t *)(g_14a226c80 + v9);
                    *(uint128_t *)(v28 + 32) = *(uint128_t *)(g_14a226c90 + v9);
                    v29 = v9 + (uint64_t)g_14a226ca0;
                    v30 = v9 + (uint64_t)g_14a226ca4;
                    *(float_u *)(v28 + 56) = 0.5f * f32_max_x86(*(float_u *)v29, *(float_u *)v30);
                    *(float_u *)(v28 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v9) * *(float_u *)(g_14a226d2c + v9) * f32_max_x86(*(float_u *)v29, *(float_u *)v30);
                    v31 = *(ptr_u *)v10;
                    if (v31 == NULL) {
                        v32 = 0;
                    } else {
                        v33 = v31->f0x4_32;
                        v34 = (uint64_t)v33 & 0x1ffff;
                        if (v34 == 0x1ffff) {
                            v32 = 0;
                        } else {
                            v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
                            if (v35 != NULL) {
                                v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                                v37 = v35->f0x30_32;
                                v32 = (((v33 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v37) ^ v37)) != 0 ? 0 : v35->f0x8_32 * (uint32_t)v34 + v35->f0x0_64;
                            } else {
                                v32 = 0;
                            }
                        }
                    }
                    v38 = v27 + *(uint64_u *)&local_118[32];
                    *(uint64_u *)(v38 + 48) = v32;
                    *(float_u *)(v38 + 64) = v25;
                    *(uint8_t *)(v38 + 72) = *(uint8_t *)v13;
                    *(uint32_u *)(v38 + 76) = *(uint32_u *)v19;
                    *(uint32_u *)(v38 + 68) = (uint32_t)sub_1456a20c0(v10);
                    v39 = *(float_u *)&local_118[40];
                    v40 = *(ptr_u *)&local_118[24];
                    *(uint8_t *)(v38 + 80) = 1;
                    *(uint32_u *)(v40 + (v26 << 2)) = v7;
                    v41 = *(uint32_u *)&local_118[44];
                    *(float_u *)&local_118[40] = f32_min_x86(v25, v39);
                    *(uint32_u *)&local_118[44] = v41 + 1;
                    v8 = v39 > v25 ? v41 : v8;
                } else {
                    if (!(v25 > *(float_u *)&local_118[40])) goto continue_b21;
                    v42 = v8;
                    v43 = v42 * 112;
                    v44 = *(uint64_u *)&local_118[32] + v43;
                    *(uint128_t *)v44 = v12;
                    *(uint128_t *)(v44 + 16) = *(uint128_t *)(g_14a226c80 + v9);
                    *(uint128_t *)(v44 + 32) = *(uint128_t *)(g_14a226c90 + v9);
                    v45 = v9 + (uint64_t)g_14a226ca0;
                    v46 = v9 + (uint64_t)g_14a226ca4;
                    *(float_u *)(v44 + 56) = 0.5f * f32_max_x86(*(float_u *)v45, *(float_u *)v46);
                    *(float_u *)(v44 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v9) * *(float_u *)(g_14a226d2c + v9) * f32_max_x86(*(float_u *)v45, *(float_u *)v46);
                    v47 = *(ptr_u *)v10;
                    if (v47 == NULL) {
                        v48 = 0;
                    } else {
                        v49 = v47->f0x4_32;
                        v50 = (uint64_t)v49 & 0x1ffff;
                        if (v50 == 0x1ffff) {
                            v48 = 0;
                        } else {
                            v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
                            if (v51 != NULL) {
                                v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                                v53 = v51->f0x30_32;
                                v48 = (((v49 >> 22) ^ ((v52 >> 17) & 0x3ff)) | ((v52 & v53) ^ v53)) != 0 ? 0 : v51->f0x8_32 * (uint32_t)v50 + v51->f0x0_64;
                            } else {
                                v48 = 0;
                            }
                        }
                    }
                    v54 = v43 + *(uint64_u *)&local_118[32];
                    *(uint64_u *)(v54 + 48) = v48;
                    *(float_u *)(v54 + 64) = v25;
                    *(uint8_t *)(v54 + 72) = *(uint8_t *)v13;
                    *(uint32_u *)(v54 + 76) = *(uint32_u *)v19;
                    v55 = sub_1456a20c0(v10);
                    v56 = *(ptr_u *)&local_118[24];
                    *(uint32_u *)(v54 + 68) = v55;
                    *(uint8_t *)(v54 + 80) = 1;
                    *(uint32_u *)(v56 + (v42 << 2)) = v7;
                    v57 = *(ptr_u *)local_118;
                    v58 = 0;
                    do {
                        v59 = *(float_u *)v57;
                        v60 = f32_min_x86(v59, v25);
                        v8 = v25 > v59 ? (uint32_t)v58 : v8;
                        v58 = v58 + 1;
                        v57 = v57 + 112;
                        v25 = v60;
                    } while (v1 + (v1 == 0) != v58);
                    *(float_u *)&local_118[40] = v60;
                }
            }
        continue_b21:
            v2 = *(uint32_u *)&g_14a226be4;
            v7 = v7 + 1;
        } while (v7 < v2);
    }
    if (*(uint32_u *)&local_118[8] == 0) {
        return 0;
    }
    if (a1->f0x14_8 != 1) {
        v61 = *(ptr_u *)&local_118[24];
        v62 = (*(uint32_u *)&local_118[44] != 0) & a1->f0x15_8;
        if (v62 != 1) {
            v2 = (v2 & 0xffffffffffffff00) | v62;
            return *(uint32_u *)&local_118[44] != 0;
        }
        v63 = a1->f0x18_f32;
        v2 = *(uint32_u *)&local_118[44];
        v64 = 0;
        do {
            v65 = (uint64_t)*(uint32_u *)(v61 + (v64 << 2)) * 656;
            *(float_u *)(g_14a226ccc + v65) = v63;
            v66 = v65 + (uint64_t)g_14a226cc0;
            v67 = *(float_u *)v66;
            v68 = v67 - v63;
            if (v67 != -1.0f && *(float_u *)(g_14a226cc4 + v65) >= v68) goto continue_1439de473;
            if (0.0f >= v67) {
                *(float_u *)v66 = v63;
                v68 = v63 - v63;
            }
            *(float_u *)(g_14a226cc4 + v65) = v68;
        continue_1439de473:
            v64 = v64 + 1;
        } while (v2 != v64);
    } else {
        v69 = *(ptr_u *)&local_118[24];
        if (*(uint32_u *)&local_118[44] == 0) {
            return *(uint32_u *)&local_118[44] != 0;
        }
        v2 = *(uint32_u *)&local_118[44];
        v70 = 0;
        do {
            v71 = (uint64_t)*(uint32_u *)(v69 + (v70 << 2)) * 656;
            if ((*(uint8_t *)(g_14a226cb7 + v71) & 0xfe) != 2) {
                v72 = v71 + (uint64_t)g_14a226e4c;
                *(uint8_t *)v72 = *(uint8_t *)v72 | 1;
            }
            v70 = v70 + 1;
        } while (v2 != v70);
    }
    return *(uint32_u *)&local_118[44] != 0;
}
