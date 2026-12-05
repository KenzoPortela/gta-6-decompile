#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14152c1e0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140112f90.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/1447d02c0.h"
#include "unsorted/1447d07c0.h"
#include "unsorted/144f46bf0.h"
#include "unsorted/145448630.h"
#include "unsorted/1454491d0.h"
#include "unsorted/145647140.h"

int32_t sub_14152c1e0(struct s_14152c210_0 *a1, uint128_t a2)
{
    uint64_t rax;
    struct s_14152c210_0 *v1;

    if (a1 == NULL) {
        v1 = a1;
    } else {
        rax = sub_14152c210(a1, a2);
        v1 = (struct s_14152c210_0 *)__clobbered_rcx;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}

int8_t sub_14152c210(struct s_14152c210_0 *a1, uint128_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v18, v19, v24, v27, v28, v34, v40, v41, v42, v44, v54, v60, v64, v66, v67, v72, v74,
        v76, v77, v81, v82, v87, v89, v91, v92, v96, v97;
    uint64_t v2, v3, v4, v7, v9, v10, v14, v15, v20, v22, v25, v26, v29, v30, v32, v33, v35, v36, v37,
        v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v62, v69, v79, v84, v94,
        v100, v101;
    uint128_t v5, v12;
    struct s_14152c210_32 *v6, *v11, *v38;
    float v8;
    struct s_14152c210_34 *v13;
    bool v16;
    struct s_14152c210_35 *v17;
    void *v21, *v61, *v63, *v65, *v68, *v70, *v71, *v73, *v75, *v78, *v80, *v83, *v85, *v86, *v88, *v90,
        *v93, *v95;
    uint16_t v23, v39;
    struct s_14152c210_36 *v31;
    struct s_14152c210_37 *v59;
    struct s_14152c210_33 *v98;
    struct s_14152c210_38 *v99;
    uint8_t local_98[48];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = (uint64_t)local_98;
    } else {
        __chkstk();
        v2 = (uint64_t)local_98 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
        v3 = v2;
    }
    v4 = a1->f0x20_64;
    if (v4 == 0) {
        v5 = 0x7f7fffff;
        v6 = NULL;
    } else {
        *(uint64_u *)v2 = v4;
        v7 = 1;
        v8 = 3.4028235e38f;
        v6 = NULL;
        do {
            v9 = (uint32_t)(v7 - 1);
            v10 = v2 + (v9 << 3);
            v11 = *(ptr_u *)v10;
            ((__regs_t (*)(FD_ANYARGS))sub_14152c7e0)(v11, a1->f0x28_64,   &v12);
            v13 = *(ptr_u *)v10;
            v6 = v8 > as_f32((uint32_t)v12) ? v11 : v6;
            v14 = v13->f0x60_64;
            if (v14 != 0) {
                *(uint64_u *)v10 = v14;
                v9 = (uint32_t)v7;
            }
            v15 = v13->f0xc0_64;
            if (v15 != 0) {
                *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v9 << 3)) = v15;
                v9 = (uint32_t)v9 + 1;
            }
            v8 = f32_min_x86(as_f32((uint32_t)v12), v8);
            v7 = (uint32_t)v9;
        } while ((uint32_t)v9 != 0);
        v5 = insert128(v12, as_u32(v8), 0, 32);
    }
    v16 = as_f32((uint32_t)a2) > as_f32((uint32_t)v5);
    if (!v16) {
        return v16;
    }
    v17 = (struct s_14152c210_35 *)v6->f0x8_64;
    if (v17 == NULL) {
        sub_1447d02c0(a1->f0x28_64);
    } else {
        v17->f0x50_64 = 0;
        v18 = a1->f0x4_32;
        v19 = *(uint32_u *)(a1->f0x28_64 + 208);
        *(uint32_u *)&local_98[36] = v18 - v19;
        if (v18 != v19) {
            v20 = (((uint64_t)*(uint32_u *)&local_98[36] << 1) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v3 = v3 - v20;
            *(uint64_u *)&local_98[40] = v3;
            v21 = *(ptr_u *)&local_98[40];
            v22 = (v20 & 0xffffffffffff0000) | 1;
            for (;;) {
                v23 = v22 - 1;
                *(uint16_u *)(v21 + ((uint64_t)v23 << 1)) = v23;
                if (*(uint32_u *)&local_98[36] > (uint16_t)v22) {
                    v22 = (uint32_t)v22 + 1;
                } else {
                    break;
                }
            }
        } else {
            *(uint64_u *)&local_98[40] = 0;
        }
        v24 = a1->f0x30_32;
        if (v24 == 0) {
            v25 = 0;
        } else {
            __chkstk();
            v25 = v3 - ((((uint64_t)v24 << 3) + 15) & 0xfffffffffffffff0);
        }
        if (v6 != NULL) {
            *(ptr_u *)v2 = v6;
            v26 = 1;
            v27 = 0;
            v28 = v24;
            do {
                v29 = (uint32_t)(v26 - 1);
                v30 = v2 + (v29 << 3);
                v31 = *(ptr_u *)v30;
                if (v31->f0xdc_32 != 0) {
                    *(ptr_u *)(v25 + ((uint64_t)v27 << 3)) = v31;
                    v27 = v27 + 1;
                }
                v32 = v31->f0x60_64;
                if (v32 != 0) {
                    *(uint64_u *)v30 = v32;
                    v29 = (uint32_t)v26;
                }
                v33 = v31->f0xc0_64;
                if (v33 != 0) {
                    *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v29 << 3)) = v33;
                    v29 = (uint32_t)v29 + 1;
                }
                v34 = v28 - 1;
                v26 = (uint32_t)v29;
                v28 = v34;
            } while ((uint32_t)v29 != 0);
            a1->f0x30_32 = v34;
            if (v27 != 0) {
                v35 = v27;
                v36 = v25 + (v35 << 3);
                *(uint64_u *)&local_98[16] = v36;
                sub_1447d07c0(v25, v36, v35);
                if (v18 == v19) {
                    v37 = 0;
                } else {
                    *(uint64_u *)&local_98[24] = 0;
                    v37 = 0;
                    for (;;) {
                        if (v25 != *(uint64_u *)&local_98[16]) {
                            v38 = *(ptr_u *)v25;
                            v39 = v38->f0xe0_16;
                            v40 = (uint32_t)*(uint64_u *)&local_98[24] + (uint32_t)v37;
                            if (v40 + v19 == v39) {
                                v41 = v38->f0xdc_32;
                                if (v40 < v41 + v40) {
                                    memset(*(uint64_u *)&local_98[40] + ((uint64_t)v40 << 1), ((uint64_t)v39 & 0xffffffffffffff00) | 255, ((uint64_t)(v41 - 1) << 1) + 2);
                                }
                                v37 = v41 + (uint32_t)v37;
                                v25 = v25 + 8;
                                continue;
                            }
                            v37 = (uint32_t)v37;
                        }
                        v42 = (uint32_t)*(uint64_u *)&local_98[24] + (uint32_t)v37;
                        if ((uint32_t)v37 != 0 && v42 < *(uint32_u *)&local_98[36]) {
                            v43 = a1->f0x8_64;
                            v44 = (uint32_t)*(uint64_u *)&local_98[24] + v19;
                            v45 = v44 + (uint32_t)v37;
                            v46 = ((uint64_t)v44 << 1) + ((uint64_t)v44 << 2);
                            v47 = (v45 << 1) + (v45 << 2);
                            v48 = v43 + v47;
                            v49 = v43 + v46;
                            *(uint16_u *)(v49 + 4) = *(uint16_u *)(v48 + 4);
                            *(uint32_u *)v49 = *(uint32_u *)v48;
                            v50 = a1->f0x18_64;
                            v51 = v50 + v47;
                            v52 = v50 + v46;
                            *(uint16_u *)(v52 + 4) = *(uint16_u *)(v51 + 4);
                            *(uint32_u *)v52 = *(uint32_u *)v51;
                        }
                        if (v42 < *(uint32_u *)&local_98[36]) {
                            *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)v42 << 1)) = *(uint64_u *)&local_98[24];
                        }
                        v53 = *(uint64_u *)&local_98[24];
                        *(uint64_u *)&local_98[24] = (uint32_t)v53 + 1;
                        if ((uint32_t)(v37 + v53 + 1) >= *(uint32_u *)&local_98[36]) break;
                    }
                }
                v54 = a1->f0x4_32 - (uint32_t)v37;
                sub_1409f8f60(a1, v54);
                sub_1409f8ff0(a1, v54);
                v55 = a1->f0x20_64;
                if (v55 != 0) {
                    *(uint64_u *)v2 = v55;
                    v56 = 1;
                    do {
                        v57 = (uint32_t)(v56 - 1);
                        v58 = v2 + (v57 << 3);
                        v59 = *(ptr_u *)v58;
                        v60 = v59->f0xdc_32;
                        if (v60 != 0) {
                            v61 = (void *)v59->f0xd0_64;
                            v62 = 0;
                            do {
                                v63 = v61 + v62;
                                v64 = *(uint16_u *)v63;
                                if (v64 >= v19) {
                                    *(uint16_u *)v63 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v64 - v19) << 1)) + (uint16_t)v19;
                                }
                                v65 = v63 + 2;
                                v66 = *(uint16_u *)v65;
                                if (v66 >= v19) {
                                    *(uint16_u *)v65 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v66 - v19) << 1)) + (uint16_t)v19;
                                }
                                v62 = v62 + 8;
                            } while ((uint64_t)v60 << 3 != v62);
                            v59->f0xe0_16 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v59->f0xe0_16 - v19) << 1)) + (uint16_t)v19;
                        }
                        v67 = v59->f0x4c_32;
                        if (v67 != 0) {
                            v68 = (void *)v59->f0x40_64;
                            v69 = 0;
                            do {
                                v70 = v68 + v69;
                                v71 = v70 + 4;
                                v72 = *(uint16_u *)v71;
                                if (v72 >= v19) {
                                    *(uint16_u *)v71 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v72 - v19) << 1)) + (uint16_t)v19;
                                }
                                v73 = v70 + 6;
                                v74 = *(uint16_u *)v73;
                                if (v74 >= v19) {
                                    *(uint16_u *)v73 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v74 - v19) << 1)) + (uint16_t)v19;
                                }
                                v75 = v70 + 8;
                                v76 = *(uint16_u *)v75;
                                if (v76 >= v19) {
                                    *(uint16_u *)v75 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v76 - v19) << 1)) + (uint16_t)v19;
                                }
                                v69 = v69 + 16;
                            } while ((uint64_t)v67 << 4 != v69);
                        }
                        v77 = v59->f0x3c_32;
                        if (v77 != 0) {
                            v78 = (void *)v59->f0x30_64;
                            v79 = 0;
                            do {
                                v80 = v78 + v79;
                                v81 = *(uint32_u *)v80;
                                if (v81 >= v19) {
                                    *(uint32_u *)v80 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v81 - v19) << 1)) + v19;
                                }
                                v79 = v79 + 4;
                            } while ((uint64_t)v77 << 2 != v79);
                        }
                        v82 = v59->f0xac_32;
                        if (v82 != 0) {
                            v83 = (void *)v59->f0xa0_64;
                            v84 = 0;
                            do {
                                v85 = v83 + v84;
                                v86 = v85 + 4;
                                v87 = *(uint16_u *)v86;
                                if (v87 >= v19) {
                                    *(uint16_u *)v86 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v87 - v19) << 1)) + (uint16_t)v19;
                                }
                                v88 = v85 + 6;
                                v89 = *(uint16_u *)v88;
                                if (v89 >= v19) {
                                    *(uint16_u *)v88 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v89 - v19) << 1)) + (uint16_t)v19;
                                }
                                v90 = v85 + 8;
                                v91 = *(uint16_u *)v90;
                                if (v91 >= v19) {
                                    *(uint16_u *)v90 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v91 - v19) << 1)) + (uint16_t)v19;
                                }
                                v84 = v84 + 16;
                            } while ((uint64_t)v82 << 4 != v84);
                        }
                        v92 = v59->f0x9c_32;
                        if (v92 != 0) {
                            v93 = (void *)v59->f0x90_64;
                            v94 = 0;
                            do {
                                v95 = v93 + v94;
                                v96 = *(uint32_u *)v95;
                                if (v96 >= v19) {
                                    *(uint32_u *)v95 = *(uint16_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)(v96 - v19) << 1)) + v19;
                                }
                                v94 = v94 + 4;
                            } while ((uint64_t)v92 << 2 != v94);
                        }
                        v97 = a1->f0x14_32;
                        v98 = (struct s_14152c210_33 *)a1->f0x28_64;
                        *(uint64_u *)local_98 = a1->f0x18_64;
                        *(uint32_u *)&local_98[8] = v97;
                        sub_1454491d0(v59, local_98, v98);
                        v99 = *(ptr_u *)v58;
                        v100 = v99->f0x60_64;
                        if (v100 != 0) {
                            *(uint64_u *)v58 = v100;
                            v57 = (uint32_t)v56;
                        }
                        v101 = v99->f0xc0_64;
                        if (v101 != 0) {
                            *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v57 << 3)) = v101;
                            v57 = (uint32_t)v57 + 1;
                        }
                        v56 = (uint32_t)v57;
                    } while ((uint32_t)v57 != 0);
                }
            }
        }
        sub_144f46cb0(v6);
        a1->f0x34_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 3.4028235e38f), 0, 32), v5, a2);
    }
    return v16;
}

