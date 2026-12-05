#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f942f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f9dc0.h"
#include "unsorted/140b5bb50.h"
#include "unsorted/140d61540.h"
#include "unsorted/145647140.h"

int8_t sub_144f942f0(struct s_144f942f0_0 *a1)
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
    uint128_t v1, v3, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v44, v45, v46, v47,
        v48, v49, v50, v61, v62, v63, v64, v65, v66, v67;
    float v2, v13, v23, v24, v34, v35, v53, v74;
    uint64_t v4, v6, v7, v10, v15, v37, v39, v42, v55, v57, v71;
    void *v5, *v12, *v18, *v43, *v52, *v60;
    uint32_t v8, v9, v11, v33, v36, v40, v41, v51, v54, v58, v59, v68, v69, v75;
    struct s_144f942f0_32 *v14;
    uint8_t v16, v70, v73;
    struct s_144f942f0_33 *v17;
    struct s_144f942f0_36 *v38;
    struct s_144f942f0_35 *v56;
    struct s_144f942f0_34 *v72;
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
    v1 = *(uint128_t *)((void *)a1 + 96);
    v2 = a1->f0x10_f32;
    v3 = *(uint128_t *)((void *)a1 + 64);
    v4 = a1->f0x30_32;
    v5 = (void *)a1->f0x28_64;
    v6 = v4 << 3;
    *(uint64_u *)&local_128[48] = v4;
    __chkstk();
    v7 = (uint64_t)local_128 - ((v6 + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_128[32] = v7;
    memset(v7, 0, v6);
    v8 = *(uint32_u *)&g_14980fab4;
    if (v8 == 0) {
        v9 = 0;
        v10 = v8;
    } else {
        *(uint32_u *)&local_128[60] = 0;
        *(ptr_u *)&local_128[24] = v5 + 64;
        v11 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        *(uint32_u *)&local_128[44] = ((uint64_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 7);
        v12 = (void *)g_14980fab0;
        v9 = 0;
        v13 = 1.1754944e-38f;
        do {
            v12 = v12 + 8;
            v14 = *(ptr_u *)v12;
            v10 = sub_1400f9dc0(v14->f0x70_32, a1->f0x20_32);
            if ((uint8_t)v10 == 0) continue;
            v15 = a1->f0x58_64;
            v16 = v15 == (uint64_t)v14;
            v10 = (v15 & 0xffffffffffffff00) | v16;
            if (((v15 != 0) & v16) != 0) continue;
            v17 = (struct s_144f942f0_33 *)v14->f0x2a8_64;
            for (; v17 != NULL; v17 = v17->f0x10_64) {
                v18 = (void *)v17 + 112;
                v19 = v_fsub32x4(*(uint128_t *)v18, v1);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32(rsqrtss((uint32_t)v22));
                v24 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32)));
                if (v24 > v2) continue;
                if (*(uint8_t *)&local_128[44] != 7) {
                    v25 = v_shuffle32x4(v19, 0, 0, 1, 6, 3);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rsqrtps(v28);
                    v30 = v_shuffle32x4(v_fmul32x4(v3, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), 0x3f800000)), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    *(uint128_t *)local_128 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v32 = cosf(a1->f0x50_f32 * 0.017453292f);
                    if (as_f32((uint32_t)v32) > *(float_u *)local_128) {
                        v10 = __clobbered_rax;
                        continue;
                    }
                }
                v33 = ~a1->f0x24_32 & v17->f0xa5_8;
                if (v33 != 0) {
                    v10 = v33;
                    continue;
                }
                v34 = v24 * v24;
                v35 = v34;
                if (v9 >= *(uint32_u *)&local_128[48]) {
                    if (!(v13 > v34)) {
                        v10 = (uint64_t)v18;
                        continue;
                    }
                    v36 = v14->f0x2a0_32;
                    v37 = (uint64_t)v36 & 0x1ffff;
                    if (v37 != 0x1ffff) {
                        v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3));
                        if (v38 == NULL) {
                            v39 = 0;
                        } else {
                            v40 = v38->f0x30_32;
                            v41 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                            v39 = (((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64 : 0;
                        }
                    } else {
                        v39 = 0;
                    }
                    v42 = *(uint64_u *)&local_128[48];
                    v43 = v5 + (uint64_t)*(uint32_u *)&local_128[60] * 112;
                    *(uint128_t *)v43 = *(uint128_t *)v18;
                    __unknown("unlifted vcvtph2ps",   v17->f0x94_16,   &v44);
                    *(float_u *)(v43 + 56) = as_f32((uint32_t)v44) * 0.5f;
                    v45 = v17->f0x80_32;
                    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                    v47 = v17->f0x84_32;
                    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                    v49 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v46 & 0x3ff000003ff, v_lshr32x4(v46, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v46, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v50 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v48 & 0x3ff000003ff, v_lshr32x4(v48, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v48, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint128_t *)(v43 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_shuffle32x4(v49, v49, 2, 0, 5, 7)));
                    *(uint64_u *)(v43 + 48) = v39;
                    *(float_u *)(v43 + 64) = v34;
                    v51 = v14->f0x70_32;
                    *(uint32_u *)(v43 + 76) = v51;
                    *(uint64_u *)(v43 + 96) = 0;
                    *(ptr_u *)(v43 + 104) = v17;
                    *(ptr_u *)(v43 + 88) = v14;
                    *(uint8_t *)(v43 + 80) = 1;
                    if (v42 == 0) {
                        v10 = v51;
                    } else {
                        v52 = *(ptr_u *)&local_128[24];
                        v10 = 0;
                        do {
                            v53 = *(float_u *)v52;
                            if (v53 > v35) {
                                *(uint32_u *)&local_128[60] = v10;
                                v35 = v53;
                            }
                            v10 = v10 + 1;
                            v52 = v52 + 112;
                        } while (*(uint64_u *)&local_128[48] != v10);
                    }
                    v13 = v35;
                } else {
                    v54 = v14->f0x2a0_32;
                    v55 = (uint64_t)v54 & 0x1ffff;
                    if (v55 != 0x1ffff) {
                        v56 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3));
                        if (v56 == NULL) {
                            v57 = 0;
                        } else {
                            v58 = v56->f0x30_32;
                            v59 = *(uint32_u *)(v56->f0x28_64 + (v55 << 2));
                            v57 = (((v54 >> 22) ^ ((v59 >> 17) & 0x3ff)) | ((v59 & v58) ^ v58)) == 0 ? v56->f0x8_32 * (uint32_t)v55 + v56->f0x0_64 : 0;
                        }
                    } else {
                        v57 = 0;
                    }
                    v60 = v5 + (uint64_t)v9 * 112;
                    *(uint128_t *)v60 = *(uint128_t *)v18;
                    __unknown("unlifted vcvtph2ps",   v17->f0x94_16,   &v61);
                    *(float_u *)(v60 + 56) = 0.5f * as_f32((uint32_t)v61);
                    v62 = v17->f0x80_32;
                    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                    v64 = v17->f0x84_32;
                    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                    v66 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v63 & 0x3ff000003ff, v_lshr32x4(v63, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v63, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v67 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v65 & 0x3ff000003ff, v_lshr32x4(v65, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v65, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint128_t *)(v60 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7)), v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_shuffle32x4(v66, v66, 2, 0, 5, 7)));
                    *(uint64_u *)(v60 + 48) = v57;
                    v68 = *(uint32_u *)&local_128[60];
                    *(float_u *)(v60 + 64) = v34;
                    v69 = v14->f0x70_32;
                    *(uint32_u *)(v60 + 76) = v69;
                    *(uint64_u *)(v60 + 96) = 0;
                    *(ptr_u *)(v60 + 104) = v17;
                    *(ptr_u *)(v60 + 88) = v14;
                    *(uint8_t *)(v60 + 80) = 1;
                    *(uint32_u *)&local_128[60] = v34 > v13 ? v9 : v68;
                    v9 = v9 + 1;
                    v13 = f32_max_x86(v34, v13);
                    v10 = v69;
                }
            }
        } while ((uint64_t)v12 != ((uint64_t)v8 << 3) + (uint64_t)g_14980fab0);
    }
    if (a1->f0x15_8 != 0 || a1->f0x14_8 != 0) {
        if (v9 == 0) {
            v70 = 0;
        } else {
            v71 = 0;
            do {
                v72 = *(ptr_u *)(*(uint64_u *)&local_128[32] + (v71 << 3));
                v73 = v72->f0x6b_8;
                if ((v73 & 8) == 0) {
                    v74 = v72->f0x54_f32;
                    v75 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v74), (uint128_t)as_u32(v74), u128(0x4040000040400000, 0x4040000040400000));
                    v72->f0x54_32 = v75;
                    v72->f0x40_32 = v75;
                    v72->f0x6b_8 = (v73 & 0xe7) | 8;
                }
                v71 = v71 + 1;
            } while (v9 != v71);
            v70 = 1;
        }
    } else {
        v70 = v9 != 0;
    }
    return v70;
}
