#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455871c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14005c4d0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1401044c0.h"
#include "unsorted/1402a1900.h"
#include "unsorted/14031a940.h"
#include "unsorted/1403ab770.h"
#include "unsorted/140901c60.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144fb5c40.h"
#include "unsorted/1450de4f0.h"
#include "unsorted/145368970.h"
#include "unsorted/1455ae430.h"

int8_t sub_1455871c0(struct s_1455871c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v3, *v5, *v6, *v7, *v8, *v12, *v15, *v23, *v32, *v37, *v47, *v50, *v74, *v78, *v84, *v90,
        *v95, *v96, *v102;
    struct s_1455871c0_32 *v2, *v91, *v103, *v104, *v105, *v106;
    uint32_t v4, v9, v18, v22, v26, v27, v31, v40, v41, v43, v45, v48, v51, v59, v60, v77, v80, v81, v94;
    uint64_t v10, v11, v13, v24, v25, v49, v53, v54, v55, v79, v82, v92, v93, v100;
    struct s_1455871c0_33 *v14;
    struct s_1455871c0_34 *v16;
    struct s_1455871c0_35 *v17;
    struct s_144e9fea0_2 *v19;
    struct s_1455871c0_50 *v20, *v75;
    uint8_t v21, v34, v35, v38, v58, v76;
    struct s_1455871c0_36 *v28;
    struct s_1455871c0_37 *v29;
    struct s_1455871c0_38 *v30;
    struct s_1455871c0_39 *v33;
    struct s_1455871c0_40 *v36;
    struct s_1402a1900_1 *v39;
    struct s_1455871c0_41 *v42;
    struct s_1455871c0_43 *v44;
    struct s_1402a1900_1 *v46;
    struct s_1455871c0_46 *v52;
    struct s_1455ae430_0 *v56;
    struct s_1455871c0_47 *v57;
    struct s_1455871c0_51 *v61;
    struct s_1455871c0_52 *v62;
    struct s_1455871c0_53 *v63;
    struct s_1455871c0_54 *v64;
    struct s_1455871c0_55 *v65;
    uint128_t v66, v67, v68, v69, v70, v71, v72, v73, v85, v86, v87, v97, v98, v99, v101;
    float v83, v88, v89;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_1455871c0_32 *)a1->f0x0_64;
    v3 = (void *)((uint64_t)v1 + 0x1df0c4);
    v4 = *(uint32_u *)v3;
    if (v4 != 0) {
        v2->f0xe4_32 = 0;
        v5 = (void *)a5;
        v6 = (void *)a7;
        v7 = (void *)a6;
        v8 = (void *)((uint64_t)v1 + 0x1dd060);
        *(uint64_u *)v5 = *(uint64_u *)v8;
        *(uint64_u *)v6 = *(uint64_u *)((uint64_t)v1 + ((int64_t)(int32_t)(v4 - 1) << 3) + 0x1dd060);
        *(uint128_t *)a4 = *(uint128_t *)a2;
        *(uint128_t *)v7 = *(uint128_t *)a3;
        v9 = *(uint32_u *)v3;
        *(uint64_u *)((uint64_t)v1 + ((int64_t)(int32_t)v9 << 3) + 0x1dd060) = *(uint64_u *)v6;
        v10 = *(uint64_u *)v8;
        local_9c = *(uint32_u *)(a1->f0x0_64 + 40);
        if (v10 != *(uint64_u *)((uint64_t)v1 + 0x1dc808)) {
            v11 = 0;
        } else {
            *(uint128_t *)((uint64_t)v1 + 0x1da740) = *(uint128_t *)a4;
            v11 = 1;
        }
        if ((uint32_t)v11 >= v9) {
            *(uint32_u *)((uint64_t)v1 + 0x1dc858) = 0;
        } else {
            v12 = (void *)((uint64_t)v1 + 0x1da740);
            local_80 = (uint64_t)a4;
            do {
                v13 = (uint64_t)v1 + ((int64_t)(int32_t)v11 << 3) + 0x1dd060;
                v14 = (struct s_1455871c0_33 *)sub_144f0eb80(*(uint32_u *)*(uint64_u *)v13, local_9c);
                v15 = (void *)a1->f0x8_64;
                v16 = *(ptr_u *)v13;
                v17 = (struct s_1455871c0_35 *)sub_144f0ec80(*(uint64_u *)(v15 + 0xf0010), v16);
                if (v17 == NULL) {
                    return 0;
                }
                v18 = v17->f0x8_32 & 0xf000000;
                if (v18 == 0x1000000) {
                    v19 = v12 + ((uint64_t)(uint32_t)v11 << 4);
                    if (v14->f0xc8_32 + 6 < 5) {
                        v20 = (struct s_1455871c0_50 *)v14->f0x98_64;
                        v21 = v16->f0x24_8;
                        v22 = (uint32_t)(((uint64_t)v16 - *(uint64_u *)(v20->f0x10_64 + ((uint32_t)v21 << 4))) >> 2) * 0xba2e8ba3;
                        v23 = (void *)v20->f0x18_64;
                        v24 = v21;
                        sub_1450deea0(v14, v22 + *(uint32_u *)(v23 + (v24 << 2)), v19);
                        goto continue_b9;
                    }
                } else {
                    if (v18 != 0x3000000) {
                        sub_145368ec0(&local_78, v16, (void *)v17 + 8, v17->f0x0_64, (v17->f0x10_32 >> 11) & 0x1f);
                        *(uint128_t *)(v12 + ((uint64_t)(uint32_t)v11 << 4)) = local_78;
                        goto continue_b9;
                    }
                    local_90 = (uint64_t)&v17->f0x8_32;
                    if ((uint32_t)v11 != 0) {
                        v25 = *(uint64_u *)((uint64_t)v1 + ((int64_t)(int32_t)(v11 - 1) << 3) + 0x1dd060);
                        local_d8 = v25;
                        if (v25 != 0) {
                            v26 = *(uint32_u *)(a1->f0x0_64 + 40);
                            v27 = *(uint32_u *)local_d8;
                            local_c4 = *(uint32_u *)((uint64_t)v15 + 0x168060);
                            v28 = (struct s_1455871c0_36 *)sub_144f0eb80(v27, v26);
                            v29 = *(ptr_u *)v13;
                            v30 = (struct s_1455871c0_38 *)sub_144f0eb80(v29->f0x0_32, *(uint32_u *)(a1->f0x0_64 + 40));
                            v31 = v28->f0xc8_32;
                            v32 = (void *)local_d8;
                            v33 = (struct s_1455871c0_39 *)v28->f0x98_64;
                            local_98 = (uint64_t)v30;
                            local_c0 = (uint64_t)v29;
                            local_b8 = (uint64_t)v28;
                            local_a0 = v31;
                            v34 = *(uint8_t *)(v32 + 36);
                            v35 = v29->f0x24_8;
                            local_a4 = (uint32_t)(((uint64_t)v32 - *(uint64_u *)(v33->f0x10_64 + ((uint32_t)v34 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v33->f0x18_64 + ((uint64_t)v34 << 2));
                            v36 = (struct s_1455871c0_40 *)v30->f0x98_64;
                            v37 = (void *)v36->f0x10_64;
                            local_a8 = v30->f0xc8_32;
                            v38 = *(uint8_t *)(v32 + 9) & 0x10;
                            local_ac = (uint32_t)(((uint64_t)v29 - *(uint64_u *)(v37 + ((uint32_t)v35 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v36->f0x18_64 + ((uint64_t)v35 << 2));
                            if (v38 != 0) {
                                v39 = (struct s_1402a1900_1 *)local_d8;
                                v40 = *(uint32_u *)(a1->f0x0_64 + 40);
                                v41 = *(uint32_u *)sub_1402a1900(a1->f0x8_64 + 0x168060, v39);
                                v42 = (struct s_1455871c0_41 *)sub_144f0eb80(v41, v40);
                                v43 = *(uint16_u *)(sub_1402a1900(a1->f0x8_64 + 0x168060, v39) + 4);
                                v44 = (struct s_1455871c0_43 *)v42->f0x98_64;
                                local_b8 = (uint64_t)v42;
                                v45 = ((v43 >> 2) * 0x5817) >> 21;
                                local_d8 = (uint64_t)(v45 * 0xfffffe8c + v43) * 44 + *(uint64_u *)(v44->f0x10_64 + (v45 << 4));
                            }
                            if ((*(uint8_t *)(local_c0 + 9) & 0x10) != 0) {
                                v46 = (struct s_1402a1900_1 *)local_c0;
                                v47 = (void *)(a1->f0x8_64 + 0x168060);
                                *(uint32_u *)local_d0 = *(uint32_u *)(a1->f0x0_64 + 40);
                                v48 = *(uint32_u *)sub_1402a1900(v47, v46);
                                v49 = sub_144f0eb80(v48, *(uint32_u *)local_d0);
                                v50 = (void *)(a1->f0x8_64 + 0x168060);
                                local_98 = v49;
                                sub_1402a1900(v50, v46);
                            }
                            v51 = *(uint32_u *)(local_d8 + 32);
                            if (((uint8_t)v51 & 0x3f) != 0) {
                                v52 = (struct s_1455871c0_46 *)local_b8;
                                local_d8 = v52->f0xa8_64;
                                local_88 = a1->f0x8_64;
                                local_c0 = ((v51 >> 5) & 0x3fffe) + v52->f0xb0_64;
                                v53 = 0;
                                do {
                                    v54 = (uint32_t)*(uint16_u *)(local_c0 + (v53 << 1)) << 5;
                                    if ((*(uint8_t *)(local_d8 + v54 + 24) & 4) != 0) goto continue_145587852;
                                    v55 = v54 + local_d8;
                                    v56 = *(ptr_u *)(local_88 + 0x108030);
                                    *(uint64_u *)local_d0 = v55;
                                    v57 = (struct s_1455871c0_47 *)sub_1455ae430(v56, v55);
                                    if (v57 == NULL) goto continue_145587852;
                                    v58 = v57->f0x0_32;
                                    if ((v58 & 1) != 0) {
                                        v59 = local_c4;
                                    } else {
                                        v59 = *(uint32_u *)(*(uint64_u *)local_d0 + 16);
                                    }
                                    if (v59 != local_a0) goto continue_145587852;
                                    if (local_a4 != v57->f0x4_16) goto continue_145587852;
                                    if ((v58 & 2) != 0) {
                                        v60 = local_c4;
                                    } else {
                                        v60 = *(uint32_u *)(*(uint64_u *)local_d0 + 20);
                                    }
                                    if (v60 != local_a8) goto continue_145587852;
                                    if (local_ac == v57->f0x6_16) {
                                        v61 = *(ptr_u *)local_d0;
                                        v62 = (struct s_1455871c0_52 *)local_b8;
                                        v63 = (struct s_1455871c0_53 *)v62->f0xa0_64;
                                        v64 = (struct s_1455871c0_54 *)local_98;
                                        v65 = (struct s_1455871c0_55 *)v64->f0xa0_64;
                                        v66 = v_shuffle32x4(v_shuffle32x4(xmm6, insert128(0x37800080, as_u32(f32_fma((float)(int32_t)(uint32_t)v61->f0x0_16, 1.5259022e-5f * v62->f0x60_f32, v63->f0x0_f32)), 0, 32), 4, 5, 2, 3), v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v61->f0x2_32)), v_fmul32x4((uint128_t)v62->f0x64_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v63->f0x4_64), 0, 3, 4, 5);
                                        xmm6 = v_shuffle32x4(v66, v66, 0, 2, 7, 5);
                                        v67 = v_shuffle32x4(v_shuffle32x4(xmm7, insert128(0x37800080, as_u32(f32_fma((float)(int32_t)(uint32_t)v61->f0x6_16, 1.5259022e-5f * v64->f0x60_f32, v65->f0x0_f32)), 0, 32), 4, 5, 2, 3), v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v61->f0x8_32)), v_fmul32x4((uint128_t)v64->f0x64_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v65->f0x4_64), 0, 3, 4, 5);
                                        xmm7 = v_shuffle32x4(v67, v67, 0, 2, 7, 5);
                                        v68 = v_shuffle32x4(v_fsub32x4(xmm7, xmm6), 0, 0, 1, 6, 3);
                                        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                        v72 = rsqrtps(v71);
                                        v73 = (uint128_t)as_u32(*(float_u *)(a1->f0x0_64 + 420) + 0.1f);
                                        *(uint128_t *)(v12 + ((uint64_t)(uint32_t)v11 << 4)) = v_fmuladd32x4(v_fcmp_olt32x4(0, v71) & v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72)), v_shuffle32x4(v73, v73, 0, 0, 0, 0), xmm7);
                                        goto continue_b9;
                                    }
                                continue_145587852:
                                    v53 = v53 + 1;
                                } while ((v51 & 0x3f) != (uint32_t)v53);
                            }
                        }
                    }
                    v74 = (void *)local_90;
                    v19 = v12 + ((uint64_t)(uint32_t)v11 << 4);
                    *(uint32_u *)v74 = (*(uint32_u *)v74 & 0xf0ffffff) | 0x1000000;
                    v16 = *(ptr_u *)v13;
                    if (v14->f0xc8_32 + 6 <= 4) {
                        v75 = (struct s_1455871c0_50 *)v14->f0x98_64;
                        v76 = v16->f0x24_8;
                        v77 = (uint32_t)(((uint64_t)v16 - *(uint64_u *)(v75->f0x10_64 + ((uint32_t)v76 << 4))) >> 2) * 0xba2e8ba3;
                        v78 = (void *)v75->f0x18_64;
                        v79 = v76;
                        sub_1450deea0(v14, v77 + *(uint32_u *)(v78 + (v79 << 2)), v19);
                        goto continue_b9;
                    }
                }
                sub_144e9fea0(v14, v16, v19);
            continue_b9:
                v80 = *(uint32_u *)v3;
                v81 = (uint32_t)v11 + 1;
                v11 = v81;
            } while (v81 < v80);
            a4 = (void *)local_80;
            v5 = (void *)a5;
            v7 = (void *)a6;
            *(uint32_u *)((uint64_t)v1 + 0x1dc858) = 0;
            if (v80 >= 2) {
                v82 = 0;
                v83 = 0.0f;
                do {
                    v84 = v12 + (v82 << 2);
                    v85 = v_fsub32x4(*(uint128_t *)(v84 + 16), *(uint128_u *)v84);
                    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
                    v89 = as_f32(rsqrtss(as_u32(v88)));
                    v83 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v88) & as_u32(f32_fma(f32_fma(-0.5f, v89 * v89 * v88, 0.5f), v89, v89) * v88)) + v83;
                    *(float_u *)(v12 + v82 + 8476) = v83;
                    v82 = v82 + 4;
                } while (((uint64_t)v80 << 2) - 4 != v82);
            }
        }
        v90 = (void *)a8;
        *(uint32_u *)v90 = 0;
        v91 = (struct s_1455871c0_32 *)a1->f0x0_64;
        if ((v91->f0xd1_8 & 3) != 0) {
            v92 = (uint64_t)v1 + ((uint64_t)(*(uint32_u *)v3 - 1) << 4) + 0x1da740;
            *(uint128_t *)v7 = *(uint128_t *)v92;
            *(uint128_t *)((uint64_t)v1 + ((uint64_t)*(uint32_u *)v3 << 4) + 0x1da740) = *(uint128_t *)v92;
            v93 = *(uint32_u *)v3 - 1;
        } else {
            v94 = *(uint32_u *)v3;
            v95 = (void *)((uint64_t)v1 + 0x1da740);
            if ((v91->f0x6550_8 & 4) != 0) {
                v96 = v95 + ((uint64_t)(v94 - 1) << 4);
                v97 = v_fsub32x4(*(uint128_t *)v96, *(uint128_u *)((void *)v91 + 304));
                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)))) {
                    v100 = v94;
                    v101 = *(uint128_t *)v7;
                } else {
                    *(uint128_t *)v7 = *(uint128_t *)v96;
                    v100 = *(uint32_u *)v3;
                    v101 = *(uint128_t *)v96;
                }
            } else {
                v100 = v94;
                v101 = *(uint128_t *)v7;
            }
            *(uint128_t *)(v95 + (v100 << 4)) = v101;
            v93 = *(int32_u *)v3;
            v102 = v1 + (v93 << 3);
            *(uint32_u *)((uint64_t)v102 + 0x1de080) = 0;
            *(uint16_u *)((uint64_t)v102 + 0x1de084) = 0;
        }
        *(uint32_u *)v90 = v93;
        v103 = (struct s_1455871c0_32 *)a1->f0x0_64;
        *(uint128_t *)((void *)v103 + ((int64_t)(int32_t)v103->f0xe4_32 << 4) + 608) = *(uint128_t *)a4;
        v104 = (struct s_1455871c0_32 *)a1->f0x0_64;
        *(uint64_u *)((void *)v104 + ((int64_t)(int32_t)v104->f0xe4_32 << 3) + 2168) = *(uint64_u *)v5;
        v105 = (struct s_1455871c0_32 *)a1->f0x0_64;
        *(uint64_u *)((void *)v105 + ((int64_t)(int32_t)v105->f0xe4_32 << 3) + 1648) = *(uint64_u *)((uint64_t)v1 + 0x1de080);
        v106 = (struct s_1455871c0_32 *)a1->f0x0_64;
        v106->f0xe4_32 = v106->f0xe4_32 + 1;
        return 1;
    }
    if (v2->f0xe4_32 != 2) {
        v2->f0xe4_32 = 0;
    }
    return 0;
}
