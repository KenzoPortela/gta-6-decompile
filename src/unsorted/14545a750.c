#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14545a750.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140040120.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140634180.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f2aa50.h"

int32_t sub_14545a750(uint64_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint16_t a7)
{
    void *v1, *v31, *v38, *v41, *v54, *v68, *v79, *v100, *v106;
    uint128_t v2, v7, v8, v10, v11, v19, v20, v21, v22, v23, v24, v25, v42, v43, v44, v45, v46, v47, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v69, v70, v74, v75, v76, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v93, v94, v95;
    v256_t v3, v9;
    uint64_t v4, v27, v35, v39, v51, v55, v71, v80, v99, v102, v104, v105;
    uint16_t v5, v18, v30, v34, v36, v52, v53, v72, v73, v108, v109;
    uint32_t v6, v12, v14, v28, v29, v98, v101, v103, v110;
    int32_t v13;
    struct s_14545a750_32 *v15;
    struct s_14545a750_33 *v16;
    struct s_14545a750_34 *v17;
    struct s_14545a750_35 *v26;
    struct s_14545a750_36 *v32;
    struct s_14545a750_37 *v33;
    bool v37, v40;
    float v48, v49, v50, v67, v77, v78, v92, v96;
    struct s_14545a750_39 *v97;
    struct s_14545a750_40 *v107;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[64];
    uint8_t local_138[16];
    uint8_t local_128[64];

    v1 = a2 + 80;
    v2 = *(uint128_t *)v1;
    v3 = *(v256_u *)v1;
    v4 = *(uint64_u *)(a3 + 176);
    v5 = a7;
    v6 = a5;
    local_1a0 = a1;
    *(ptr_u *)&local_178[40] = a2;
    v7 = v_shuffle32x4(v2, *(uint128_u *)(a2 + 96), 3, 0, 7, 4);
    local_1a8 = v4;
    v8 = v_fadd32x4(v_shuffle32x4(v2, v7, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = *(v256_u *)(a2 + 64);
    *(v256_u *)&local_128[16] = v3;
    *(v256_u *)local_128 = v9;
    v10 = *(uint128_t *)(a2 + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    *(uint128_t *)local_128 = v_fmul32x4(v8, *(uint128_u *)local_128);
    *(uint128_t *)&local_128[16] = v_fmul32x4(v8, *(uint128_u *)&local_128[16]);
    *(uint128_t *)&local_128[32] = v_fmul32x4(v8, *(uint128_u *)&local_128[32]);
    sub_144f2b0e0(local_138);
    sub_14545af70(local_178, local_128, local_138);
    v12 = (int16_t)((a4 >> 13) & 1 ? (a4 >> 5) & 0xff : 0xffff);
    if ((a4 >> 13) & 1) {
        if (a6 == 0) {
            v13 = v12;
            v14 = (uint32_t)v5 | 0x400;
        } else {
            v13 = 255 - v12;
            v14 = (uint32_t)v5 | 0xc00;
        }
        v15 = (struct s_14545a750_32 *)local_1a0;
    } else {
        v13 = v12;
        v15 = (struct s_14545a750_32 *)local_1a0;
        v14 = v5;
    }
    v16 = (struct s_14545a750_33 *)local_1a8;
    v17 = *(ptr_u *)(a3 + ((uint64_t)v6 << 3) + 80);
    if (v16 == NULL) {
        local_180 = 0;
    } else {
        local_180 = *(uint16_u *)(v16->f0x10_64 + ((uint64_t)v6 << 2));
    }
    v18 = v17->f0x8_16;
    if (v18 == 0) {
        return 0;
    }
    v19 = *(uint128_t *)local_178;
    v20 = *(uint32_u *)local_178;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint32_u *)&local_178[4];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = *(uint32_u *)&local_178[8];
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    local_188 = (uint64_t)v17;
    v26 = *(ptr_u *)(a3 + 16);
    v27 = 0;
    v28 = (((uint32_t)(v13 > 254 ? 255 : v13) & 0xff) << 5) | (((uint32_t)(v13 > -1) << 13) | ((a4 & 0xffff8000) | (((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & 0x1f)));
    v29 = 0;
    v30 = v18;
    do {
        v31 = (void *)v17->f0x0_64;
        *(uint64_u *)&local_178[32] = v27;
        v32 = *(ptr_u *)(v31 + (v27 << 3));
        if ((v32->f0x34_8 & 1) == 0) goto continue_b28;
        v33 = (struct s_14545a750_37 *)local_1a8;
        if (v33 == NULL) {
            local_198 = 0;
        } else {
            local_198 = *(uint16_u *)((v27 << 2) + v33->f0x20_64 + (local_180 << 2));
        }
        v34 = v32->f0x36_16;
        if (v34 == 0) {
            v17 = (struct s_14545a750_34 *)local_188;
        } else {
            local_18c = (uint32_t)v27 & 0x1f;
            v35 = 0;
            v36 = v34;
            do {
                v37 = (~*(uint32_u *)(*(uint64_u *)(v26->f0x10_64 + ((uint64_t)*(uint16_u *)(v32->f0x20_64 + (v35 << 1)) << 3)) + 60) & 0x102) == 0;
                if (v37) {
                    v38 = (void *)v32->f0x18_64;
                    v39 = v35 + 1;
                    v40 = v33 == NULL;
                    if (v40 || v36 < 2) {
                        v41 = v38 + ((v36 > 1 ? v39 : 0) << 5);
                        v42 = *(uint128_t *)v41;
                        v43 = *(uint128_t *)(v41 + 16);
                        v44 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v43, v42), v19);
                        v45 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v42, v43), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                        v49 = as_f32(rsqrtss(as_u32(v48)));
                        v50 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * v48, 0.5f), v49, v49) * v48));
                        if (!v40) {
                            v51 = (v35 << 2) + v33->f0x30_64 + (local_198 << 2);
                            v52 = *(uint16_u *)(v51 + 2);
                            v53 = *(uint16_u *)v51;
                            if ((int32_t)(v52 - (uint32_t)v53) <= 7 && v53 < v52) {
                                v54 = (void *)(v33->f0x40_64 + ((uint32_t)((uint64_t)v53 * 5) << 4) + 64);
                                v55 = v52 - (uint64_t)v53;
                                v50 = 3.4028235e38f;
                                do {
                                    v56 = *(uint128_t *)v54;
                                    v57 = *(uint128_t *)(v54 - 32);
                                    v58 = *(uint128_t *)(v54 - 16);
                                    v59 = v_shuffle32x4(v57, v56, 0, 4, 1, 5);
                                    v60 = v_shuffle32x4(v58, 0, 0, 4, 1, 5);
                                    v61 = *(uint128_t *)(v54 - 64);
                                    v62 = *(uint128_t *)(v54 - 48);
                                    v63 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v61, v62), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v62, v61), v_fmuladd32x4(v25, v_shuffle32x4(v_shuffle32x4(v57, v56, 2, 6, 3, 7), v_shuffle32x4(v58, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v23, v_shuffle32x4(v59, v60, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v59, v60, 0, 4, 1, 5), v21)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                    v67 = as_f32(rsqrtss((uint32_t)v66));
                                    v50 = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v66)), 0, 32) & insert128(v66, as_u32(f32_fma(f32_fma(-0.5f, v67 * v67 * as_f32((uint32_t)v66), 0.5f), v67, v67) * as_f32((uint32_t)v66)), 0, 32))), v50);
                                    v54 = v54 + 80;
                                    v55 = v55 - 1;
                                } while (v55 != 0);
                            }
                        }
                    } else {
                        v68 = v38 + (v39 << 5);
                        v69 = *(uint128_t *)v68;
                        v70 = *(uint128_t *)(v68 + 16);
                        v71 = (v35 << 2) + v33->f0x30_64 + (local_198 << 2);
                        v72 = *(uint16_u *)(v71 + 2);
                        v73 = *(uint16_u *)v71;
                        v44 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v70, v69), v19);
                        v74 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v69, v70), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
                        v78 = as_f32(rsqrtss(as_u32(v77)));
                        v50 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v77) & as_u32(f32_fma(f32_fma(-0.5f, v78 * v78 * v77, 0.5f), v78, v78) * v77));
                        if ((int32_t)(v72 - (uint32_t)v73) <= 7 && v73 < v72) {
                            v79 = (void *)(v33->f0x40_64 + ((uint32_t)((uint64_t)v73 * 5) << 4) + 64);
                            v80 = v72 - (uint64_t)v73;
                            v50 = 3.4028235e38f;
                            do {
                                v81 = *(uint128_t *)v79;
                                v82 = *(uint128_t *)(v79 - 32);
                                v83 = *(uint128_t *)(v79 - 16);
                                v84 = v_shuffle32x4(v82, v81, 0, 4, 1, 5);
                                v85 = v_shuffle32x4(v83, 0, 0, 4, 1, 5);
                                v86 = *(uint128_t *)(v79 - 64);
                                v87 = *(uint128_t *)(v79 - 48);
                                v88 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v86, v87), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v87, v86), v_fmuladd32x4(v25, v_shuffle32x4(v_shuffle32x4(v82, v81, 2, 6, 3, 7), v_shuffle32x4(v83, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v23, v_shuffle32x4(v84, v85, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v84, v85, 0, 4, 1, 5), v21)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                v92 = as_f32(rsqrtss((uint32_t)v91));
                                v50 = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v91)), 0, 32) & insert128(v91, as_u32(f32_fma(f32_fma(-0.5f, v92 * v92 * as_f32((uint32_t)v91), 0.5f), v92, v92) * as_f32((uint32_t)v91)), 0, 32))), v50);
                                v79 = v79 + 80;
                                v80 = v80 - 1;
                            } while (v80 != 0);
                        }
                    }
                    if (v50 == 0.0f) {
                        v93 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = as_f32(rsqrtss((uint32_t)v95));
                        v50 = -1.0f / f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v95)), 0, 32) & insert128(v95, as_u32(f32_fma(f32_fma(-0.5f, v96 * v96 * as_f32((uint32_t)v95), 0.5f), v96, v96) * as_f32((uint32_t)v95)), 0, 32))), 1.1920929e-7f);
                    }
                    v97 = (struct s_14545a750_39 *)v15->f0x8_64;
                    v98 = v97->f0x474_32;
                    if (v98 == v97->f0x470_32) {
                        *(uint128_t *)&local_178[48] = v19;
                        local_190 = v14;
                        v99 = (v98 > 1 ? v98 >> 1 : 1) + v98;
                        *(uint64_u *)&local_178[24] = v99;
                        v100 = (void *)sub_144d9c140(8, v99 << 5);
                        v101 = v97->f0x474_32;
                        if (v101 != 0) {
                            memcpy(v100, v97->f0x478_64, (uint64_t)v101 << 5);
                        }
                        v102 = v97->f0x478_64;
                        if (v102 != 0) {
                            sub_144d9c130(v102);
                        }
                        v103 = *(uint64_u *)&local_178[24];
                        v19 = *(uint128_t *)&local_178[48];
                        v97->f0x478_64 = (uint64_t)v100;
                        v15 = (struct s_14545a750_32 *)local_1a0;
                        v14 = local_190;
                        v33 = (struct s_14545a750_37 *)local_1a8;
                        v97->f0x470_32 = v103;
                        v104 = v97->f0x474_32;
                    } else {
                        v104 = v98;
                        v100 = (void *)v97->f0x478_64;
                    }
                    v97->f0x474_32 = v104 + 1;
                    v105 = ((uint64_t)(uint32_t)v104 << 5) + (uint64_t)v100;
                    if (v100 != NULL) {
                        *(uint128_u *)v105 = 0;
                        *(uint16_u *)(v105 + 16) = 0xffff;
                        v106 = (void *)(v105 + 30);
                        *(uint16_u *)v106 = ((uint32_t)*(uint16_u *)v106 & 0xffff8000) + 1;
                    }
                    v107 = *(ptr_u *)&local_178[40];
                    v108 = v107->f0x32_16;
                    v109 = ((uint32_t)v35 << 5) + local_18c;
                    v110 = v107->f0x34_32;
                    *(ptr_u *)v105 = v107;
                    *(uint64_u *)(v105 + 8) = v107->f0x28_64;
                    *(uint16_u *)(v105 + 16) = v109;
                    *(uint16_u *)(v105 + 18) = v108;
                    *(uint32_u *)(v105 + 20) = v110;
                    *(float_u *)(v105 + 24) = v50;
                    *(uint16_u *)(v105 + 28) = v14;
                    *(uint16_u *)(v105 + 30) = v28;
                    v36 = v32->f0x36_16;
                    v35 = v39;
                    v28 = v28;
                    v29 = v29 + 1;
                } else {
                    v39 = v35 + 1;
                    v35 = v39;
                }
            } while (v39 < v36);
            v17 = (struct s_14545a750_34 *)local_188;
            v30 = v17->f0x8_16;
        }
    continue_b28:
        v27 = *(uint64_u *)&local_178[32] + 1;
    } while (v27 < v30);
    return v29;
}

uint128_t sub_14545af70(struct s_14545af70_0 *a1, struct s_14545af70_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v4, v5));
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v6, v8));
    v12 = v_fmuladd32x4(v_fneg32x4(v8), v5, v_fmul32x4(v7, v9));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rcpps(v15);
    v17 = v_shuffle32x4(v12, v10, 0, 4, 1, 5);
    v18 = a2->f0x38_32;
    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v20 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v21 = a2->f0x30_32;
    v22 = a2->f0x34_32;
    v23 = v_fmul32x4(v_shuffle32x4(v17, v20, 0, 4, 1, 5), v19);
    v24 = v_fmul32x4(v_shuffle32x4(v17, v20, 2, 6, 3, 7), v19);
    v25 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v12, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v19);
    v26 = a1->f0x8_32;
    v27 = a1->f0x0_32;
    v28 = a1->f0x4_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v21, v21, 0, 0, 0, 0))))))));
    return v25;
}
