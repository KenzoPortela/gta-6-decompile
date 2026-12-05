#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439debc0.h"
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

int8_t sub_1439debc0(struct s_1439debc0_0 *a1)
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
    uint32_t v1, v3, v4, v8, v20, v22, v24, v32, v35, v36, v40, v47, v50, v51;
    uint64_t v2, v6, v7, v9, v13, v19, v25, v26, v27, v28, v29, v31, v33, v37, v41, v42, v43, v44, v46,
        v48, v52, v55, v61, v62, v63, v67, v68, v69;
    uint128_t v5, v12, v14, v15, v16, v17, v53;
    void *v10, *v39, *v54, *v58, *v66;
    float v11, v18, v21, v23, v38, v56, v57, v60, v64, v65;
    struct s_1439debc0_35 *v30;
    struct s_1439debc0_36 *v34;
    struct s_1439debc0_33 *v45;
    struct s_1439debc0_34 *v49;
    uint8_t v59;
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
        *(uint32_u *)&local_118[40] = 0x800000;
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
            v21 = *(float_u *)(g_14a226cc4 + v9);
            v22 = a1->f0x20_32;
            if ((v22 >> ((uint32_t)sub_140003300(v20) & 0x1f)) & 1) {
                v23 = *(float_u *)(g_14a226cc0 + v9);
                if (((uint8_t)(v_fcmp_une32x4((uint128_t)as_u32(v23), 0xbf800000) & v_fcmp_ole32x4((uint128_t)as_u32(v23 - *(float_u *)(g_14a226ccc + v9)), (uint128_t)as_u32(v21))) & 1) != 0) goto continue_b21;
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32))) - v11 > *(float_u *)&local_118[20]) goto continue_b21;
                v24 = *(uint64_u *)&local_118[8];
                if (v24 == 0) {
                    return 1;
                }
                if (*(uint32_u *)&local_118[44] < v24) {
                    v25 = *(uint32_u *)&local_118[44];
                    v26 = v25 * 112;
                    v27 = *(uint64_u *)&local_118[32] + v26;
                    *(uint128_t *)v27 = v12;
                    *(uint128_t *)(v27 + 16) = *(uint128_t *)(g_14a226c80 + v9);
                    *(uint128_t *)(v27 + 32) = *(uint128_t *)(g_14a226c90 + v9);
                    v28 = v9 + (uint64_t)g_14a226ca0;
                    v29 = v9 + (uint64_t)g_14a226ca4;
                    *(float_u *)(v27 + 56) = 0.5f * f32_max_x86(*(float_u *)v28, *(float_u *)v29);
                    *(float_u *)(v27 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v9) * *(float_u *)(g_14a226d2c + v9) * f32_max_x86(*(float_u *)v28, *(float_u *)v29);
                    v30 = *(ptr_u *)v10;
                    if (v30 == NULL) {
                        v31 = 0;
                    } else {
                        v32 = v30->f0x4_32;
                        v33 = (uint64_t)v32 & 0x1ffff;
                        if (v33 == 0x1ffff) {
                            v31 = 0;
                        } else {
                            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
                            if (v34 != NULL) {
                                v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                                v36 = v34->f0x30_32;
                                v31 = (((v32 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v36) ^ v36)) != 0 ? 0 : v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64;
                            } else {
                                v31 = 0;
                            }
                        }
                    }
                    v37 = v26 + *(uint64_u *)&local_118[32];
                    *(uint64_u *)(v37 + 48) = v31;
                    *(float_u *)(v37 + 64) = v21;
                    *(uint8_t *)(v37 + 72) = *(uint8_t *)v13;
                    *(uint32_u *)(v37 + 76) = *(uint32_u *)v19;
                    *(uint32_u *)(v37 + 68) = (uint32_t)sub_1456a20c0(v10);
                    v38 = *(float_u *)&local_118[40];
                    v39 = *(ptr_u *)&local_118[24];
                    *(uint8_t *)(v37 + 80) = 1;
                    *(uint32_u *)(v39 + (v25 << 2)) = v7;
                    v40 = *(uint32_u *)&local_118[44];
                    *(float_u *)&local_118[40] = f32_max_x86(v21, v38);
                    *(uint32_u *)&local_118[44] = v40 + 1;
                    v8 = v21 > v38 ? v40 : v8;
                } else {
                    if (!(*(float_u *)&local_118[40] > v21)) goto continue_b21;
                    v41 = (uint64_t)v8 * 112;
                    v42 = *(uint64_u *)&local_118[32] + v41;
                    *(uint128_t *)v42 = v12;
                    *(uint128_t *)(v42 + 16) = *(uint128_t *)(g_14a226c80 + v9);
                    *(uint128_t *)(v42 + 32) = *(uint128_t *)(g_14a226c90 + v9);
                    v43 = v9 + (uint64_t)g_14a226ca0;
                    v44 = v9 + (uint64_t)g_14a226ca4;
                    *(float_u *)(v42 + 56) = 0.5f * f32_max_x86(*(float_u *)v43, *(float_u *)v44);
                    *(float_u *)(v42 + 60) = 0.5f * *(float_u *)(g_14a226cdc + v9) * *(float_u *)(g_14a226d2c + v9) * f32_max_x86(*(float_u *)v43, *(float_u *)v44);
                    v45 = *(ptr_u *)v10;
                    if (v45 == NULL) {
                        v46 = 0;
                    } else {
                        v47 = v45->f0x4_32;
                        v48 = (uint64_t)v47 & 0x1ffff;
                        if (v48 == 0x1ffff) {
                            v46 = 0;
                        } else {
                            v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3));
                            if (v49 != NULL) {
                                v50 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
                                v51 = v49->f0x30_32;
                                v46 = (((v47 >> 22) ^ ((v50 >> 17) & 0x3ff)) | ((v50 & v51) ^ v51)) != 0 ? 0 : v49->f0x8_32 * (uint32_t)v48 + v49->f0x0_64;
                            } else {
                                v46 = 0;
                            }
                        }
                    }
                    v52 = v41 + *(uint64_u *)&local_118[32];
                    *(uint64_u *)(v52 + 48) = v46;
                    *(float_u *)(v52 + 64) = v21;
                    *(uint8_t *)(v52 + 72) = *(uint8_t *)v13;
                    *(uint32_u *)(v52 + 76) = *(uint32_u *)v19;
                    v53 = sub_1456a20c0(v10);
                    v54 = *(ptr_u *)local_118;
                    *(uint32_u *)(v52 + 68) = v53;
                    *(uint8_t *)(v52 + 80) = 1;
                    v55 = 0;
                    do {
                        v56 = *(float_u *)v54;
                        v57 = f32_max_x86(v56, v21);
                        v8 = v56 > v21 ? (uint32_t)v55 : v8;
                        v55 = v55 + 1;
                        v54 = v54 + 112;
                        v21 = v57;
                    } while (v1 + (v1 == 0) != v55);
                    *(float_u *)&local_118[40] = v57;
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
        v58 = *(ptr_u *)&local_118[24];
        v59 = (*(uint32_u *)&local_118[44] != 0) & a1->f0x15_8;
        if (v59 != 1) {
            v2 = (v2 & 0xffffffffffffff00) | v59;
            return *(uint32_u *)&local_118[44] != 0;
        }
        v60 = a1->f0x18_f32;
        v2 = *(uint32_u *)&local_118[44];
        v61 = 0;
        do {
            v62 = (uint64_t)*(uint32_u *)(v58 + (v61 << 2)) * 656;
            *(float_u *)(g_14a226ccc + v62) = v60;
            v63 = v62 + (uint64_t)g_14a226cc0;
            v64 = *(float_u *)v63;
            v65 = v64 - v60;
            if (v64 != -1.0f && *(float_u *)(g_14a226cc4 + v62) >= v65) goto continue_1439df191;
            if (0.0f >= v64) {
                *(float_u *)v63 = v60;
                v65 = v60 - v60;
            }
            *(float_u *)(g_14a226cc4 + v62) = v65;
        continue_1439df191:
            v61 = v61 + 1;
        } while (v2 != v61);
    } else {
        v66 = *(ptr_u *)&local_118[24];
        if (*(uint32_u *)&local_118[44] == 0) {
            return *(uint32_u *)&local_118[44] != 0;
        }
        v2 = *(uint32_u *)&local_118[44];
        v67 = 0;
        do {
            v68 = (uint64_t)*(uint32_u *)(v66 + (v67 << 2)) * 656;
            if ((*(uint8_t *)(g_14a226cb7 + v68) & 0xfe) != 2) {
                v69 = v68 + (uint64_t)g_14a226e4c;
                *(uint8_t *)v69 = *(uint8_t *)v69 | 1;
            }
            v67 = v67 + 1;
        } while (v2 != v67);
    }
    return *(uint32_u *)&local_118[44] != 0;
}