__regs_t sub_14152c7e0(struct s_14152c7e0_0 *a1, struct s_14152c7e0_1 *a2)
{
    uint64_t rax;
    uint16_t v1, v11;
    uint128_t v2, v4, v5, v13, v14, v19, v21, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    void *v3, *v6, *v7, *v8, *v10, *v17, *v18;
    uint64_t v9, v16, v25;
    double v12, v15, v20;
    v256_t v22, v23;
    uint32_t v24;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0xe2_16;
    if (v1 == 0xffff) {
        v2 = 0x7f7fffff;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = *(uint128_t *)((void *)a2 + 144);
        v5 = *(uint128_t *)((void *)a2 + 160);
        v6 = *(ptr_u *)(v3 == NULL ? (uint64_t)a2 + 136 : (uint64_t)v3 + 48);
        v7 = *(ptr_u *)(a2->f0xf8_64 + 8);
        v8 = v6 + ((uint32_t)v1 << 4);
        local_88 = v5;
        local_78 = v4;
        sub_145448630(&local_b8, &local_78, &local_88, v7, v8);
        v9 = a1->f0xe4_8;
        v10 = v8 + (v9 << 1);
        v11 = *(uint16_u *)(v10 + 10);
        if (v11 == 0xffff) {
            rax = v11;
            v2 = 0;
        } else {
            v12 = (double)as_f32((uint32_t)v4);
            v13 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
            v14 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v5, v5, 1, 2, 6, 7));
            v15 = (double)as_f32((uint32_t)v5);
            v16 = (uint64_t)v8 + ((uint64_t)(uint16_t)(v9 + (((uint32_t)(v9 + 1) * 0x5556) >> 16) * 0xfffffffd + 1) << 1) + 4;
            v17 = v7 + (uint64_t)*(uint16_u *)(v10 + 4) * 6;
            v18 = v7 + (uint64_t)*(uint16_u *)v16 * 6;
            v19 = insert128((uint128_t)*(uint32_u *)v18, *(uint16_u *)(v18 + 4), 32, 16);
            v20 = f64_fma(v12, (double)(int32_t)*(int16_u *)v17, v15);
            v21 = insert128(insert128(__clobbered_xmm3, as_u64(v20), 0, 64), as_u32((float)v20), 0, 32);
            v22 = v_shuffle64x4(v_shuffle64x4(zext256_128(v13), zext256_128(v13), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v12), 0, 64)), 4, 1, 2, 3);
            v23 = v_shuffle64x4(v_shuffle64x4(zext256_128(v14), zext256_128(v14), 0, 0, 1, 3), zext256_128(insert128(v5, as_u64(v15), 0, 64)), 4, 1, 2, 3);
            v24 = *(uint32_u *)(v17 + 2);
            local_a8 = v5;
            local_98 = v4;
            v25 = v_fconvert64to32x2(v_fmuladd64x2(v13, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v24)), v14));
            v26 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v21, v25, 64, 64), (uint128_t)v25, 0, 2, 5, 7), v21, 0, 1, 2, 4), v_fconvert64to32x4(v_fmuladd64x4(v_fneg64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v19, v19, 0, 1, 2, 0, 4, 5, 6, 7)))), v_shuffle64x4(v22, v22, 0, 1, 2, 0), v_fneg64x4(v_shuffle64x4(v23, v23, 0, 1, 2, 0)))));
            rax = sub_145448630(&local_68, &local_98, &local_a8, v7, v6 + ((uint32_t)v11 << 4));
            v27 = local_68;
            v28 = local_b8;
            v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v31) & v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v27, v27, 2, 0, 5, 7)))), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v2 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        }
    }
    return __regs(  rax,   v2);
}
